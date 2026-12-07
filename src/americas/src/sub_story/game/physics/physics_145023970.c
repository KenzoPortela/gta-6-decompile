#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145023970.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/network/network_140115100.h"
#include "americas/src/sub_story/game/physics/physics_140168a50.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ac1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/renderer/renderer_143810cb0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"

int8_t sub_145023970(struct s_145023970_0 *a1, void *a2, void *a3, struct s_145023970_3 *a4, uint64_t a5)
{
    uint64_t rax;
    uint8_t v1, v11, v12, v13;
    uint64_t v2, v4, v18, v27;
    uint128_t v3, v6, v20, v21, v23, v25, v29, v30, v31;
    struct s_145023970_3 *v5, *v16;
    struct s_145023970_32 *v7;
    void *v8, *v9, *v10, *v19, *v28;
    int16_t v14, v17;
    uint32_t v15;
    float v22, v24, v26;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1->f0x8b_8;
    v2 = (rax & 0xffffffffffffff00) | v1;
    local_b0 = (uint64_t)a3;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = 0;
        v5 = (struct s_145023970_3 *)a5;
        v6 = 0;
        do {
            v7 = (struct s_145023970_32 *)sub_145165400();
            v8 = (void *)(v7->f0x8_64 + *(uint16_u *)((void *)a1 + (v4 << 1) + 112) * v7->f0x14_32);
            if (__builtin_expect(!!(*(uint16_u *)(v8 + 150) != 0), 0)) {
                ((void (*)(FD_ANYARGS))sub_145023d20)(v8, &local_88, 0, a4, a2,   &v7);
                v9 = v8 + 32;
                *(uint128_t *)v9 = v_shuffle32x4(local_88, *(uint128_u *)v9, 0, 1, 2, 7);
            }
            if (__builtin_expect(!!(*(uint16_u *)(v8 + 158) != 0), 0)) {
                ((void (*)(FD_ANYARGS))sub_145023d20)(v8, &local_98, 1, v5, local_b0,   &v7);
                v10 = v8 + 48;
                *(uint128_t *)v10 = v_shuffle32x4(local_98, *(uint128_u *)v10, 0, 1, 2, 7);
            }
            if (a4 == NULL) {
                v11 = 0;
            } else {
                v11 = v5 != NULL;
            }
            if (v11 == 0) goto continue_b8;
            v12 = a4->f0x10_8;
            v13 = v5->f0x10_8;
            if (__builtin_expect(!!(v12 == 11), 0)) {
                if (v13 == 6) {
                    v14 = a1->f0x2a_16;
                    if (v14 == 0xfffe) {
                        v15 = 0;
                        v16 = v5;
                        v5 = a4;
                    } else {
                        v16 = *(ptr_u *)(v5->f0x70_64 + ((uint64_t)v14 << 3));
                        v15 = 0;
                        v5 = a4;
                    }
                } else {
                    v15 = 0;
                    v16 = v5;
                    v5 = a4;
                }
            } else {
                if (v13 != 11) goto continue_b8;
                if (!(v12 == 6)) {
                    v15 = 0;
                    v16 = v5;
                } else {
                    v17 = a1->f0x28_16;
                    if (v17 == 0xfffe) {
                        v15 = 0;
                        v16 = v5;
                    } else {
                        a4 = *(ptr_u *)(a4->f0x70_64 + ((uint64_t)v17 << 3));
                        v15 = 1;
                        v16 = v5;
                        v5 = a4->f0x10_8 == 11 ? a4 : v5;
                    }
                }
            }
            v18 = v15 << 4;
            local_a0 = (uint64_t)v5;
            v19 = v8 + v18;
            v20 = *(uint128_t *)(v19 + 32);
            v21 = *(uint32_u *)(v19 + 36);
            v22 = *(float_u *)(v19 + 40);
            local_a8 = v18;
            v23 = sub_140168a50(v5, v20, v21);
            v24 = as_f32((uint32_t)v23) + *(float_u *)(local_a0 + 44);
            v25 = insert128(v23, as_u32(v24), 0, 32);
            v26 = v24 - v22;
            if (0.005f > f32_max_x86(as_f32(as_u32(v26) ^ 0x80000000), v26)) {
                v5 = v16;
            } else {
                v27 = (uint64_t)v8 + local_a8 + 32;
                *(uint128_t *)v27 = v_shuffle32x4(v_shuffle32x4(v20, v25, 0, 1, 4, 3), *(uint128_u *)v27, 0, 1, 2, 7);
                v5 = v16;
            }
        continue_b8:
            v2 = sub_145023c00(v8, a2, local_b0);
            v28 = v8 + 143;
            *(uint8_t *)v28 = *(uint8_t *)v28 & 0xfb;
            v4 = v4 + 1;
            v6 = v_fadd32x4(v_fadd32x4(v6, *(uint128_u *)v8), *(uint128_u *)(v8 + 16));
        } while (v1 != v4);
        v29 = (uint128_t)as_u32((float)(int32_t)((uint32_t)v1 << 1));
        v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
        v31 = rcpps(v30);
        v3 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v31, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))), v31, v31), v6);
    }
    *(uint128_t *)((void *)a1 + 16) = v3;
    return v2;
}

