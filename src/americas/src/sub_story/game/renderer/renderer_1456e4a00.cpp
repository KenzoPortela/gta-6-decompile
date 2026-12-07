#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456e4a00.h"
#include "americas/src/sub_story/game/audio/audio_1409c3150.h"
#include "americas/src/sub_story/game/physics/physics_14573b8d0.h"

int8_t class_14668b010::vf1()
{
    uint64_t rdx;
    uint64_t r8;
    uint128_t v1, v2, v3, v4, v5, v6, v10, v12, v13;
    uint8_t v7, v8, v14;
    float v9, v11;
    uint128_t local_38;
    uint128_t local_28;

    this->vt->vf19(this, rdx, r8);
    v1 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 144), *(uint128_u *)(((char *)((void *)this)) + 128));
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v4);
    *(uint128_t *)(((char *)((void *)this)) + 176) = v_shuffle32x4(v1, v6, 0, 1, 2, 7);
    v7 = this->f0x138_8;
    v8 = v7;
    if ((v7 & 1) == 0) {
        return v8;
    }
    if ((v7 & 4) != 0) {
        v9 = this->f0x130_f32;
        v10 = *(uint128_t *)(((char *)((void *)this)) + 272);
        v11 = (as_f32((uint32_t)v6) - v9) / (this->f0x134_f32 - v9);
        v12 = (uint32_t)~(int32_t)-(int32_t)(v11 < 0.0f) & as_u32(f32_min_x86(1.0f, v11));
        v13 = *(uint128_t *)(((char *)((void *)this)) + 256);
        local_38 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 288), v10), v_shuffle32x4(v12, v12, 0, 0, 0, 0), v10);
        local_28 = v13;
        sub_14573ba60(((char *)((void *)this)) + 224, ((char *)((void *)this)) + 240, &local_38, &local_28);
        v8 = this->f0x138_8;
    }
    if ((((v_fcmp_ugt32x4(v6, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) | ((v8 & 2) == 0)) == 0) {
        v14 = v8 & 0xfe;
        this->f0x138_8 = v14;
        v8 = v14;
    }
    return v8;
}
