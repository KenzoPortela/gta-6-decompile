#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f45c90.h"
#include "unsorted/140001000.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140007c20.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002e380.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140076c60.h"
#include "unsorted/140117ee0.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/14033c250.h"
#include "unsorted/140489030.h"
#include "unsorted/14095e9b0.h"
#include "unsorted/140989c90.h"
#include "unsorted/140f46e20.h"
#include "unsorted/141f972a0.h"
#include "unsorted/142680520.h"
#include "unsorted/142680800.h"
#include "unsorted/144446b90.h"
#include "unsorted/144e3f970.h"
#include "unsorted/144ed86d0.h"
#include "unsorted/144fbbe70.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1453f8770.h"
#include "unsorted/1454357e0.h"
#include "unsorted/1454f92a0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1456cc770.h"

int32_t class_146535930::vf45(struct s_140f45c90_1 *a2)
{
    if (a2 != NULL) {
        if ((uint8_t)sub_140f45ce0(this, a2->f0x34_32, a2->f0x58_16) == 0) {
            return 0;
        }
    }
    return ((struct class_146208640 *)((struct class_146208640 *)this))->vf45(a2);
}

int32_t sub_140f45ce0(struct class_146535930 *a1, uint32_t a2, uint16_t a3)
{
    uint64_t rsi;
    uint32_t v1, v5, v7;
    struct s_140f45ce0_32 *v2;
    struct s_140f45ce0_33 *v3;
    struct s_140f45ce0_34 *v4;
    uint64_t v6;
    bool v8;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 == NULL) {
        return v1;
    }
    v2 = (struct s_140f45ce0_32 *)a1->f0x48_64;
    if (((v2 == NULL) | ((a1->f0x154_8 & 1) == 0)) != 0 || v2->f0xc0_16 != 12) {
        return v1;
    }
    v3 = (struct s_140f45ce0_33 *)sub_144fbbe70(v2->f0x9c_32);
    if (v3 == NULL) {
        return v1;
    }
    v4 = (struct s_140f45ce0_34 *)v3->f0x40_64;
    v5 = (uint32_t)sub_140f46e20(a1, v3, a3);
    if (v5 == 0) {
        v1 = 0;
    } else {
        v6 = sub_140f45de0(a2);
        v7 = v4->f0x34_32;
        if ((uint32_t)v6 != 3) {
            if ((uint32_t)v6 != 1) {
                if (v5 != 1) {
                    v8 = (v7 & 0x202000) == 8192;
                } else {
                    v8 = (v7 & 0x210000) == 0x10000;
                }
            } else if (v5 != 1) {
                v8 = (v7 & 0x208000) == 0x8000;
            } else {
                v8 = (v7 & 0x240000) == 0x40000;
            }
        } else if (v5 == 1) {
            v8 = (v7 & 0x220000) == 0x20000;
        } else {
            v8 = (v7 & 0x204000) == 0x4000;
        }
        v1 = ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)v8;
    }
    return v1;
}

int32_t sub_140f45de0(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 2;
    if (v1 > 15) {
        v2 = 3;
    } else {
        v2 = *(uint32_u *)(g_14651e158 + ((uint64_t)v1 << 2));
    }
    return v2;
}

int32_t class_146208640::vf45(struct s_140f45c90_1 *a2)
{
    uint64_t r12;
    uint64_t rbp;
    uint64_t v1, v7, v11, v14, v17, v23, v25, v29, v34, v35, v45, v50, v51, v57, v60, v62, v70, v73, v74,
        v79, v81, v85, v87, v88, v89, v90, v91, v94, v101, v113, v114, v115, v117, v119, v121, v123, v127,
        v134;
    uint8_t v2, v3, v6, v10, v21, v37, v39, v48, v54, v56, v72, v77, v80, v93, v97, v100, v103, v104,
        v105, v107, v108, v122, v137;
    float v4, v5, v102, v124, v130, v131, v133;
    bool v8, v15;
    uint128_t v9, v46, v47, v53, v118, v120, v132, v135, v136;
    int16_t v12, v16, v18, v24, v27, v30, v43, v59, v69, v75, v112, v129, v139;
    struct s_140f45e00_35 *v13;
    v256_t v19, v20, v63, v64, v65, v66, v82, v83, v84, v99, v109, v110;
    struct s_140f45e00_38 *v22;
    uint16_t v26, v33, v76, v86, v116;
    void *v28, *v32, *v40, *v42, *v78, *v138;
    struct s_140f45e00_39 *v31;
    struct s_140f45e00_40 *v36;
    uint32_t v38, v41, v55, v61, v92, v95, v96, v98, v106, v125, v140, v141, v142, v143;
    struct s_140f45e00_41 *v44;
    struct s_140f45e00_34 *v49, *v58, *v111;
    struct s_140f45e00_48 *v52;
    int32_t v67, v68;
    int64_t v71;
    struct s_140f45e00_43 *v126;
    struct s_140f45e00_44 *v128;
    uint8_t local_2b8[80];
    uint8_t local_268[144];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[128];
    uint8_t local_138[128];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    if (*(uint64_u *)(v1 + 5192) == 0) {
        *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_138 = v256(0, 0, 0, 0);
    }
    v2 = a2->f0x39_8;
    *(uint64_u *)&local_2b8[72] = v1;
    if (v2 != 2) {
        v3 = 0;
    } else {
        v3 = (uint8_t)this->vt->vf191(this);
    }
    v4 = a2->f0x30_f32;
    if (v4 >= as_f32((uint32_t)sub_142680520(v3))) {
        v5 = v4;
        v6 = 1;
    } else {
        v6 = (uint8_t)this->vt->vf195(this, a2->f0x34_32);
        v5 = a2->f0x30_f32;
    }
    if (v5 >= 20.0f) {
        v7 = (rbp & 0xffffffffffffff00) | 1;
    } else {
        v7 = (uint32_t)this->vt->vf195(this, a2->f0x34_32);
    }
    v8 = v2 == 0;
    if (!v8) {
        v9 = *(uint32_u *)(this->f0x1a8_64 + 184);
        v10 = movemask32x4(v_eq32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0) & u128(0x40000000200000, 0x2000000010000000), u128(0x40000000200000, 0x2000000010000000)));
        if ((uint8_t)sub_1426907e0(a2->f0x28_32, v10 & 1, (v10 & 2) >> 1, (v10 & 4) >> 2, v10 >> 3, v6, (uint8_t)v7, v3) != 0) goto L_b15;
    }
    if ((uint8_t)this->vt->vf192(this, 0xffff)   == 0 && a2->f0x5a_8 != 5) {
        v11 = 0;
        goto L_b46;
    }
