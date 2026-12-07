#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453c2790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/animation/animation_14011bb20.h"
#include "americas/src/sub_story/game/peds/peds_140427a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1406104c0.h"
#include "americas/src/sub_story/game/control/control_140784ab0.h"
#include "americas/src/sub_story/game/control/control_140784b00.h"
#include "americas/src/sub_story/game/control/control_140784b70.h"
#include "americas/src/sub_story/game/control/control_140784fa0.h"
#include "americas/src/sub_story/game/control/control_140785000.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7abb0.h"
#include "americas/src/sub_story/game/vfx/vfx_140b7ac40.h"
#include "americas/src/sub_story/game/streaming/streaming_1430642c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/physics/physics_145264c40.h"
#include "americas/src/sub_story/game/stats/stats_1453c38d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1453cf6f0.h"

uint64_t class_1465ad3a0::vf45(uint128_t a2)
{
    void *v1, *v2, *v14, *v32, *v43, *v48, *v75, *v76, *v106, *v114, *v115, *v128, *v129;
    uint64_t v3, v5, v22, v25, v28, v30, v44, v53, v58, v84, v120;
    struct s_1453c2790_32 *v4;
    uint32_t v6, v7, v10, v15, v16, v17, v21, v24, v27, v33, v39, v41, v42, v51, v52, v80, v81, v82, v85,
        v86, v87, v88, v107, v108, v111, v112, v113, v117, v118, v121, v123, v124, v126, v127, v132, v133;
    uint8_t v8, v13, v18, v29, v31, v50, v77, v79, v110;
    struct s_1453c2790_40 *v9;
    struct s_1453c2790_41 *v11;
    float v12, v34, v36, v54, v56, v60, v62, v63, v64, v66, v69, v70, v71, v72, v73, v78, v89, v122, v134,
        v135;
    struct s_1453c2790_37 *v19;
    int16_t v20, v23, v26;
    uint128_t v35, v37, v49, v55, v57, v59, v61, v65, v67, v68, v74, v90, v91, v92, v93, v94, v95, v96,
        v97, v98, v99, v100, v101, v102, v103, v104, v105, v109, v119, v131;
    int32_t v38, v45, v46, v47;
    struct s_1453c2790_38 *v40;
    struct s_1453c2790_34 *v83;
    bool v116, v130;
    struct s_1453c2790_35 *v125;
    uint8_t local_1d8[24];
    uint8_t local_1be;
    uint8_t local_1bd;
    uint32_t local_1bc;
    uint8_t local_1b8[4];
    uint8_t local_1b4[28];
    uint8_t local_198[28];
    uint32_t local_17c;
    uint8_t local_178[32];
    uint8_t local_158[24];
    uint64_t local_140;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (void *)this->f0x3d0_64;
    v2 = ((char *)(v1)) + 3712;
    v3 = ((uint64_t)(sub_144f3a220(*(uint32_u *)v2)));
    *(uint64_u *)&local_1b4[4] = v3;
    if (v3 == 0) {
        return v3;
    }
    v4 = (struct s_1453c2790_32 *)sub_145264c40(((struct class_1465ad8c0 *)(((char *)(v1)) + 32)), 0);
    sub_140784ab0(this, &local_17c, this->f0x4cc_32);
    v5 = sub_144ead9e0(*(uint32_u *)(v4->f0x20_64 + 612));
    v6 = this->f0x4cc_32;
    local_1bd = (uint8_t)v5 ^ 1;
    v7 = this->f0x8f0_32;
    v8 = v6 == 0;
    if (__builtin_expect(!!((v8 | (v7 != 2)) == 0), 0)) {
        v9 = (struct s_1453c2790_40 *)sub_144dd79f0(*(uint32_u *)(*(uint64_u *)&local_1b4[4] + 156));
        if (__builtin_expect(!!(v9 == NULL), 1)) {
            v10 = 0;
        } else {
            v11 = (struct s_1453c2790_41 *)v9->f0x11e8_64;
            if (v11 == NULL) {
                v10 = 0;
            } else if ((uint8_t)sub_140b7abb0(((struct s_1405aedd0_0 *)(((char *)((void *)v11)) + 704)), local_198) != 0) {
                if ((v11->f0x4ad_8 == 1 && 12.0f > v11->f0x498_f32) || (v11->f0x4a4_8 == 1 && 1.5f > v11->f0x49c_f32)) {
                    this->f0x8f0_32 = 1;
                    v10 = 0;
                } else if (!(7.0f > v11->f0x498_f32)) {
                    v10 = 0;
                } else {
                    v10 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                }
            } else {
                v10 = 0;
            }
        }
        this->f0x92c_32 = 0;
        this->f0x908_32 = 0;
        v12 = this->f0x8f8_f32;
        *(ptr_u *)&local_178[24] = ((char *)((void *)this)) + 2348;
        *(ptr_u *)&local_178[16] = ((char *)((void *)this)) + 2312;
        local_1be = (v12 >= 1.0f) & v8;
    } else {
        if (__builtin_expect(!!(v7 == 0), 1)) {
            this->f0x968_8 = 1;
            goto L_b4;
        }
        *(ptr_u *)&local_178[24] = ((char *)((void *)this)) + 2348;
        *(ptr_u *)&local_178[16] = ((char *)((void *)this)) + 2312;
        this->f0x92c_32 = 0;
        this->f0x908_32 = 0;
        v13 = (this->f0x8f8_f32 >= 1.0f) & v8;
        local_1be = v13;
        if (v13 != 1) {
            v10 = 0;
        } else {
            this->f0x904_32 = 0;
            this->f0x901_8 = 0;
            v10 = 0;
        }
    }
    v14 = *(ptr_u *)&local_1b4[4];
    *(uint32_u *)local_1b8 = v10;
    local_f8 = *(uint128_t *)(((char *)(v14)) + 112);
    sub_144dc3790(&local_f8, local_198);
    v15 = local_17c;
    v16 = *(uint32_u *)(this->f0x478_64 + 24);
    local_1bc = v15;
    *(uint64_u *)&local_158[16] = v16;
    v17 = v16 + 1;
    *(uint32_u *)&local_198[24] = v17;
    v18 = v16 != 2;
    v19 = (struct s_1453c2790_37 *)(((uint64_t)v17 & 0xffffffffffffff00) | v18);
    if (__builtin_expect(!!(((v15 == 0) | (v6 > 1) | v18) == 0), 0)) {
        v20 = *(uint16_u *)&g_1499fd258;
        if (__builtin_expect(!!(v20 != 0), 0)) {
            v21 = local_1bc;
            v19 = ((struct s_143064920_0 *)(*(ptr_u *)&g_1499fd250));
            v22 = v20;
            do {
                if (v19->f0x0_32 == v21) goto L_b101;
                v19 = ((struct s_143064920_0 *)(((char *)((void *)v19)) + 64));
                v22 = v22 - 1;
            } while (v22 != 0);
        }
        v23 = *(uint16_u *)&g_1499fd268;
        if (v23 != 0) {
            v24 = local_1bc;
            v19 = ((struct s_143064920_0 *)(*(ptr_u *)&g_1499fd260));
            v25 = v23;
            do {
                if (v19->f0x0_32 == v24) goto L_b101;
                v19 = ((struct s_143064920_0 *)(((char *)((void *)v19)) + 64));
                v25 = v25 - 1;
            } while (v25 != 0);
        }
        v26 = *(uint16_u *)&g_1499fd278;
        if (v26 == 0) goto L_b40;
        v27 = local_1bc;
        v19 = ((struct s_143064920_0 *)(*(ptr_u *)&g_1499fd270));
        v28 = v26;
        while (v19->f0x0_32 != v27) {
            v19 = ((struct s_143064920_0 *)(((char *)((void *)v19)) + 64));
            if (v28 == 1) goto L_b40;
            v28 = v28 - 1;
        }
    L_b101:
        v29 = v19->f0x1c_8;
        v30 = sub_1453cf6f0(v19->f0x18_32, 3);
        v31 = (uint8_t)v30 & v29;
        this->f0x9ad_8 = v31;
        v19 = (struct s_1453c2790_37 *)((v30 & 0xffffffffffffff00) | v31);
    }
L_b40:
    v32 = ((char *)(v1)) + 48;
    *(uint32_u *)&local_1b4[16] = 0;
    *(uint32_u *)&local_1b4[24] = 0;
    *(uint32_u *)&local_1b4[20] = ((uint64_t)v19 & 0xffffffffffffff00) | 1;
    *(ptr_u *)&local_198[16] = v32;
    *(ptr_u *)&local_158[8] = ((char *)((void *)this)) + 1328;
    v33 = 0xffffffff;
    v34 = 0.0f;
    v35 = 0;
    v36 = 0.0f;
    v37 = 0;
    do {
        v38 = v33 == -1 ? 19 : v33;
        v39 = *(uint32_u *)(((char *)(v32)) + (int64_t)v38 * 192 + 16);
        if (v39 == 0x1ffff) goto continue_b45;
        v40 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v41 = v39 & 0x1ffff;
        v42 = *(uint32_u *)(v40->f0x28_64 + ((uint64_t)v41 << 2));
        if ((~v42 & v40->f0x30_32) != 0 || (v42 & 0x7fe0000) != (v39 & 0xfffe0000)) goto continue_b45;
        v43 = (void *)v40->f0x0_64;
        if (v43 == NULL) goto continue_b45;
        v44 = v41 * v40->f0x8_32;
        v45 = (uint32_t)sub_1453c3690(((struct class_1465ad8c0 *)(this->f0x3d0_64 + 32)), (uint32_t)v38);
        v46 = *(uint32_u *)&local_1b4[24];
        *(uint32_u *)&local_1b4[24] = v46 + 1;
        v47 = *(int32_u *)&local_158[16] > 2 ? v45 : (this->f0x4cc_32 == 2 ? v46 : v45);
        if (v45 < 0) {
            v32 = *(ptr_u *)&local_198[16];
            this->f0x96a_8 = 1;
        } else {
            v48 = ((char *)(v43)) + v44;
            *(uint32_u *)local_1b4 = 0;
            if (v47 < 1) {
                v49 = 0;
            } else {
                v50 = this->f0x9ad_8;
                local_140 = this->f0x960_64;
                v51 = this->f0x8f8_32;
                v52 = this->f0x4b8_32;
                *(uint128_u *)&local_1d8[8] = 0;
                sub_140b7ac40(((struct s_1405a6a00_1 *)(local_178)), ((struct s_1400016d0_33 *)(v48)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_1b4[4])), local_1bc, v52, v51, ((uint64_t)(&local_140)), 1, v47 - 1, *(uint32_u *)&local_198[24], local_1bd, v50, ((uint64_t)(local_1b4)), __unset(stack_70), *(uint64_u *)&local_1d8[16]);
                v49 = *(uint128_t *)local_178;
            }
            if (v38 == 19) {
                ((void (*)(FD_ANYARGS))sub_1453c3720)(local_178, v48,   &v53);
                *(uint32_u *)local_1b4 = *(uint32_u *)local_178;
                if (v47 != 0) {
                    if (0.0f > as_f32((uint32_t)v49)) {
                        v54 = as_f32((uint32_t)v49 ^ 0x80000000);
                        if (!(v54 > v36)) {
                            v55 = 0;
                            v35 = v49;
                        } else {
                            v55 = 0;
                            v35 = v49;
                            v36 = v54;
                        }
                    } else {
                        v55 = 0;
                        v35 = v49;
                    }
                } else {
                    *(uint32_u *)&local_1b4[16] = (v53 & 0xffffffffffffff00) | 1;
                    v55 = 0;
                    v35 = v49;
                }
            } else {
                v55 = v_fsub32x4(v49, v35);
                if (v47 == 0) {
                    v37 = v55;
                } else if (0.0f > as_f32((uint32_t)v49)) {
                    v56 = as_f32((uint32_t)v49 ^ 0x80000000);
                    if (v56 > v36) {
                        v36 = v56;
                    }
                }
            }
            v57 = *(uint128_t *)local_198;
            v58 = *(uint64_u *)&local_158[8] + (uint64_t)(uint32_t)v45 * 48;
            local_108 = v55;
            v59 = *(uint128_t *)v58;
            local_128 = v57;
            local_118 = v59;
            if (__builtin_expect(!!((uint8_t)sub_140784b70(this, ((struct s_140001440_32 *)(v48)), &local_128, &local_118, ((uint64_t)(&local_108))) != 0), 0)) {
                v32 = *(ptr_u *)&local_198[16];
                if (*(uint8_t *)local_1b8 != 0) {
                    v60 = 1.2f;
                } else {
                    v60 = 1.0f;
                }
                if (as_f32((uint32_t)v55) > as_f32((uint32_t)v59)) {
                    if (*(uint8_t *)local_1b8 != 0) {
                        v61 = 0x3f99999a;
                    } else {
                        v61 = 0x3f333333;
                    }
                    v62 = f32_fma(as_f32((uint32_t)a2), as_f32((uint32_t)v61), as_f32((uint32_t)v59));
                    v63 = v62;
                    v64 = as_f32((uint32_t)v55);
                } else {
                    if (!(as_f32((uint32_t)v59) > as_f32((uint32_t)v55))) {
                        v65 = v59;
                        goto L_b66;
                    }
                    if (*(uint8_t *)local_1b8 == 0) {
                        v61 = 0x3f333333;
                    } else {
                        v61 = 0x3f99999a;
                    }
                    v62 = f32_fma(-as_f32((uint32_t)a2), as_f32((uint32_t)v61), as_f32((uint32_t)v59));
                    v63 = as_f32((uint32_t)v55);
                    v64 = v62;
                }
                if (v63 > v64) {
                    v65 = v55;
                } else {
                    v65 = insert128(v61, as_u32(v62), 0, 32);
                }
            L_b66:
                v66 = v60 * as_f32((uint32_t)a2);
                v67 = v_shuffle32x4(v59, v59, 1, 1, 3, 3);
                v68 = v_shuffle32x4(v55, v55, 1, 1, 3, 3);
                if (as_f32((uint32_t)v68) > as_f32((uint32_t)v67)) {
                    v69 = as_f32((uint32_t)v67) + v66;
                    v70 = v69;
                    v71 = as_f32((uint32_t)v68);
                } else {
                    if (!(as_f32((uint32_t)v67) > as_f32((uint32_t)v68))) goto L_b70;
                    v69 = as_f32((uint32_t)v67) - v66;
                    v70 = as_f32((uint32_t)v68);
                    v71 = v69;
                }
                if (!(v70 > v71)) {
                    v67 = insert128(v67, as_u32(v69), 0, 32);
                } else {
                    v67 = v68;
                }
            L_b70:
                v72 = as_f32((uint32_t)v65) - as_f32((uint32_t)v55);
                if (!(f32_max_x86(as_f32(as_u32(v72) ^ 0x80000000), v72) > 0.01f)) {
                    v73 = as_f32((uint32_t)v67) - as_f32((uint32_t)v68);
                    if (!(f32_max_x86(as_f32((uint32_t)(insert128(v67, as_u32(v73), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v73) > 0.01f)) {
                        v74 = v55;
                        goto L_b58;
                    }
                }
                *(uint32_u *)&local_1b4[20] = 0;
                v74 = v_shuffle32x4(v_shuffle32x4(v55, v_shuffle32x4(v65, v67, 0, 4, 2, 3), 4, 5, 2, 3), v65, 0, 1, 2, 4);
            } else {
                v74 = v55;
                v32 = *(ptr_u *)&local_198[16];
            }
        L_b58:
            v75 = *(ptr_u *)&local_178[16];
            v76 = *(ptr_u *)&local_178[24];
            v77 = local_1be;
            *(uint128_t *)v58 = v74;
            *(uint32_u *)(v58 + 32) = 0;
            *(uint32_u *)(v58 + 40) = *(uint32_u *)local_1b4;
            v78 = f32_max_x86(*(float_u *)v75, f32_max_x86(as_f32((uint32_t)v74 ^ 0x80000000), as_f32((uint32_t)v74)));
            *(float_u *)v75 = v78;
            *(float_u *)v76 = f32_max_x86(*(float_u *)v76, as_f32((uint32_t)v_shuffle32x4(v74, v74, 1, 1, 3, 3) ^ 0x80000000));
            if (__builtin_expect(!!(v77 == 0), 0)) {
                v34 = v78;
            } else {
                this->f0x904_f32 = f32_max_x86(this->f0x904_f32, f32_max_x86(as_f32((uint32_t)v55 ^ 0x80000000), as_f32((uint32_t)v55)));
                v34 = v78;
            }
        }
    continue_b45:
        v33 = v33 + 1;
    } while (v33 != 19);
    if (__builtin_expect(!!(local_1be != 0), 0)) {
        v79 = *(uint8_t *)&local_1b4[16] & 1;
        this->f0x928_f32 = v36;
        this->f0x924_f32 = v36;
        if (v79 != 0) {
            this->f0x904_f32 = v36 + this->f0x904_f32;
        }
        this->f0x908_f32 = v34 + v36;
        *(uint128_t *)(((char *)((void *)this)) + 2320) = v37;
        this->f0x920_32 = v37;
    } else {
        this->f0x924_f32 = v36;
        this->f0x908_f32 = v34 + v36;
        *(uint128_t *)(((char *)((void *)this)) + 2320) = v37;
    }
    this->f0x968_8 = 1;
    if ((*(uint8_t *)&local_1b4[20] & (this->f0x8f0_32 == 2)) != 0) {
        this->f0x4f0_32 = *(uint32_u *)&g_14abbef40;
        this->f0x8f4_8 = 0;
        this->f0x8f0_32 = 0;
    }
L_b4:
    v80 = this->f0x950_32;
    v81 = this->f0x954_32;
    v82 = this->f0x488_32;
    v83 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v84 = 928;
    v85 = 19;
    do {
        v86 = *(uint32_u *)(((char *)(v1)) + (v84 << 2));
        if (v86 == 0x1ffff) {
            v3 = v86;
            goto continue_b9;
        }
        v87 = *(uint32_u *)(v83->f0x28_64 + ((uint64_t)(v86 & 0x1ffff) << 2));
        if ((~v87 & v83->f0x30_32) != 0) {
            v3 = v86;
            goto continue_b9;
        }
        v88 = v86 & 0xfffe0000;
        if ((v87 & 0x7fe0000) != v88 || v83->f0x0_64 == 0) {
            v3 = v88;
        } else {
            sub_1453c3620(this, v85, local_198, 0);
            v89 = as_f32((uint32_t)sub_144f7b090(v80, v81));
            v90 = (uint128_t)as_u32(v89 * 0.63661975f);
            v91 = v_shuffle32x4(v90, v90, 0, 0, 0, 0);
            v92 = v_ftosi_rtz32x4(v_fadd32x4(v91, (v91 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v93 = v_sitof32x4(v92);
            v94 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v93, v_fmuladd32x4(v93, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v89), (uint128_t)as_u32(v89), 0, 0, 0, 0)));
            v95 = v_fmul32x4(v94, v94);
            v96 = v_fmuladd32x4(v_fmul32x4(v95, v94), v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v94);
            v97 = v92 & u128(0x100000001, 0x100000001);
            v98 = v_fmuladd32x4(v95, v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v99 = v_select32x4(v_eq32x4(v97, 0), v96, v98);
            v100 = v_select32x4(v_sub32x4(0, v97), v96, v98);
            v3 = *(uint64_u *)&local_1b4[4];
            v101 = *(uint128_t *)local_198;
            v102 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v92, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v100, v100 ^ u128(0x8000000080000000, 0x8000000080000000)), v101);
            v103 = v_fmul32x4(v_select32x4(v_eq32x4(v92 & u128(0x200000002, 0x200000002), 0), v99, v99 ^ u128(0x8000000080000000, 0x8000000080000000)), v101);
            v104 = v_shuffle32x4(v102, v102, 1, 0, 7, 7);
            v105 = v_fadd32x4(v103, v104);
            local_138 = *(uint128_t *)(v3 + 112);
            sub_144dc3790(&local_138, local_178);
            v106 = ((char *)((void *)this)) + v84;
            *(uint128_t *)v106 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v104, v103), v105, 0, 4, 1, 5), v_shuffle32x4(v101, v105, 2, 1, 5, 7), 2, 1, 4, 6), *(uint128_u *)local_178);
            *(uint32_u *)(((char *)(v106)) + 32) = 0;
            *(uint32_u *)(((char *)(v106)) + 40) = v82;
            *(uint32_u *)(((char *)(v106)) + 44) = 0;
        }
    continue_b9:
        v84 = v84 - 48;
        v85 = v85 - 1;
    } while (v84 != -32);
    if (this->f0x901_8 == 0) {
        return v3;
    }
    this->f0x904_32 = 0;
    sub_140784ab0(this, local_178, 0);
    v107 = *(uint32_u *)local_178;
    v108 = *(uint32_u *)v2;
    if (__builtin_expect(!!(v108 == 0x1ffff), 0)) {
        v109 = 0;
        v110 = 0;
        v3 = v108;
    } else {
        v111 = v108 & 0x1ffff;
        v112 = *(uint32_u *)(v83->f0x28_64 + ((uint64_t)v111 << 2));
        if ((~v112 & v83->f0x30_32) != 0) {
            v3 = v108;
            v109 = 0;
            v110 = 0;
        } else {
            v113 = v108 & 0xfffe0000;
            if (__builtin_expect(!!((v112 & 0x7fe0000) != v113), 0)) {
                v3 = v113;
                v109 = 0;
                v110 = 0;
            } else {
                v114 = (void *)v83->f0x0_64;
                if (v114 != NULL) {
                    v115 = ((char *)(v114)) + v111 * v83->f0x8_32;
                    v3 = sub_1453c3690(((struct class_1465ad8c0 *)(this->f0x3d0_64 + 32)), 19);
                    v116 = (uint32_t)v3 == 0;
                    if ((int32_t)v3 < 0) {
                        v109 = 0;
                        v110 = 0;
                    } else {
                        if (v116) {
                            v109 = 0;
                        } else {
                            v117 = *(uint32_u *)(this->f0x478_64 + 24);
                            *(uint64_u *)local_158 = 0;
                            v118 = this->f0x4b8_32;
                            *(uint128_u *)local_1d8 = 0;
                            v3 = sub_140b7ac40(((struct s_1405a6a00_1 *)(local_198)), ((struct s_1400016d0_33 *)(v115)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_1b4[4])), v107, v118, 0x3f800000, ((uint64_t)(local_158)), 1, (uint32_t)v3 - 1, v117 + 1, local_1bd, 0, *(uint64_u *)local_1d8, __unset(stack_70), 0);
                            v109 = *(uint128_t *)local_198;
                        }
                        this->f0x904_f32 = f32_max_x86(this->f0x904_f32, 0.0f);
                        v110 = v116;
                    }
                } else {
                    v3 = v113;
                    v109 = 0;
                    v110 = 0;
                }
            }
        }
    }
    v119 = v109 ^ u128(0x8000000080000000, 0x8000000080000000);
    v120 = 3648;
    v121 = 18;
    v122 = 0.0f;
    v123 = 0;
    do {
        v124 = *(uint32_u *)(((char *)(v1)) + v120 - 128);
        if (v124 == 0x1ffff) goto continue_b22;
        v125 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v126 = v124 & 0x1ffff;
        v127 = *(uint32_u *)(v125->f0x28_64 + ((uint64_t)v126 << 2));
        if (__builtin_expect(!!((~v127 & v125->f0x30_32) != 0), 1)) {
            v3 = v126;
            goto continue_b22;
        }
        if (__builtin_expect(!!((v127 & 0x7fe0000) != (v124 & 0xfffe0000)), 1)) {
            v3 = v126;
            goto continue_b22;
        }
        v128 = (void *)v125->f0x0_64;
        if (v128 == NULL) {
            v3 = v126;
            goto continue_b22;
        }
        v129 = ((char *)(v128)) + v126 * v125->f0x8_32;
        v3 = sub_1453c3690(((struct class_1465ad8c0 *)(this->f0x3d0_64 + 32)), v121);
        v130 = (uint32_t)v3 == 0;
        if ((int32_t)v3 < 0) goto continue_b22;
        if (v130) {
            v131 = v119;
            v123 = v119;
        } else {
            v132 = *(uint32_u *)(this->f0x478_64 + 24);
            *(uint64_u *)local_158 = 0;
            v133 = this->f0x4b8_32;
            *(uint128_u *)local_1d8 = 0;
            v3 = sub_140b7ac40(((struct s_1405a6a00_1 *)(local_198)), ((struct s_1400016d0_33 *)(v129)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_1b4[4])), v107, v133, 0x3f800000, ((uint64_t)(local_158)), 1, (uint32_t)v3 - 1, v132 + 1, local_1bd, 0, *(uint64_u *)local_1d8, __unset(stack_70), 0);
            v134 = *(float_u *)local_198 - as_f32((uint32_t)v109);
            if (!(0.0f > v134)) {
                v131 = (uint128_t)as_u32(v134);
            } else {
                v135 = as_f32((uint32_t)((uint128_t)as_u32(v134) ^ u128(0x8000000080000000, 0x8000000080000000)));
                if (!(v135 > v122)) {
                    v131 = (uint128_t)as_u32(v134);
                } else {
                    v131 = (uint128_t)as_u32(v134);
                    v122 = v135;
                }
            }
        }
        this->f0x904_f32 = f32_max_x86(this->f0x904_f32, f32_max_x86(as_f32((uint32_t)(v131 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v131)));
    continue_b22:
        v120 = v120 - 192;
        v121 = v121 - 1;
    } while (v120 != 0);
    if (v110 != 0) {
        this->f0x904_f32 = v122 + this->f0x904_f32;
    }
    this->f0x920_32 = v123;
    this->f0x928_f32 = v122;
    return v3;
}