int8_t sub_145023c00(struct s_145023c00_0 *a1, void *a2, void *a3)
{
    uint64_t v1;

    sub_145023c50(a1, 0, a2);
    sub_145023c50(a1, 1, a3);
    v1 = ((int8_t (*)(FD_ANYARGS))sub_145023c90)(a1, 1);
    a1->f0x6c_32 = 0;
    a1->f0x7c_32 = 0;
    return v1;
}

void sub_145023c50(void *a1, uint32_t a2, void *a3)
{
    void *v1;
    uint128_t v2, v3, v4;

    v1 = a1 + ((uint64_t)a2 << 4);
    v2 = *(uint32_u *)(v1 + 32);
    v3 = *(uint32_u *)(v1 + 36);
    v4 = *(uint32_u *)(v1 + 40);
    *(uint128_t *)v1 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(a3 + 32), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(a3 + 16), v_fmuladd32x4(*(uint128_t *)a3, v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(a3 + 48)))), *(uint128_u *)v1, 0, 1, 2, 7);
    return;
}

int8_t sub_145023c90(struct s_145023c90_0 *a1)
{
    uint128_t v1, v2, v3;
    uint64_t v4;
    uint128_t local_38;

    v1 = *(uint128_t *)a1;
    v2 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)((void *)a1 + 16), v1), *(uint128_u *)((void *)a1 + 64)), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = sub_145023d00(a1->f0x8c_8, &local_38);
    *(uint128_t *)a1 = v_shuffle32x4(v1, v_fmul32x4(v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)), local_38), 0, 1, 2, 7);
    return v4;
}

int8_t sub_145023d00(uint8_t a1, void *a2)
{
    uint128_t v1;

    v1 = (uint128_t)as_u32((float)(int32_t)(uint32_t)a1 * 0.003921569f);
    *(uint128_t *)a2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    return a1;
}