L_b15:
    *(uint8_t *)&local_268[136] = v6;
    *(uint8_t *)&local_2b8[64] = v7;
    sub_1456cc770(((struct s_1456cc770_0 *)(local_268)), this);
    v12 = *(uint16_u *)&local_268[8];
    if (v12 >= *(int16_u *)&local_268[10]) {
        r12 = (uint64_t)local_268;
    } else {
        v13 = ((struct s_140f45e00_35 *)(*(ptr_u *)local_268));
        v14 = (uint16_t)v12;
        r12 = v13->f0x170_64;
        do {
            v15 = r12 == 0;
            if (v15) {
                v16 = v14;
            } else {
                v16 = *(uint16_u *)(*(uint64_u *)(r12 + 344) + (uint64_t)(uint32_t)(int16_t)v14 * 24 + 8);
            }
            v17 = *(uint64_u *)(v13->f0x1a8_64 + 32) + (int64_t)v16 * 112;
            v18 = *(uint16_u *)(v17 + 22);
            v7 = (uint32_t)v18;
            if (!v8) {
                v19 = *(v256_t *)&g_146161620;
                v20 = zext256_64(*(uint64_u *)v17);
                v21 = movemask64x4(v_eq64x4(and256(v_shuffle64x4(v20, v20, 0, 0, 0, 0), v19), v19));
                if ((uint8_t)sub_1426907e0(a2->f0x28_32, v21 & 1, (v21 & 2) >> 1, (v21 & 4) >> 2, v21 >> 3, *(uint8_t *)&local_268[136], *(uint8_t *)&local_2b8[64], v3) != 0) goto L_b26;
            }
            if (!v15) {
                v14 = *(uint16_u *)(*(uint64_u *)(r12 + 344) + (uint64_t)(uint32_t)(int16_t)v14 * 24 + 8);
            }
            if ((uint8_t)this->vt->vf192(this, (uint32_t)v14)   != 0 || (v18 != -1 && (*(uint32_u *)(local_2b8 + ((uint64_t)((uint32_t)v18 >> 5) << 2) + 384) >> ((uint32_t)(uint16_t)v18 & 0x1f)) & 1)) {
            L_b26:
                v22 = ((struct s_140117ee0_0 *)(*(ptr_u *)(*(uint64_u *)local_268 + 368)));
                if (v22 == NULL) {
                    v23 = (uint64_t)&local_268[8];
                } else {
                    v23 = v22->f0x158_64 + (uint64_t)(uint32_t)*(int16_u *)&local_268[8] * 24 + 8;
                }
                v24 = *(uint16_u *)v23;
                v25 = (uint64_t)local_2b8 + ((uint64_t)((uint32_t)v24 >> 5) << 2) + 384;
                *(uint32_u *)v25 = *(uint32_u *)v25 | ((uint32_t)1 << ((uint8_t)v24 & 0x1f));
                this->f0x1bb_8 = this->f0x1bb_8 | 0x20;
            }
            v26 = *(uint16_u *)&local_268[8];
            v14 = (uint64_t)v26 + 1;
            *(uint16_u *)&local_268[8] = v14;
            v13 = ((struct s_140f45e00_35 *)(*(ptr_u *)local_268));
            v27 = *(uint16_u *)&local_268[10];
            r12 = v13->f0x170_64;
            if ((((int16_t)v14 < v27) & (r12 != 0)) != 1) continue;
            v28 = *(ptr_u *)(r12 + 344);
            v14 = (int16_t)v14;
            v29 = (uint32_t)v26 + 2;
            for (;;) {
                v30 = *(uint16_u *)(((char *)(v28)) + (uint64_t)(uint32_t)v14 * 24 + 8);
                if (v30 != -1 && *(uint16_u *)(*(uint64_u *)(r12 + 384) + ((uint64_t)(uint32_t)v30 << 1)) != 0xffff) break;
                *(uint16_u *)&local_268[8] = v29;
                if ((uint16_t)(1 - (uint32_t)(uint16_t)v27 + v29 + 1) == 2) goto break_b36;
                v14 = v14 + 1;
                v29 = (uint32_t)v29 + 1;
            }
        } while ((int16_t)v14 < v27);
    }
