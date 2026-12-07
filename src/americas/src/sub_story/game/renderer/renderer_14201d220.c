#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14201d220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"

uint128_t sub_14201d220(struct s_14201d220_0 *a1, struct s_14201d220_1 *a2, struct s_14201d220_2 *a3)
{
    float v1;
    uint128_t v2, v3;
    uint32_t v4;
    void *v5;
    uint64_t v6, v7;
    struct s_14201d220_32 *v8;
    int32_t v9;
    uint8_t local_78[24];

    v1 = a1->f0x3c_f32;
    if (a2 == NULL) {
        if (a3 == NULL) {
            v2 = (uint128_t)as_u32(v1);
        } else {
            v3 = atan2f(a3->f0x4_32, a3->f0x14_32);
            v2 = insert128(v3, as_u32(as_f32((uint32_t)v3) + v1), 0, 32);
        }
    } else {
        v4 = a1->f0x44_32;
        if (v4 == 0) {
            v2 = (uint128_t)as_u32(v1);
            return v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v2) + 3.1415927f), v2, insert128(v2, as_u32(as_f32((uint32_t)v2) + 6.2831855f), 0, 32)), insert128(v2, as_u32(as_f32((uint32_t)v2) + -6.2831855f), 0, 32));
        }
        v5 = (void *)a1->f0x48_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        for (;;) {
            v8 = *(ptr_u *)(v5 + v7);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0xcbc17589)   != 0) break;
            v7 = v7 + 8;
            if (v6 == v7) {
                v2 = (uint128_t)as_u32(v1);
                return v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v2) + 3.1415927f), v2, insert128(v2, as_u32(as_f32((uint32_t)v2) + 6.2831855f), 0, 32)), insert128(v2, as_u32(as_f32((uint32_t)v2) + -6.2831855f), 0, 32));
            }
        }
        if (a2->f0x30_8 != 2) {
            v2 = (uint128_t)as_u32(v1);
        } else {
            v9 = v8->f0x8_32;
            if (v9 < 0) {
                v2 = (uint128_t)as_u32(v1);
            } else {
                sub_14096f920(local_78, a2, (uint32_t)v9);
                v2 = atan2f((uint128_t)*(uint32_u *)&local_78[16] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_78[20]);
            }
        }
    }
    return v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v2) + 3.1415927f), v2, insert128(v2, as_u32(as_f32((uint32_t)v2) + 6.2831855f), 0, 32)), insert128(v2, as_u32(as_f32((uint32_t)v2) + -6.2831855f), 0, 32));
}
