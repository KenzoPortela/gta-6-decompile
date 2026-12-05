#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400763f0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14003ee70.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400716e0.h"
#include "unsorted/140076140.h"
#include "unsorted/1400761a0.h"
#include "unsorted/1402b1d20.h"
#include "unsorted/14107d130.h"
#include "unsorted/144db6f00.h"
#include "unsorted/144db6f30.h"
#include "unsorted/144db6f60.h"
#include "unsorted/144ee3000.h"
#include "unsorted/145034300.h"
#include "unsorted/1453c6260.h"

void sub_1400763f0(struct s_1400763f0_0 *a1, struct s_1400763f0_1 *a2, struct s_1400763f0_2 *a3, struct s_144ee3e10_0 *a4)
{
    void *v1, *v10, *v69;
    uint128_t v2, v3, v7, v19, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v72;
    uint16_t v4, v5, v11;
    struct s_1400763f0_32 *v6;
    uint64_t v8, v9, v14, v16, v73;
    uint32_t v12, v15, v21, v68, v71;
    int16_t v13;
    uint8_t v17, v18;
    struct s_1400763f0_36 *v70;
    uint8_t local_17d[21];
    uint8_t local_168[32];
    uint8_t local_148[24];
    uint64_t local_130;
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];

    if ((a1->f0x54_8 & 2) == 0) {
        return;
    }
    if (a1->f0x0_64 == 0) {
        return;
    }
    v1 = (void *)a2->f0x10_64;
    v2 = *(uint128_t *)(v1 + 16);
    v3 = v_shuffle32x4(v2, *(uint128_u *)(v1 + 32), 3, 0, 7, 4);
    if ((uint8_t)VCALL(a3, 22)(a3)   == 0) {
        *(uint32_u *)&local_17d[1] = 0;
    } else {
        *(uint32_u *)&local_17d[1] = (uint32_t)VCALL(a3, 173)(a3);
    }
    v4 = a1->f0x22_16;
    v5 = a1->f0x20_16;
    if (v4 == v5) {
        return;
    }
    v6 = (struct s_1400763f0_32 *)a1->f0x10_64;
    *(uint64_u *)&local_17d[5] = a1->f0x8_64;
    v7 = v_fadd32x4(v_shuffle32x4(v2, v3, 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v8 = ((uint32_t)((uint64_t)v5 * 5) << 4) + v6->f0x20_64 + 68;
    *(uint64_u *)&local_148[16] = (uint64_t)((uint32_t)(uint16_t)(v4 - v5) << 4) * 5;
    *(uint64_u *)&local_168[24] = 0;
    v9 = 0;
    do {
        v10 = (void *)(v8 + v9);
        v11 = *(uint16_u *)v10;
        *(uint64_u *)&local_17d[13] = v11;
        if (v11 == 0xffff) goto continue_b21;
        v12 = *(uint32_u *)(v10 - 40);
        if ((uint8_t)VCALL(a3, 22)(a3)   != 0) {
            v13 = (uint16_t)sub_144ee3c10(a3, (uint32_t)*(int16_u *)(v10 - 4));
            if (v13 != -1) {
                v14 = *(uint64_u *)(a3->f0x1a8_64 + 32) + (int64_t)v13 * 112;
                v15 = *(uint32_u *)(v14 + 12);
                if (v15 == 0) {
                    v12 = *(uint32_u *)(v14 + 8);
                } else {
                    v12 = v15;
                }
            }
        }
        v16 = v12;
        *(uint8_t *)local_17d = 0;
        sub_144ee4200(a4, v16 + 0x8255246c00000000, local_17d);
        v17 = *(uint8_t *)local_17d;
        if (v17 != 0) {
            v18 = v17;
            v19 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        } else {
            if ((uint8_t)sub_144ee3e10(a4, v16 + 0x4410c15b00000000, local_168) != 0) {
                v20 = *(uint128_t *)local_168;
            } else {
                v20 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            }
            v21 = *(int16_u *)(v10 - 4);
            sub_144db6f60(a2, local_148, v21);
            sub_144db6f00(a2, local_f8, v21);
            sub_144db6f30(a2, local_128, v21);
            v22 = *(uint128_t *)local_128;
            v23 = *(uint32_u *)&local_128[12];
            v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
            v25 = *(uint32_u *)(v10 - 56);
            v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
            v27 = v_fadd32x4(v22, v22);
            v28 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
            v29 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
            v30 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
            v31 = v_shuffle32x4(v27, v27, 2, 0, 5, 7);
            v32 = v_fmuladd32x4(v29, v27, v_fmul32x4(v30, v24));
            v33 = v_fmuladd32x4(v_fneg32x4(v24), v31, v_fmul32x4(v28, v27));
            v34 = v_fmuladd32x4(v_fneg32x4(v31), v29, v_fneg32x4(v_fmuladd32x4(v28, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v35 = *(uint32_u *)&local_148[4];
            v36 = *(uint32_u *)local_148;
            v37 = *(uint32_u *)&local_148[8];
            v38 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v7), v_shuffle32x4(v32, v_shuffle32x4(v33, v34, 0, 5, 2, 3), 4, 5, 2, 3));
            v39 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v7), v_shuffle32x4(v33, v_shuffle32x4(v34, v32, 0, 5, 2, 3), 4, 5, 2, 3));
            v40 = *(uint128_t *)(v10 - 68);
            v41 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v7), v_shuffle32x4(v34, v_shuffle32x4(v32, v33, 0, 5, 2, 3), 4, 5, 2, 3));
            v42 = v_fadd32x4(v40, v40);
            v43 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
            v44 = v_shuffle32x4(v40, v40, 2, 0, 5, 7);
            v45 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
            v46 = v_fmuladd32x4(v44, v42, v_fmul32x4(v26, v45));
            v47 = v_shuffle32x4(v42, v42, 2, 0, 5, 7);
            v48 = v_fmuladd32x4(v_fneg32x4(v26), v47, v_fmul32x4(v43, v42));
            v49 = v_fmuladd32x4(v_fneg32x4(v47), v44, v_fneg32x4(v_fmuladd32x4(v43, v45, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v50 = (uint32_t)v49;
            v51 = (uint32_t)v48;
            v52 = (uint32_t)v46;
            v53 = v_fmuladd32x4(v41, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmul32x4(v39, v_shuffle32x4(v50, v50, 0, 0, 0, 0))));
            v54 = v_fmuladd32x4(v41, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fmul32x4(v39, v_shuffle32x4(v51, v51, 0, 0, 0, 0))));
            v55 = v_fmuladd32x4(v41, v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmul32x4(v39, v_shuffle32x4(v52, v52, 0, 0, 0, 0))));
            v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
            v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v59 = rsqrtps(v58);
            v60 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
            v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
            v63 = rsqrtps(v62);
            v64 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
            v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
            v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
            v67 = rsqrtps(v66);
            v19 = v_fmul32x4(v20, v_shuffle32x4(v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v66) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v66), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v58) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v58), 0, 4, 1, 5), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v62) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v62), 0, 4, 1, 5));
            v68 = movemask32x4(v_fcmp_olt32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v19));
            if ((~(uint8_t)v68 & 7) != 0) {
                *(uint8_t *)local_17d = 1;
                v18 = 1;
            } else {
                v18 = *(uint8_t *)local_17d;
            }
        }
        v69 = *(ptr_u *)(*(uint64_u *)&local_17d[5] + 136);
        if ((v18 & 1) != 0) {
            if (v69 == NULL || (*(uint8_t *)(*(uint64_u *)&local_17d[5] + 156) & 1) == 0) {
                v70 = *(ptr_u *)&local_17d[5];
                sub_1453c6260(v70, 0xffffffffffffffff, 0xffffffffffffffff, 0);
                v69 = (void *)v70->f0x88_64;
            }
            *(uint64_u *)(v69 + ((uint32_t)*(uint64_u *)&local_17d[13] << 4) + 8) = 0;
        } else {
            if (v69 != NULL) {
                sub_144ee3d30(*(uint64_u *)(v10 - 36), *(uint16_u *)(v10 - 12), local_168, &local_130);
                *(uint64_u *)(v69 + ((uint32_t)*(uint64_u *)&local_17d[13] << 4) + 8) = local_130;
            }
            if (*(uint8_t *)&local_17d[1] == 0) goto continue_b21;
            *(uint128_t *)local_168 = 0;
            sub_144ee3e10(a4, v16 | 0xeb6a847b00000000, local_168);
            v71 = *(uint64_u *)&local_17d[13];
            if ((uint8_t)sub_1400761a0(a1, (uint16_t)v71) == 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v19, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_ole32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v19, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0) {
                    v72 = *(uint128_t *)local_168;
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v72, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v72, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0) goto continue_b21;
                }
            }
            local_108 = v19;
            sub_140076af0(a1, v71, &local_108);
            local_118 = *(uint128_t *)local_168;
            sub_140076b90(a1, v71, &local_118);
            ((void (*)(FD_ANYARGS))sub_144ee3be0)(a1->f0x0_64, a1->f0x54_8,   &v73);
            *(uint64_u *)&local_168[24] = (v73 & 0xffffffffffffff00) | 1;
        }
    continue_b21:
        v9 = v9 + 80;
    } while (*(uint64_u *)&local_148[16] != v9);
    if ((*(uint8_t *)&local_168[24] & 1) != 0) {
        sub_1402b3bd0(a1->f0x0_64, 0); return;
    }
    return;
}

