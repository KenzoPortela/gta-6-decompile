#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a5a4f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140007c20.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001c6c0.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002dab0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140037fc0.h"
#include "unsorted/1400716e0.h"
#include "unsorted/14011f640.h"
#include "unsorted/140193d70.h"
#include "unsorted/1401f2f70.h"
#include "unsorted/140238170.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140735f40.h"
#include "unsorted/1447f1460.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e3f970.h"
#include "unsorted/144e98ae0.h"
#include "unsorted/144fb1a90.h"
#include "unsorted/1450225d0.h"
#include "unsorted/1450efd40.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/145318170.h"
#include "unsorted/145376cc0.h"
#include "unsorted/145566290.h"
#include "unsorted/1455db8cc.h"

void class_146208640::vf42(uint128_t a2, uint128_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint8_t a9)
{
    struct s_140a5a4f0_32 *r14;
    uint64_t v1, v6, v8, v9, v10, v11, v13, v24, v38, v41, v44, v45, v46, v49, v50, v51, v53, v57, v61,
        v62, v66, v68, v73, v75, v82, v84, v88, v91, v93, v95, v97, v109, v114, v122, v126, v130, v132,
        v133, v135, v139, v141, v143, v146, v148;
    struct s_140a5a4f0_34 *v2, *v43;
    uint16_t v3, v4, v12, v23, v55, v59, v70, v78, v81, v86, v89, v92, v103, v105, v107, v128, v138, v145;
    struct s_140a5a4f0_32 *v5;
    struct s_140a5a4f0_36 *v7;
    void *v14, *v27, *v40, *v58, *v60, *v74, *v76, *v80, *v85, *v90, *v96, *v108, *v113, *v115, *v116,
        *v118, *v123, *v125, *v127, *v134, *v144;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v22, v25, v26, v28, v29, v30, v31, v32, v33, v34, v35,
        v36;
    uint8_t v37, v39, v71, v72, v100, v117, v137;
    struct s_140a5a4f0_39 *v42;
    int16_t v47, v48, v56, v63, v64, v65, v77;
    int32_t v52;
    uint32_t v54, v87, v112, v121, v136, v140;
    struct s_140a5a4f0_41 *v67;
    int64_t v69;
    struct s_140a5a4f0_42 *v79;
    struct s_140a5a4f0_43 *v83, *v98, *v131, *v142, *v147;
    struct s_140a5a4f0_48 *v94, *v110;
    struct s_140a5a4f0_53 *v99;
    struct s_140a5a4f0_54 *v101;
    struct s_140a5a4f0_55 *v102;
    struct s_140a5a4f0_56 *v104;
    struct s_140a5a4f0_68 *v106;
    struct s_140a5a4f0_49 *v111;
    struct s_140a5a4f0_57 *v119;
    struct s_140a5a4f0_58 *v120;
    struct s_140a5a4f0_60 *v124;
    struct s_140a5a4f0_63 *v129;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint8_t local_140;
    uint8_t local_138;
    uint32_t local_124;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint8_t local_100[33];
    uint64_t local_d8;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a5;
    local_108 = a4;
    if ((v1 & 0xffff00000000) == 0xfffe00000000) {
        sub_1451986d0(((struct s_14002cd70_0 *)(this)), ((struct s_1402c5990_0 *)(local_100)));
        v1 = *(uint64_u *)local_100;
    }
    v2 = (struct s_140a5a4f0_34 *)this->f0x170_64;
    if (v2 != NULL) {
        v2->f0x50c_f32 = f32_max_x86(v2->f0x50c_f32, as_f32((uint32_t)a3));
        sub_145022920(v2, 1);
    }
    v3 = (uint16_t)sub_140193d70(this, v1, 1);
    if (v3 == 0xffff) {
        v4 = 0xffff;
    } else {
        v4 = *(uint16_u *)(*(uint64_u *)(this->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v3 * 5) << 4) + 72);
    }
    if (a9 != 0) {
        v5 = (struct s_140a5a4f0_32 *)sub_144e98ae0(((struct s_140007c20_0 *)(this->f0x170_64)));
        if (v5 != NULL) {
            v6 = sub_144fb1a90(((struct s_14002cd70_0 *)(this)), v4);
            if ((uint32_t)v6 == -1) {
                r14 = v5;
            } else {
                v7 = (struct s_140a5a4f0_36 *)v5->f0x78_64;
                v8 = sub_145318170(v7, (uint32_t)v6);
                if ((uint32_t)v8 == 0xffff) {
                    r14 = v5;
                } else if ((*(uint8_t *)(v5->f0x130_64 + (uint32_t)v8) & 7) == 4) {
                    r14 = v5;
                } else {
                    if ((uint8_t)sub_1447f2eb0(((void *)(v7->f0x30_64)), (uint32_t)v8) == 0) {
                        return;
                    }
                    r14 = v5;
                }
            }
        }
    }
    v9 = ((uint64_t)r14 & 0xffffffffffff0000) | 0xffff;
    v10 = (int64_t)(int16_t)v4 * 112;
    v11 = *(uint64_u *)(this->f0x1a8_64 + 32) + v10;
    if ((uint32_t)a6 == (uint32_t)v1) {
        v12 = (uint16_t)sub_140193d70(this, a6, 1);
        if (v12 != 0xffff) {
            v9 = *(uint16_u *)(*(uint64_u *)(this->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v12 * 5) << 4) + 72);
        }
        if ((int16_t)v9 < (int16_t)v4) {
            v13 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
            if (*(uint16_u *)(v13 + 8) == (uint16_t)(v1 >> 16)) {
                v14 = *(ptr_u *)v13;
                if (v14 != NULL) {
                    v15 = *(uint128_t *)(((char *)(v14)) + 128);
                    v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v17 = *(uint128_t *)a7;
                    v18 = v_fadd32x4(v17, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v16, v16, 1, 3)), 0x4200000042000000, v_fneg32x4(v15)));
                    v19 = v_fmul32x4(v17, v17);
                    v20 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                    if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), v_shuffle32x4(v19, v19, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto L_b29;
                }
            }
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v11 + 44),   &v22);
            a2 = insert128(v22, as_u32(as_f32((uint32_t)v22) * as_f32((uint32_t)a2)), 0, 32);
            goto L_b29;
        }
    }
    v23 = *(uint16_u *)(v11 + 22);
    if (v23 != 0xffff) {
        if ((uint8_t)sub_144e3f970(((struct s_140007c20_0 *)(this->f0x170_64)), v23) == 0) {
            v24 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
            if (*(uint16_u *)(v24 + 8) != (uint16_t)(v1 >> 16)) {
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v11 + 42),   &v25);
                v26 = insert128(v25, as_u32(as_f32((uint32_t)v25) * as_f32((uint32_t)a2)), 0, 32);
            } else {
                v27 = *(ptr_u *)v24;
                if (v27 == NULL) {
                    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v11 + 42),   &v28);
                    v26 = insert128(v28, as_u32(as_f32((uint32_t)v28) * as_f32((uint32_t)a2)), 0, 32);
                } else {
                    v29 = *(uint128_t *)(((char *)(v27)) + 128);
                    v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v31 = *(uint128_t *)a7;
                    v32 = v_fadd32x4(v31, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v30, v30, 1, 3)), 0x4200000042000000, v_fneg32x4(v29)));
                    v33 = v_fmul32x4(v31, v31);
                    v34 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                    if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)), v_shuffle32x4(v33, v33, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v26 = a2;
                    } else {
                        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v11 + 42),   &v36);
                        v26 = insert128(v36, as_u32(as_f32((uint32_t)v36) * as_f32((uint32_t)a2)), 0, 32);
                    }
                }
            }
            sub_144e25b10(((struct s_14002cd70_0 *)(this)), ((struct s_1402c5990_0 *)(local_100)), v23);
            v37 = a8;
            v38 = *(uint64_u *)local_100;
            v39 = a9;
            local_98 = *(uint128_t *)a7;
            v40 = (void *)(uint64_t)this->vt;
            local_140 = v37;
            v41 = local_108;
            local_158 = v38;
            local_138 = v39;
            local_148 = (uint64_t)&local_98;
            local_150 = v1;
            ((struct class_146208640_vtbl *)v40)->vf42(this, v26, a3, v41);
        }
    }
