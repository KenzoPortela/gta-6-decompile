#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140877700.h"
#include "unsorted/140001000.h"
#include "unsorted/140005a50.h"
#include "unsorted/140006180.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002d130.h"
#include "unsorted/14002e380.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140038eb0.h"
#include "unsorted/140049600.h"
#include "unsorted/14016d020.h"
#include "unsorted/14031a940.h"
#include "unsorted/14077e450.h"
#include "unsorted/14077edd0.h"
#include "unsorted/142680800.h"
#include "unsorted/144e4ae00.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1451d7080.h"
#include "unsorted/1453c1460.h"
#include "unsorted/1453c1f60.h"
#include "unsorted/145400f20.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void sub_140877700(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_140877700_33 *v1;
    uint8_t v2;
    uint64_t v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16;
    uint32_t v4, v5, v17;
    uint16_t v15;
    uint8_t local_68[40];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    *(uint64_u *)&local_68[32] = a3;
    v1 = (struct s_140877700_33 *)sub_144febb80(((void *)(a1)));
    v2 = v1->f0xe8_8;
    __chkstk();
    v3 = (uint64_t)local_68 - ((uint32_t)(((uint64_t)((uint32_t)((uint64_t)v2 - 1) >> 5) << 2) + 19) & 0xfffffff0);
    v4 = (uint64_t)v2 + 31;
    v5 = v4 >> 5;
    *(uint64_u *)local_68 = v3;
    *(uint16_u *)&local_68[10] = v2;
    *(uint16_u *)&local_68[8] = (uint16_t)(v4 >> 5);
    if (v1->f0xe0_32 != 0) {
        *(uint64_u *)&local_68[24] = a1;
        *(uint64_u *)&local_68[16] = a2;
        if (v2 == 0) {
            return;
        }
        v6 = 8;
        v7 = 0;
        do {
            v8 = v1->f0xd8_64 + v6;
            v9 = *(uint64_u *)(v8 - 8);
            v10 = *(uint64_u *)v8;
            if (__builtin_expect(!!(v9 == 0), 1)) {
                v11 = ((fn_t)v10)(*(uint64_u *)&local_68[32]);
            } else {
                v11 = ((fn_t)v10)(v9, *(uint64_u *)&local_68[32]);
            }
            v12 = v3 + ((uint64_t)((uint32_t)v7 >> 5) << 2);
            v13 = v7 + 1;
            *(uint32_u *)v12 = (*(uint32_u *)v12 & ~((uint32_t)1 << ((uint32_t)v7 & 0x1f))) | (((uint32_t)1 << ((uint8_t)v7 & 0x1f)) & -(uint32_t)(uint8_t)v11);
            v6 = v6 + 16;
            v7 = v13;
        } while (v2 != v7);
        a2 = *(uint64_u *)&local_68[16];
        a1 = *(uint64_u *)&local_68[24];
        v14 = 0;
        while (*(uint32_u *)(v3 + (v14 << 2)) == 0) {
            v14 = v14 + 1;
            if (v5 == v14) {
                return;
            }
        }
        if (__builtin_expect(!!(v5 != 1), 0)) {
            v15 = v5 - 1;
            v16 = 0;
            for (;;) {
                if (*(uint32_u *)(v3 + v16) != -1) {
                    *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520) = local_68;
                    goto L_b11;
                }
                v16 = v16 + 4;
                if ((uint32_t)(v15 + (uint64_t)(v15 == 0)) << 2 == v16) break;
            }
        }
        v17 = (uint32_t)v2 & 0x1f;
        if (*(uint32_u *)(v3 + ((uint64_t)v5 << 2) - 4) != (-(int32_t)(v17 == 0) | ~shl32(0xffffffff, (uint8_t)v17))) {
            *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520) = local_68;
        }
    }
