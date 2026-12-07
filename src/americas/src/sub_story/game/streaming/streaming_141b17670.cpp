#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17670.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/audio/audio_14065fac0.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/system/system_14213e420.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/audio/audio_1422b5760.h"
#include "americas/src/sub_story/game/streaming/streaming_1427efba0.h"
#include "americas/src/sub_story/game/physics/physics_142a71b00.h"
#include "americas/src/sub_story/game/physics/physics_142a7ee10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_1459b2450.h"
#include "americas/src/sub_story/game/task/ai_145a650e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ea7e90.h"
#include "americas/src/sub_story/game/streaming/streaming_145ec0ab0.h"

__regs_t sub_141b17670(void *a1, uint32_t a2)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_142a71b00_0 *v1;
    struct s_141b17670_34 *v2;
    uint32_t v3, v5, v11, v13, v20, v22;
    uint64_t v4, v8, v9, v12, v16, v21, v25;
    struct s_141b17670_35 *v6;
    void *v7, *v15, *v24;
    struct s_141b17670_36 *v10;
    struct s_141b17670_37 *v14;
    struct s_145a650e0_0 *v17;
    struct class_146196d80 *v18;
    struct s_141b17670_32 *v19;
    struct s_141b17670_33 *v23;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[64];

    if (a2 == 32) {
        v1 = ((struct s_14213e420_0 *)(*(ptr_u *)&g_147bc7e60));
        if (v1 != NULL && *(uint8_t *)&g_1474573f1 == 0) {
            v2 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
            sub_1401bd1f0(((struct s_140008d40_0 *)(local_68)), 0, 0);
            *(uint64_u *)&local_68[29] = 0;
            *(uint64_u *)&local_68[24] = 0;
            *(uint32_u *)&local_68[37] = 1;
            *(uint8_t *)&local_68[41] = 1;
            *(uint64_u *)&local_68[44] = 0;
            *(uint64_u *)&local_68[56] = 0;
            *(v256_u *)local_e8 = v256(0, 0, 0, 0);
            *(v256_u *)local_c8 = v256(0, 0, 0, 0);
            *(v256_u *)local_a8 = v256(0, 0, 0, 0);
            *(v256_u *)local_88 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_68[16] = 0xffffffff0000011f;
            v3 = v2->f0x4_32 + 1;
            v4 = 0xffffffffffffff40;
            for (;;) {
                v5 = v3 - 1;
                if (v3 == 1) {
                    v6 = ((struct s_140061300_0 *)(((char *)((void *)v2)) + 96));
                    break;
                }
                v7 = (void *)v2->f0x8_64;
                v8 = v4 + 192;
                if (*(uint32_u *)(((char *)(v7)) + v4 + 336) == 287) {
                    v6 = ((struct s_140061300_0 *)(((char *)(v7)) + v8));
                    break;
                }
                v3 = v5;
                v4 = v8;
            }
            ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_68,   &xmm0,   &rax);
            if (v6->f0x94_32 != -1) {
                ((void (*)(FD_ANYARGS))sub_142a71b00)(v1, v6,   &xmm0,   &rax);
            }
        }
        v9 = *(uint64_u *)&g_147bc7ea0;
        if (v9 != 0 && *(uint8_t *)&g_147457438 == 0) {
            v10 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
            sub_1401bd1f0(((struct s_140008d40_0 *)(local_68)), 0, 0);
            *(uint64_u *)&local_68[29] = 0;
            *(uint64_u *)&local_68[24] = 0;
            *(uint32_u *)&local_68[37] = 1;
            *(uint8_t *)&local_68[41] = 1;
            *(uint64_u *)&local_68[44] = 0;
            *(uint64_u *)&local_68[56] = 0;
            *(v256_u *)local_e8 = v256(0, 0, 0, 0);
            *(v256_u *)local_c8 = v256(0, 0, 0, 0);
            *(v256_u *)local_a8 = v256(0, 0, 0, 0);
            *(v256_u *)local_88 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_68[16] = 0xffffffff00000120;
            v11 = v10->f0x4_32 + 1;
            v12 = 0xffffffffffffff40;
            for (;;) {
                v13 = v11 - 1;
                if (v11 == 1) {
                    v14 = ((struct s_140061300_0 *)(((char *)((void *)v10)) + 96));
                    break;
                }
                v15 = (void *)v10->f0x8_64;
                v16 = v12 + 192;
                if (*(uint32_u *)(((char *)(v15)) + v12 + 336) == 288) {
                    v14 = ((struct s_140061300_0 *)(((char *)(v15)) + v16));
                    break;
                }
                v11 = v13;
                v12 = v16;
            }
            ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_68,   &xmm0,   &rax);
            if (v14->f0x94_32 != -1) {
                ((void (*)(FD_ANYARGS))sub_142a7ee10)(v9, v14,   &xmm0,   &rax);
            }
        }
        v17 = ((struct s_14005c700_42 *)(*(ptr_u *)&g_147bc7e88));
        if (*(uint8_t *)&g_147457d49 == 0) {
            ((void (*)(FD_ANYARGS))sub_145a650e0)(v17,   &xmm0,   &rax);
        }
        if (*(uint64_u *)&g_147457f10 == 0) {
            v18 = (struct class_146196d80 *)sub_144f97130(88);
            ((struct class_146196d80 *)(v18))->ctor();
            ((struct class_146196d80 *)(v18))->sub_14226c250();
            return __tailcall(sub_145ec0ab0(((struct s_145ec0ab0_0 *)(v17)), v18));
        }
    } else {
        if (a2 != 2) {
            return __regs(  rax,   xmm0);
        }
        sub_1427efbb0(((struct s_142a86710_0 *)(((char *)(a1)) + 0x8b920)));
        sub_1422b5760(((struct s_14230f100_0 *)(((char *)(a1)) + 0x8c550)));
        v19 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_68)), 0, 0);
        *(uint64_u *)&local_68[29] = 0;
        *(uint64_u *)&local_68[24] = 0;
        *(uint32_u *)&local_68[37] = 1;
        *(uint8_t *)&local_68[41] = 1;
        *(uint64_u *)&local_68[44] = 0;
        *(uint64_u *)&local_68[56] = 0;
        *(v256_u *)local_e8 = v256(0, 0, 0, 0);
        *(v256_u *)local_c8 = v256(0, 0, 0, 0);
        *(v256_u *)local_a8 = v256(0, 0, 0, 0);
        *(v256_u *)local_88 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_68[16] = 0xffffffff00000234;
        v20 = v19->f0x4_32 + 1;
        v21 = 0xffffffffffffff40;
        for (;;) {
            v22 = v20 - 1;
            if (v20 == 1) {
                v23 = ((struct s_140061300_0 *)(((char *)((void *)v19)) + 96));
                break;
            }
            v24 = (void *)v19->f0x8_64;
            v25 = v21 + 192;
            if (*(uint32_u *)(((char *)(v24)) + v21 + 336) == 564) {
                v23 = ((struct s_140061300_0 *)(((char *)(v24)) + v25));
                break;
            }
            v20 = v22;
            v21 = v25;
        }
        ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_68,   &rax,   &xmm0);
        if (v23->f0x94_32 != -1) {
            return __tailcall(sub_1459b2450(((char *)(a1)) + 0x8a058, v23));
        }
    }
    return __regs(  rax,   xmm0);
}