void sub_145023d20(struct s_145023d20_0 *a1, void *a2, uint32_t a3, struct s_145023d20_3 *a4, uint64_t a5)
{
    uint64_t v1, v11, v14, v18, v28, v31, v42, v46, v54;
    void *v2, *v5, *v7, *v9, *v17, *v30, *v58;
    uint16_t v3, v16, v29;
    uint8_t v4;
    bool v6;
    struct s_145023d20_32 *v8, *v12;
    int32_t v10, v41, v43, v55;
    uint32_t v13;
    uint128_t v15, v19, v20, v21, v22, v23, v24, v25, v26, v27, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v44, v45, v47, v48, v49, v50, v51, v52, v53, v56, v57, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75;
    uint8_t local_68[32];

    v1 = a3;
    if (a4 == NULL) {
        *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + (v1 << 4) + 32);
        return;
    }
    v2 = (void *)a1 + (v1 << 3);
    v3 = *(uint16_u *)(v2 + 150);
    if (v3 == 0) {
        *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + (v1 << 4) + 32);
        return;
    }
    v4 = a4->f0x10_8;
    if ((v4 & 0xfe) != 4) {
        *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + (v1 << 4) + 32);
        return;
    }
    v5 = (void *)a4->f0x78_64;
    *(uint64_u *)&local_68[8] = *(uint64_u *)(v2 + 144);
    v6 = v4 != 4;
    if (v6) {
        v7 = (void *)a4 + 208;
    } else {
        v8 = (struct s_145023d20_32 *)a4->f0xf8_64;
        if (v8 == NULL) {
            v7 = (void *)a4 + 208;
        } else {
            v7 = (void *)v8 + 4;
        }
    }
    v9 = (void *)a5;
    v10 = *(uint32_u *)v7;
    v11 = 0;
    do {
        if (v10 <= *(uint16_u *)(local_68 + (v11 << 1) + 8)) {
            *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + (v1 << 4) + 32);
            return;
        }
        v11 = v11 + 1;
    } while (v3 != v11);
    *(uint128_t *)&local_68[16] = *(uint128_t *)((void *)a1 + (v1 << 4) + 160);
    if (!v6) {
        v12 = (struct s_145023d20_32 *)a4->f0xf8_64;
        if (v12 != NULL) {
            v13 = v12->f0x4_32;
            if (v5 == NULL) {
                v14 = 0;
                v15 = 0;
                do {
                    v16 = *(uint16_u *)(local_68 + (v14 << 1) + 8);
                    if (v13 <= v16) goto continue_b42;
                    v17 = (void *)v12->f0x28_64;
                    v18 = v12->f0x8_64 + (uint64_t)v16 * 6;
                    v19 = *(uint128_u *)(v17 + 144);
                    v20 = *(uint128_u *)(v17 + 160);
                    v21 = insert128((uint128_t)*(uint32_u *)v18, *(uint16_u *)(v18 + 4), 32, 16);
                    v22 = *(uint128_t *)((void *)a4 + 224);
                    v23 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v21, v21, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v19, v19, 0, 1, 2, 0)), v_fconvert32to64x4(v_shuffle32x4(v20, v20, 0, 1, 2, 0))));
                    if ((v_fcmp_une32x4(v22, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v24 = v_shuffle32x4(v_fmul32x4(v22, v23), 0, 0, 1, 2, 7);
                        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                        v26 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) - as_f32((uint32_t)v_shuffle32x4(v22, v22, 3, 3, 7, 7)));
                        v23 = v_fmuladd32x4(v_fneg32x4(v22), v_fmax_x86_32x4(0, v_shuffle32x4(v26, v26, 0, 0, 0, 0)), v23);
                    }
                    v27 = *(uint32_u *)(local_68 + (v14 << 2) + 16);
                    v15 = v_fmuladd32x4(v23, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v15);
                continue_b42:
                    v14 = v14 + 1;
                } while (v3 != v14);
                goto L_b24;
            }
            v28 = 0;
            v15 = 0;
            for (;;) {
                v29 = *(uint16_u *)(local_68 + (v28 << 1) + 8);
                if (v13 > v29) {
                    v30 = (void *)v12->f0x28_64;
                    v31 = v12->f0x18_64 + (uint64_t)v29 * 6;
                    v32 = *(uint128_u *)(v30 + 144);
                    v33 = *(uint128_u *)(v30 + 160);
                    v34 = insert128((uint128_t)*(uint32_u *)v31, *(uint16_u *)(v31 + 4), 32, 16);
                    v35 = *(uint128_t *)((void *)a4 + 224);
                    v36 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v34, v34, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v32, v32, 0, 1, 2, 0)), v_fconvert32to64x4(v_shuffle32x4(v33, v33, 0, 1, 2, 0))));
                    if (__builtin_expect(!!((v_fcmp_une32x4(v35, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
                        v37 = v_shuffle32x4(v_fmul32x4(v35, v36), 0, 0, 1, 2, 7);
                        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                        v39 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) - as_f32((uint32_t)v_shuffle32x4(v35, v35, 3, 3, 7, 7)));
                        v36 = v_fmuladd32x4(v_fneg32x4(v35), v_fmax_x86_32x4(0, v_shuffle32x4(v39, v39, 0, 0, 0, 0)), v36);
                    }
                    v40 = *(uint32_u *)(local_68 + (v28 << 2) + 16);
                    v15 = v_fmuladd32x4(v36, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v15);
                }
                v28 = v28 + 1;
                if (v3 == v28) goto L_b24;
            }
        }
    }
    v41 = a4->f0xd0_32;
    if (v5 == NULL) {
        v42 = 0;
        v15 = 0;
        do {
            v43 = *(uint16_u *)(local_68 + (v42 << 1) + 8);
            if (v41 <= v43) goto continue_b34;
            v44 = *(uint128_u *)((void *)a4 + 144);
            v45 = *(uint128_u *)((void *)a4 + 160);
            v46 = a4->f0xb0_64 + (uint32_t)(v43 * 6);
            v47 = insert128((uint128_t)*(uint32_u *)v46, *(uint16_u *)(v46 + 4), 32, 16);
            v48 = *(uint128_t *)((void *)a4 + 224);
            v49 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v47, v47, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v44, v44, 0, 1, 2, 0)), v_fconvert32to64x4(v_shuffle32x4(v45, v45, 0, 1, 2, 0))));
            if ((v_fcmp_une32x4(v48, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v50 = v_shuffle32x4(v_fmul32x4(v48, v49), 0, 0, 1, 2, 7);
                v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                v52 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7))) - as_f32((uint32_t)v_shuffle32x4(v48, v48, 3, 3, 7, 7)));
                v49 = v_fmuladd32x4(v_fneg32x4(v48), v_fmax_x86_32x4(0, v_shuffle32x4(v52, v52, 0, 0, 0, 0)), v49);
            }
            v53 = *(uint32_u *)(local_68 + (v42 << 2) + 16);
            v15 = v_fmuladd32x4(v49, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v15);
        continue_b34:
            v42 = v42 + 1;
        } while (v3 != v42);
    } else {
        v54 = 0;
        v15 = 0;
        do {
            v55 = *(uint16_u *)(local_68 + (v54 << 1) + 8);
            if (v41 <= v55) goto continue_b23;
            v56 = *(uint128_u *)((void *)a4 + 144);
            v57 = *(uint128_u *)((void *)a4 + 160);
            v58 = v5 + (uint32_t)(v55 * 6);
            v59 = insert128((uint128_t)*(uint32_u *)v58, *(uint16_u *)(v58 + 4), 32, 16);
            v60 = *(uint128_t *)((void *)a4 + 224);
            v61 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v59, v59, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v56, v56, 0, 1, 2, 0)), v_fconvert32to64x4(v_shuffle32x4(v57, v57, 0, 1, 2, 0))));
            if ((v_fcmp_une32x4(v60, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v62 = v_shuffle32x4(v_fmul32x4(v60, v61), 0, 0, 1, 2, 7);
                v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                v64 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7))) - as_f32((uint32_t)v_shuffle32x4(v60, v60, 3, 3, 7, 7)));
                v61 = v_fmuladd32x4(v_fneg32x4(v60), v_fmax_x86_32x4(0, v_shuffle32x4(v64, v64, 0, 0, 0, 0)), v61);
            }
            v65 = *(uint32_u *)(local_68 + (v54 << 2) + 16);
            v15 = v_fmuladd32x4(v61, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v15);
        continue_b23:
            v54 = v54 + 1;
        } while (v3 != v54);
    }
L_b24:
    v66 = *(uint128_t *)v9;
    v67 = *(uint128_t *)(v9 + 32);
    v68 = *(uint128_t *)(v9 + 16);
    v69 = v_shuffle32x4(v66, v67, 0, 4, 1, 5);
    v70 = v_shuffle32x4(v68, 0, 0, 4, 1, 5);
    v71 = a1->f0x44_32;
    v72 = a1->f0x40_32;
    v73 = a1->f0x48_32;
    v74 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v66, v67, 2, 6, 3, 7), v_shuffle32x4(v68, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v69, v70, 2, 6, 3, 7), v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v69, v70, 0, 4, 1, 5), v_shuffle32x4(v72, v72, 0, 0, 0, 0))));
    if (a3 == 0) {
        v74 = v74 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v75 = a4->f0x2c_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v74, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v15);
    return;
}
