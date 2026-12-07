#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420b8d00.h"
#include "americas/src/sub_story/game/script/script_14074c0d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c758a0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"

void class_1465b7930::sub_1420b8d00()
{
    uint64_t v1, v4;
    struct class_1466458d0 *v2;
    uint8_t v3, v6;
    float v5, v10, v12, v13, v14, v15;
    uint32_t v7;
    uint128_t v8, v9, v11;

    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v1);
    v2 = (struct class_1466458d0 *)this->f0x8_64;
    v3 = this->f0x29c_8;
    if ((v3 & 0x10) == 0) {
        v4 = 0;
    } else {
        v5 = this->f0x174_f32;
        v4 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5) >= v2->f0xe4_f32);
    }
    if ((this->f0x29d_8 & 0x10) != 0) {
        v6 = 0;
        this->f0x29c_8 = (v3 & 0xfb) | v6;
        return;
    }
    v7 = (uint32_t)v1 - this->f0x23c_32;
    if (v7 <= v2->f0xfc_32) {
        v8 = *(uint128_t *)(((char *)((void *)this)) + 352);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v2->f0x100_f32;
        v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v12 = v10 * v10;
        v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
        v6 = (v13 >= v12) << 2;
        if (!(v13 >= v12) || (v14 = this->f0x170_f32, f32_max_x86(as_f32(as_u32(v14) ^ 0x80000000), v14) >= v2->f0xe0_f32)) {
            this->f0x29c_8 = (v3 & 0xfb) | v6;
            return;
        }
        v15 = this->f0x178_f32;
        v6 = ((uint8_t)v4 | (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v15) ^ u128(0x8000000080000000, 0x8000000080000000))), v15) >= v2->f0xe8_f32)) << 2;
        this->f0x29c_8 = (v3 & 0xfb) | v6;
        return;
    }
    v6 = 0;
    this->f0x29c_8 = (v3 & 0xfb) | v6;
    return;
}