L_b29:
    v42 = (struct s_140a5a4f0_39 *)sub_145376cc0(((struct class_1461ecb50 *)(local_108)), ((struct class_14651ccc0 *)(this)));
    v43 = (struct s_140a5a4f0_34 *)this->f0x170_64;
    if (v42 == NULL) {
        v44 = __clobbered_rdx;
    } else {
        if (v43 == NULL) {
            v44 = __clobbered_rdx;
        } else {
            if (v4 == 0xffff) {
                v44 = __clobbered_rdx;
                goto L_b35;
            }
            v44 = v43->f0x180_64;
            v4 = *(uint16_u *)(v44 + ((uint64_t)(uint32_t)(int16_t)v4 << 1));
        }
        if (v4 != 0xffff) {
            v44 = (uint32_t)(int16_t)v4;
            v45 = (uint64_t)v42 + (v44 << 2) + 96;
            *(float_u *)v45 = as_f32((uint32_t)a2) + *(float_u *)v45;
            v42->f0x30_f32 = f32_max_x86(v42->f0x30_f32, as_f32((uint32_t)a3));
        }
    }
L_b35:
    *(ptr_u *)local_100 = this;
    v46 = *(uint64_u *)(this->f0x1a8_64 + 32) + v10;
    v47 = *(uint16_u *)(v46 + 20);
    v48 = *(uint16_u *)(v46 + 24) + v47;
    if (v43 == NULL) {
        *(uint16_u *)&local_100[8] = v47;
        *(uint16_u *)&local_100[10] = v48;
    } else {
        if (v47 == -1) {
            v49 = (v44 & 0xffffffffffff0000) | 0xffff;
        } else {
            v49 = *(uint16_u *)(v43->f0x180_64 + ((uint64_t)(uint32_t)v47 << 1));
        }
        v50 = (__clobbered_r10 & 0xffffffffffffff00) | (uint8_t)((uint16_t)v49 == 0xffff);
        if ((uint16_t)v49 != 0xffff) {
            v51 = (uint16_t)v47;
        } else {
            v52 = (int32_t)v48 - 1;
            if (v52 > v47) {
                v53 = (uint32_t)(uint16_t)v47 + 1;
                v51 = v53;
                for (;;) {
                    v54 = (v53 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v53 + 1);
                    if ((uint16_t)v53 == 0xffff) {
                        v49 = (v49 & 0xffffffffffff0000) | 0xffff;
                    } else {
                        v50 = v43->f0x180_64;
                        v49 = *(uint16_u *)(v50 + ((uint64_t)(uint32_t)(int16_t)v51 << 1));
                    }
                    v50 = (v50 & 0xffffffffffffff00) | (uint8_t)((uint16_t)v49 == 0xffff);
                    if ((uint16_t)v49 != 0xffff) break;
                    v55 = v54;
                    if (v52 <= (int16_t)v51) {
                        v51 = v55;
                        break;
                    }
                    v53 = v54;
                    v51 = v55;
                }
            } else {
                v51 = (uint16_t)v47;
            }
        }
        *(uint16_u *)&local_100[8] = v49;
        if ((uint8_t)v50 == 0) {
            v56 = v43->f0x154_16;
            if (v56 <= (int16_t)v49) {
                v57 = (uint32_t)v49;
            } else {
                v58 = (void *)v43->f0x158_64;
                v57 = (int16_t)v49;
                v59 = (uint16_t)v56 - (uint32_t)v49;
                while (*(int16_u *)(((char *)(v58)) + (uint64_t)(uint32_t)v57 * 24 + 8) < v48) {
                    if (v59 == 1) {
                        v57 = (uint16_t)v56;
                        break;
                    }
                    v57 = v57 + 1;
                    v59 = v59 - 1;
                }
            }
        } else {
            v57 = (v51 & 0xffffffffffff0000) | 0xffff;
        }
        *(uint16_u *)&local_100[10] = v57;
        if ((int16_t)v49 < (int16_t)v57) {
            v60 = (void *)v43->f0x158_64;
            v61 = (int16_t)v49;
            for (;;) {
                v62 = (uint32_t)v61;
                v63 = *(uint16_u *)(((char *)(v60)) + v62 * 24 + 8);
                if (v63 != -1 && *(uint16_u *)(v43->f0x180_64 + ((uint64_t)(uint32_t)v63 << 1)) != 0xffff) {
                    v57 = v62;
                    break;
                }
                v61 = v61 + 1;
                if ((uint16_t)v57 == (uint16_t)v61) break;
            }
            *(uint16_u *)&local_100[8] = v57;
        }
    }
    *(uint128_u *)&local_100[16] = 0;
    *(uint8_t *)&local_100[32] = 0;
    sub_145566290(((struct s_142aa81e0_0 *)(local_100)));
    v64 = *(uint16_u *)&local_100[8];
    v65 = *(uint16_u *)&local_100[10];
    if (v64 < v65) {
        v66 = *(uint64_u *)local_100 + 368;
        v67 = ((struct s_1401f2f70_44 *)(*(ptr_u *)v66));
        v68 = (uint16_t)v64;
        do {
            if (v67 == NULL) {
                if ((uint16_t)v68 == (uint16_t)v9) {
                    v68 = (uint32_t)(v9 + 1);
                    v67 = NULL;
                    continue;
                }
                v69 = (uint32_t)v68;
            } else {
                v70 = *(uint16_u *)(v67->f0x158_64 + (uint64_t)(uint32_t)(int16_t)v68 * 24 + 8);
                if (v70 == (uint16_t)v9) {
                    v68 = (uint32_t)v68 + 1;
                    goto L_b58;
                }
                v69 = v70;
            }
            sub_144e25b10(((struct s_14002cd70_0 *)(this)), ((struct s_1402c5990_0 *)(&local_d0)), v69);
            v71 = a8;
            v72 = a9;
            v73 = local_d0;
            local_b8 = *(uint128_t *)a7;
            v74 = (void *)(uint64_t)this->vt;
            local_140 = v71;
            v75 = local_108;
            local_138 = v72;
            local_148 = (uint64_t)&local_b8;
            local_150 = v1;
            local_158 = v73;
            ((struct class_146208640_vtbl *)v74)->vf42(this, a2, a3, v75);
            v67 = ((struct s_1401f2f70_44 *)(*(ptr_u *)v66));
            v68 = (uint32_t)v68 + 1;
            if (v67 == NULL) continue;
        L_b58:
            if ((int16_t)v68 >= v65) continue;
            v76 = (void *)v67->f0x158_64;
            v68 = (int16_t)v68;
            for (;;) {
                v77 = *(uint16_u *)(((char *)(v76)) + (uint64_t)(uint32_t)v68 * 24 + 8);
                if (v77 != -1 && *(uint16_u *)(v67->f0x180_64 + ((uint64_t)(uint32_t)v77 << 1)) != 0xffff) break;
                v68 = v68 + 1;
                if ((uint16_t)v65 == (uint16_t)v68) {
                    v78 = v65;
                    *(uint16_u *)&local_100[8] = v78;
                    goto L_b68;
                }
            }
        } while ((int16_t)v68 < v65);
        *(uint16_u *)&local_100[8] = v68;
    }
