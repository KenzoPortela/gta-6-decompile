#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1413dadd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t sub_1413dadd0(struct s_1413dadd0_0 *a1)
{
    uint32_t v1, v4, v5;
    void *v2, *v6;
    struct s_1413dadd0_32 *v3;
    uint64_t v7;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x15c_32;
    if (v1 == 0x1ffff) {
        v2 = (void *)a1 + 80;
        return *(uint32_u *)v2;
    }
    v3 = *(ptr_u *)&g_14abbe2e8;
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        v2 = (void *)a1 + 80;
        return *(uint32_u *)v2;
    }
    if ((v5 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v7 = sub_144fa4e80(*(uint32_u *)(v6 + v4 * v3->f0x8_32 + 156));
            if (v7 == 0) {
                return 0;
            }
            v2 = (void *)(v7 + 600);
            return *(uint32_u *)v2;
        }
    }
    v2 = (void *)a1 + 80;
    return *(uint32_u *)v2;
}