L_b11:
    sub_140877f60(((struct s_140877f60_0 *)(a1)), ((struct s_1407800a0_0 *)(a2)), ((struct s_14002cd70_0 *)(*(uint64_u *)&local_68[32])));
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520) = 0;
    return;
}

int8_t sub_1408778d0(struct s_1408778d0_0 *a1, struct s_1408778d0_1 *a2)
{
    struct s_145400f20_0 *v1;
    uint128_t v2, v4, v5;
    struct s_1408778d0_33 *v3;
    float v6, v7, v8;

    v1 = (struct s_145400f20_0 *)a1->f0x50_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint8_t)sub_145400f20(v1, a2) != 0) {
            v2 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 48), *(uint128_u *)(((char *)((void *)a1)) + 64));
            v3 = ((struct s_140049ac0_43 *)(*(ptr_u *)(a2->f0x8_64 + 32)));
            v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
            v7 = as_f32(rsqrtss(as_u32(v6)));
            v8 = v3->f0x14_f32;
            return !(v8 + v8 > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32))));
        }
    }
    return 0;
}

uint128_t sub_140877970(void *a1, struct s_140877970_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = a2->f0x0_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = a2->f0x4_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = a2->f0x8_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = v_shuffle32x4(0, *(uint128_u *)a2, 4, 5, 6, 3);
    v8 = v_fmin_x86_32x4(v_fmin_x86_32x4(v2, v4), v6);
    v9 = v_fmax_x86_32x4(v_fmax_x86_32x4(v2, v4), v6);
    v10 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v11 = v_shuffle32x4(v_shuffle32x4(v9, v8, 0, 4, 1, 5), v_fsub32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), v_fadd32x4(v8, v9)), 0, 4, 1, 5);
    *(uint128_t *)a1 = v11;
    return v11;
}