int8_t sub_1453c3620(struct s_1453c3620_0 *a1, uint32_t a2, void *a3, void *a4)
{
    uint32_t v1;
    uint8_t v2;
    void *v3;

    if (a2 <= 19) {
        v1 = (uint32_t)sub_1453c3690(((struct class_1465ad8c0 *)(a1->f0x3d0_64 + 32)), a2);
        if (v1 <= 19) {
            v2 = 1;
            v3 = ((char *)((void *)a1)) + (uint64_t)v1 * 48;
            *(uint128_t *)a3 = *(uint128_t *)(((char *)(v3)) + 1328);
            if (a4 != NULL) {
                *(uint32_u *)a4 = *(uint32_u *)(((char *)(v3)) + 1368);
            }
            return v2;
        }
    }
    return 0;
}

int32_t sub_1453c3690(struct s_1453c3690_0 *a1, int32_t a2)
{
    uint32_t v1, v4, v5, v6, v7;
    void *v2;
    struct s_1453c3690_32 *v3;
    bool v8, v9;

    if (__builtin_expect(!!(a2 == 18), 0)) {
        v1 = a1->f0xf20_32;
        if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
            v2 = ((char *)((void *)a1)) + 3472;
            return *(uint32_u *)(((char *)(v2)) + 188);
        }
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0xfffe0000;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        v6 = ~v5 & v3->f0x30_32;
        v7 = v5 & 0x7fe0000;
        v8 = v7 == v4;
        v9 = v6 == 0;
        if (((v6 == 0 && v7 == v4) || (v9 & v8) == 1) && v3->f0x0_64 != 0) {
            return *(uint32_u *)(((char *)((void *)a1)) + 4044);
        }
        v2 = ((char *)((void *)a1)) + 3472;
    } else {
        v2 = ((char *)((void *)a1)) + (int64_t)a2 * 192 + 16;
    }
    return *(uint32_u *)(((char *)(v2)) + 188);
}

