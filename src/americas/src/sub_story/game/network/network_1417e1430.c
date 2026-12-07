#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417e1430.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_1401f6780.h"

void *sub_1417e1430(uint64_t a1, uint64_t a2, uint128_t a3)
{
    struct s_1417e1430_32 *v1;
    void *v2, *v3, *v5, *v7, *v10;
    struct s_1417e1430_33 *v4;
    uint64_t v6;
    uint8_t v8;
    float v9;
    uint128_t v11, v12;
    uint8_t local_60[18];

    v1 = *(ptr_u *)&g_14abbf348;
    v2 = (void *)v1->f0x28_64;
    v3 = v2 + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(a1 >> 16)) {
        v4 = NULL;
    } else {
        v4 = *(ptr_u *)v3;
    }
    v5 = v2 + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v5 + 8) != (uint16_t)(a2 >> 16)) {
        v6 = 0;
    } else {
        if (v4 == NULL) {
            v6 = 0;
            return (void *)((v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1));
        }
        v7 = *(ptr_u *)v5;
        if (__builtin_expect(!!(v7 == NULL), 0)) {
            v6 = 0;
            return (void *)((v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1));
        }
        v8 = v4->f0x156_8;
        if (__builtin_expect(!!(v8 == 1), 0)) {
            v9 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v4, 8))(v4, a1, 1, 0));
        } else {
            *(ptr_u *)local_60 = v7;
            *(uint64_u *)&local_60[8] = a2;
            *(uint16_u *)&local_60[16] = 1;
            if (__builtin_expect(!!(v8 != 3), 0)) {
                if ((v4->f0x18_8 & 0x20) != 0) {
                    v9 = 0.0f;
                } else {
                    v10 = (void *)v4->f0x0_64;
                    if (((uint8_t (*)(FD_ANYARGS))VTCALL(v10, 97))(v4, local_60, v10, v1)   == 0) {
                        v9 = 0.0f;
                    } else {
                        v9 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v4, 8))(v4, a1, 1, 0));
                    }
                }
            } else {
                v9 = 0.0f;
            }
        }
        v11 = insert128(a3, as_u32(as_f32((uint32_t)a3) / (as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v7, 8))(v7, a2, 1, 0)) + v9)), 0, 32);
        v12 = VCALL(v4, 40)(v4, a1);
        v6 = (uint32_t)(v_fcmp_ole32x4(0, v12) & v_fcmp_olt32x4(v12, v11));
    }
    return (void *)((v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1));
}
