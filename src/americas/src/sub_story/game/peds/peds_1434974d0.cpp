#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1434974d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/control/control_1409f27c0.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/frontend/frontend_140b8d4a0.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/peds/peds_14347e290.h"
#include "americas/src/sub_story/game/peds/peds_14347e3d0.h"
#include "americas/src/sub_story/game/peds/peds_143498c70.h"
#include "americas/src/sub_story/game/renderer/renderer_1434a7a40.h"
#include "americas/src/sub_story/game/peds/peds_1434a7d10.h"
#include "americas/src/sub_story/game/peds/peds_1434ac710.h"
#include "americas/src/sub_story/game/peds/peds_1434ae710.h"
#include "americas/src/sub_story/game/peds/peds_143ada930.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"

int32_t class_146412310::vf28()
{
    struct s_1434974d0_32 *v1;
    uint32_t v2, v7, v12, v39, v49, v50, v51, v64, v65, v66, v67, v68;
    struct s_1434ac370_1 *v3;
    struct s_1434974d0_33 *v4;
    struct s_1434974d0_34 *v5;
    struct s_140066b50_0 *v6;
    struct s_143499d20_1 *v8;
    uint64_t v9, v54, v55, v56, v58, v61, v63, v69, v70, v71, v73, v76, v82;
    bool v10;
    uint8_t v11, v52, v53, v59, v62, v72, v74, v75, v77, v78, v79, v80, v81;
    struct s_1434974d0_35 *v13;
    uint128_t v14, v15, v16, v17, v18, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v41, v42, v43, v44, v45, v46, v47, v48, v60;
    float v19, v20;
    void *v38;
    struct s_140b8d4a0_3 *v40;
    struct s_1434974d0_36 *v57;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[25];
    uint8_t local_c8[16];
    uint128_t local_b8;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    sub_1434ae710(this);
    v1 = (struct s_1434974d0_32 *)this->f0x10_64;
    sub_1434af790(this, v1);
    v2 = v1->f0x9c_32;
    v3 = (struct s_1434ac370_1 *)sub_144d9f7c0(v2);
    v4 = (struct s_1434974d0_33 *)sub_1450bd950(v2);
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_1434974d0_34 *)v4->f0x2148_64;
    }
    v6 = (struct s_140066b50_0 *)sub_1434a03a0(((struct s_1400016d0_33 *)(this->f0x10_64)));
    if (((v6 == NULL) | (v5 == NULL) | (v3 == NULL)) != 0) {
        v7 = 1;
        sub_144ecf9b0();
        return v7;
    }
    v8 = (struct s_143499d20_1 *)sub_145033e90(v3);
    sub_143499d20(this, v8);
    sub_1434b00d0(this);
    sub_1434b0230(this);
    local_f8 = (uint64_t)v3;
    sub_1434ac370(this, v3);
    v9 = sub_140066b50(v6, 0x318bdef0);
    this->f0x1f9_8 = (this->f0x1f9_8 & 0xef) | ((uint8_t)v9 << 4);
    sub_1434b0870(((struct s_1400016d0_33 *)(this->f0x10_64)));
    v10 = (this->f0x1f9_8 & 0x10) == 0;
    if ((uint8_t)sub_140066b50(v6, 0x318bdef0) == (uint8_t)v10) {
        v11 = this->f0x1f8_8;
        if ((uint8_t)sub_140066b50(v6, 0x5588c3b) == 0) {
            v12 = 0xffffffff;
        } else if ((uint8_t)sub_1401ff310(v6, 0xfb3384e2) == 0) {
            v12 = 0xffffffff;
        } else {
            v12 = (uint32_t)sub_1402648b0(v6, 0xfb3384e2);
        }
        v13 = (struct s_1434974d0_35 *)local_f8;
        ((void (*)(FD_ANYARGS))sub_1434a1a10)(v1, *(uint32_u *)(((char *)((void *)v13)) + ((uint64_t)v13->f0x40_8 << 2) + 20) == 0, v11 & 1, v12, 0,   &v14);
        sub_144fb81a0(v8, local_c8, 1);
        v15 = *(uint128_t *)(((char *)((void *)this)) + 928);
        v16 = v_fmul32x4(v15, *(uint128_u *)local_c8);
        *(uint128_t *)local_e8 = 0;
        *(uint64_u *)&local_e8[16] = 0x3f00000000000000;
        *(uint8_t *)&local_e8[24] = 2;
        v17 = v_shuffle32x4(v16, 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)))), 0x3f800000, 0xbf800000));
        v20 = v19 * as_f32((uint32_t)v14);
        v21 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v19), (uint128_t)as_u32(v19), 0, 0, 0, 0), v15);
        v22 = (uint128_t)as_u32(v20 * 0.63661975f);
        v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        v24 = (v23 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v25 = v_ftosi_rtz32x4(v_fadd32x4(v23, v24));
        v26 = v_sitof32x4(v25);
        v27 = v_fmuladd32x4(v26, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v26, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0)));
        v28 = v_fmul32x4(v27, v27);
        v29 = v_fmuladd32x4(v_fmul32x4(v28, v27), v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v27);
        v30 = v25 & u128(0x100000001, 0x100000001);
        v31 = v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v32 = v_select32x4(v_eq32x4(v30, 0), v29, v31);
        v33 = v_select32x4(v_sub32x4(0, v30), v29, v31);
        v34 = v_fmul32x4(v21, v_select32x4(v_eq32x4(v_sub32x4(v25, v_eq32x4(v24, v24)) & u128(0x200000002, 0x200000002), 0), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v35 = v_fmul32x4(v_select32x4(v_eq32x4(v25 & u128(0x200000002, 0x200000002), 0), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000)), v21);
        v36 = v_shuffle32x4(v34, v34, 1, 0, 7, 7);
        v37 = v_fadd32x4(v35, v36);
        local_b8 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v36, v35), v37, 0, 4, 1, 5), v_shuffle32x4(v21, v37, 2, 1, 5, 7), 2, 1, 4, 6);
        sub_1452444e0(local_e8, &local_b8);
        sub_143499d20(this, ((struct s_140030e40_0 *)(local_e8)));
        v38 = (void *)(local_f8 + 8144);
        sub_140a00ca0(((struct s_140030170_0 *)(v38)));
        sub_140bd3520(((struct s_140030170_0 *)(v38)));
    }
    local_f0 = (uint64_t)v4;
    v39 = *(uint32_u *)&g_14abbef40;
    v40 = (struct s_140b8d4a0_3 *)sub_14347e290(((struct s_1409622f0_0 *)(this)));
    sub_14349f660(((struct s_1409622f0_0 *)(this)), local_e8, 0, 0);
    v41 = *(uint128_t *)local_e8;
    v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = rsqrtps(v44);
    v46 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45);
    v47 = v_fmul32x4(v46, v41);
    atan2f(v_fmuladd32x4(v_fneg32x4(v46), v41, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v47, v47, 1, 1, 3, 3));
    v48 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v44)), 0, 32) & insert128(v46, as_u32(as_f32((uint32_t)v46) * as_f32((uint32_t)v44)), 0, 32);
    if ((uint8_t)sub_140b8d4a0(v1, __noarg, v48, v40) == 0) {
        v49 = 0;
        this->f0x45c_32 = v49;
    } else if (this->f0x45c_32 == 0) {
        v50 = v39;
        this->f0x45c_32 = v50;
    }
    if ((uint8_t)sub_14347e3d0(v1, __noarg, v48, v40) == 0) {
        v51 = 0;
        this->f0x458_32 = v51;
    } else if (this->f0x458_32 == 0) {
        this->f0x458_32 = v39;
    }
    sub_1434b09a0(this);
    v52 = v5->f0x35c15_8;
    v53 = (this->f0x4a1_8 & 0xfb) | ((((v52 >> 1) | v52) & 1) << 2);
    this->f0x4a1_8 = v53;
    v5->f0x35c15_8 = v5->f0x35c15_8 & 0xfc;
    *(uint64_u *)(((char *)((void *)v5)) + 0x35b40) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)v5)) + 0x35b48) = 0x7f8000007f800000;
    ((void (*)(FD_ANYARGS))sub_1434aafc0)(this, v53);
    sub_1434b0b10(this);
    sub_1434b0e30(this);
    sub_1434b0f90(this);
    sub_1434b0fe0(this);
    this->f0x4a2_8 = this->f0x4a2_8 & 0xfb;
    sub_1434a7a40(this);
    v54 = sub_1434b1240(this);
    if ((uint8_t)sub_140066b50(v6, 0x2b4b982a) == 0) {
        if ((uint8_t)sub_143ade8b0(v6) != 0) {
            if ((uint8_t)sub_140066b50(v6, 0x529da3c6) == 0) {
                sub_1434b13d0(this, 0);
            }
        }
    } else {
        sub_1434b13d0(this, 0);
    }
    if ((uint8_t)sub_1405f4e50(v1) != 1) {
        v55 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    } else {
        v56 = sub_140066b50(v6, 0x50a7be76);
        v55 = ((uint64_t)(uint32_t)v56 & 0xffffffffffffff00) | ((uint8_t)v56 ^ 1);
    }
    sub_1450a1490(((struct s_14002fc40_0 *)(local_f8)), v55);
    v57 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
    v58 = sub_14014c9a0(v57->f0xe94_32, ((void *)(v57->f0xe98_64)), 0x4830a7c7);
    v59 = this->f0x4a0_8;
    this->f0x5a0_8 = this->f0x5a0_8 & 0xfe;
    this->f0x4a0_8 = (v59 & 0xfa) | (uint8_t)v58;
    ((void (*)(FD_ANYARGS))sub_1434b1750)(this->f0x10_64, 0, 199,   &v60);
    this->f0x4ac_32 = v60;
    this->f0x5a0_8 = this->f0x5a0_8 & 0x9f;
    this->f0x1f7_8 = this->f0x1f7_8 & 0xfa;
    if ((uint8_t)sub_1434b1790() == 0) {
        if ((uint8_t)v54 == 0) goto L_b33;
        if ((uint8_t)(this->f0x20c_8 - 1) <= 2) goto L_b33;
    }
    this->f0x420_32 = *(uint32_u *)&g_14abbef40;
    v61 = sub_140066b50(v6, 0x3d84c2f1);
    if ((uint8_t)sub_140066b50(v6, 0x5588c3b) == 0) {
        v62 = 0;
    } else {
        v63 = sub_140140130(v6, 0xfb3384e2, local_e8);
        v62 = (*(uint32_u *)local_e8 != -1) & (uint8_t)v63;
    }
    v64 = this->f0x4f0_32;
    if ((uint8_t)sub_140066b50(v6, 0xe04b16af) == 0) {
        if (((v64 == -1) & v62) != 1) {
            v65 = 1200;
            this->f0x424_32 = v65;
        } else if ((uint8_t)v61 == 1) {
            v66 = 1200;
            this->f0x424_32 = v66;
        } else {
            v67 = 300;
            this->f0x424_32 = v67;
        }
    } else {
        v68 = 1200;
        this->f0x424_32 = v68;
    }
