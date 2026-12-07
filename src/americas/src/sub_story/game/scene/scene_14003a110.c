#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"

int8_t sub_14003a110(struct s_14003a110_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v5;
    uint32_t v2, v6;
    bool v3, v7;
    struct s_14003a110_32 *v4;

    for (;;) {
        v1 = a1->f0x20_32;
        for (;;) {
            if ((uint32_t)v1 == -1) break;
            v2 = atomic_cas32((uint64_t)&a1->f0x20_32, (uint32_t)v1, (uint32_t)(v1 + 1));
            v3 = (uint32_t)v1 == v2;
            if ((uint32_t)v1 == v2) {
                v4 = (struct s_14003a110_32 *)sub_140005d90(a1, a2, 0);
                if (v4 != NULL) {
                    *(uint32_u *)a3 = v4->f0x3c_8;
                }
                v5 = a1->f0x20_32;
                for (;;) {
                    v6 = atomic_cas32((uint64_t)&a1->f0x20_32, (uint32_t)v5, (uint32_t)(v5 - 1));
                    v7 = (uint32_t)v5 == v6;
                    if ((uint32_t)v5 != v6) {
                        v5 = v7 ? v5 : (uint64_t)v6;
                    } else {
                        break;
                    }
                }
                return v4 != NULL;
            }
            v1 = v3 ? v1 : (uint64_t)v2;
        }
        pause();
    }
}