void sub_1453c3720(struct s_1453c3720_0 *a1, struct s_1453c3720_1 *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    if (a2 == NULL) {
        a1->f0x0_64 = 0x3e800000;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_1453c37c0(a2->f0x9c_32) != 0), 0)) {
            sub_140784fa0(a1, a2); return;
        }
        sub_1453c38d0(a2, &local_20, &local_1c);
        v1 = sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612));
        v2 = local_1c;
        if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
            a1->f0x0_32 = 0;
            a1->f0x4_32 = v2;
        } else {
            sub_1453c3820(a1, local_20, v2);
        }
    }
    return;
}

int8_t sub_1453c37c0(uint32_t a1)
{
    bool v1;

    v1 = sub_1453c37e0(a1) != 0;
    return v1;
}

void *sub_1453c37e0(uint32_t a1)
{
    struct s_1453c37e0_32 *v1;

    if (__builtin_expect(!!((uint8_t)sub_1450b0430(a1) != 0), 0)) {
        v1 = (struct s_1453c37e0_32 *)sub_144dd7540(a1);
        if ((uint8_t)sub_140784b00(v1) != 0) {
            return (void *)v1->f0x898_64;
        }
    }
    return NULL;
}

void sub_1453c3820(struct s_1453c3820_0 *a1, float a2, uint128_t a3)
{
    float v1, v2, v5, v7, v8;
    bool v3;
    uint128_t v4, v6;
    uint32_t v9;

    v1 = as_f32((uint32_t)a3) + -0.235f;
    v2 = v1 * 9.999999f;
    v3 = f32_lessgreater(v1, 0.0f);
    if ((v3 || f32_unordered(v1, 0.0f)) && !(v2 > 1.0f)) {
        v4 = insert128(a3, as_u32(v1 * 2.4999998f), 0, 32);
        v5 = as_f32((uint32_t)(~insert128(a3, (uint32_t)-(int32_t)(v2 < 0.0f), 0, 32) & v4));
    } else if (v3 || f32_unordered(v1, 0.0f)) {
        v6 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2) * 0.25f), 0, 32);
        v5 = as_f32((uint32_t)(~insert128(a3, (uint32_t)-(int32_t)(v2 < 0.0f), 0, 32) & v6));
    } else {
        v5 = 0.0f;
    }
    v7 = a2 + -1.475f;
    if (__builtin_expect(!!(v7 != 0.0f), 1)) {
        v8 = v7 * 6.666668f;
        v9 = (uint32_t)~(int32_t)-(int32_t)(v8 < 0.0f) & as_u32(f32_min_x86(1.0f, v8) * 0.3f);
    } else {
        v9 = 0;
    }
    a1->f0x0_f32 = v5 + as_f32((uint32_t)a3);
    a1->f0x4_32 = v9;
    return;
}
