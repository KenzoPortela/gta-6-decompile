#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aa230.h"
#include "americas/src/sub_story/game/audio/audio_140094f60.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a9c50.h"
#include "americas/src/sub_story/game/physics/physics_14052bfa0.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"

void sub_1402aa230(struct s_1402aa230_0 *a1, struct s_1402aa230_1 *a2, struct s_1402aa230_2 *a3, uint16_t a4)
{
    uint64_t v1, v9, v14;
    uint32_t v2;
    void *v3, *v5, *v7, *v11, *v16, *v35;
    struct s_1402aa230_33 *v4;
    uint128_t v6, v8, v10, v12, v13, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v36, v37, v38, v39, v40, v41, v42, v43;
    struct s_1402aa230_32 *v34;
    v256_t v44, v45, v46;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a3->f0x8_16;
    v2 = a3->f0x4_32;
    v3 = ((char *)((void *)a1)) + 256;
    v4 = ((struct s_140096f50_49 *)(*(ptr_u *)(a2->f0x0_64 + 64)));
    v5 = ((char *)((void *)v4)) + 144;
    v6 = *(uint128_u *)v5;
    v7 = ((char *)((void *)v4)) + 160;
    v8 = *(uint128_u *)v7;
    v9 = v4->f0xb0_64 + (uint64_t)a3->f0x0_16 * 6;
    v10 = insert128((uint128_t)*(uint32_u *)v9, *(uint16_u *)(v9 + 4), 32, 16);
    v11 = ((char *)((void *)a1)) + 448;
    *(uint128_t *)v11 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v10, v10, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v6, v6, 0, 1, 2, 0)), v_fconvert32to64x4(v_shuffle32x4(v8, v8, 0, 1, 2, 0))));
    v12 = *(uint128_u *)v5;
    v13 = *(uint128_u *)v7;
    v14 = v4->f0xb0_64 + v1 * 6;
    v15 = insert128((uint128_t)*(uint32_u *)v14, *(uint16_u *)(v14 + 4), 32, 16);
    v16 = ((char *)((void *)a1)) + 464;
    *(uint128_t *)v16 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v15, v15, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v12, v12, 0, 1, 2, 0)), v_fconvert32to64x4(v_shuffle32x4(v13, v13, 0, 1, 2, 0))));
    a1->f0x1e0_32 = v2;
    ((struct class_14667b290 *)((struct class_14667b290 *)v3))->ctor();
    a1->f0x112_16 = a4;
    v17 = a1->f0x1e0_32;
    v18 = v_fsub32x4(*(uint128_t *)v16, *(uint128_u *)v11);
    local_88 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rsqrtps(v21);
    local_78 = rcpps(v22);
    sub_14517f8a0(((struct class_14667b290 *)(v3)), &local_88, &local_78);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v_shuffle32x4(v18, 0, 0, 5, 2, 3))) & 7) == 0) {
        v23 = 0x3f800000;
        v24 = 0x3f80000000000000;
        v25 = u128(0x3f800000, 0x0);
    } else {
        v26 = v_fmul32x4(v18, 0x3f800000);
        v27 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v18, v18, 2, 0, 5, 7), v_shuffle32x4(v26, v26, 1, 2, 4, 7));
        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = rsqrtps(v30);
        v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v27);
        v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v21, v_fmul32x4(v22, v22)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18);
        v25 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7)), v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_shuffle32x4(v24, v24, 2, 0, 5, 7)));
    }
    *(uint128_t *)(((char *)((void *)a1)) + 384) = v23;
    *(uint128_t *)(((char *)((void *)a1)) + 400) = v24;
    *(uint128_t *)(((char *)((void *)a1)) + 416) = v25;
    v32 = (uint32_t)v23;
    v33 = v_fmul32x4(v_fadd32x4(*(uint128_t *)v11, *(uint128_u *)v16), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)(((char *)((void *)a1)) + 432) = v33;
    v34 = (struct s_1402aa230_32 *)a2->f0x0_64;
    v35 = (void *)a2->f0x8_64;
    v36 = *(uint128_t *)v34;
    v37 = *(uint128_t *)(((char *)((void *)v34)) + 16);
    v38 = *(uint128_t *)(((char *)((void *)v34)) + 32);
    v39 = (uint32_t)v24;
    v40 = (uint32_t)v25;
    v41 = (uint32_t)v33;
    v42 = v_fmuladd32x4(v36, v_shuffle32x4(v41, v41, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v34)) + 48));
    *(uint128_t *)(((char *)((void *)a1)) + 32) = v_fmuladd32x4(v38, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v36, v_shuffle32x4(v32, v32, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)((void *)a1)) + 48) = v_fmuladd32x4(v38, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v36, v_shuffle32x4(v39, v39, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)((void *)a1)) + 64) = v_fmuladd32x4(v38, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v36, v_shuffle32x4(v40, v40, 0, 0, 0, 0))));
    v43 = v_fmuladd32x4(v38, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v42));
    *(uint128_t *)(((char *)((void *)a1)) + 80) = v43;
    a1->f0x60_64 = (uint64_t)v3;
    a1->f0x2c_32 = (uint16_t)(v36 >> 96);
    a1->f0x3c_32 = a4;
    a1->f0x4c_32 = (uint32_t)(v38 >> 96) & 1;
    *(uint128_u *)(((char *)((void *)a1)) + 104) = v_eq32x4(v43, v43);
    a1->f0x78_64 = (uint64_t)v4;
    a1->f0x5c_32 = 0xbf800000;
    v44 = *(v256_u *)(((char *)(v35)) + 32);
    v45 = *(v256_u *)(((char *)(v35)) + 64);
    v46 = *(v256_u *)(((char *)(v35)) + 96);
    *(v256_u *)(((char *)((void *)a1)) + 128) = *(v256_u *)v35;
    *(v256_u *)(((char *)((void *)a1)) + 160) = v44;
    *(v256_u *)(((char *)((void *)a1)) + 192) = v45;
    *(v256_u *)(((char *)((void *)a1)) + 224) = v46;
    return;
}
