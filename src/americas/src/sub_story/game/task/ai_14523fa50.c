#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14523fa50.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14523fa50(struct s_14523fa50_0 *a1)
{
    void *v1;
    uint32_t v2, v7, v8;
    uint64_t v3, v4;
    struct s_14523fa50_32 *v5;
    struct s_14523fa50_33 *v6;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v1 + v4);
            if (v5 == NULL) goto continue_b6;
            v6 = (struct s_14523fa50_33 *)v5->f0x18_64;
            v7 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v5, 0)(v5, 1);
            }
            if (v6 == NULL) goto continue_b6;
            v8 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v6, 0)(v6, 1);
            }
        continue_b6:
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
