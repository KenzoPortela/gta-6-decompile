#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1450551b0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/animation/animation_145055290.h"

void sub_1450551b0(struct s_1450551b0_0 *a1, struct class_14633d530 *a2)
{
    uint32_t v1, v7;
    void *v2, *v4;
    uint64_t v3, v5, v6;

    sub_1400fd6e0(a1);
    v1 = a1->f0x28_32;
    v2 = (void *)a1->f0x30_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint64_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                sub_140522430(a1); return;
            }
            v4 = v4 + 16;
        }
    }
    if ((uint32_t)v3 == v1) {
        sub_140522430(a1); return;
    }
    v5 = ((uint64_t)(uint32_t)v3 << 4) + (uint64_t)v2;
    for (;;) {
        sub_145055290((void *)a1 + 40, v5, a2);
        if ((uint32_t)v3 == v1) {
            v6 = v1;
            v7 = v1;
            goto continue_b14;
        }
        v7 = (uint32_t)v3 + 1;
        for (;;) {
            if (v7 >= v1) {
                if (v7 == v1) {
                    v6 = v1;
                    v7 = v1;
                    break;
                }
            } else {
                v6 = v7;
                if (*(uint64_u *)(v2 + (v6 << 4)) != 0) break;
            }
            v7 = v7 + 1;
        }
    continue_b14:
        v5 = (v6 << 4) + (uint64_t)v2;
        if (v5 == ((uint64_t)a1->f0x28_32 << 4) + a1->f0x30_64) {
            sub_140522430(a1); return;
        }
        v3 = v7;
    }
}