L_b68:
    v79 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_100[16]));
    if (v79 != NULL) {
        v80 = *(ptr_u *)&local_100[24];
        v81 = *(uint16_u *)v80;
        *(uint16_u *)v80 = v81 - 1;
        if (v81 == 1) {
            v82 = v79->f0x18_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v83 = ((struct s_140a5a4f0_43 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v83->f0x1440_8 = 1;
                v84 = sub_1400063f0();
                v83->f0x1438_64 = v84;
            } else {
                v84 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v84 != v82) {
                sub_1402c59f0(v79);
            }
        }
    }
    if ((((uint32_t)a6 == (uint32_t)v1) | a8) != 0) {
        return;
    }
    if (this->f0x38_64 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v85 = (void *)*(uint64_t __seg_gs *)0x58;
        v86 = *(uint16_u *)(*(uint64_u *)v85 + 5026);
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v85)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (v86 == 0) goto L_b90;
            local_120 = 0;
            v87 = ((uint64_t)(uint16_t)v65 & 0xffffffffffffff00) | 1;
            local_110 = 0;
            goto L_b94;
        }
        if (v86 == 0) goto L_b90;
        local_120 = 0;
        v87 = ((uint64_t)(uint16_t)v65 & 0xffffffffffffff00) | 1;
    } else {
        if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026) == 0) goto L_b90;
        local_120 = 0;
        v87 = ((uint64_t)(uint16_t)v65 & 0xffffffffffffff00) | 1;
    }
    local_110 = 0;
    goto L_b94;