int8_t class_146535930::vf97(struct s_142689eb0_1 *a2)
{
    struct s_1408779c0_33 *v1;
    void *v2, *v33, *v54, *v58;
    uint64_t v3, v4, v9, v11, v17, v18, v19, v21, v22, v23, v29, v31, v32, v35, v38, v39, v41, v42, v44,
        v45, v46, v47, v59, v72, v77, v80, v81, v82, v83;
    int8_t v5, v15, v43, v66, v67, v73, v74;
    struct s_1408779c0_36 *v6;
    bool v7, v14, v20, v24, v28, v37, v51, v57, v61, v62, v65, v71, v76, v84, v86, v91, v95;
    uint16_t v8, v10, v13, v16, v27, v30, v70, v75, v78, v79;
    uint32_t v12, v25, v26, v34, v36, v48, v49, v50, v52, v53, v60, v68, v69, v85, v87, v89;
    struct s_1408779c0_35 *v40;
    int64_t v55, v56, v63, v64, v88, v90, v92, v93, v94;
    uint8_t local_58[24];

    v1 = (struct s_1408779c0_33 *)this->f0x48_64;
    if (__builtin_expect(!!(((v1 == NULL) | ((this->f0x154_8 & 1) == 0)) == 0), 1)) {
        v2 = (void *)v1->f0x20_64;
        if (v2 != NULL) {
            v3 = *(uint32_u *)&g_14999ec04;
            v4 = sub_144e8f430(((char *)(v2)) + 16, v3);
            if (v4 != 0) {
                return 1;
            }
        }
        *(ptr_u *)&local_58[8] = this;
        *(ptr_u *)&local_58[16] = a2;
        if ((uint8_t)((struct class_146208640 *)((struct class_146208640 *)this))->vf97(a2) == 0) {
            return 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v5 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
        v6 = (struct s_1408779c0_36 *)sub_1450bb780(v1->f0x9c_32);
        v7 = v6 == NULL;
        if (v7 || v5 == 0) {
            if (__builtin_expect(!!(v7), 1)) {
                return 0;
            }
        } else {
            v8 = v6->f0x214_16;
            v9 = (uint64_t)v8 & 0xff;
            if (v9 == 255 || !((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v9 >> 6) << 3) + 5016) >> ((uint64_t)v8 & 0x3f)) & 1)) {
                v10 = ((uint32_t)v8 & 0xffffff00) + v9 + 256;
                v11 = v8;
                v12 = v8;
                for (;;) {
                    v13 = v6->f0x214_16;
                    v14 = (uint16_t)v11 == v13;
                    v6->f0x214_16 = v14 ? v10 : v13;
                    v11 = v14 ? v11 : (v11 & 0xffffffffffff0000) | v13;
                    if (v14) break;
                    v10 = (uint32_t)v11 + 256;
                    v12 = v11;
                }
                if (__builtin_expect(!!((uint16_t)v12 > 255), 0)) {
                    if ((uint8_t)v12 != 255) {
                        v15 = v12;
                    } else {
                        do {
                            v16 = v6->f0x214_16;
                        } while ((uint8_t)v16 == 255);
                        v15 = v16;
                    }
                } else {
                    for (;;) {
                    continue_140877b30:
                        v17 = *(uint64_u *)&g_14a9b3da8;
                        if ((uint16_t)(v17 >> 32) == 64) continue;
                        v18 = v17 >> 48;
                        v19 = *(uint64_u *)&g_14a9b3da8;
                        v20 = v17 == v19;
                        *(uint64_u *)&g_14a9b3da8 = v20 ? (uint32_t)(v17 + 1) | ((v18 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v18 << 1)) << 48)) : v19;
                        if (v20) {
                            v15 = v17 >> 32;
                        } else {
                            v21 = v20 ? v17 : v19;
                            for (;;) {
                                if ((uint16_t)(v21 >> 32) == 64) goto continue_140877b30;
                                v22 = v21 >> 48;
                                v23 = *(uint64_u *)&g_14a9b3da8;
                                v24 = v21 == v23;
                                *(uint64_u *)&g_14a9b3da8 = v24 ? (uint32_t)(v21 + 1) | ((v22 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v22 << 1)) << 48)) : v23;
                                if (v21 != v23) {
                                    v21 = v24 ? v21 : v23;
                                } else {
                                    v15 = v21 >> 32;
                                    break;
                                }
                            }
                        }
                        if (v15 <= 63) break;
                    }
                    v25 = v15;
                    v26 = v12 | 0x100;
                    v27 = v6->f0x214_16;
                    v28 = (uint16_t)v26 == v27;
                    v6->f0x214_16 = v28 ? (uint16_t)(v25 | 0x100) : v27;
                    v29 = v28 ? (uint64_t)v26 : ((uint64_t)v26 & 0xffffffffffff0000) | v27;
                    while (!v28) {
                        v30 = v6->f0x214_16;
                        v28 = (uint16_t)v29 == v30;
                        v6->f0x214_16 = v28 ? (uint16_t)(((uint32_t)v29 & 0xffffff00) | v25) : v30;
                        v29 = v28 ? v29 : (v29 & 0xffffffffffff0000) | v30;
                    }
                }
                v31 = (uint64_t)v15 * 24;
                v32 = v31 + (uint64_t)g_14a9b3708;
                v33 = ((char *)((void *)g_14a9b3710)) + v31;
                v34 = *(uint32_u *)v32;
                for (;;) {
                    v35 = v34;
                    if (__builtin_expect(!!((v34 & 0x1ff0000) == 0), 0)) {
                        v36 = *(uint32_u *)v32;
                        v37 = v34 == v36;
                        *(uint32_u *)v32 = v37 ? v34 + 1 : v36;
                        if (v34 != v36) {
                            v34 = v37 ? v35 : (uint64_t)v36;
                            continue;
                        }
                        v38 = *(uint64_u *)&local_58[8];
                        v39 = *(uint64_u *)&local_58[16];
                        v40 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v41 = (uint64_t)v40 + ((uint64_t)((uint32_t)v15 >> 6) << 3) + 5016;
                        *(uint64_u *)v41 = *(uint64_u *)v41 | ((uint64_t)1 << (v15 & 0x3f));
                        v42 = VCALL(v6, 49)(v6, v38, v39);
                        v43 = v6->f0x214_16;
                        v44 = (uint64_t)v40 + ((uint64_t)((uint32_t)v43 >> 6) << 3) + 5016;
                        *(uint64_u *)v44 = *(uint64_u *)v44 & rol64(0xfffffffffffffffe, v43 & 0x3f);
                        v45 = (uint8_t)v6->f0x214_16;
                        v46 = v45 * 24;
                        v47 = v46 + (uint64_t)g_14a9b3708;
                        v48 = *(uint32_u *)v47 - 1;
                        *(uint32_u *)v47 = v48;
                        if ((uint8_t)v48 == 0) {
                            if ((v48 & 0xff0000) == 0) {
                                if ((v48 & 0xff00) != 0) {
                                    v49 = *(uint32_u *)v47;
                                    for (;;) {
                                        v50 = *(uint32_u *)v47;
                                        v51 = v49 == v50;
                                        *(uint32_u *)v47 = v51 ? v49 & 0xffff00ff : v50;
                                        v52 = v51 ? (uint64_t)v49 : (uint64_t)v50;
                                        if (v49 != v50) {
                                            v49 = v52;
                                        } else {
                                            break;
                                        }
                                    }
                                    v53 = (v52 >> 8) & 0xff;
                                    if (v53 != 0) {
                                        v54 = ((char *)((void *)g_14a9b3710)) + v46;
                                        v55 = *(uint64_u *)v54;
                                        *(uint64_u *)local_58 = v55;
                                        for (;;) {
                                            if (v55 < 0) {
                                                if ((uint8_t)sub_1400062d0(v54, v53, local_58) != 0) break;
                                                v55 = *(uint64_u *)local_58;
                                            } else {
                                                v56 = *(uint64_u *)v54;
                                                v57 = v55 == v56;
                                                *(uint64_u *)v54 = v57 ? v55 + ((uint64_t)v53 << 32) : (uint64_t)v56;
                                                v55 = v57 ? v55 : v56;
                                                if (*(uint64_u *)local_58 == (uint64_t)v55) break;
                                                *(uint64_u *)local_58 = v55;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v58 = ((char *)((void *)g_14a9b3718)) + v46;
                                v59 = v48;
                                for (;;) {
                                    if (((uint32_t)v59 & 0xff0000) == 0) break;
                                    v60 = *(uint32_u *)v47;
                                    v61 = (uint32_t)v59 == v60;
                                    *(uint32_u *)v47 = v61 ? (uint32_t)(v59 - 0x10000) : v60;
                                    v62 = (uint32_t)v59 != v60;
                                    if (v62) {
                                        v59 = v61 ? (uint64_t)(uint32_t)v59 : (uint64_t)v60;
                                    } else {
                                        v63 = *(uint64_u *)v58;
                                        for (;;) {
                                            *(uint64_u *)local_58 = v63;
                                            for (;;) {
                                                if (v63 > -1) {
                                                    v64 = *(uint64_u *)v58;
                                                    v65 = v63 == v64;
                                                    *(uint64_u *)v58 = v65 ? v63 + 4294967296 : v64;
                                                    v63 = v65 ? v63 : v64;
                                                    if (*(uint64_u *)local_58 == (uint64_t)v63) goto break_b68;
                                                    break;
                                                }
                                                if ((uint8_t)sub_1400062d0(v58, 1, local_58) != 0) goto break_b68;
                                                v63 = *(uint64_u *)local_58;
                                            }
                                        }
                                    }
                                break_b68:
                                    if (!v62) break;
                                }
                            }
                        }
                        v66 = v6->f0x215_8;
                        v67 = v6->f0x214_8;
                        v68 = (uint64_t)v66 - 1;
                        v69 = ((uint32_t)v66 << 8) | v67;
                        v70 = v6->f0x214_16;
                        v71 = (uint16_t)v69 == v70;
                        v6->f0x214_16 = v71 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v68 == 0) | v67) | ((uint32_t)(uint8_t)v68 << 8)) : v70;
                        v72 = v71 ? (uint64_t)v69 : ((uint64_t)v69 & 0xffffffffffff0000) | v70;
                        if (v71) {
                            v73 = v68;
                        } else {
                            for (;;) {
                                v74 = (uint8_t)(v72 >> 8) - 1;
                                v75 = v6->f0x214_16;
                                v76 = (uint16_t)v72 == v75;
                                v6->f0x214_16 = v76 ? (uint16_t)(((uint8_t)(v72 >> 8) == 1 ? 255 : (uint32_t)v72 & 0xff) | ((uint32_t)v74 << 8)) : v75;
                                v77 = v76 ? v72 : (v72 & 0xffffffffffff0000) | v75;
                                if ((uint16_t)v72 != v75) {
                                    v72 = v77;
                                } else {
                                    v73 = v74;
                                    v72 = v77;
                                    break;
                                }
                            }
                        }
                        if (v73 == 0) {
                            v78 = *(uint16_u *)&g_14a9b3dac;
                            v79 = *(uint16_u *)&g_14a9b3dae;
                            v72 = *(uint32_u *)&g_14a9b3da8;
                            do {
                                v80 = v78;
                                *(uint16_u *)(g_14a9b3d20 + (v45 << 1)) = v78;
                                v81 = (uint32_t)v72;
                                v82 = (v80 << 32) | ((uint64_t)v79 << 48) | v81;
                                v83 = *(uint64_u *)&g_14a9b3da8;
                                v84 = v82 == v83;
                                *(uint64_u *)&g_14a9b3da8 = v84 ? (v80 << 48) | (v45 << 32) | v81 : v83;
                                v72 = v84 ? v82 : v83;
                                v78 = v72 >> 32;
                                v79 = v72 >> 48;
                            } while (v82 != v83);
                        }
                        if ((uint8_t)v42 != 0) {
                            return 1;
                        }
                        return 0;
                    }
                    v85 = *(uint32_u *)v32;
                    v86 = v34 == v85;
                    *(uint32_u *)v32 = v86 ? v34 + 256 : v85;
                    if (__builtin_expect(!!(v34 != v85), 1)) {
                        v34 = v86 ? v35 : (uint64_t)v85;
                        continue;
                    }
                    v87 = ((uint32_t)*(uint64_u *)v33 >> 7) & 0xffffff;
                    v88 = *(uint64_u *)v33;
                    v89 = v87;
                    while (v89 != 0) {
                        if (__builtin_expect(!!(v88 < 4294967296), 0)) {
                            pause();
                            v88 = *(uint64_u *)v33;
                        } else {
                            v90 = *(uint64_u *)v33;
                            v91 = v88 == v90;
                            *(uint64_u *)v33 = v91 ? v88 + -4294967296 : v90;
                            v92 = v91 ? v88 : v90;
                            if (v88 == v92) goto L_b46;
                            v88 = v92;
                        }
                        v89 = v89 - 1;
                    }
                    v93 = *(uint64_u *)v33;
                    do {
                        *(uint64_u *)local_58 = v93;
                        for (; v93 <= 4294967295; v93 = *(uint64_u *)local_58) {
                            if ((uint8_t)sub_140006180(v33, 1, local_58) != 0) goto L_b46;
                        }
                        v94 = *(uint64_u *)v33;
                        v95 = v93 == v94;
                        *(uint64_u *)v33 = v95 ? v93 + -4294967296 : v94;
                        v93 = v95 ? v93 : v94;
                    } while (*(uint64_u *)local_58 != (uint64_t)v93);
                L_b46:
                    v34 = v35;
                }
            }
        }
        v72 = VCALL(v6, 49)(v6, *(uint64_u *)&local_58[8], *(uint64_u *)&local_58[16]);
    } else {
        v72 = ((struct class_146208640 *)((struct class_146208640 *)this))->vf97(a2);
    }
    if ((uint8_t)v72 == 0) {
        return 0;
    }
    return 1;
}

