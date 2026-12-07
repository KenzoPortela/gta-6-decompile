#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140dc48a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14004b990.h"
#include "americas/src/sub_story/game/system/system_14006aa70.h"
#include "americas/src/sub_story/game/physics/physics_14010e4d0.h"
#include "americas/src/sub_story/game/task/ai_14014a8e0.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/animation/animation_1407cdd50.h"
#include "americas/src/sub_story/game/camera/camera_1435c4b20.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4a80.h"
#include "americas/src/sub_story/game/physics/physics_14509f480.h"
#include "americas/src/sub_story/game/stats/stats_1450a0a70.h"
#include "americas/src/sub_story/game/audio/audio_1455bfca0.h"

int8_t sub_140dc48a0(void)
{
    sub_140dc48b0();
    return 1;
}

void sub_140dc48b0(void)
{
    uint64_t v1, v3, v8;
    uint8_t v2;
    int64_t v4;
    void *v5, *v12;
    struct s_140dc48b0_32 *v6;
    struct s_140dc48b0_33 *v7, *v9;
    struct s_140dc48b0_34 *v10;
    struct s_1455bfca0_0 *v11;
    struct s_14010e4d0_0 *v13;

    sub_140004b40(&g_1487ba8c8);
    v1 = sub_144dacd70();
    if (*(int32_u *)&g_1488cd814 < 1) {
        sub_144d9dab0(&g_1487ba8c8); return;
    }
    v2 = (uint8_t)v1 & *(uint8_t *)&g_14aaec155;
    v3 = 0;
    v4 = 0;
    do {
        v5 = (void *)(*(uint64_u *)&g_146b52050 + v3);
        if (*(uint8_t *)(v5 + 870) != 0) {
            v6 = NULL;
        } else {
            v6 = *(ptr_u *)(v5 + 648);
        }
        if ((*(uint8_t *)(v5 + 963) & 2) != 0 && (*(uint32_u *)(v5 + 124) & 0x8000000) != 0) {
            sub_1435c8730();
        }
        *(uint32_u *)(v5 + 780) = v4;
        sub_1450a0a70(v5);
        if (v6 == NULL) goto continue_b27;
        if (v2 != 0) {
            if ((*(uint8_t *)(v5 + 127) & 4) != 0 && (*(uint8_t *)(v5 + 131) & 8) == 0) {
                v7 = (struct s_140dc48b0_33 *)v6->f0xe8_64;
                if (v7 != NULL) {
                    if (v7->f0x30_8 == 4) {
                        v8 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                        goto L_b16;
                    }
                }
            }
        }
        if ((v6->f0xf8_8 & 2) != 0) {
            v8 = 0;
        L_b16:
            sub_1435c8740(v6, v5, v8);
            v6->f0xf8_8 = v6->f0xf8_8 & 0xfd;
        }
        v9 = (struct s_140dc48b0_33 *)v6->f0xe8_64;
        if (v9 == NULL) goto continue_b27;
        if ((*(uint8_t *)(v5 + 962) & 1) != 0) {
            v10 = (struct s_140dc48b0_34 *)sub_14509f480(v9->f0x9c_32);
            if (v10 != NULL) {
                v11 = (struct s_1455bfca0_0 *)sub_144e9db80(v10->f0x14_32, v10->f0x18_64, *(uint32_u *)(v6->f0xe0_64 + 160));
                if (v11 != NULL) {
                    sub_1455bfca0(v11, (uint16_t)v4);
                    v9 = (struct s_140dc48b0_33 *)v6->f0xe8_64;
                    if (v9 == NULL) goto continue_b27;
                }
            }
        }
        if (v9->f0x30_8 != 2) goto continue_b27;
        if (sub_144e9dbe0(v9->f0x9c_32) == 0) goto continue_b27;
        v12 = (void *)v9->f0x28_64;
        if (v12 == NULL) goto continue_b27;
        v13 = (struct s_14010e4d0_0 *)sub_144ec1270(v12);
        if (v13 != NULL) {
            sub_144fb4b70(v13, v9, v6->f0xe0_64, *(uint32_u *)(v5 + 68), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(*(uint128_t *)(v5 + 16), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), (uint32_t)v4);
        }
    continue_b27:
        v4 = v4 + 1;
        v3 = v3 + 976;
    } while (v4 < *(int32_u *)&g_1488cd814);
    sub_144d9dab0(&g_1487ba8c8); return;
}