L_b33:
    sub_1434b17b0(this);
    if ((uint8_t)sub_1434ae500(this->f0xd0_32, this->f0x2c4_32) != 0) {
        if ((this->f0x4a2_8 & 2) != 0) {
            if ((uint8_t)sub_1434b2240(this) == 0) {
                v69 = __clobbered_rcx;
            } else {
                v70 = (__clobbered_rcx & 0xffffffffffffff00) | this->f0x4a2_8;
                v69 = (v70 & 0xffffffffffffff00) | ((uint8_t)v70 | 1);
                this->f0x4a2_8 = v69;
            }
        } else if ((this->f0x4a0_8 & 1) == 0) {
            v69 = __clobbered_rcx;
        } else {
            v71 = sub_1434b2210(this);
            v72 = this->f0x4a2_8;
            if ((uint8_t)v71 == 0) {
                v73 = (__clobbered_rcx & 0xffffffffffffff00) | v72;
                v69 = (v73 & 0xffffffffffffff00) | ((uint8_t)v73 | 1);
                this->f0x4a2_8 = v69;
            } else {
                v69 = (__clobbered_rcx & 0xffffffffffffff00) | (v72 | 2);
                this->f0x4a2_8 = v69;
            }
        }
        if ((this->f0x4a0_8 & 0x40) != 0) {
            if ((uint8_t)sub_1434b2240(this) != 0) {
                v74 = this->f0x4a0_8;
                v75 = v74 | 0x20;
                this->f0x4a0_8 = v75;
            }
        } else if ((uint8_t)sub_1409f2bb0((v69 & 0xffffffffffffff00) | *(uint8_t *)(local_f0 + 8532)) != 0) {
            v76 = sub_1434b2210(this);
            v77 = this->f0x4a0_8;
            if ((uint8_t)v76 == 0) {
                v78 = v77;
                v79 = v78 | 0x20;
                this->f0x4a0_8 = v79;
            } else {
                v80 = v77 | 0x40;
                this->f0x4a0_8 = v80;
            }
        }
    }
    v81 = this->f0x1f8_8;
    *(uint8_t *)local_e8 = v81 & 1;
    *(uint8_t *)local_c8 = (v81 >> 1) & 1;
    sub_140264ac0(v6, 0x265e07d4, local_e8, 0x8000);
    sub_140264ac0(v6, 0xbbd75a10, local_c8, 0x8000);
    v82 = sub_1434ae540(this);
    this->f0x4a1_8 = (this->f0x4a1_8 & 0xfd) | ((uint8_t)v82 << 1);
    this->f0x1f4_8 = this->f0x1f4_8 & 0xcf;
    sub_1434b2270(this);
    sub_1434b2320(this);
    sub_1434b24c0(this);
    sub_1434b2870(this);
    sub_1434b32b0(this);
    sub_1434b3360(((struct s_1400016d0_33 *)(this->f0x10_64)));
    sub_14349f9e0(this);
    sub_1434b33e0(this);
    sub_1434b34b0(this);
    sub_1434b3540(this);
    sub_1434b35e0(this);
    sub_1434b3930(*(uint32_u *)(this->f0x10_64 + 156));
    v7 = 0;
    sub_144ecf9b0();
    return v7;
}
