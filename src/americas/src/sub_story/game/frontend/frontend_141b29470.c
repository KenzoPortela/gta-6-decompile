#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b29470.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/text/text_1410fadd0.h"
#include "americas/src/sub_story/game/audio/audio_1417184c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"

void sub_141b29470(void *a1, struct s_141b29470_1 *a2, void *a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v4;
    struct s_141b29470_32 *v5;
    struct s_141b29470_33 *v6;
    uint32_t v7, v12, v16;
    struct s_1400ff260_0 *v8;
    uint16_t v9, v11, v15;
    struct s_141b29470_34 *v10;
    struct s_1400ff260_0 *v13;
    struct s_141b29470_35 *v14;
    struct s_1400ff260_0 *v17;
    int32_t v18, v21;
    struct s_141b29470_36 *v19;
    uint64_t v20, v23;
    struct s_141b29470_37 *v22;
    uint128_t local_b0;
    uint8_t local_98[44];

    v1 = (void *)a8;
    v2 = (void *)a7;
    v3 = (void *)a6;
    v4 = (void *)a5;
    *(uint32_u *)v4 = 0;
    *(uint32_u *)v3 = 0;
    *(uint32_u *)v2 = 0;
    *(uint32_u *)v1 = 0;
    if (a3 != NULL) {
        v5 = *(ptr_u *)(a3 + ((uint64_t)(a4 ^ 1) << 3) + 752);
        if (v5 != NULL) {
            v6 = *(ptr_u *)&g_14ab7f650;
            v7 = v5->f0x1c_32;
            v8 = (struct s_1400ff260_0 *)v6->f0x2c8_64;
            v9 = v6->f0x2d0_16;
            local_b0 = 0;
            sub_1410fadd0(v8, v9, local_98, v7, a1, __unset(stack_30), __unset(stack_38));
            *(uint32_u *)v4 = *(uint32_u *)local_98;
            v10 = *(ptr_u *)&g_14ab7f650;
            v11 = v10->f0x2d0_16;
            v12 = v5->f0x20_32;
            v13 = (struct s_1400ff260_0 *)v10->f0x2c8_64;
            local_b0 = 0;
            sub_1410fadd0(v13, v11, local_98, v12, a1, __unset(stack_30), __unset(stack_38));
            *(uint32_u *)v2 = *(uint32_u *)local_98;
            v14 = *(ptr_u *)&g_14ab7f650;
            v15 = v14->f0x2d0_16;
            v16 = v5->f0x24_32;
            v17 = (struct s_1400ff260_0 *)v14->f0x2c8_64;
            local_b0 = 0;
            sub_1410fadd0(v17, v15, local_98, v16, a1, __unset(stack_30), __unset(stack_38));
            *(uint32_u *)v1 = *(uint32_u *)local_98;
        }
    }
    if (*(uint32_u *)v2 == 0) {
        if (a2 != NULL) {
            *(uint64_u *)local_98 = a2->f0x40_64;
            *(uint64_u *)&local_98[8] = 0xffffffff;
            *(uint64_u *)&local_98[16] = 0xffffffffffffffff;
            *(uint64_u *)&local_98[24] = 0;
            *(uint64_u *)&local_98[32] = 0x3f80000000000000;
            *(uint32_u *)&local_98[40] = 0xe0c02e41;
            sub_144dd6e40(local_98);
            v18 = *(uint32_u *)&local_98[8];
            if (v18 >= *(int32_u *)&local_98[16]) {
                v19 = *(ptr_u *)local_98;
                if (v18 < (int32_t)(v19->f0x1c_32 & 0x7fffffff)) {
                    v20 = v19->f0x20_64;
                    if (((v20 == 0xffffffffffffffe0 - (uint64_t)v19) | (v20 == 1)) == 0) {
                        *(uint32_u *)v3 = 0xe0c02e41;
                        goto L_b16;
                    }
                }
            }
            *(uint64_u *)local_98 = a2->f0x40_64;
            *(uint64_u *)&local_98[8] = 0xffffffff;
            *(uint64_u *)&local_98[16] = 0xffffffffffffffff;
            *(uint64_u *)&local_98[24] = 0;
            *(uint64_u *)&local_98[32] = 0x3f80000000000000;
            *(uint32_u *)&local_98[40] = 0x7242ca60;
            sub_144dd6e40(local_98);
            v21 = *(uint32_u *)&local_98[8];
            if (v21 >= *(int32_u *)&local_98[16]) {
                v22 = *(ptr_u *)local_98;
                if (v21 < (int32_t)(v22->f0x1c_32 & 0x7fffffff)) {
                    v23 = v22->f0x20_64;
                    if (((v23 == 0xffffffffffffffe0 - (uint64_t)v22) | (v23 == 1)) == 0) {
                        *(uint32_u *)v3 = 0x7242ca60;
                        goto L_b16;
                    }
                }
            }
        }
        if (*(uint32_u *)v4 == 0) {
            *(uint32_u *)v3 = 0xa2b96987;
            *(uint32_u *)v4 = 0x9b600b1d;
        }
    } else {
        *(uint32_u *)v3 = 0xbee46552;
    }
L_b16:
    if (*(uint32_u *)v3 != 0 && *(uint32_u *)v4 == 0) {
        *(uint32_u *)v4 = 0x6a33a8d4;
    }
    return;
}
