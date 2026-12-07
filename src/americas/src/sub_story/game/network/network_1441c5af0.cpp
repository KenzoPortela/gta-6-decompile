#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441c5af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140009010.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/task/ai_140ee8a40.h"
#include "americas/src/sub_story/game/network/network_1441c2690.h"
#include "americas/src/sub_story/game/scene/scene_1452b36c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_141405270.h"

void class_1465b47c0::vf4(struct s_1400262f0_0 *a2)
{
    struct s_1441c5af0_33 *v1;
    uint64_t v2, v3, v4, v7, v12;
    void *v5, *v6;
    uint8_t v8;
    struct s_1441c5af0_35 *v9;
    float v10, v11;
    uint32_t v13, v14;
    uint8_t local_c0[24];
    uint8_t local_a8[9];
    uint8_t local_98[16];
    uint8_t local_88[16];

    v1 = (struct s_1441c5af0_33 *)this->f0x10_64;
    if (v1->f0x4_32 != 0) {
        v2 = 0;
        v3 = 0;
        for (;;) {
            *(uint64_u *)&local_c0[16] = v3;
            v4 = v2 * 3 + 2;
            for (;;) {
                v5 = (void *)v1->f0x8_64;
                v6 = ((char *)(v5)) + (v4 << 2);
                v7 = *(uint64_u *)(((char *)(v6)) - 8);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v8 = *(uint8_t *)v6;
                    v9 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    *(uint64_u *)local_c0 = v7;
                    if (v9->f0x8_8 == 0) {
                        sub_1455db994();
                    }
                } else {
                    v8 = *(uint8_t *)v6;
                    *(uint64_u *)local_c0 = v7;
                }
                *(uint8_t *)&local_c0[8] = v8;
                sub_140ee8f10(a2, ((struct s_14007c4d0_32 *)(local_88)), ((struct s_1400601e0_33 *)(local_c0)));
                *(uint64_u *)local_a8 = v7;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint8_t *)&local_a8[8] = v8;
                sub_140ee9160(a2, ((struct s_14007c4d0_32 *)(local_98)), ((struct s_1400601e0_33 *)(local_a8)));
                v10 = *(float_u *)&local_88[12];
                if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v10) ^ u128(0x8000000080000000, 0x8000000080000000))), v10) >= 0.5f) {
                    v11 = *(float_u *)&local_98[12];
                    if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v11) ^ u128(0x8000000080000000, 0x8000000080000000))), v11) >= 0.5f)) {
                        v12 = this->f0x50_64 + (v2 << 2);
                        v13 = *(uint32_u *)v12;
                        *(uint32_u *)v12 = *(uint32_u *)((uint8_t)sub_1452b36c0(v13) == 0 ? (uint64_t)local_88 : ((~v13 & 0xf00000) != 0 ? (uint64_t)&g_149ab14c0 : (uint64_t)local_88));
                    }
                }
                v14 = *(uint32_u *)(this->f0x50_64 + (v2 << 2));
                if (((uint8_t)sub_1452b36c0(v14) & ((~v14 & 0xf00000) != 0)) != 0) break;
                v2 = v2 + 1;
                if (v2 >= v1->f0x4_32) {
                    if ((*(uint8_t *)&local_c0[16] & 1) == 0) goto L_b18;
                    this->f0x1c_32 = 6;
                    return;
                }
                v4 = v4 + 3;
            }
            ((struct class_1465b4cb0 *)(this))->sub_1441c2690((uint32_t)v2, v14, 1.0f);
            v2 = v2 + 1;
            if (v2 >= v1->f0x4_32) break;
            v3 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
        }
        this->f0x1c_32 = 6;
        return;
    }
L_b18:
    if (this->f0x1c_32 != 4) {
        this->f0x1c_32 = 7;
        return;
    }
    sub_140ee8de0(this); return;
}
