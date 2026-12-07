#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431a4fd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005d30.h"
#include "americas/src/sub_story/game/audio/audio_1400933f0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/animation/animation_1431a4c10.h"
#include "americas/src/sub_story/game/network/network_143ed15b0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"
#include "americas/src/sub_story/game/animation/animation_14521d290.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/animation/animation_14521d490.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1431a4fd0(struct class_14655f2f0 *a1, uint32_t a2, float a3, uint64_t a4)
{
    uint32_t v1, v4;
    uint128_t v2, v5;
    struct s_1431a4fd0_34 *v3;
    uint64_t v6, v7, v8, v9, v10;
    struct s_1431a4fd0_35 *v11;
    struct s_1431a4fd0_36 *v12;
    uint8_t local_170[72];
    uint64_t local_128;
    uint8_t local_118[24];
    uint8_t local_d8[144];

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = a1->vt->vf4__purecall(a1);
        if (*(int32_u *)&g_14a02cf34 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14a02cf34);
            if (*(uint32_u *)&g_14a02cf34 == -1) {
                *(uint32_u *)&g_14a02cf30 = 0xe433d77d;
                sub_1455db934(&g_14a02cf34);
            }
        }
        v3 = (struct s_1431a4fd0_34 *)a1->f0x40_64;
        v4 = *(uint32_u *)&g_14a02cf30;
        v5 = insert128(v2, as_u32(as_f32((uint32_t)v2) * a3), 0, 32);
        if (v4 != 0xe433d77d) {
            v6 = (uint64_t)v3->f0x1c_32 & 0x7fffffff;
            if (v6 != 0) {
                v7 = v3->f0x20_64;
                v8 = v7 == 1 ? 0 : v7 + (uint64_t)v3 + 32;
                v9 = (v6 << 4) + (v6 << 6);
                v10 = 0;
                do {
                    if (*(uint32_u *)(v8 + v10 + 64) == v4) {
                        sub_143ed1b90(a1, v5);
                        break;
                    }
                    v10 = v10 + 80;
                } while (v9 != v10);
            }
        } else if (v3->f0x28_8 == 1) {
            sub_143ed1b90(a1, v5);
        }
        sub_144f92480(local_170);
        local_128 = 0;
        sub_14521d290(local_170, &local_128, 12);
        sub_1403706f0(local_170, a2, 0, 4);
        sub_14521d3d0(local_118, local_170, local_d8, 144, 1);
        *(ptr_u *)&local_118[16] = (void *)&g_14ab6cf90;
        sub_14521d490(a1, local_118, __noarg);
        v11 = *(ptr_u *)&local_118[8];
        v12 = (struct s_1431a4fd0_36 *)v11->f0x0_64;
        v1 = (uint32_t)sub_140005d30(*(uint64_u *)local_118, v12, v11->f0x30_32, v12->f0x4_32, v12->f0x0_32, a4);
        sub_144e3f350(local_118);
        sub_14521d280(local_170);
    }
    return v1;
}
