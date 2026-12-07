#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1414503a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/script/script_1401938d0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/task/ai_141450670.h"
#include "americas/src/sub_story/game/system/system_141450c60.h"
#include "americas/src/sub_story/game/renderer/renderer_141606b10.h"
#include "americas/src/sub_story/game/physics/physics_1416dcbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14182bc10.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_1414503a0(struct class_146697c50 *a1, uint32_t a2)
{
    struct s_144f62a80_2 *v1;
    void *v2, *v17;
    float v3;
    uint128_t v4, v5, v7, v8, v9, v10, v11;
    uint64_t v6, v12, v13;
    uint8_t v14;
    struct class_1465e3050 *v15;
    struct s_144f62a80_2 *v16;
    uint8_t local_3c08[48];
    uint8_t local_3bc8[64];
    uint8_t local_3b88[16];
    uint8_t local_3b78[15144];

    __chkstk();
    if (a2 == 3) {
        if ((a1->f0x350_8 & 2) == 0) {
            return 0x3c10;
        }
        v1 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699460 *)((struct class_146699460 *)local_3b88))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v1);
        if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b78[15136] + 8)))) + 123) != 1) {
            v3 = 3.4028235e38f;
        } else {
            v4 = *(uint128_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b78[15136] + 8)))) + 48);
            if ((uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_3b88[8]))) == 0) {
                v5 = 0;
            } else {
                v6 = VCALL(local_3b88, 30)(local_3b88, 0);
                VCALL(local_3b88, 33)(local_3b88, (uint32_t)v6, local_3c08);
                v5 = *(uint128_t *)&local_3c08[16];
            }
            VCALL(local_3b88, 17)(local_3b88, local_3c08);
            v7 = *(uint128_t *)&local_3c08[16];
            v8 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v7, v_shuffle32x4(v7, *(uint128_u *)&local_3c08[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5);
            VCALL(local_3b88, 17)(local_3b88, local_3bc8, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v9 = (uint32_t)v8;
            v10 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 2, 2, 6, 6), *(uint128_u *)&local_3bc8[32], v_fmuladd32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5), *(uint128_u *)&local_3bc8[16], v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_t *)local_3bc8, *(uint128_u *)&local_3bc8[48])));
            v11 = v_shuffle64x2(v10, v10, 1, 2);
            v3 = as_f32((uint32_t)v11) - as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2));
        }
        a1->f0x340_32 = as_u32(v3);
        *(ptr_u *)local_3b88 = (void *)&g_146696f80;
        v12 = (uint64_t)local_3b78;
    } else {
        if (a2 != 1) {
            if (a2 != 0) {
                return 0x3c10;
            }
            ((void (*)(FD_ANYARGS))sub_14182bfa0)(a1->f0x10_64, 1,   &v13);
            v14 = a1->f0x350_8;
            if ((v14 & 2) != 0) {
                return (v13 & 0xffffffffffffff00) | v14;
            }
            a1->f0x350_8 = v14 | 2;
            v15 = (struct class_1465e3050 *)sub_141606b70(((struct s_14036ec40_0 *)(a1)), 0);
            v15->f0x30_32 = 1;
            return (uint64_t)v15;
        }
        v16 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v17 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699460 *)((struct class_146699460 *)local_3b88))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v17)) + ((uint64_t)*(uint8_t *)(((char *)(v17)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v16);
        if ((uint8_t)sub_141450c60(a1, ((struct class_146699e40 *)(local_3b88))) != 0) {
            if ((uint8_t)sub_1416dcda0(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b78[15136] + 8)))) == 0) {
                a1->f0x61_8 = 0;
                a1->f0x62_8 = a1->f0x62_8 & 0xfd;
            }
        }
        sub_141450670(a1, ((struct class_146699e40 *)(local_3b88)), 1);
        *(ptr_u *)local_3b88 = (void *)&g_146696f80;
        v12 = (uint64_t)local_3b78;
    }
    v15 = (struct class_1465e3050 *)sub_144e2aa90(((void *)(v12)));
    return (uint64_t)v15;
}
