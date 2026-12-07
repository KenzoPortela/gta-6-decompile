#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140f5db90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140f5dd90.h"
#include "americas/src/sub_story/game/renderer/renderer_141768470.h"
#include "americas/src/sub_story/game/peds/peds_1431f72b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1401ff310_0 *sub_140f5db90(void *a1, struct s_140f5db90_1 *a2, struct s_140f5dd90_0 *a3)
{
    struct s_1401ff310_0 *r13;
    struct s_1401ff310_0 *v1;
    uint8_t v2, v5, v10, v14;
    uint64_t v3, v4, v7, v8, v12, v13, v16, v17;
    void *v6, *v9, *v15, *v18, *v19;
    struct s_140f5db90_33 *v11;
    uint8_t local_42;
    uint8_t local_41;

    v1 = (struct s_1401ff310_0 *)sub_144e6e9f0(a3);
    v2 = a2->f0xfa_8;
    if (v2 != 0) {
        v3 = a2->f0xa8_64;
        v4 = (uint32_t)v2 << 2;
        r13 = NULL;
        for (;;) {
            sub_140437e10(v1, (uint64_t)*(uint32_u *)((void *)r13 + v3) | 0x100000000, 0);
            r13 = (void *)r13 + 4;
            if (v4 == (uint64_t)r13) break;
        }
    }
    v5 = a2->f0xfe_8;
    if (v5 != 0) {
        v6 = (void *)a2->f0xc8_64;
        v7 = (uint64_t)((uint32_t)v5 << 2) * 3;
        v8 = 0;
        for (;;) {
            v9 = v6 + v8;
            if (*(uint8_t *)(v9 + 8) == 1) {
                sub_140f5dd90(a3, 1, *(uint32_u *)v9);
                r13 = v1;
            }
            v8 = v8 + 12;
            if (v7 == v8) break;
        }
    }
    v10 = a2->f0xff_8;
    if (v10 != 0) {
        v11 = (struct s_140f5db90_33 *)a2->f0xd0_64;
        v12 = (uint64_t)((uint32_t)v10 << 2) * 3;
        for (;;) {
            if (v11->f0x8_8 == 0) {
                if ((uint8_t)sub_1401ff310(v1, (uint64_t)v11->f0x0_32 | 0x100000000) == 0) {
                    sub_141769b50(a3, 1, v11, v11->f0x4_32);
                }
            } else {
                sub_141769b50(a3, 1, v11, v11->f0x4_32);
            }
            v11 = (void *)v11 + 12;
            v13 = v12 - 12;
            if (v12 == 12) break;
            v12 = v13;
        }
    }
    v14 = a2->f0x102_8;
    if (v14 == 0) {
        return v1;
    }
    v15 = (void *)a2->f0xe8_64;
    v16 = (uint32_t)v14 << 4;
    v17 = 0;
    for (;;) {
        v18 = v15 + v17;
        v19 = v18 + 8;
        if (*(uint32_u *)v19 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                r13 = (struct s_1401ff310_0 *)(((uint64_t)r13 & 0xffffffffffffff00) | *(uint8_t *)(v18 + 12));
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                r13 = (struct s_1401ff310_0 *)(((uint64_t)r13 & 0xffffffffffffff00) | *(uint8_t *)(v18 + 12));
            }
            local_41 = (uint8_t)(uint64_t)r13;
            local_42 = 255;
            sub_14098f180(v1, *(uint32_u *)v19, sub_1431f72b0, a1, &local_41, &local_42);
        }
        v17 = v17 + 16;
        if (v16 == v17) break;
    }
    return v1;
}