uint64_t sub_140877f60(struct s_140877f60_0 *a1, struct s_1453c1f60_0 *a2, struct s_140877f60_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint8_t v1, v5, v7;
    uint64_t v2, v3, v4, v8, v12, v13;
    struct s_140877f60_33 *v6;
    v256_t v9, v14, v15;
    uint128_t v10, v11;
    uint32_t v16;
    uint8_t local_1d8[256];
    uint8_t local_d8[64];
    uint8_t local_98[72];
    uint8_t local_50[10];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    if (a3->f0x38_64 == 0) {
        v1 = 1;
    } else {
        v1 = (a3->f0x1c_8 & 8) == 0;
    }
    v2 = sub_144e4ae00(a1, a3, a1->f0x492_8);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    if (a1->f0x48e_8 == 1) {
        v3 = a1->f0x430_64;
        v4 = a1->f0x438_64;
        if (v3 == 0) {
            v2 = ((fn_t)v4)(a3);
        } else {
            v2 = ((fn_t)v4)(v3, a3);
        }
        if ((uint8_t)v2 == 0) {
            return v2;
        }
    }
    v5 = a1->f0x493_8 ^ 1;
    v2 = (v2 & 0xffffffffffffff00) | v5;
    if ((v1 | v5) != 1 || (a1->f0x494_8 == 1 && (a3->f0x19_8 & 0x10) != 0)) {
        return v2;
    }
    v6 = ((struct s_14002eb40_35 *)(*(ptr_u *)(a3->f0x8_64 + 32)));
    if (v6->f0x10_8 != 6 || v6->f0x88_64 == 0) {
        v2 = a3->f0xf8_64;
        if ((a1->f0x480_64 & v2) != 0) {
            return v2;
        }
    }
    v7 = *(uint8_t *)(((char *)(sub_144febb80(a1))) + 31);
    v8 = ((uint64_t)(sub_1451d7080(v7, v6, ((struct class_14667b090 *)(local_1d8)))));
    v9 = *(v256_u *)(((char *)((void *)a3)) + 80);
    *(v256_u *)&local_d8[16] = *(v256_u *)(((char *)((void *)a3)) + 96);
    *(v256_u *)local_d8 = v9;
    v10 = *(uint128_t *)(((char *)((void *)a3)) + 128);
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_d8[48] = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10);
    v12 = ((uint64_t)a1->f0x56c_32 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v13 = (uint64_t)local_1d8 - v12;
    sub_1453c1460(((struct s_1400d0610_32 *)(((char *)((void *)a1)) + 1184)), a2, ((struct s_140096f50_198 *)(v13)), ((struct s_14029a420_1 *)(local_d8)));
    v14 = *(v256_u *)local_d8;
    v15 = *(v256_u *)&local_d8[32];
    *(uint64_u *)local_50 = 0xffffffff00000000;
    *(uint16_u *)&local_50[8] = 0xffff;
    v16 = a3->f0x10_32;
    *(v256_u *)&local_98[32] = v15;
    *(v256_u *)local_98 = v14;
    *(ptr_u *)&local_98[64] = a3;
    sub_14031bc70(((struct s_14031bc70_0 *)(local_50)), v16);
    *(ptr_u *)(v13 - 16) = local_98;
    v2 = sub_14077e450(((struct s_140095710_0 *)(a1)), ((struct s_1407800a0_0 *)(v13)), ((uint64_t)(a2)), ((struct s_14077e560_2 *)(v8)), __unset(stack_28));
    return v2;
}
