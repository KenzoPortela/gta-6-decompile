#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144c6f850.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1abb0.h"
#include "americas/src/sub_story/game/physics/physics_140c5cec0.h"
#include "americas/src/sub_story/game/animation/animation_143153db0.h"
#include "americas/src/sub_story/game/animation/animation_144c6f6d0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_146711cb0::vf41(uint64_t a2, uint32_t a3)
{
    uint32_t v1, v5, v6;
    uint128_t v2, v3, v4, v7, v8, v9, v10;
    int32_t v11, v12, v13, v14, v15, v16;
    void *v17, *v18;
    uint64_t v19, v20;
    uint64_t local_38;
    uint64_t local_30;

    if (a3 != 1) {
        return;
    }
    if ((this->f0x88_8 & 0x20) != 0) {
        if ((uint8_t)sub_140a1aea0() != 0) {
            return;
        }
    }
    v1 = *(uint32_u *)(this->f0x8_64 + 56);
    v2 = sub_145100b40(((struct class_146707380 *)(this)));
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v3);
    if (as_f32((uint32_t)v2) > as_f32((uint32_t)v3)) {
        ((uint128_t (*)(FD_ANYARGS))sub_143154910)(this, a2,   &v4);
        v5 = this->f0x98_32;
        v6 = *(uint32_u *)(this->f0x8_64 + 56);
        v7 = insert128((uint128_t)v6, v5, 32, 32);
        v8 = v_fmul32x4(v_sitof32x4(insert128((uint128_t)(v6 & 0xff), (uint8_t)v5, 32, 8)), u128(0x3b8080813b808081, 0x3b8080813b808081));
        v9 = v_fmul32x4(v_sitof32x4(pshufb(v7, u128(0x8080808080808080, 0x8080800580808001))), u128(0x3b8080813b808081, 0x3b8080813b808081));
        v10 = v_fmul32x4(v_sitof32x4(pshufb(v7, u128(0x8080808080808080, 0x8080800680808002))), u128(0x3b8080813b808081, 0x3b8080813b808081));
        v11 = f32_to_i32_trunc(f32_fma(255.0f, f32_fma(as_f32((uint32_t)v4), as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))), as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3))), 0.5f));
        v12 = f32_to_i32_trunc(f32_fma(255.0f, f32_fma(as_f32((uint32_t)v4), as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))), as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 3, 3))), 0.5f));
        v13 = f32_to_i32_trunc(f32_fma(255.0f, f32_fma(as_f32((uint32_t)v4), as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))), as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 3, 3))), 0.5f));
        v14 = v11 > 254 ? 255 : v11;
        v15 = v12 > 254 ? 255 : v12;
        v16 = v13 < 255 ? v13 : 255;
        v1 = ((~(v14 >> 31) & v14) << 16) | (((~(v15 >> 31) & v15) << 8) | (~(v16 >> 31) & v16));
    }
    v17 = ((char *)((void *)this)) + 80;
    sub_145227d00(((struct s_1403805c0_0 *)(v17)), &local_38);
    v18 = (void *)local_38;
    if (v18 == NULL) {
        return;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v18, 6))(v18)   == 20) {
        if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v17)), 20) != 0) {
            sub_145100600(((struct s_1403805c0_0 *)(v17)), &local_30);
            v19 = local_30;
            if (v19 != 0) {
                v20 = ((uint64_t)(sub_140c5d260(((void *)(v19 + 448)))));
                *(uint8_t *)(v20 + 648) = v1;
                *(uint8_t *)(v20 + 649) = (uint8_t)(v1 >> 8);
                *(uint8_t *)(v20 + 650) = (uint8_t)(v1 >> 16);
            }
        }
    }
    return;
}
