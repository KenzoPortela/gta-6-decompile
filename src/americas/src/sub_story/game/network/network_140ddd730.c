#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140ddd730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/control/control_1406f8640.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/animation/animation_142bb3220.h"
#include "americas/src/sub_story/game/animation/animation_142bb3280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_140ddd730(struct s_140ddd730_0 *a1, uint32_t a2, uint16_t a3)
{
    struct s_140ddd730_33 *v1;
    struct s_142bb3280_1 *v2;
    uint32_t v3, v8;
    struct s_140ddd730_34 *v4, *v10, *v11;
    void *v5, *v7, *v12, *v15, *v17;
    uint64_t v6, v13, v14, v16;
    struct s_140ddd730_37 *v9;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(ptr_u *)&g_149251b00;
    v2 = (struct s_142bb3280_1 *)sub_142bb3220(v1->f0x8_64, v1->f0x10_16, a2);
    if (v2 == NULL) {
        return 0;
    }
    v3 = a1->f0x2c_32;
    if (v3 != 0) {
        v4 = (struct s_140ddd730_34 *)a1->f0x30_64;
        v5 = (void *)v4 + ((uint64_t)v3 << 3);
        do {
            if (v4->f0x0_32 == a2 && v4->f0x7_8 == 0) {
                return 0;
            }
            v4 = (void *)v4 + 8;
        } while (v4 != v5);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v6 = v3;
    } else {
        sub_1455db994();
        v6 = a1->f0x2c_32;
    }
    if ((uint32_t)v6 == a1->f0x28_32) {
        v7 = (void *)*(uint64_t __seg_gs *)0x58;
        local_50 = (uint64_t)v2;
        v8 = ((uint32_t)v6 > 1 ? (uint32_t)v6 >> 1 : 1) + (uint32_t)v6;
        v9 = *(ptr_u *)v7;
        if (v8 < 17) {
            v10 = (void *)a1 + 56;
        } else {
            v10 = (struct s_140ddd730_34 *)sub_144d9c140(4, (uint64_t)v8 << 3);
            v6 = a1->f0x2c_32;
        }
        v11 = (struct s_140ddd730_34 *)a1->f0x30_64;
        if ((uint32_t)v6 != 0) {
            v12 = (void *)v9 + 5192;
            v13 = (uint64_t)(uint32_t)v6 << 3;
            v14 = 0;
            do {
                v15 = (void *)v10 + v14;
                if (v15 == NULL) goto continue_b25;
                v16 = (uint64_t)&v11->f0x7_8 + v14;
                *(uint16_u *)(v15 + 4) = *(uint16_u *)(v16 - 3);
                *(uint32_u *)v15 = *(uint32_u *)(v16 - 7);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    local_48 = (uint64_t)&v11->f0x7_8;
                    sub_1455db994();
                }
                if (*(uint64_u *)v12 == 0) {
                    *(uint8_t *)(v15 + 6) = 0;
                }
                *(uint8_t *)(v15 + 6) = *(uint8_t *)(v16 - 1);
                *(uint8_t *)(v15 + 7) = *(uint8_t *)v16;
            continue_b25:
                v14 = v14 + 8;
            } while (v13 != v14);
            v11 = (struct s_140ddd730_34 *)a1->f0x30_64;
        }
        if (((v11 == NULL) | ((uint64_t)a1 + 56 == (uint64_t)v11)) == 0) {
            sub_144d9c130(v11);
        }
        a1->f0x30_64 = (uint64_t)v10;
        a1->f0x28_32 = v8;
        v6 = a1->f0x2c_32;
    } else {
        v10 = (struct s_140ddd730_34 *)a1->f0x30_64;
    }
    a1->f0x2c_32 = v6 + 1;
    if (v10 != NULL) {
        v17 = (void *)v10 + ((uint64_t)(uint32_t)v6 << 3);
        *(uint32_u *)v17 = a2;
        *(uint16_u *)(v17 + 4) = a3;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)(v17 + 6) = 0;
    }
    a1->f0x2d8_8 = a1->f0x2d8_8 | 0x1f;
    sub_142bb3280(a1, v2, a2);
    return 1;
}
