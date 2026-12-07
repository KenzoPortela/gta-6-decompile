#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a9c50.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/physics/physics_140066ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/physics/physics_1450e6cc0.h"

void sub_1402a9c50(struct s_1402a9c50_0 *a1, struct s_1402a9c50_1 *a2, struct s_1402a9c50_2 *a3, uint16_t a4)
{
    uint64_t v1, v8, v13;
    uint32_t v2;
    struct s_1402a9c50_33 *v3;
    void *v4, *v6, *v10, *v15, *v16, *v17, *v18, *v49;
    uint128_t v5, v7, v9, v11, v12, v14, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v50, v51, v52, v53, v54,
        v55, v56, v57;
    float v34, v35;
    struct s_1402a9c50_32 *v48;
    v256_t v58, v59, v60;

    v1 = a3->f0x8_16;
    v2 = a3->f0x4_32;
    v3 = ((struct s_140096f50_49 *)(*(ptr_u *)(a2->f0x0_64 + 64)));
    v4 = ((char *)((void *)v3)) + 144;
    v5 = *(uint128_u *)v4;
    v6 = ((char *)((void *)v3)) + 160;
    v7 = *(uint128_u *)v6;
    v8 = v3->f0xb0_64 + (uint64_t)a3->f0x0_16 * 6;
    v9 = insert128((uint128_t)*(uint32_u *)v8, *(uint16_u *)(v8 + 4), 32, 16);
    v10 = ((char *)((void *)a1)) + 448;
    *(uint128_t *)v10 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v9, v9, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v5, v5, 0, 1, 2, 0)), v_fconvert32to64x4(v_shuffle32x4(v7, v7, 0, 1, 2, 0))));
    v11 = *(uint128_u *)v4;
    v12 = *(uint128_u *)v6;
    v13 = v3->f0xb0_64 + v1 * 6;
    v14 = insert128((uint128_t)*(uint32_u *)v13, *(uint16_u *)(v13 + 4), 32, 16);
    v15 = ((char *)((void *)a1)) + 464;
    *(uint128_t *)v15 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v14, v14, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v11, v11, 0, 1, 2, 0)), v_fconvert32to64x4(v_shuffle32x4(v12, v12, 0, 1, 2, 0))));
    a1->f0x1e0_32 = v2;
    ((struct class_146209118 *)((struct class_146209118 *)&a1->f0x100_64))->ctor_14();
    v16 = ((char *)((void *)a1)) + 352;
    a1->f0x100_64 = (uint64_t)&g_14667af70;
    a1->f0x110_32 = 511;
    a1->f0x114_64 = 0;
    *(v256_u *)&a1->f0x130_64 = v256(0, 0, 0, 0);
    v17 = ((char *)((void *)a1)) + 320;
    *(v256_u *)v17 = v256(0, 0, 0, 0);
    *(uint64_u *)v16 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)(v16)) + 8) = 0x3f8000003f800000;
    v18 = ((char *)((void *)a1)) + 288;
    *(uint64_u *)v18 = 0;
    *(uint64_u *)(((char *)(v18)) + 8) = 0x3d23d70a00000000;
    a1->f0x13c_32 = 1;
    a1->f0x100_64 = (uint64_t)&g_14667c1b0;
    a1->f0x110_8 = 9;
    a1->f0x130_64 = 0xbf800000bf800000;
    a1->f0x138_32 = 0xbf800000;
    *(uint64_u *)v18 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)(v18)) + 8) = 0x3d23d70a3f800000;
    a1->f0x114_32 = rcpss(rsqrtss(0x40000000));
    sub_1450e6ed0(1.0f, 2.0f, v16);
    a1->f0x16c_32 = 0x40c90fdb;
    VCALL(&a1->f0x100_64, 12)(((char *)((void *)a1)) + 256, 0, 0xffffffff, u128(0xffffffffffffffff, 0xffffffffffffffff));
    v19 = v_shuffle32x4(0, *(uint128_u *)v17, 0, 1, 2, 7);
    *(uint128_t *)v17 = v19;
    *(uint128_t *)(((char *)((void *)a1)) + 368) = 0;
    a1->f0x112_16 = a4;
    v20 = *(uint128_t *)(((char *)((void *)v3)) + 32);
    v21 = v_fsub32x4(*(uint128_t *)v15, *(uint128_u *)v10);
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fcmp_ole32x4(0, v20);
    v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = a1->f0x1e0_32;
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = rsqrtps(v25);
    if (v_shuffle32x4(v23, v23, 3, 3, 7, 7) == 0) {
        a1->f0x12c_32 = 0x3d23d70a;
        v29 = *(uint128_t *)v18;
    } else {
        v29 = v_shuffle32x4(v20, *(uint128_u *)v18, 4, 5, 6, 3);
        *(uint128_t *)v18 = v29;
    }
    v30 = v_fmul32x4(rcpps(v28), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v31 = v_fmin_x86_32x4(v_shuffle32x4(v29, v29, 3, 3, 7, 7), v_fmul32x4(v_fmin_x86_32x4(v27, v30), u128(0x3e8000003e800000, 0x3e8000003e800000)));
    if (v_fcmp_ole32x4(0, v31) == 0) {
        a1->f0x12c_32 = 0x3d23d70a;
        v32 = *(uint128_t *)v18;
    } else {
        v32 = v_shuffle32x4(v29, v31, 0, 1, 2, 7);
    }
    v33 = v_shuffle32x4(v27, v30, 0, 4, 1, 5);
    v34 = as_f32((uint32_t)v27) * as_f32((uint32_t)v27);
    v35 = as_f32((uint32_t)v30) + as_f32((uint32_t)v30);
    v36 = v_fsub32x4(v19, v33);
    a1->f0x130_64 = v36;
    a1->f0x138_32 = (uint32_t)(v36 >> 64);
    *(uint128_t *)v18 = v_shuffle32x4(v_fadd32x4(v33, v19), v32, 0, 1, 2, 7);
    a1->f0x114_32 = rcpss(rsqrtss(as_u32(f32_fma(as_f32((uint32_t)v30), as_f32((uint32_t)v30), v34))));
    sub_1450e6ed0(v27, insert128(v30, as_u32(v35), 0, 32), v16);
    a1->f0x16c_f32 = v34 * 3.1415927f * v35;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_shuffle32x4(v21, 0, 0, 5, 2, 3), 0)) & 7) != 0) {
        v37 = v_fmul32x4(v21, 0x3f800000);
        v38 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v21, v21, 2, 0, 5, 7), v_shuffle32x4(v37, v37, 1, 2, 4, 7));
        v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = rsqrtps(v41);
        v43 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v38);
        v44 = v_fmul32x4(v21, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v25, v_fmul32x4(v28, v28)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28));
        v45 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7)), v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_shuffle32x4(v44, v44, 2, 0, 5, 7)));
    } else {
        v43 = 0x3f800000;
        v44 = 0x3f80000000000000;
        v45 = u128(0x3f800000, 0x0);
    }
    *(uint128_t *)(((char *)((void *)a1)) + 384) = v43;
    *(uint128_t *)(((char *)((void *)a1)) + 400) = v44;
    *(uint128_t *)(((char *)((void *)a1)) + 416) = v45;
    v46 = v_fmul32x4(v_fadd32x4(*(uint128_t *)v10, *(uint128_u *)v15), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v47 = (uint32_t)v43;
    *(uint128_t *)(((char *)((void *)a1)) + 432) = v46;
    v48 = (struct s_1402a9c50_32 *)a2->f0x0_64;
    v49 = (void *)a2->f0x8_64;
    v50 = *(uint128_t *)v48;
    v51 = *(uint128_t *)(((char *)((void *)v48)) + 16);
    v52 = *(uint128_t *)(((char *)((void *)v48)) + 32);
    v53 = (uint32_t)v44;
    v54 = (uint32_t)v45;
    v55 = (uint32_t)v46;
    v56 = v_fmuladd32x4(v50, v_shuffle32x4(v55, v55, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v48)) + 48));
    *(uint128_t *)(((char *)((void *)a1)) + 32) = v_fmuladd32x4(v52, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v50, v_shuffle32x4(v47, v47, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)((void *)a1)) + 48) = v_fmuladd32x4(v52, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmul32x4(v50, v_shuffle32x4(v53, v53, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)((void *)a1)) + 64) = v_fmuladd32x4(v52, v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmul32x4(v50, v_shuffle32x4(v54, v54, 0, 0, 0, 0))));
    v57 = v_fmuladd32x4(v52, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v56));
    *(uint128_t *)(((char *)((void *)a1)) + 80) = v57;
    a1->f0x60_64 = (uint64_t)&a1->f0x100_64;
    a1->f0x2c_32 = (uint16_t)(v50 >> 96);
    a1->f0x3c_32 = a4;
    a1->f0x4c_32 = (uint32_t)(v52 >> 96) & 1;
    *(uint128_u *)(((char *)((void *)a1)) + 104) = v_eq32x4(v57, v57);
    a1->f0x78_64 = (uint64_t)v3;
    a1->f0x5c_32 = 0xbf800000;
    v58 = *(v256_u *)(((char *)(v49)) + 32);
    v59 = *(v256_u *)(((char *)(v49)) + 64);
    v60 = *(v256_u *)(((char *)(v49)) + 96);
    *(v256_u *)(((char *)((void *)a1)) + 128) = *(v256_u *)v49;
    *(v256_u *)(((char *)((void *)a1)) + 160) = v58;
    *(v256_u *)(((char *)((void *)a1)) + 192) = v59;
    *(v256_u *)(((char *)((void *)a1)) + 224) = v60;
    return;
}