L_b90:
    v88 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
    v89 = *(uint16_u *)v88;
    *(uint16_u *)v88 = v89 + 1;
    if (v89 == 0) {
        local_120 = (uint64_t)&g_14aad4568;
        sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
        local_110 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v87 = 0;
    } else {
        local_110 = v88;
        local_120 = (uint64_t)&g_14aad4568;
        v87 = 0;
    }
L_b94:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v90 = (void *)*(uint64_t __seg_gs *)0x58;
        v91 = *(uint64_u *)v90 + 4840;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v90)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v91 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    }
    v92 = *(uint16_u *)v91;
    local_118 = v91;
    if (v92 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v93 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v93 == 0) {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v93 = *(uint16_u *)v93 + 1;
        v94 = (struct s_140a5a4f0_48 *)this->f0x38_64;
        if (v94 == NULL) {
            v95 = 0xffffffff;
            v91 = local_118;
            goto L_b140;
        }
        local_124 = v87;
        v96 = (void *)*(uint64_t __seg_gs *)0x58;
        v97 = v94->f0xa8_64;
        v98 = ((struct s_140a5a4f0_43 *)(*(ptr_u *)v96));
        v99 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v96)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v100 = v99->f0x8_8;
        v95 = 0;
        v101 = ((struct s_140038110_0 *)(((char *)((void *)v98)) + 4848));
        for (;;) {
            if (v100 == 0) {
                sub_1455db994();
                v102 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v100 = v102->f0x8_8;
            }
            v103 = v98->f0x12ea_16;
            if (v95 >= v103) break;
            if (v100 == 0) {
                sub_1455db994();
                v104 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v100 = v104->f0x8_8;
            }
            if (v101->f0x0_64 == v97) {
                v101->f0x8_16 = v101->f0x8_16 + 1;
                v87 = local_124;
                v91 = local_118;
                goto L_b99;
            }
            v95 = v95 + 1;
            v101 = ((struct s_140038110_0 *)(((char *)((void *)v101)) + 16));
        }
        if (v100 == 0) {
            sub_1455db994();
            v105 = v98->f0x12ea_16;
            v106 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v98->f0x12ea_16 = v105 + 1;
            if (v106->f0x8_8 != 0) {
                v107 = v105;
            } else {
                sub_1455db994();
                v107 = v105;
            }
        } else {
            v98->f0x12ea_16 = v103 + 1;
            v107 = v103;
        }
        v108 = (void *)v94->f0xa8_64;
        v87 = local_124;
        v91 = local_118;
        v109 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v107 << 4);
        *(ptr_u *)(v109 + 4848) = v108;
        *(uint16_u *)(v109 + 4856) = 1;
        sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v108)) + 8)));
        v95 = v107;
    } else {
        v95 = 0xffffffff;
    }
