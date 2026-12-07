#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14072e320.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/physics/physics_14211dc30.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/renderer/renderer_145037990.h"

__regs_t class_14631ee50::vf15(void *a2)
{
    uint64_t rax;
    float v1, v5, v6;
    uint128_t v2, v3, v4, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17;
    struct s_14072e320_32 *v11;
    uint128_t local_68;
    uint128_t local_58;

    if (this->f0xb90_8 != 0) {
        return __regs(  rax,   0x3f800000);
    }
    rax = this->vt->vf23(this, 0);
    if ((uint8_t)rax != 0) {
        return __regs(  rax,   0x3f800000);
    }
    rax = this->vt->vf23(this, 2);
    if ((uint8_t)rax != 0) {
        return __regs(  rax,   0x3f800000);
    }
    rax = this->vt->vf23(this, 3);
    if ((uint8_t)rax != 0) {
        return __regs(  rax,   0x3f800000);
    }
    rax = this->vt->vf23(this, 4);
    if ((uint8_t)rax != 0) {
        return __regs(  rax,   0x3f800000);
    }
    local_68 = *(uint128_t *)a2;
    sub_14211dc30(&local_58, &local_68);
    v1 = this->f0xa28_f32;
    v2 = v_fsub32x4(*(uint128_t *)a2, local_58);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    v7 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32);
    v8 = insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32);
    if ((this->f0xa8e_8 & 0x40) == 0) {
        v9 = (uint128_t)as_u32(v1);
    } else {
        v10 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_147bd0dd8)), insert128(__clobbered_xmm4, as_u32((float)(int32_t)this->f0xa24_32), 0, 32));
        v9 = insert128(v10, as_u32(as_f32((uint32_t)v10) * v1), 0, 32);
    }
    v11 = ((struct s_1405dc090_33 *)(*(ptr_u *)&g_147bd0ba8));
    v12 = v7 & v8;
    if (v11 != NULL) {
        v9 = insert128(v9, as_u32(as_f32((uint32_t)v9) * *(float_u *)(*(uint64_u *)&g_149f148e8 + (int64_t)(int16_t)v11->f0x10a_16 * 112 + 4)), 0, 32);
    }
    v13 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)!(as_f32((uint32_t)v9) <= 0.0f), 0, 32), v9, u128(0x3f8000003f800000, 0x3f8000003f800000));
    if (this->f0xab0_64 == 0) {
        v14 = sub_145037990(1.0f, insert128(v12, as_u32(as_f32((uint32_t)v12) / as_f32((uint32_t)v13)), 0, 32), 0);
    } else {
        v14 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 2704)), insert128(v12, as_u32(as_f32((uint32_t)v12) / as_f32((uint32_t)v13)), 0, 32));
    }
    if (this->f0xae8_64 != 0) {
        v15 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 2760)), insert128(v12, as_u32(as_f32((uint32_t)v12) / as_f32((uint32_t)v13)), 0, 32));
        v14 = insert128(v14, as_u32(f32_fma(as_f32((uint32_t)v15) - as_f32((uint32_t)v14), this->f0xb88_f32, as_f32((uint32_t)v14))), 0, 32);
    }
    ((float (*)(FD_ANYARGS))exp2f)(as_f32((uint32_t)v14) * 0.1660964f,   &v16);
    v17 = (uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v14) + 99.0f) & v16;
    rax = __clobbered_rax;
    return __regs(  rax,   v17);
}
