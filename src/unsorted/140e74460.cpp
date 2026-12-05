#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e74460.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14002fb50.h"
#include "unsorted/1400686d0.h"
#include "unsorted/1409c7a60.h"
#include "unsorted/140f4a1b0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144eea5f0.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f9fd70.h"

uint128_t class_1465ac290::vf45()
{
    struct s_140e74460_32 *v1;
    uint64_t v2, v6, v7, v28;
    uint128_t v3, v4, v8, v19, v20, v21, v22, v23, v24, v26, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v78;
    void *v5, *v13, *v14, *v79;
    uint32_t v9, v11, v12, v29, v30, v77, v80;
    struct s_140e74460_33 *v10;
    float v15, v18, v25, v54;
    struct s_140e74460_34 *v16;
    struct s_140e74460_36 *v17;
    struct s_140e74460_37 *v27;
    uint64_t local_158;
    uint64_t local_150;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_140e74460_32 *)this->f0x3d0_64;
    v2 = ((uint64_t)(sub_144f3a220(v1->f0xe80_32)));
    v3 = *(uint128_t *)(v2 + 112);
    local_158 = v2;
    local_108 = v3;
    sub_144dc3790(&local_108, &local_f8);
    v4 = local_f8;
    v5 = ((char *)((void *)this)) + 16;
    local_150 = (uint64_t)v1;
    local_148 = v4;
    local_138 = u128(0x100000001, 0x100000001);
    v6 = 0;
    v7 = 0;
    v8 = u128(0x100000001, 0x100000001);
    do {
        v9 = *(uint32_u *)(((char *)((void *)v1)) + 48 + v6 * 192 + 16);
        if (v9 == 0x1ffff) goto continue_b5;
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v11 = v9 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) != 0) goto continue_b5;
        if ((v12 & 0x7fe0000) != (v9 & 0xfffe0000)) goto continue_b5;
        v13 = (void *)v10->f0x0_64;
        if (v13 == NULL) goto continue_b5;
        v14 = ((char *)(v13)) + v11 * v10->f0x8_32;
        local_128 = *(uint128_t *)(((char *)(v14)) + 112);
        sub_144dc3790(&local_128, &local_118);
        v15 = f32_min_x86(this->f0x488_f32, 2.5f);
        v16 = (struct s_140e74460_34 *)sub_144fa1860(*(uint32_u *)(((char *)(v14)) + 156));
        v17 = (struct s_140e74460_36 *)sub_144d9f7c0(*(uint32_u *)(local_158 + 156));
        if (v16 != NULL && v17 != NULL) {
            v18 = v16->f0x10a0_f32;
            if (v18 > 1e-12f) {
                if ((uint8_t)sub_144eea730(v17, 1, 0) != 0) {
                    v15 = v15 + v18;
                    if ((uint8_t)sub_140f4fcf0(v17->f0x149c_32, v17->f0x14a0_32) == 0) {
                        v15 = v15 + 0.4f;
                    }
                }
            }
        }
        v19 = v_fsub32x4(local_118, v4);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        if (as_f32((uint32_t)v22) > 1e-6f) {
            v19 = v_fcmp_olt32x4(0, v22) & v_fmul32x4(rsqrtps(v22), v19);
        }
        v23 = v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0);
        v24 = v_fmul32x4(v19, v23);
        v25 = v15 * v15;
        v26 = v_fadd32x4(v24, v4);
        if (v6 != 0) {
            v27 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
            v28 = 0;
            do {
                v29 = *(uint32_u *)(local_150 + (v28 << 2) + 64);
                if (v29 == 0x1ffff) goto continue_b22;
                v30 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)(v29 & 0x1ffff) << 2));
                if ((~v30 & v27->f0x30_32) != 0 || (v30 & 0x7fe0000) != (v29 & 0xfffe0000) || v27->f0x0_64 == 0) goto continue_b22;
                v31 = *(uint128_t *)(((char *)(v5)) + v28);
                v32 = v_fsub32x4(v31, v26);
                v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                if (!(v25 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))))) goto continue_b22;
                v35 = v_fsub32x4(v4, v31);
                v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                if (as_f32((uint32_t)v38) > 1e-6f) {
                    v39 = v_fcmp_olt32x4(0, v38);
                    v35 = v39 & v_fmul32x4(rsqrtps(v38), v35);
                    v38 = v39;
                }
                v40 = local_138;
                v41 = v_sitof32x4(v40);
                v42 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v41, v_fmuladd32x4(v41, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)));
                v43 = v_fmul32x4(v42, v42);
                v44 = v_fmuladd32x4(v_fmul32x4(v43, v42), v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v42);
                v45 = v40 & u128(0x100000001, 0x100000001);
                v46 = v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v47 = v_select32x4(v_eq32x4(v45, 0), v44, v46);
                v48 = v_select32x4(v_sub32x4(0, v45), v44, v46);
                v49 = v_fmul32x4(v_select32x4(v_eq32x4(v40 & u128(0x200000002, 0x200000002), 0), v47, v47 ^ u128(0x8000000080000000, 0x8000000080000000)), v35);
                v50 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v40, v_eq32x4(v38, v38)) & u128(0x200000002, 0x200000002), 0), v48, v48 ^ u128(0x8000000080000000, 0x8000000080000000)), v35);
                v51 = v_shuffle32x4(v50, v50, 1, 0, 7, 7);
                v52 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v51, v49), v_fadd32x4(v49, v51), 0, 4, 1, 5), v35, 2, 1, 6, 7), v24), 0, 0, 1, 2, 7);
                v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                v54 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)))), 0x3fc90fdb, 0xbfc90fdb));
                v55 = (uint128_t)as_u32(v54 * 0.63661975f);
                v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
                v57 = v_ftosi_rtz32x4(v_fadd32x4((v56 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v56));
                v58 = v_sitof32x4(v57);
                v59 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v58, v_fmuladd32x4(v58, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v54), (uint128_t)as_u32(v54), 0, 0, 0, 0)));
                v60 = v_fmul32x4(v59, v59);
                v61 = v_fmuladd32x4(v_fmul32x4(v60, v59), v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v59);
                v62 = v_fmuladd32x4(v60, v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v63 = v57 & u128(0x100000001, 0x100000001);
                v64 = v_select32x4(v_eq32x4(v63, 0), v61, v62);
                v65 = v_select32x4(v_sub32x4(0, v63), v61, v62);
                v66 = v_fmul32x4(v_select32x4(v_eq32x4(v57 & u128(0x200000002, 0x200000002), 0), v64, v64 ^ u128(0x8000000080000000, 0x8000000080000000)), v35);
                v67 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v57, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v65, v65 ^ u128(0x8000000080000000, 0x8000000080000000)), v35);
                v68 = v_shuffle32x4(v67, v67, 1, 0, 7, 7);
                v69 = v_fadd32x4(v66, v68);
                v26 = v_fmuladd32x4(v23, v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v68, v66), v69, 0, 4, 1, 5), v_shuffle32x4(v35, v69, 2, 1, 5, 7), 2, 1, 4, 6), v31);
                v4 = local_148;
            continue_b22:
                v28 = v28 + 48;
            } while (v7 != v28);
        }
        v70 = *(uint128_t *)(local_158 + 80);
        v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
        v74 = rsqrtps(v73);
        v75 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v70, v24), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74)), 0, 0, 1, 2, 7);
        v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7))) > 0.0f) || !(1.2f * v25 > as_f32((uint32_t)v22))) {
            v77 = 0;
        } else {
            sub_1409c7a60(((struct s_140341340_1 *)(((char *)(v5)) + v6 * 48 + 16)), 0.0);
            v77 = 32;
        }
        v78 = v_fsub32x4(v4, v26);
        v79 = ((char *)(v5)) + v6 * 48;
        *(uint128_t *)v79 = v26;
        *(uint32_u *)(((char *)(v79)) + 32) = (uint32_t)as_u128(atan2f(as_f32((uint32_t)v26) - as_f32((uint32_t)v4), v_shuffle32x4(v78, v78, 1, 1, 3, 3)));
        v80 = this->f0x488_32;
        *(uint32_u *)(((char *)(v79)) + 40) = v80;
        *(uint32_u *)(((char *)(v79)) + 44) = v77;
        v8 = v80;
    continue_b5:
        v6 = v6 + 1;
        v7 = v7 + 48;
    } while (v6 != 19);
    return v8;
}
