#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ae860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/stats/stats_1407e16c0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/stats/stats_141cb4230.h"
#include "americas/src/sub_story/game/camera/camera_1441927b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145800fe0.h"
#include "americas/src/sub_story/game/network/network_1459cd0c0.h"
#include "americas/src/sub_story/game/peds/peds_1459e6680.h"
#include "americas/src/sub_story/game/animation/animation_145b58ae0.h"
#include "americas/src/sub_story/game/network/network_145dedeb0.h"
#include "americas/src/sub_story/game/camera/camera_145dee090.h"
#include "americas/src/sub_story/game/peds/peds_145dee120.h"
#include "americas/src/sub_story/game/peds/peds_145dee540.h"
#include "americas/src/sub_story/game/camera/camera_145deea40.h"
#include "americas/src/sub_story/game/camera/camera_145ed6470.h"
#include "americas/src/sub_story/game/camera/camera_145f04100.h"
#include "americas/src/sub_story/game/camera/camera_145f04290.h"
#include "americas/src/sub_story/game/network/network_145f042c0.h"
#include "americas/src/sub_story/game/network/network_145f04300.h"

int8_t class_1465af680::vf23()
{
    struct class_1465af680 *rbx;
    struct s_1415ae860_32 *v1, *v77;
    struct s_1415ae860_33 *v2, *v54, *v72;
    uint16_t v3;
    uint8_t v4, v8, v67, v68, v85;
    uint64_t v5, v9, v42, v47, v71, v73, v76, v84;
    uint32_t v6, v7, v78;
    uint128_t v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v37, v38, v40, v41, v43, v44, v45, v46, v48, v52, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v70, v75;
    void *v11, *v24, *v39, *v50, *v69, *v74;
    struct s_1415ae860_34 *v36, *v51, *v79;
    bool v49;
    float v53;
    struct s_145800fe0_0 *v80;
    struct s_145800fe0_0 *v81;
    struct class_1465b2330 *v82;
    struct class_1465b2330 *v83;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_1415ae860_32 *)this->f0x268_64;
    if (v1 == NULL) {
        this->f0x4a0_8 = this->f0x4a0_8 & 0xfe;
        return 0;
    }
    if (!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        this->f0x4a0_8 = this->f0x4a0_8 & 0xfe;
        return 0;
    }
    v2 = (struct s_1415ae860_33 *)this->f0x258_64;
    if (v2 == NULL || !(((uint32_t)28 >> (v2->f0x30_32 & 0x1f)) & 1)) {
        this->f0x4a0_8 = this->f0x4a0_8 & 0xfe;
        return 0;
    }
    v3 = *(uint16_u *)(this->f0x2d0_64 + 64);
    if (v3 == 0) {
        this->f0x4a0_8 = this->f0x4a0_8 & 0xfe;
        return 0;
    }
    if (this->f0x488_32 >= v3) {
        v4 = 0;
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(2, 28,   &v5);
        v6 = *(uint32_u *)(*(uint64_u *)(this->f0x2d0_64 + 56) + (uint64_t)this->f0x488_32 * 44 + 36);
        v4 = ((uint32_t)v5 - this->f0x490_32 > v6) & (v6 != 0);
    }
    if ((uint8_t)sub_141cb4230(this->f0x1c_32) != 0 || v4 != 0) {
        sub_145f04100(this, v4);
        if (this->f0x488_32 >= *(uint16_u *)(this->f0x2d0_64 + 64)) {
            return 0;
        }
        sub_145b58ae0(this);
        rbx = this;
    }
    if (v4 != 0) {
        this->f0x4a1_8 = this->f0x4a1_8 | 1;
    } else if ((uint8_t)sub_141cb4230(this->f0x1c_32) == 0) {
        v7 = ((uint64_t)rbx & 0xffffffffffffff00) | this->f0x2c0_8;
        if ((uint8_t)sub_140005970(v7) == 0) {
            this->f0x4a1_8 = this->f0x4a1_8 | 1;
        } else {
            v8 = (uint8_t)sub_1459cd3f0(v7, this->f0x2c4_32);
            this->f0x4a1_8 = (this->f0x4a1_8 & 0xfe) | v8;
            if (v8 == 0) goto L_b17;
        }
    } else {
        this->f0x4a1_8 = this->f0x4a1_8 | 1;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(2,   &v9);
    this->f0x490_32 = v9;
L_b17:
    sub_145dee120(this);
    v10 = this->f0x390_32;
    v11 = (void *)this->f0x458_64;
    v12 = v_shuffle32x4(v10, (uint128_t)this->f0x3ac_32, 0, 4, 2, 3);
    v13 = v_shuffle32x4(v12, (uint128_t)this->f0x3c8_32, 0, 1, 4, 3);
    if (v11 == NULL) {
        v14 = v_shuffle32x4(v13, v10, 0, 1, 2, 4);
    } else {
        v15 = *(uint128_t *)(((char *)(v11)) + 112);
        v16 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v17 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 2, 2, 6, 6), *(uint128_u *)(((char *)(v11)) + 96), v_fmuladd32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), *(uint128_u *)(((char *)(v11)) + 80), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(((char *)(v11)) + 64), v15)));
        v18 = v_shuffle32x4(v17, v15, 0, 1, 2, 7);
        v19 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v16, v16), v18));
        v20 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v19));
        v21 = v_shuffle32x4(v_shuffle32x4(v17, v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v15), 0, 1, 2, 7);
        v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v14 = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v21);
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v14, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), u128(0x4880000046a8c000, 0x4880000048800000)) & v_fcmp_ole32x4(u128(0x4880000046a8c000, 0x4880000048800000), v_fadd32x4(v14, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
        this->f0x4a0_8 = this->f0x4a0_8 & 0xfe;
        return 0;
    }
    sub_145dee540(this);
    v23 = this->f0x3e4_32;
    v24 = (void *)this->f0x460_64;
    v25 = v_shuffle32x4(v23, (uint128_t)this->f0x400_32, 0, 4, 2, 3);
    v26 = v_shuffle32x4(v25, (uint128_t)this->f0x41c_32, 0, 1, 4, 3);
    if (v24 != NULL) {
        v27 = *(uint128_t *)(((char *)(v24)) + 112);
        v28 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v29 = v_fmuladd32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6), *(uint128_u *)(((char *)(v24)) + 96), v_fmuladd32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), *(uint128_u *)(((char *)(v24)) + 80), v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)(((char *)(v24)) + 64), v27)));
        v30 = v_shuffle32x4(v29, v27, 0, 1, 2, 7);
        v31 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v28, v28), v30));
        v32 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v31));
        v33 = v_shuffle32x4(v_shuffle32x4(v29, v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), v30), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v27), 0, 1, 2, 7);
        v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v35 = v_fmuladd32x4(v_shuffle64x2(v34, v34, 1, 3), 0x4200000042000000, v33);
    } else {
        v35 = v_shuffle32x4(v26, v23, 0, 1, 2, 4);
    }
    v36 = (struct s_1415ae860_34 *)this->f0x2d0_64;
    v37 = v36->f0x50_32;
    local_108 = v35;
    local_f8 = v14;
    if ((uint8_t)sub_145f04290(v37, &local_f8, &local_108) != 0) {
        this->f0x4a0_8 = this->f0x4a0_8 & 0xfe;
        return 0;
    }
    v38 = v36->f0xac_32;
    local_128 = v35;
    local_118 = v14;
    if ((uint8_t)sub_145f042c0(v38, &local_118, &local_128) != 0) {
        this->f0x4a0_8 = this->f0x4a0_8 & 0xfe;
        return 0;
    }
    local_88 = v35;
    sub_145deea40(this, &local_88);
    local_1ac = 0;
    local_1b0 = 0;
    v39 = ((char *)((void *)this)) + 80;
    v40 = *(uint128_t *)v39;
    v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_1a8 = v_fmuladd32x4(v_shuffle64x2(v41, v41, 1, 3), 0x4200000042000000, v40);
    if ((int8_t)this->f0x4a0_8 < 0) {
        local_98 = v35;
        local_a8 = v14;
        v42 = sub_1441927b0(this, &local_a8, &local_98, &local_1a8, ((uint64_t)(&local_1ac)), ((uint64_t)(&local_1b0)));
    } else {
        local_b8 = v35;
        local_c8 = v14;
        v42 = sub_144192c30(this, &local_c8, &local_b8, &local_1a8, ((uint64_t)(&local_1ac)), ((uint64_t)(&local_1b0)));
    }
    if ((uint8_t)v42 == 0) {
        return 0;
    }
    v43 = local_1a8;
    v44 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v45 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v44), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v44, v44);
    v46 = v_fround_rtz32x4(v_fmul32x4(v45, v43));
    v47 = v_truncsats32to16x4(v_ftosi_rtz32x4(v46));
    v48 = v_shuffle32x4(v_shuffle32x4(v43, v_fmuladd32x4(v_fneg32x4(v46), u128(0x4200000042000000, 0x4200000042000000), v43), 4, 5, 2, 3), ((uint128_t)v47 << 64) | v47, 0, 1, 2, 4);
    *(uint128_t *)v39 = v48;
    sub_145ed6470(((char *)((void *)this)) + 32, local_1ac, local_1b0, 0.0f);
    v49 = (this->f0x4a1_8 & 1) == 0;
    if (v49) {
        v50 = ((char *)((void *)this)) + 112;
        v51 = (struct s_1415ae860_34 *)this->f0x2d0_64;
    } else {
        v51 = (struct s_1415ae860_34 *)this->f0x2d0_64;
        v50 = (void *)((uint64_t)this->f0x488_32 * 44 + v51->f0x38_64);
    }
    v52 = sub_145f04300(v51->f0xbc_32, *(uint32_u *)v50);
    if (!(as_f32((uint32_t)v52) >= 1.0f)) {
        v53 = as_f32((uint32_t)v_select32x4(insert128(v52, (uint32_t)-(int32_t)(as_f32((uint32_t)v52) < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, as_f32((uint32_t)v52))), 0, 32)));
    } else if (!(130.0f >= as_f32((uint32_t)v52))) {
        v53 = as_f32((uint32_t)v_select32x4(insert128(v52, (uint32_t)-(int32_t)(as_f32((uint32_t)v52) < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, as_f32((uint32_t)v52))), 0, 32)));
    } else {
        v53 = as_f32((uint32_t)v52);
    }
    this->f0x70_f32 = v53;
    this->f0x74_f32 = f32_max_x86(v51->f0x30_f32, 0.01f);
    if (!v49) {
        local_188 = v48;
        if (v51->f0xd2_8 == 1) {
            v54 = (struct s_1415ae860_33 *)this->f0x258_64;
            v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v48, v48, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_138 = *(uint128_t *)(((char *)((void *)v54)) + 112);
            sub_144dc3790(&local_138, &local_d8);
            v56 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v55, v55, 1, 3), 0x4200000042000000, v48), local_d8);
            v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
            v60 = rsqrtps(v59);
            v61 = *(uint128_t *)(((char *)((void *)v54)) + 80);
            v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            v65 = rsqrtps(v64);
            v66 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v61), v_fcmp_olt32x4(0, v59) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v56));
            if (1.0f - v51->f0xd4_f32 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)))) {
                return 0;
            }
        }
        v67 = this->f0x4a0_8;
        if ((v67 & 0x10) != 0) {
            v68 = v67;
        } else {
            v69 = ((char *)((void *)this)) + 808;
            v70 = v_fround_rtz32x4(v_fmul32x4(v45, v35));
            v71 = v_truncsats32to16x4(v_ftosi_rtz32x4(v70));
            local_198 = v_shuffle32x4(v_shuffle32x4(v35, v_fmuladd32x4(v70, u128(0xc2000000c2000000, 0xc2000000c2000000), v35), 4, 5, 2, 3), ((uint128_t)v71 << 64) | v71, 0, 1, 2, 4);
            if (v51->f0x59_8 == 0) {
                v72 = NULL;
            } else {
                v72 = (struct s_1415ae860_33 *)this->f0x258_64;
            }
            v73 = sub_144192db0(this, &local_188, ((struct s_1400016d0_33 *)(this->f0x268_64)), v72, ((uint64_t)(&local_198)), ((uint64_t)(v69)));
            if ((uint8_t)v73 != 0) {
                this->f0x4a0_8 = this->f0x4a0_8 & 0xfe;
                return 0;
            }
            v68 = this->f0x4a0_8;
            v51 = (struct s_1415ae860_34 *)this->f0x2d0_64;
        }
        if ((v68 & 8) == 0) {
            v74 = ((char *)((void *)this)) + 792;
            v75 = v_fround_rtz32x4(v_fmul32x4(v45, v14));
            v76 = v_truncsats32to16x4(v_ftosi_rtz32x4(v75));
            local_198 = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v75, u128(0xc2000000c2000000, 0xc2000000c2000000), v14), 4, 5, 2, 3), ((uint128_t)v76 << 64) | v76, 0, 1, 2, 4);
            if (v51->f0x59_8 == 0) {
                v77 = NULL;
            } else {
                v77 = (struct s_1415ae860_32 *)this->f0x268_64;
            }
            if ((uint8_t)sub_144192db0(this, &local_188, ((struct s_1400016d0_33 *)(this->f0x258_64)), v77, ((uint64_t)(&local_198)), ((uint64_t)(v74))) != 0) {
                this->f0x4a0_8 = this->f0x4a0_8 & 0xfe;
                return 0;
            }
            v51 = (struct s_1415ae860_34 *)this->f0x2d0_64;
        }
        v78 = v51->f0xcc_32;
        local_e8 = local_1a8;
        if ((uint8_t)sub_145dee090(&local_e8, v78) != 0) {
            this->f0x4a0_8 = this->f0x4a0_8 & 0xfe;
            return 0;
        }
    }
    v79 = (struct s_1415ae860_34 *)this->f0x2d0_64;
    v80 = (struct s_145800fe0_0 *)v79->f0xe0_64;
    if ((this->f0x4a1_8 & 1) == 0) {
        if (v80 != NULL) {
            if ((uint8_t)sub_145800fe0(v80, ((struct s_1400016d0_33 *)(this->f0x258_64)), ((char *)((void *)this)) + 1176) == 0) {
                this->f0x4a0_8 = this->f0x4a0_8 & 0xfe;
                return 0;
            }
            v79 = (struct s_1415ae860_34 *)this->f0x2d0_64;
        }
        v81 = (struct s_145800fe0_0 *)v79->f0xe8_64;
        if (v81 != NULL) {
            if ((uint8_t)sub_145800fe0(v81, ((struct s_1400016d0_33 *)(this->f0x268_64)), ((char *)((void *)this)) + 1176) == 0) {
                this->f0x4a0_8 = this->f0x4a0_8 & 0xfe;
                return 0;
            }
        }
    } else {
        if (v80 != NULL) {
            if (this->f0x468_64 == 0) {
                v82 = (struct class_1465b2330 *)sub_144f97130(128);
                if (v82 != NULL) {
                    ((struct class_1465b2330 *)(v82))->ctor();
                }
                this->f0x468_64 = (uint64_t)v82;
                sub_145224aa0(((struct s_1400ff690_0 *)(&local_188)), ((struct s_1400016d0_33 *)(this->f0x258_64)));
                sub_140d24f50(((struct class_1465b2330 *)(this->f0x468_64)), ((struct s_1401013c0_1 *)(&local_188)), -1.0f, 1);
                v79 = (struct s_1415ae860_34 *)this->f0x2d0_64;
            }
        }
        if (v79->f0xe8_64 != 0) {
            if (this->f0x470_64 == 0) {
                v83 = (struct class_1465b2330 *)sub_144f97130(128);
                if (v83 != NULL) {
                    ((struct class_1465b2330 *)(v83))->ctor();
                }
                this->f0x470_64 = (uint64_t)v83;
                sub_145224aa0(((struct s_1400ff690_0 *)(&local_188)), ((struct s_1400016d0_33 *)(this->f0x268_64)));
                sub_140d24f50(((struct class_1465b2330 *)(this->f0x470_64)), ((struct s_1401013c0_1 *)(&local_188)), -1.0f, 1);
            }
        }
    }
    local_148 = local_1a8;
    v84 = sub_1459e6c10(this, &local_148, 0);
    v85 = this->f0x4a0_8;
    if ((uint8_t)v84 == 0) {
        this->f0x4a0_8 = v85 | 1;
        return 1;
    }
    this->f0x4a0_8 = v85 & 0xfe;
    return 0;
}