L_b99:
    v110 = (struct s_140a5a4f0_48 *)this->f0x38_64;
    if (v110 != NULL) {
        if (v110->f0xc0_f32 > 0.0f) {
            v111 = (struct s_140a5a4f0_49 *)v110->f0x88_64;
            if (v111 != NULL) {
                v112 = a6;
                v113 = (void *)v111->f0x80_64;
                v114 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v112 << 4);
                if (*(uint16_u *)(v114 + 8) != (uint16_t)(v112 >> 16)) {
                    v115 = NULL;
                } else {
                    v115 = *(ptr_u *)v114;
                }
                if (v113 != v115) {
                    if ((uint8_t)VCALL(v113, 25)(v113, 0, 0)   != 0) {
                        v116 = (void *)v111->f0x80_64;
                        v117 = a9;
                        local_a8 = *(uint128_t *)a7;
                        v118 = *(ptr_u *)v116;
                        VTCALL(v118, 42)(v116, v110->f0xb0_64, v118, local_108, v110->f0xb0_64, v1, &local_a8, 0, v117);
                    }
                }
            }
        }
        sub_1450f0720(((struct s_1450f0720_0 *)(local_100)), ((struct s_14002cd70_0 *)(this)));
        v119 = ((struct s_140a5a4f0_57 *)(*(ptr_u *)&local_100[16]));
        if (v119 == NULL) {
            sub_140735f40(((struct s_1400554e0_0 *)(local_100)));
            v87 = v87;
            v91 = local_118;
        } else {
            v120 = (struct s_140a5a4f0_58 *)v119->f0x90_64;
            if (v120 == NULL) {
                sub_140735f40(((struct s_1400554e0_0 *)(local_100)));
                v87 = v87;
                v91 = local_118;
            } else {
                v121 = a6;
                do {
                    if (!(v120->f0xc4_f32 > 0.0f)) goto continue_b137;
                    v122 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v121 << 4);
                    if (*(uint16_u *)(v122 + 8) != (uint16_t)(v121 >> 16)) {
                        v123 = NULL;
                    } else {
                        v123 = *(ptr_u *)v122;
                    }
                    v124 = (struct s_140a5a4f0_60 *)v120->f0x80_64;
                    if (v123 == v124) goto continue_b137;
                    if ((uint8_t)VCALL(v124, 25)(v124, 0, 0)   != 0) {
                        local_c8 = *(uint128_t *)a7;
                        sub_1451986d0(v124, ((struct s_1402c5990_0 *)(&local_d8)));
                        v125 = (void *)v124->f0x0_64;
                        VTCALL(v125, 42)(v124, v125, a3, local_108, local_d8, v1, &local_c8, 0, a9);
                    }
                continue_b137:
                    v120 = (struct s_140a5a4f0_58 *)v120->f0x98_64;
                } while (v120 != NULL);
                sub_140735f40(((struct s_1400554e0_0 *)(local_100)));
                v87 = v87;
                v91 = local_118;
            }
        }
    }
