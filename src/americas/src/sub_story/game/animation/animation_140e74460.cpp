#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140e74460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

uint128_t class_1465ac290::vf45()
{
    struct s_140e74460_32 *v1;
    uint64_t v2, v7, v8, v29;
    uint128_t v3, v4, v9, v20, v21, v22, v23, v24, v25, v27, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v80;
    void *v5, *v6, *v14, *v15, *v81;
    uint32_t v10, v12, v13, v30, v31, v79, v82;
    struct s_140e74460_33 *v11;
    float v16, v19, v26, v55, v78;
    struct s_140e74460_34 *v17;
    struct s_140e74460_36 *v18;
    struct s_140e74460_37 *v28;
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
    v5 = ((char *)((void *)v1)) + 48;
    v6 = ((char *)((void *)this)) + 16;
    local_150 = (uint64_t)v1;
    local_148 = v4;
    local_138 = u128(0x100000001, 0x100000001);
    v7 = 0;
    v8 = 0;
    v9 = u128(0x100000001, 0x100000001);
    do {
        v10 = *(uint32_u *)(((char *)(v5)) + v7 * 192 + 16);
        if (v10 == 0x1ffff) goto continue_b5;
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v12 = v10 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v11->f0x30_32) != 0) goto continue_b5;
        if ((v13 & 0x7fe0000) != (v10 & 0xfffe0000)) goto continue_b5;
        v14 = (void *)v11->f0x0_64;
        if (v14 == NULL) goto continue_b5;
        v15 = ((char *)(v14)) + v12 * v11->f0x8_32;
        local_128 = *(uint128_t *)(((char *)(v15)) + 112);
        sub_144dc3790(&local_128, &local_118);
        v16 = f32_min_x86(this->f0x488_f32, 2.5f);
        v17 = (struct s_140e74460_34 *)sub_144fa1860(*(uint32_u *)(((char *)(v15)) + 156));
        v18 = (struct s_140e74460_36 *)sub_144d9f7c0(*(uint32_u *)(local_158 + 156));
        if (v17 != NULL && v18 != NULL) {
            v19 = v17->f0x10a0_f32;
            if (__builtin_expect(!!(v19 > 1e-12f), 0)) {
                if (__builtin_expect(!!((uint8_t)sub_144eea730(v18, 1, 0) != 0), 0)) {
                    v16 = v16 + v19;
                    if ((uint8_t)sub_140f4fcf0(v18->f0x149c_32, v18->f0x14a0_32) == 0) {
                        v16 = v16 + 0.4f;
                    }
                }
            }
        }
        v20 = v_fsub32x4(local_118, v4);
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        if (as_f32((uint32_t)v23) > 1e-6f) {
            v20 = v_fcmp_olt32x4(0, v23) & v_fmul32x4(rsqrtps(v23), v20);
        }
        v24 = v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0);
        v25 = v_fmul32x4(v20, v24);
        v26 = v16 * v16;
        v27 = v_fadd32x4(v25, v4);
        if (v7 != 0) {
            v28 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
            v29 = 0;
            do {
                v30 = *(uint32_u *)(local_150 + (v29 << 2) + 64);
                if (v30 == 0x1ffff) goto continue_b22;
                v31 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)(v30 & 0x1ffff) << 2));
                if ((~v31 & v28->f0x30_32) != 0) goto continue_b22;
                if ((v31 & 0x7fe0000) != (v30 & 0xfffe0000) || v28->f0x0_64 == 0) goto continue_b22;
                v32 = *(uint128_t *)(((char *)(v6)) + v29);
                v33 = v_fsub32x4(v32, v27);
                v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                if (!(v26 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))))) goto continue_b22;
                v36 = v_fsub32x4(v4, v32);
                v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                if (as_f32((uint32_t)v39) > 1e-6f) {
                    v40 = v_fcmp_olt32x4(0, v39);
                    v36 = v40 & v_fmul32x4(rsqrtps(v39), v36);
                    v39 = v40;
                }
                v41 = local_138;
                v42 = v_sitof32x4(v41);
                v43 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v42, v_fmuladd32x4(v42, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)));
                v44 = v_fmul32x4(v43, v43);
                v45 = v_fmuladd32x4(v_fmul32x4(v44, v43), v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v43);
                v46 = v41 & u128(0x100000001, 0x100000001);
                v47 = v_fmuladd32x4(v44, v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v48 = v_select32x4(v_eq32x4(v46, 0), v45, v47);
                v49 = v_select32x4(v_sub32x4(0, v46), v45, v47);
                v50 = v_fmul32x4(v_select32x4(v_eq32x4(v41 & u128(0x200000002, 0x200000002), 0), v48, v48 ^ u128(0x8000000080000000, 0x8000000080000000)), v36);
                v51 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v41, v_eq32x4(v39, v39)) & u128(0x200000002, 0x200000002), 0), v49, v49 ^ u128(0x8000000080000000, 0x8000000080000000)), v36);
                v52 = v_shuffle32x4(v51, v51, 1, 0, 7, 7);
                v53 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v52, v50), v_fadd32x4(v50, v52), 0, 4, 1, 5), v36, 2, 1, 6, 7), v25), 0, 0, 1, 2, 7);
                v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                v55 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)))), 0x3fc90fdb, 0xbfc90fdb));
                v56 = (uint128_t)as_u32(v55 * 0.63661975f);
                v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
                v58 = v_ftosi_rtz32x4(v_fadd32x4((v57 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v57));
                v59 = v_sitof32x4(v58);
                v60 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v59, v_fmuladd32x4(v59, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v55), (uint128_t)as_u32(v55), 0, 0, 0, 0)));
                v61 = v_fmul32x4(v60, v60);
                v62 = v_fmuladd32x4(v_fmul32x4(v61, v60), v_fmuladd32x4(v61, v_fmuladd32x4(v61, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v60);
                v63 = v_fmuladd32x4(v61, v_fmuladd32x4(v61, v_fmuladd32x4(v61, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v64 = v58 & u128(0x100000001, 0x100000001);
                v65 = v_select32x4(v_eq32x4(v64, 0), v62, v63);
                v66 = v_select32x4(v_sub32x4(0, v64), v62, v63);
                v67 = v_fmul32x4(v_select32x4(v_eq32x4(v58 & u128(0x200000002, 0x200000002), 0), v65, v65 ^ u128(0x8000000080000000, 0x8000000080000000)), v36);
                v68 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v58, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v66, v66 ^ u128(0x8000000080000000, 0x8000000080000000)), v36);
                v69 = v_shuffle32x4(v68, v68, 1, 0, 7, 7);
                v70 = v_fadd32x4(v67, v69);
                v27 = v_fmuladd32x4(v24, v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v69, v67), v70, 0, 4, 1, 5), v_shuffle32x4(v36, v70, 2, 1, 5, 7), 2, 1, 4, 6), v32);
                v4 = local_148;
            continue_b22:
                v29 = v29 + 48;
            } while (v8 != v29);
        }
        v71 = *(uint128_t *)(local_158 + 80);
        v72 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
        v75 = rsqrtps(v74);
        v76 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v71, v25), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v75, v75), v74), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75)), 0, 0, 1, 2, 7);
        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
        v78 = 1.2f * v26;
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7))) > 0.0f) || !(v78 > as_f32((uint32_t)v23))) {
            v79 = 0;
        } else {
            sub_1409c7a60(((struct s_140341340_1 *)(((char *)(v6)) + v7 * 48 + 16)), 0.0);
            v79 = 32;
        }
        v80 = v_fsub32x4(v4, v27);
        v81 = ((char *)(v6)) + v7 * 48;
        *(uint128_t *)v81 = v27;
        *(uint32_u *)(((char *)(v81)) + 32) = (uint32_t)as_u128(atan2f(as_f32((uint32_t)v27) - as_f32((uint32_t)v4), v_shuffle32x4(v80, v80, 1, 1, 3, 3)));
        v82 = this->f0x488_32;
        *(uint32_u *)(((char *)(v81)) + 40) = v82;
        *(uint32_u *)(((char *)(v81)) + 44) = v79;
        v9 = v82;
    continue_b5:
        v7 = v7 + 1;
        v8 = v8 + 48;
    } while (v7 != 19);
    return v9;
}
