#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a9810.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140066ad0.h"
#include "americas/src/sub_story/game/physics/physics_14010e720.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"

void sub_1402a9810(struct s_1402a9810_0 *a1, struct s_1402a9810_1 *a2, struct s_1402a9810_2 *a3, void *a4, uint64_t a5, uint16_t a6)
{
    uint16_t v1;
    void *v2, *v3, *v4, *v32;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v29, v30, v31, v33, v34, v35, v36;
    float v26, v27;
    struct s_1402a9810_32 *v28;
    uint64_t v37;
    v256_t v38, v39;

    v1 = a6;
    v2 = (void *)a5;
    *(uint128_t *)(((char *)((void *)a1)) + 432) = *(uint128_t *)a3;
    a1->f0x1bc_32 = 0;
    ((struct class_146209118 *)((struct class_146209118 *)&a1->f0x100_64))->ctor_14();
    a1->f0x100_64 = (uint64_t)&g_14667af70;
    a1->f0x110_32 = 511;
    a1->f0x114_64 = 0;
    *(v256_u *)&a1->f0x130_64 = v256(0, 0, 0, 0);
    v3 = ((char *)((void *)a1)) + 320;
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 352) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 360) = 0x3f8000003f800000;
    v4 = ((char *)((void *)a1)) + 288;
    *(uint64_u *)v4 = 0;
    *(uint64_u *)(((char *)(v4)) + 8) = 0x3d23d70a00000000;
    a1->f0x13c_32 = 1;
    a1->f0x100_64 = (uint64_t)&g_14667c280;
    a1->f0x110_8 = 7;
    v5 = *(uint128_t *)a3;
    v6 = v_fsub32x4(*(uint128_t *)v2, v5);
    v7 = v_fsub32x4(*(uint128_t *)a4, v5);
    v8 = *(uint128_t *)(*(uint64_u *)(a2->f0x0_64 + 64) + 32);
    *(uint128_t *)(((char *)((void *)a1)) + 368) = 0;
    v9 = v_fsub32x4(v6, v7);
    *(uint128_t *)(((char *)((void *)a1)) + 384) = v7;
    *(uint128_t *)(((char *)((void *)a1)) + 400) = v6;
    v10 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_shuffle32x4(v7, v7, 2, 0, 5, 7))));
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    if ((v_fcmp_une32x4(v13, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v14 = rsqrtps(v13);
        v15 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13);
        v16 = rcpps(v15);
        v10 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), v10);
    }
    v17 = v_fcmp_ole32x4(0, v8);
    *(uint128_t *)(((char *)((void *)a1)) + 416) = v10;
    if (v_shuffle32x4(v17, v17, 3, 3, 7, 7) == 0) {
        a1->f0x12c_32 = 0x3d23d70a;
        v18 = *(uint128_t *)v4;
    } else {
        v18 = v_shuffle32x4(0, v8, 0, 1, 2, 7);
    }
    v19 = v_shuffle32x4(v18, v18, 3, 3, 7, 7);
    v20 = v_fsub32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(0, v7), v6), v19);
    a1->f0x130_64 = v20;
    a1->f0x138_32 = (uint32_t)(v20 >> 64);
    v21 = v_shuffle32x4(v_fadd32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(0, v7), v6), v19), v18, 0, 1, 2, 7);
    *(uint128_t *)v4 = v21;
    v22 = v_fmul32x4(v_fadd32x4(v21, *(uint128_u *)&a1->f0x130_64), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v23 = v_fsub32x4(v22, v21);
    *(uint128_t *)v3 = v_shuffle32x4(v22, 0, 0, 1, 2, 7);
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
    v27 = as_f32(rsqrtss(as_u32(v26)));
    a1->f0x114_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v26) & as_u32(f32_fma(f32_fma(v27 * v27 * v26, -0.5f, 0.5f), v27, v27) * v26);
    a1->f0x112_16 = v1;
    v28 = (struct s_1402a9810_32 *)a2->f0x0_64;
    v29 = a3->f0x0_32;
    v30 = a3->f0x4_32;
    v31 = a3->f0x8_32;
    v32 = (void *)a2->f0x8_64;
    v33 = *(uint128_t *)v28;
    v34 = *(uint128_t *)(((char *)((void *)v28)) + 16);
    v35 = *(uint128_t *)(((char *)((void *)v28)) + 32);
    v36 = v_fmuladd32x4(v33, v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v28)) + 48));
    v37 = v28->f0x40_64;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = v33;
    *(uint128_t *)(((char *)((void *)a1)) + 48) = v34;
    *(uint128_t *)(((char *)((void *)a1)) + 64) = v35;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = v_fmuladd32x4(v35, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v36));
    a1->f0x60_64 = (uint64_t)&a1->f0x100_64;
    a1->f0x2c_32 = (uint16_t)(v33 >> 96);
    a1->f0x3c_32 = v1;
    a1->f0x4c_32 = (uint32_t)(v35 >> 96) & 1;
    *(uint128_u *)(((char *)((void *)a1)) + 104) = v_eq32x4(v33, v33);
    a1->f0x78_64 = v37;
    a1->f0x5c_32 = 0xbf800000;
    v38 = *(v256_u *)(((char *)(v32)) + 32);
    v39 = *(v256_u *)(((char *)(v32)) + 64);
    *(v256_u *)(((char *)((void *)a1)) + 128) = *(v256_u *)v32;
    *(v256_u *)(((char *)((void *)a1)) + 160) = v38;
    *(v256_u *)(((char *)((void *)a1)) + 192) = v39;
    *(v256_u *)(((char *)((void *)a1)) + 224) = *(v256_u *)(((char *)(v32)) + 96);
    return;
}