L_b140:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)v91 == 0) {
        if ((int32_t)v95 >= 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v126 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v95 << 4);
            v127 = (void *)(v126 + 4856);
            v128 = *(uint16_u *)v127;
            *(uint16_u *)v127 = v128 - 1;
            if (v128 == 1) {
                v129 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v126 + 4848)));
                v130 = v129->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v131 = ((struct s_140a5a4f0_43 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v131->f0x1440_8 = 1;
                    v132 = sub_1400063f0();
                    v131->f0x1438_64 = v132;
                } else {
                    v132 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v132 != v130) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v129)) + 8)));
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v133 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                *(uint16_u *)v133 = *(uint16_u *)v133 - 1;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v134 = (void *)*(uint64_t __seg_gs *)0x58;
            v135 = *(uint64_u *)v134 + 4976;
            v136 = (uint32_t)*(uint16_u *)v135 - 1;
            v137 = *(uint8_t *)(*(uint64_u *)(((char *)(v134)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint16_u *)v135 = v136;
            if (v137 != 0) {
                v138 = v136;
            } else {
                sub_1455db994();
                v138 = *(uint16_u *)v135;
            }
        } else {
            v139 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v140 = (uint32_t)*(uint16_u *)v139 - 1;
            *(uint16_u *)v139 = v140;
            v138 = v140;
        }
        if (v138 == 0) {
            v141 = *(uint64_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v142 = ((struct s_140a5a4f0_43 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v142->f0x1440_8 = 1;
                v143 = sub_1400063f0();
                v142->f0x1438_64 = v143;
            } else {
                v143 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v143 != v141) {
                sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
            }
        }
    }
    if ((uint8_t)v87 != 0) {
        return;
    }
    v144 = (void *)local_110;
    v145 = *(uint16_u *)v144;
    *(uint16_u *)v144 = v145 - 1;
    if (v145 != 1) {
        return;
    }
    v146 = *(uint64_u *)(local_120 + 24);
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v147 = ((struct s_140a5a4f0_43 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v147->f0x1440_8 = 1;
        v148 = sub_1400063f0();
        v147->f0x1438_64 = v148;
    } else {
        v148 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v148 == v146) {
        return;
    }
    sub_1402c59f0(((struct s_140007c20_0 *)(local_120)));
    return;
}
