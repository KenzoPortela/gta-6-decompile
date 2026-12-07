#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140e4b120.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/physics/physics_140655590.h"
#include "americas/src/sub_story/game/network/network_1408aedb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14154f4c0.h"
#include "americas/src/sub_story/game/renderer/renderer_143298770.h"
#include "americas/src/sub_story/game/audio/audio_1433a36b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/audio/audio_144e5f6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/peds/peds_145408670.h"
#include "americas/src/sub_story/game/frontend/frontend_145432060.h"

uint64_t class_1463ddd70::vf11()
{
    struct s_140655840_16 *v1;
    uint32_t v2;
    uint128_t v3, v4, v7, v8, v10, v11, v14, v15, v16, v17, v18, v19, v20, v21, v23, v24, v25, v27, v29,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49;
    int8_t v5, v53;
    void *v6, *v50;
    float v9, v12, v13, v22, v26, v28, v30;
    v256_t v51;
    uint64_t v52;
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint8_t local_148[64];
    uint8_t local_108[64];

    v1 = (struct s_140655840_16 *)((struct class_1463dd810 *)((struct class_1463dd810 *)this))->vf11();
    if (*(uint64_u *)&g_14a94d9f0 == 0) {
        return (uint64_t)v1;
    }
    this->f0xf4c_8 = 1;
    sub_140e4b5a0(this, 1, 0);
    v2 = *(uint32_u *)&g_149e6ffc8;
    ((void (*)(FD_ANYARGS))sub_1450cd320)(  &v3);
    if (__builtin_expect(!!(v2 == 0 || as_f32((uint32_t)v3) > 0.0f), 0)) {
        if (as_f32((uint32_t)v3) > 0.0f) goto L_140e4b2a2;
    } else {
        ((int32_t (*)(FD_ANYARGS))sub_145408670)(  &v4);
        if (0.0f >= as_f32((uint32_t)v4)) goto L_140e4b2a2;
    }
    this->f0xf4c_8 = 0;
    v5 = 0;
    goto L_b5;
L_140e4b2a2:
    v6 = ((char *)((void *)this)) + 32;
    sub_144f2b0e0(local_158);
    *(uint128_t *)local_168 = *(uint128_t *)local_158;
    *(uint128_t *)local_178 = 0;
    sub_1433a36b0(local_158, local_168, local_178);
    v7 = *(uint128_t *)local_168;
    v8 = *(uint128_t *)local_158;
    v9 = *(float_u *)&local_158[8];
    v10 = *(uint32_u *)&local_158[4];
    v11 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v7, v8));
    v12 = f32_max_x86(f32_max_x86(*(float_u *)local_178, *(float_u *)&local_178[4]), 20.0f);
    v13 = v12 * 0.0078125f;
    v14 = v_shuffle32x4(v11, sub_14329a010(v11, v13), 4, 5, 2, 3);
    v15 = v_shuffle32x4(v14, sub_14329a010(v_shuffle32x4(v11, v11, 1, 1, 3, 3), v13), 0, 4, 2, 3);
    v16 = v_fsub32x4(v7, v8);
    *(float_u *)&local_168[8] = v9 + f32_max_x86(as_f32((uint32_t)v_shuffle64x2(v16, v16, 1, 2)), 20.0f);
    v18 = *(uint32_u *)&local_168[4];
    v17 = *(uint128_t *)local_168;
    v19 = sub_14154f4c0(v8, v10, v17, v18);
    v20 = v_shuffle32x4(v15, v19, 0, 1, 4, 3);
    v21 = sub_1408aedb0(v8, v10, v17, v18);
    v22 = v9 + -8.0f;
    if (as_f32((uint32_t)v19) >= as_f32((uint32_t)v21)) {
        v23 = v_shuffle32x4(v20, (uint128_t)as_u32(v22), 0, 1, 4, 3);
        v24 = v_shuffle32x4(v15, v17, 0, 1, 6, 3);
    } else {
        v23 = v_shuffle32x4(v20, insert128(v19, as_u32(f32_max_x86(as_f32((uint32_t)v19), v22)), 0, 32), 0, 1, 4, 3);
        v24 = v_shuffle32x4(v15, insert128(v21, as_u32(f32_max_x86(as_f32((uint32_t)v21), as_f32((uint32_t)v_shuffle64x2(v17, v17, 1, 2)))), 0, 32), 0, 1, 4, 3);
    }
    v25 = v_shuffle64x2(v23, v23, 1, 2);
    v26 = as_f32((uint32_t)v25) + -4.0f;
    v27 = v_shuffle64x2(v24, v24, 1, 2);
    v28 = as_f32((uint32_t)v27) + 2.0f;
    v29 = v_shuffle32x4(v24, insert128(v27, as_u32(v28), 0, 32), 0, 1, 4, 3);
    this->f0xf50_f32 = v28;
    this->f0xf54_f32 = v26;
    v30 = v28 - v26;
    v31 = insert128(v27, as_u32(v30), 0, 32);
    v32 = v_fsub32x4(v29, v_shuffle32x4(v23, insert128(v25, as_u32(v26), 0, 32), 0, 1, 4, 3));
    *(uint128_t *)&local_108[48] = v29;
    v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = rsqrtps(v35);
    v37 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v32);
    v38 = v_shuffle32x4(v37, v37, 2, 0, 5, 7);
    *(uint128_t *)&local_108[32] = v37;
    v39 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
    v40 = v_fmuladd32x4(v_fneg32x4(v39), u128(0x3f800000, 0x0), v_fmul32x4(v38, 0x3f800000));
    v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = rsqrtps(v43);
    v45 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v40);
    *(uint128_t *)local_108 = v45;
    *(uint128_t *)&local_108[16] = v_fmuladd32x4(v_fneg32x4(v38), v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 7), v39));
    sub_144fa32f0(((struct s_140031a00_35 *)(v6)), ((struct s_1401ec2b0_35 *)(local_108)), 0);
    v46 = (uint128_t)as_u32(v12) ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_145432060(((struct s_140031a00_35 *)(v6)), v46, v12, v46, v12, 0, v30);
    if (this->f0x735_8 == 0) {
        *(uint64_u *)local_148 = 0x3f800000;
        *(uint64_u *)&local_148[8] = 0;
        *(uint64_u *)&local_148[24] = 0;
        *(uint64_u *)&local_148[16] = 0x3f80000000000000;
        *(uint64_u *)&local_148[32] = 0;
        *(uint64_u *)&local_148[40] = 0x3f800000;
        *(uint128_t *)&local_148[48] = 0;
        sub_144e3d5c0(((struct s_140031a00_35 *)(v6)), local_148, 0);
    }
    this->f0x735_8 = 1;
    v47 = v_fdiv32x4(0xbf8000003f000000, v_shuffle32x4((uint128_t)as_u32(v12), v31, 0, 4, 2, 3));
    v48 = (uint32_t)v47;
    v49 = v_fmuladd32x4(v_fneg32x4(v24), v_shuffle32x4(v48, v48, 0, 0, 0, 0), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v50 = ((char *)((void *)this)) + ((int64_t)*(int32_u *)&g_14a210d10 << 4);
    *(uint128_t *)(((char *)(v50)) + 3824) = v_shuffle32x4(v47, v47, 0, 0, 5, 4);
    *(uint128_t *)(((char *)(v50)) + 3856) = v_shuffle32x4(v_shuffle32x4(v49, insert128(v27, as_u32(v28 / v30), 0, 32), 0, 1, 4, 3), v49, 0, 1, 2, 4);
    v5 = this->f0xf4c_8;
L_b5:
    this->f0x752_8 = v5;
    v51 = *(v256_u *)(((char *)((void *)this)) + 224);
    *(v256_u *)&local_148[32] = *(v256_u *)(((char *)((void *)this)) + 256);
    *(v256_u *)local_148 = v51;
    v52 = sub_140e4b5d0(v5 & 1, ((char *)((void *)this)) + 160, local_148);
    v53 = this->f0xf4c_8;
    *(uint8_t *)&g_146ade5a8 = v53;
    return (v52 & 0xffffffffffffff00) | v53;
}

void sub_140e4b5a0(struct class_1463ddd70 *a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1;
    uint16_t v2;

    a1->f0x12_16 = 6;
    v1 = a2 != 0 ? (uint32_t)0x4074 : 112;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v2 = v1 | 4;
    } else {
        v2 = v1;
    }
    a1->f0x10_16 = (uint32_t)v2 | 0x3e00;
    return;
}

uint64_t sub_140e4b5d0(uint8_t a1, void *a2, void *a3)
{
    uint64_t v1;
    v256_t v2, v3;

    v1 = (uint64_t)(uint32_t)sub_144e60030() * 480;
    *(uint8_t *)(g_1476b8be0 + v1) = a1;
    v2 = *(v256_u *)(((char *)(a2)) + 32);
    *(v256_u *)(g_1476b8aa0 + v1) = *(v256_u *)a2;
    *(v256_u *)(g_1476b8ac0 + v1) = v2;
    v3 = *(v256_u *)(((char *)(a3)) + 32);
    *(v256_u *)(g_1476b8b60 + v1) = *(v256_u *)a3;
    *(v256_u *)(g_1476b8b80 + v1) = v3;
    return v1;
}