break_b36:
    v31 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_268[24]));
    if (v31 != NULL) {
        v32 = *(ptr_u *)&local_268[32];
        v33 = *(uint16_u *)v32;
        *(uint16_u *)v32 = v33 - 1;
        if (v33 == 1) {
            v34 = v31->f0x18_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                r12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
                *(uint8_t *)(r12 + 5184) = 1;
                v35 = sub_1400063f0();
                *(uint64_u *)(r12 + 5176) = v35;
            } else {
                v35 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v35 != v34) {
                sub_1402c59f0(v31);
            }
        }
        *(uint128_u *)&local_268[24] = 0;
    }
    if (*(uint64_u *)&local_268[16] == 0) {
        v11 = (uint64_t)local_138;
    } else {
        sub_14098cf70(&local_268[16]);
        v11 = (uint64_t)local_138;
    }
L_b46:
    v36 = (struct s_140f45e00_40 *)this->vt->vf138(this, v11, 0, 0, 0, a2->f0x30_32);
    if (v36 == NULL) {
        v37 = this->f0x1bb_8;
        v38 = ((uint64_t)v36 & 0xffffffffffffff00) | v37;
        v39 = v37 & 0x20;
        v40 = ((char *)((void *)this)) + 443;
        v41 = 0;
    } else {
        sub_1450bba00(v36);
        if (v11 != 0) {
            if (*(uint32_u *)v11 == 0 && *(uint32_u *)(v11 + 4) == 0 && *(uint32_u *)(v11 + 8) == 0 && *(uint32_u *)(v11 + 12) == 0 && *(uint32_u *)(v11 + 16) == 0 && *(uint32_u *)(v11 + 20) == 0 && *(uint32_u *)(v11 + 24) == 0 && *(uint32_u *)(v11 + 28) == 0) {
                if (*(uint32_u *)(v11 + 32) == 0 && *(uint32_u *)(v11 + 36) == 0 && *(uint32_u *)(v11 + 40) == 0 && *(uint32_u *)(v11 + 44) == 0 && *(uint32_u *)(v11 + 48) == 0 && *(uint32_u *)(v11 + 52) == 0 && *(uint32_u *)(v11 + 56) == 0 && *(uint32_u *)(v11 + 60) == 0 && *(uint32_u *)(v11 + 64) == 0 && *(uint32_u *)(v11 + 68) == 0 && *(uint32_u *)(v11 + 72) == 0 && *(uint32_u *)(v11 + 76) == 0 && *(uint32_u *)(v11 + 80) == 0 && *(uint32_u *)(v11 + 84) == 0 && *(uint32_u *)(v11 + 88) == 0 && *(uint32_u *)(v11 + 92) == 0 && *(uint32_u *)(v11 + 96) == 0 && *(uint32_u *)(v11 + 100) == 0 && *(uint32_u *)(v11 + 104) == 0 && *(uint32_u *)(v11 + 108) == 0 && *(uint32_u *)(v11 + 112) == 0 && *(uint32_u *)(v11 + 116) == 0 && *(uint32_u *)(v11 + 120) == 0 && *(uint32_u *)(v11 + 124) == 0) goto L_140f46325;
            }
            v36->f0x51c_8 = v36->f0x51c_8 | 4;
        }
    L_140f46325:
        v42 = (void *)(uint64_t)this->vt;
        v43 = a2->f0x58_16;
        *(uint64_u *)&local_2b8[64] = v11;
        if ((uint8_t)((struct class_146208640_vtbl *)v42)->vf143(this)   != 0) {
            v41 = 0;
        } else {
            v44 = ((struct s_140f45e00_41 *)(*(ptr_u *)&g_14a95dee0));
            v45 = ((fn_t)v44->f0x20df8_64)(((char *)((void *)v44)) + 0x20de0, this,   &v46,   &v47);
            if ((uint8_t)v45 == 0) {
                v41 = 0;
            } else {
                v48 = a2->f0x5a_8;
                if (v48 == 5) {
                    v41 = 0;
                } else if (v48 == 2) {
                    sub_142695960(this, ((struct s_142695960_1 *)(a2)));
                    v41 = (v7 & 0xffffffffffffff00) | 1;
                } else if (v48 != 1) {
                    if (a2->f0x58_16 == 0xffff) {
                        v49 = (struct s_140f45e00_34 *)(uint64_t)v48;
                        v41 = 0;
                    } else {
                        v50 = *(uint64_u *)&local_2b8[72] + 5192;
                        v51 = (int64_t)v43 * 112 + *(uint64_u *)(this->f0x1a8_64 + 32);
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (*(uint64_u *)v50 == 0) {
                            *(v256_u *)&local_268[96] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_268[64] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_268[32] = v256(0, 0, 0, 0);
                            *(v256_u *)local_268 = v256(0, 0, 0, 0);
                        }
                        sub_1454f92a0(((struct s_14002ca80_1 *)(this->f0x1a8_64)), (uint32_t)v43, local_268);
                        v52 = ((struct s_14095ed30_1 *)(*(ptr_u *)&local_2b8[64]));
                        if (v52 != NULL) {
                            *(uint32_u *)local_268 = *(uint32_u *)local_268 | v52->f0x0_32;
                            *(uint32_u *)&local_268[4] = *(uint32_u *)&local_268[4] | v52->f0x4_32;
                            *(uint32_u *)&local_268[8] = *(uint32_u *)&local_268[8] | v52->f0x8_32;
                            *(uint32_u *)&local_268[12] = *(uint32_u *)&local_268[12] | v52->f0xc_32;
                            *(uint32_u *)&local_268[16] = *(uint32_u *)&local_268[16] | v52->f0x10_32;
                            *(uint32_u *)&local_268[20] = *(uint32_u *)&local_268[20] | v52->f0x14_32;
                            *(uint32_u *)&local_268[24] = *(uint32_u *)&local_268[24] | v52->f0x18_32;
                            *(uint32_u *)&local_268[28] = *(uint32_u *)&local_268[28] | v52->f0x1c_32;
                            *(uint32_u *)&local_268[32] = *(uint32_u *)&local_268[32] | v52->f0x20_32;
                            *(uint32_u *)&local_268[36] = *(uint32_u *)&local_268[36] | v52->f0x24_32;
                            *(uint32_u *)&local_268[40] = *(uint32_u *)&local_268[40] | v52->f0x28_32;
                            *(uint32_u *)&local_268[44] = *(uint32_u *)&local_268[44] | v52->f0x2c_32;
                            *(uint32_u *)&local_268[48] = *(uint32_u *)&local_268[48] | v52->f0x30_32;
                            *(uint32_u *)&local_268[52] = *(uint32_u *)&local_268[52] | v52->f0x34_32;
                            *(uint32_u *)&local_268[56] = *(uint32_u *)&local_268[56] | v52->f0x38_32;
                            *(uint32_u *)&local_268[60] = *(uint32_u *)&local_268[60] | v52->f0x3c_32;
                            *(uint32_u *)&local_268[64] = *(uint32_u *)&local_268[64] | v52->f0x40_32;
                            *(uint32_u *)&local_268[68] = *(uint32_u *)&local_268[68] | v52->f0x44_32;
                            *(uint32_u *)&local_268[72] = *(uint32_u *)&local_268[72] | v52->f0x48_32;
                            *(uint32_u *)&local_268[76] = *(uint32_u *)&local_268[76] | v52->f0x4c_32;
                            *(uint32_u *)&local_268[80] = *(uint32_u *)&local_268[80] | v52->f0x50_32;
                            *(uint32_u *)&local_268[84] = *(uint32_u *)&local_268[84] | v52->f0x54_32;
                            *(uint32_u *)&local_268[88] = *(uint32_u *)&local_268[88] | v52->f0x58_32;
                            *(uint32_u *)&local_268[92] = *(uint32_u *)&local_268[92] | v52->f0x5c_32;
                            *(uint32_u *)&local_268[96] = *(uint32_u *)&local_268[96] | v52->f0x60_32;
                            *(uint32_u *)&local_268[100] = *(uint32_u *)&local_268[100] | v52->f0x64_32;
                            *(uint32_u *)&local_268[104] = *(uint32_u *)&local_268[104] | v52->f0x68_32;
                            *(uint32_u *)&local_268[108] = *(uint32_u *)&local_268[108] | v52->f0x6c_32;
                            *(uint32_u *)&local_268[112] = *(uint32_u *)&local_268[112] | v52->f0x70_32;
                            *(uint32_u *)&local_268[116] = *(uint32_u *)&local_268[116] | v52->f0x74_32;
                            *(uint32_u *)&local_268[120] = *(uint32_u *)&local_268[120] | v52->f0x78_32;
                            *(uint32_u *)&local_268[124] = *(uint32_u *)&local_268[124] | v52->f0x7c_32;
                        }
                        if (a2->f0x5a_8 != 4) {
                            sub_141f972a0(this, local_268);
                        }
                        v53 = *(uint128_t *)a2;
                        *(uint64_u *)&local_2b8[72] = v51;
                        v54 = *(uint8_t *)v51;
                        v55 = a2->f0x34_32;
                        v56 = a2->f0x38_8;
                        v57 = a2->f0x28_64;
                        local_68 = v53;
                        local_78 = *(uint128_t *)(((char *)((void *)a2)) + 16);
                        v49 = (struct s_140f45e00_34 *)((int32_t (*)(FD_ANYARGS))sub_142693f50)(this, (uint32_t)v43, &local_78, &local_68, v57, v56, v55,   &v46,   &v47);
                        if ((v54 & 2) == 0 || (uint8_t)(uint64_t)v49 == 0) {
                            v58 = (struct s_140f45e00_34 *)this->f0x1a8_64;
                            v59 = v58->f0x34_16;
                            if (v59 < 1) {
                                v60 = (uint16_t)v59;
                            } else {
                                v61 = 0;
                                do {
                                    if (!((*(uint32_u *)(local_2b8 + ((uint64_t)(v61 >> 5) << 2) + 80) >> (v61 & 0x1f)) & 1)) goto continue_b126;
                                    v62 = this->vt->vf145(this, v61,   &v46,   &v47);
                                    if ((uint8_t)v62 == 0) {
                                        v58 = (struct s_140f45e00_34 *)this->f0x1a8_64;
                                    } else {
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                        }
                                        if (*(uint64_u *)v50 == 0) {
                                            *(v256_u *)&local_1b8[96] = v256(0, 0, 0, 0);
                                            *(v256_u *)&local_1b8[64] = v256(0, 0, 0, 0);
                                            *(v256_u *)&local_1b8[32] = v256(0, 0, 0, 0);
                                            *(v256_u *)local_1b8 = v256(0, 0, 0, 0);
                                        }
                                        v58 = (struct s_140f45e00_34 *)this->f0x1a8_64;
                                        sub_1454f92a0(v58, v61, local_1b8);
                                        v63 = *(v256_u *)&local_1b8[32];
                                        v64 = *(v256_u *)&local_1b8[64];
                                        v65 = *(v256_u *)&local_1b8[96];
                                        *(v256_u *)local_268 = and256(not256(*(v256_u *)local_1b8), *(v256_u *)local_268);
                                        *(v256_u *)&local_268[32] = and256(not256(v63), *(v256_u *)&local_268[32]);
                                        *(v256_u *)&local_268[64] = and256(not256(v64), *(v256_u *)&local_268[64]);
                                        v66 = and256(not256(v65), *(v256_u *)&local_268[96]);
                                        *(v256_u *)&local_268[96] = v66;
                                        v47 = trunc128_256(v66);
                                        v46 = extract128_256(v66, 128);
                                    }
                                continue_b126:
                                    v67 = (int16_t)v58->f0x34_16;
                                    v68 = v61 + 1;
                                    v61 = v68;
                                } while ((int32_t)v61 < v67);
                                v60 = (uint32_t)v67;
                                r12 = (uint64_t)local_1b8;
                            }
                            v69 = (uint16_t)v60 - 1;
                            if (v69 < 0) {
                                v49 = (struct s_140f45e00_34 *)((v60 & 0xffffffffffff0000) | (uint16_t)v69);
                            } else {
                                v70 = (uint64_t)(uint16_t)v69 * 112 + 99;
                                v71 = (uint16_t)v69;
                                for (;;) {
                                    v72 = *(uint8_t *)(*(uint64_u *)(this->f0x1a8_64 + 32) + v70);
                                    if (v72 == 0) goto continue_b133;
                                    v73 = this->vt->vf146(this, (uint32_t)v71,   &v46,   &v47);
                                    if ((uint8_t)v73 == 0) goto continue_b133;
                                    if ((*(uint32_u *)(local_2b8 + ((uint64_t)((uint32_t)v71 >> 5) << 2) + 80) >> ((uint32_t)v71 & 0x1f)) & 1) {
                                        v74 = (uint64_t)local_2b8 + ((uint64_t)((uint32_t)v72 >> 5) << 2) + 80;
                                        *(uint32_u *)v74 = *(uint32_u *)v74 | ((uint32_t)1 << (v72 & 0x1f));
                                        v47 = this->vt->vf147(this, v72,   &v46);
                                    }
                                continue_b133:
                                    r12 = v71 - 1;
                                    if (v71 > 0) {
                                        v70 = v70 - 112;
                                        v71 = r12;
                                    } else {
                                        break;
                                    }
                                }
                                v58 = (struct s_140f45e00_34 *)this->f0x1a8_64;
                                v49 = v58;
                            }
                            v75 = v58->f0x34_16;
                            if (v75 < 1) {
                                v11 = *(uint64_u *)&local_2b8[72];
                                v76 = v43;
                                v77 = 1;
                                v41 = 0;
                            } else {
                                v78 = (void *)v58->f0x20_64;
                                *(ptr_u *)&local_268[136] = v58;
                                v11 = *(uint64_u *)&local_2b8[72];
                                v49 = ((struct s_14002ca80_1 *)(((char *)(v78)) + 99));
                                v79 = 0;
                                do {
                                    v80 = v49->f0x0_8;
                                    if (v80 == 0) goto continue_b140;
                                    if (!((*(uint32_u *)(local_2b8 + ((uint64_t)((uint32_t)v80 >> 5) << 2) + 80) >> ((uint32_t)v80 & 0x1f)) & 1)) {
                                        v81 = (uint64_t)local_2b8 + ((uint64_t)((uint32_t)v79 >> 5) << 2) + 80;
                                        *(uint32_u *)v81 = *(uint32_u *)v81 & rol32(0xfffffffe, (uint8_t)v79 & 0x1f);
                                    }
                                continue_b140:
                                    v79 = v79 + 1;
                                    v49 = ((struct s_14002ca80_1 *)(((char *)((void *)v49)) + 112));
                                } while ((uint16_t)v75 != v79);
                                v82 = *(v256_u *)&local_268[64];
                                v83 = *(v256_u *)&local_268[96];
                                *(uint64_u *)&local_268[128] = v43;
                                v84 = or256(or256(v82, *(v256_u *)local_268), or256(v83, *(v256_u *)&local_268[32]));
                                if (eq1_256(v84, v256(0, 0, 0, 0))) {
                                    v85 = *(uint64_u *)&local_2b8[64];
                                    v86 = v75;
                                    v47 = trunc128_256(v84);
                                    v46 = extract128_256(v84, 128);
                                } else {
                                    v87 = 0;
                                    v47 = trunc128_256(v84);
                                    v88 = 46;
                                    v85 = *(uint64_u *)&local_2b8[64];
                                    v46 = extract128_256(v84, 128);
                                    do {
                                        v89 = (uint64_t)local_2b8 + ((uint64_t)((uint32_t)v87 >> 5) << 2);
                                        if (!((*(uint32_u *)(v89 + 80) >> ((uint32_t)v87 & 0x1f)) & 1)) goto continue_b147;
                                        v90 = this->vt->vf195(this, a2->f0x34_32,   &v46,   &v47);
                                        if ((uint8_t)v90 == 0) goto continue_b147;
                                        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_268[136] + 32) + v88),   &v46,   &v47);
                                        if (as_f32((uint32_t)v47) > 0.0f) {
                                            v91 = v89 + 384;
                                            *(uint32_u *)v91 = *(uint32_u *)v91 | ((uint32_t)1 << ((uint8_t)v87 & 0x1f));
                                            v85 = (uint64_t)local_138;
                                        }
                                    continue_b147:
                                        v87 = v87 + 1;
                                        v88 = v88 + 112;
                                    } while ((uint16_t)v75 != v87);
                                    v49 = (struct s_140f45e00_34 *)this->f0x1a8_64;
                                    v86 = v49->f0x34_16;
                                    v11 = *(uint64_u *)&local_2b8[72];
                                }
                                *(uint64_u *)&local_2b8[64] = v85;
                                if ((int16_t)v86 >= 1) {
                                    v85 = this->f0x170_64;
                                    v92 = 0;
                                    v93 = 0;
                                    do {
                                        v49 = (struct s_140f45e00_34 *)sub_144e3f970(((struct s_140007c20_0 *)(v85)), (uint16_t)v92);
                                        v94 = (uint64_t)local_2b8 + ((uint64_t)(v92 >> 5) << 2) + 80;
                                        v95 = *(uint32_u *)v94;
                                        if ((v95 >> (v92 & 0x1f)) & 1) {
                                            if ((uint8_t)(uint64_t)v49 != 0) {
                                                v96 = ~((uint32_t)1 << ((uint8_t)v92 & 0x1f)) & v95;
                                                *(uint32_u *)v94 = v96;
                                                v49 = (struct s_140f45e00_34 *)(uint64_t)v96;
                                            }
                                        } else {
                                            v97 = (uint8_t)(uint64_t)v49 ^ 1;
                                            v49 = (struct s_140f45e00_34 *)(((uint64_t)v49 & 0xffffffffffffff00) | v97);
                                            v93 = v93 | v97;
                                        }
                                        v98 = v92 + 1;
                                        v92 = v98;
                                    } while (v86 != v92);
                                    if ((v93 & 1) != 0) {
                                        v76 = *(uint64_u *)&local_268[128];
                                        v99 = or256(or256(*(v256_u *)&local_268[64], *(v256_u *)local_268), or256(*(v256_u *)&local_268[96], *(v256_u *)&local_268[32]));
                                        if (eq1_256(v99, v256(0, 0, 0, 0))) {
                                            v77 = 0;
                                            v47 = trunc128_256(v99);
                                            v41 = 0;
                                            v46 = extract128_256(v99, 128);
                                            goto L_b175;
                                        }
                                        v49 = (struct s_140f45e00_34 *)((void * (*)(FD_ANYARGS))sub_14268e570)(this, local_268, a2, *(uint64_u *)&local_2b8[64],   &v46,   &v47);
                                        v77 = 0;
                                        v41 = ((uint64_t)v98 & 0xffffffffffffff00) | (uint8_t)(v49 != NULL);
                                        goto L_b175;
                                    }
                                    v46 = 0;
                                }
                                v76 = *(uint64_u *)&local_268[128];
                                v77 = 1;
                                v41 = 0;
                            }
                        } else {
                            v11 = *(uint64_u *)&local_2b8[72];
                            v76 = v43;
                            v77 = 0;
                            v41 = (v7 & 0xffffffffffffff00) | 1;
                        }
                    L_b175:
                        if ((*(uint8_t *)v11 & 2) == 0) {
                            v100 = a2->f0x38_8;
                            v101 = a2->f0x28_64;
                            local_88 = *(uint128_t *)a2;
                            ((void (*)(FD_ANYARGS))sub_142694040)(this, v76, &local_88, v101, v100,   &v46,   &v47,   &v49);
                        }
                        if (v77 == 0) goto L_b88;
                    }
                    if ((this->f0x1a_8 & 0x20) != 0) {
                        v102 = *(float_u *)(this->f0x1a8_64 + 188);
                        v103 = this->f0x155_8;
                        *(uint8_t *)local_268 = 1;
                        *(uint32_u *)&local_268[4] = 0;
                        *(uint32_u *)&local_268[7] = 0;
                        *(uint8_t *)&local_268[11] = v103 != 3;
                        ((uint64_t (*)(FD_ANYARGS))sub_1454357e0)(this, 0, local_268,   &v46,   &v47);
                        v104 = this->f0x1b8_8;
                        if ((v104 & 1) == 0) {
                            v105 = v104;
                            this->f0x1b8_8 = v105 | 1;
                            v106 = (v11 & 0xffffffffffffff00) | 1;
                        } else {
                            v106 = (v11 & 0xffffffffffffff00) | ((v102 > 0.0f) | (uint8_t)v41);
                            if (!(v102 > 0.0f)) {
                                v41 = v106;
                                goto L_b88;
                            }
                            v47 = 0;
                            v46 = 0;
                        }
                    } else {
                        v107 = this->f0x1b8_8;
                        if ((v107 & 1) != 0) goto L_b88;
                        v108 = v107;
                        this->f0x1b8_8 = v108 | 1;
                        v106 = (v11 & 0xffffffffffffff00) | 1;
                    }
                    v109 = concat256_128(v46, v47);
                    v110 = v_eq32x8(v109, v109);
                    *(v256_u *)&local_268[96] = v110;
                    *(v256_u *)&local_268[64] = v110;
                    *(v256_u *)&local_268[32] = v110;
                    *(v256_u *)local_268 = v110;
                    v111 = (struct s_140f45e00_34 *)this->f0x1a8_64;
                    v112 = v111->f0x34_16;
                    if (v112 >= 1) {
                        v113 = 0;
                        v114 = 0;
                        do {
                            if (*(uint16_u *)(v111->f0x20_64 + v113 + 22) == 0xffff) {
                                v115 = *(uint64_u *)(this->f0x1a8_64 + 32) + v113;
                                if ((*(uint8_t *)v115 & 4) != 0 && *(uint16_u *)(v36->f0x180_64 + (v114 << 1)) != 0xffff) {
                                    v116 = *(uint16_u *)(v115 + 50);
                                    v117 = a2->f0x28_64;
                                    *(uint8_t *)&local_2b8[40] = 0;
                                    *(uint32_u *)&local_2b8[32] = 0;
                                    __unknown("unlifted vcvtph2ps",   v116,   &v118);
                                    sub_142690870(this, (uint32_t)v114, v118 ^ u128(0x8000000080000000, 0x8000000080000000), v117, *(uint64_u *)&local_2b8[32], *(uint32_u *)&local_2b8[40]);
                                }
                            }
                            if (*(uint16_u *)(v36->f0x180_64 + (v114 << 1)) == 0xffff) {
                                v119 = (uint64_t)local_2b8 + ((uint64_t)((uint32_t)v114 >> 5) << 2) + 80;
                                *(uint32_u *)v119 = *(uint32_u *)v119 & rol32(0xfffffffe, (uint8_t)v114 & 0x1f);
                            }
                            v114 = v114 + 1;
                            v113 = v113 + 112;
                        } while ((uint64_t)v112 != v114);
                    }
                    this->vt->vf183(this, local_268, this, a2);
                    if (this->f0x156_8 != 2) {
                        v41 = v106;
                    } else {
                        sub_1453f8770(((struct s_14002cd70_0 *)(this)), ((struct s_140003c30_33 *)(&g_149dd7ab8)));
                        v41 = v106;
                    }
                } else {
                    sub_140489190(this, (uint16_t)v43, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 3, *(uint32_u *)(*(uint64_u *)&g_14a95dee0 + 0x22f10) == 3, 1);
                    v41 = (v7 & 0xffffffffffffff00) | 1;
                }
            }
        }
    L_b88:
        this->vt->vf167(this,   &v120);
        v121 = sub_144ed86d0(this);
        v122 = (uint8_t)v121 & (uint8_t)v41;
        v123 = (v121 & 0xffffffffffffff00) | v122;
        if (v122 == 1) {
            v124 = as_f32((uint32_t)v120) * 0.4f;
            if (v124 > 0.0f) {
                if (a2->f0x50_f32 > 0.0f) {
                    v125 = a2->f0x28_32;
                    v126 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                    v123 = (uint32_t)(uint16_t)v125 << 4;
                    v127 = v126->f0x28_64 + v123;
                    if (*(uint16_u *)(v127 + 8) == (uint16_t)(v125 >> 16)) {
                        v128 = ((struct s_140f45e00_44 *)(*(ptr_u *)v127));
                        if (v128 != NULL && v128->f0x156_8 == 1) {
                            if ((uint8_t)VCALL(v128, 22)(v128, v126, v125 >> 16)   != 0) {
                                if ((*(uint8_t *)(v128->f0x1a8_64 + 184) & 2) != 0) {
                                    v129 = a2->f0x58_16;
                                    if (v129 != -1) {
                                        v123 = (int64_t)v129 * 112;
                                        if ((*(uint8_t *)(*(uint64_u *)(this->f0x1a8_64 + 32) + v123) & 8) != 0) goto L_b152;
                                    }
                                }
                            }
                            v130 = v124 * a2->f0x50_f32;
                            v123 = VCALL(v128, 22)(v128);
                            if ((uint8_t)v123 == 0) {
                                v131 = 1.0f;
                            } else {
                                v132 = VCALL(v128, 167)(v128,   &v123);
                                v131 = as_f32((uint32_t)v132);
                            }
                            v133 = v130 * v131;
                            if (v133 > 0.0f) {
                                v134 = a2->f0x20_64;
                                v135 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v133), (uint128_t)as_u32(v133), 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)a2);
                                v136 = *(uint128_t *)(((char *)((void *)a2)) + 16);
                                local_98 = 0;
                                local_b8 = v136;
                                local_a8 = v135;
                                ((uint64_t (*)(FD_ANYARGS))sub_14444b050)(a2->f0x28_64, &local_b8, &local_a8, &local_98, v134,   &v123);
                            }
                        }
                    }
                }
            }
        }
    L_b152:
        if (*(uint64_u *)&local_2b8[64] == 0) {
            v137 = this->f0x1bb_8;
            v38 = (v123 & 0xffffffffffffff00) | v137;
            v39 = (uint8_t)v41 == 0 ? (uint32_t)(v137 & 0x20) : 32;
            v40 = ((char *)((void *)this)) + 443;
            *(uint8_t *)v40 = ((uint8_t)v38 & 0xdf) | v39;
            return v41;
        }
        this->vt->vf183(this, *(uint64_u *)&local_2b8[64], 0, a2);
        v123 = this->f0x1a8_64;
        v138 = *(ptr_u *)&local_2b8[64];
        v139 = *(uint16_u *)(v123 + 52);
        if (v139 < 1) {
            v137 = this->f0x1bb_8;
            v38 = (v123 & 0xffffffffffffff00) | v137;
            v39 = (uint8_t)v41 == 0 ? (uint32_t)(v137 & 0x20) : 32;
            v40 = ((char *)((void *)this)) + 443;
            *(uint8_t *)v40 = ((uint8_t)v38 & 0xdf) | v39;
            return v41;
        }
        v140 = 0;
        do {
            v141 = *(uint32_u *)(((char *)(v138)) + ((uint64_t)(v140 >> 5) << 2));
            if ((v141 >> (v140 & 0x1f)) & 1) {
                v142 = a2->f0x34_32;
                local_1c8 = *(uint128_t *)a2;
                local_1d8 = *(uint128_t *)(((char *)((void *)a2)) + 16);
                this->vt->vf186(this, v140, &local_1d8, &local_1c8, v142,   &v123);
                v138 = *(ptr_u *)&local_2b8[64];
            } else {
                v123 = v141;
            }
            v143 = v140 + 1;
            v140 = v143;
        } while ((uint32_t)v139 != v140);
        v137 = this->f0x1bb_8;
        v38 = (v123 & 0xffffffffffffff00) | v137;
        v39 = (uint8_t)v41 == 0 ? (uint32_t)(v137 & 0x20) : 32;
        v40 = ((char *)((void *)this)) + 443;
    }
    *(uint8_t *)v40 = ((uint8_t)v38 & 0xdf) | v39;
    return v41;
}