uint64_t sub_140076af0(struct s_140076af0_0 *a1, uint32_t a2, void *a3)
{
    struct s_140076af0_32 *v1;
    struct s_145034810_0 *v2;
    uint32_t v3;
    uint8_t v4;
    void *v5;
    uint64_t v6;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_140076af0_32 *)a1->f0x8_64;
    v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x10_64 + 32) + ((uint32_t)((uint64_t)(uint16_t)(a1->f0x20_16 + (uint16_t)a2) * 5) << 4) + 40);
    if (*(uint64_u *)(v1->f0x70_64 + ((uint64_t)(uint16_t)a2 << 3)) == (uint64_t)v2) {
        v3 = movemask32x4(v_fcmp_oeq32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)a3));
        v4 = (uint8_t)v3 & 7;
        if (v4 == 7) {
            return ((uint64_t)v3 & 0xffffffffffffff00) | v4;
        }
    }
    v5 = (void *)sub_140076140(v1, a2, v2);
    local_38 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_48 = *(uint128_t *)a3;
    v6 = VCALL(v5, 16)(v5, v2, &local_48, &local_38);
    return v6;
}

void sub_140076b90(struct s_140076b90_0 *a1, uint32_t a2, void *a3)
{
    struct s_140076b90_32 *v1;
    struct s_140076b90_34 *v2;
    uint128_t v3, v4, v7, v8, v9;
    struct s_140076b90_35 *v5;
    float v6;
    void *v10;
    uint128_t local_28;

    v1 = (struct s_140076b90_32 *)a1->f0x8_64;
    v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x10_64 + 32) + ((uint32_t)((uint64_t)(uint16_t)(a1->f0x20_16 + (uint16_t)a2) * 5) << 4) + 40);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) == 0) {
        v3 = v2->f0x14_32;
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        v5 = *(ptr_u *)(v1->f0x70_64 + ((uint64_t)(uint16_t)a2 << 3));
        v6 = v5->f0x14_f32;
        v7 = (uint128_t)as_u32(v6 + -1.1920929e-7f);
        v8 = (uint128_t)as_u32(v6 + 1.1920929e-7f);
        v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        if ((void *)v5 == v2) {
            if ((~(v_fcmp_ole32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v4) & v_fcmp_ole32x4(v4, v9)) & v_eq32x4(v9, v9)) == 0) {
                return;
            }
        }
    }
    v10 = (void *)sub_140076140(v1, a2, v2);
    local_28 = v_fadd32x4(*(uint128_t *)((void *)v2 + 64), *(uint128_u *)a3);
    VCALL(v10, 4)(v10, &local_28);
    return;
}
