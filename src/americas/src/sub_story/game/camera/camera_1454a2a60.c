#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1454a2a60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/system/system_140c4ae20.h"
#include "americas/src/sub_story/game/system/system_140c4ae70.h"

int32_t sub_1454a2a60(struct s_1454a2a60_0 *a1, struct s_1454a2a60_1 *a2, struct s_1454a2a60_2 *a3, struct s_1454a2a60_3 *a4, uint8_t a5)
{
    uint32_t v1;
    uint128_t v2, v3, v4;
    uint64_t v5;
    uint32_t local_28;

    if (a5 == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)a2, *(uint128_u *)((void *)a1 + 512)) & v_fcmp_ole32x4(*(uint128_t *)((void *)a1 + 496), *(uint128_u *)a3)) & 3) != 0) {
            return 1;
        }
        if (a4->f0x1c_8 != 0) {
            if ((uint8_t)sub_140c4ae70(a1->f0x220_64, a4) == 0) {
                return 1;
            }
        }
    }
    if (a1->f0x210_8 != 1) {
        v1 = a1->f0x234_32;
        v2 = a3->f0x8_32;
        v3 = a2->f0x8_32;
        local_28 = v1;
        v4 = (uint128_t)v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v2 = a3->f0x8_32;
        v4 = (uint128_t)as_u32(a1->f0x244_f32 + a1->f0x23c_f32);
        v3 = a2->f0x8_32;
        local_28 = as_u32(a1->f0x248_f32 + a1->f0x240_f32);
    }
    v5 = sub_140c4ae20(a1, v3, v2, v4, local_28);
    return v5;
}
