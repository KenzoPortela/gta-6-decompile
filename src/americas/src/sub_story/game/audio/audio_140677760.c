#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140677760.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/camera/camera_14037fbf0.h"
#include "americas/src/sub_story/game/audio/audio_140677900.h"
#include "americas/src/sub_story/game/physics/physics_1408f4670.h"

void sub_140677760(struct class_1465b8c00 *a1)
{
    struct s_140677760_35 *v1;
    float v2;
    uint128_t v3, v4, v6, v7;
    void *v5, *v8;
    uint8_t local_48[16];

    if ((*(uint8_t *)(a1->f0x30_64 + 496) & 4) != 0 || *(uint8_t *)(a1->f0x20_64 + 444) == 1) {
        v1 = (struct s_140677760_35 *)a1->f0x1c00_64;
        v2 = v1->f0x8_f32;
        v3 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2) + -1.0f) & as_u128(atan2f((uint128_t)v1->f0x0_32 ^ u128(0x8000000080000000, 0x8000000080000000), v1->f0x4_32));
        if (!(v2 > -1.0f)) {
            v4 = 0xbfc90fdb;
        } else if (!(1.0f > v2)) {
            v4 = 0x3fc90fdb;
        } else {
            v4 = asinf(v2);
        }
        v5 = (void *)a1 + 7232;
        *(uint128_t *)v5 = v_shuffle32x4(v_shuffle32x4(v3, v4, 0, 4, 2, 3), v3, 0, 1, 4, 4);
        v6 = a1->f0x1ca0_64;
        v7 = v_shuffle32x4(v6, v6, 0, 1, 4, 4);
        sub_1408f4670(a1, v5, 1);
        *(uint128_t *)v5 = v_fadd32x4(v7, *(uint128_u *)v5);
        sub_140677900(a1, v5, 1);
        sub_1408f4670(a1, v5, 0);
        *(uint128_t *)v5 = v_fsub32x4(*(uint128_t *)v5, v7);
    }
    if (*(uint32_u *)*(uint64_u *)(a1->f0x38_64 + 24) != 0) {
        v8 = (void *)a1 + 7232;
        *(uint128_t *)local_48 = *(uint128_t *)v8;
        sub_140677900(a1, local_48, 0);
        a1->f0x1c88_64 = *(uint64_u *)local_48;
        *(uint128_t *)&a1->f0x10_64 = *(uint128_t *)v8;
    }
    a1->f0x1c80_64 = a1->f0x10_64;
    return;
}
