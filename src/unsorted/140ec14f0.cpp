#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ec14f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140057650.h"
#include "unsorted/140073030.h"
#include "unsorted/1400ff260.h"
#include "unsorted/14016d020.h"
#include "unsorted/140269d30.h"
#include "unsorted/1403e1570.h"
#include "unsorted/14049e200.h"
#include "unsorted/1406d25e0.h"
#include "unsorted/140c99be0.h"
#include "unsorted/143198ec0.h"
#include "unsorted/144363450.h"
#include "unsorted/1443635f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144d9f880.h"
#include "unsorted/144f97130.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/145bde4f0.h"

int32_t sub_140ec14f0(void *a1, uint32_t a2, uint64_t a3, struct s_140ec14f0_3 *a4, uint64_t a5, uint8_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    struct class_1466d09d0 *v1;
    struct class_14633d7c0 *v2;
    struct s_140ec14f0_47 *v3;
    uint32_t v4, v5, v10, v13, v14, v17, v18, v19, v24, v25, v26, v33, v34, v35, v37, v41, v49, v57, v65,
        v75;
    struct s_140ec14f0_34 *v6;
    struct s_140ec14f0_35 *v7;
    void *v8, *v11, *v16, *v30, *v42, *v45, *v47, *v48, *v50, *v53, *v55, *v56, *v58, *v61, *v63, *v64,
        *v66, *v69, *v71, *v72, *v74, *v77, *v78, *v79, *v80, *v81, *v82, *v83, *v84, *v85, *v86, *v87,
        *v88, *v89, *v90, *v91, *v92;
    uint64_t v9, v12, v20, v21, v22, v23, v32, v36, v40, v43, v44, v46, v51, v52, v54, v59, v60, v62,
        v67, v68, v70, v76, v93, v94, v95, v96, v97, v98, v99, v100, v101;
    struct s_140ec14f0_36 *v15;
    struct s_140ec14f0_37 *v27;
    uint8_t v28, v38;
    struct s_144d9f880_0 *v29;
    struct s_144d9f880_0 *v31;
    uint16_t v39;
    struct s_140ec14f0_46 *v73;
    uint8_t local_1d8[8];
    uint8_t local_1d0;
    uint8_t local_1c8[64];
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[16];
    uint8_t local_158[32];
    uint8_t local_138[64];
    uint8_t local_f0[40];
    uint8_t local_c8[80];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;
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
    local_58 = xmm6;
    *(uint64_u *)&local_c8[72] = a3;
    *(ptr_u *)&local_f0[24] = a1;
    if (*(uint8_t *)&g_14abcdc80 == 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
        if (*(uint8_t *)&g_14abcdc80 == 0) {
            v1 = (struct class_1466d09d0 *)sub_144f97130(80);
            if (v1 != NULL) {
                ((struct class_1466d09d0 *)(v1))->ctor();
                v2 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v2 != NULL) {
                    v2->f0x8_64 = 0x100000001;
                    v2->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v2->f0x10_64 = (uint64_t)v1;
                }
            } else {
                v2 = NULL;
            }
            v3 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
            if (v3 != NULL) {
                v4 = v3->f0x8_32;
                v3->f0x8_32 = v4 - 1;
                if (v4 == 1) {
                    VCALL(v3, 1)(v3);
                    v5 = v3->f0xc_32;
                    v3->f0xc_32 = v5 - 1;
                    if (v5 == 1) {
                        VCALL(v3, 2)(v3);
                    }
                }
            }
            *(ptr_u *)&g_14abcdca8 = v1;
            *(ptr_u *)&g_14abcdcb0 = v2;
            *(uint8_t *)&g_14abcdc80 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
    }
    v6 = (struct s_140ec14f0_34 *)a5;
    v7 = ((struct s_140ec14f0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14abcdca8 + 8)));
    v8 = (void *)sub_1400ff260(((struct s_1400ff260_0 *)(v7->f0x10_64)), v7->f0x18_16, a2);
    if (v8 == NULL) {
        v9 = 0;
    } else if ((uint8_t)VCALL(v8, 4)(v8, __noarg, a2)   == 0) {
        v9 = 0;
    } else {
        *(uint32_u *)&local_68[8] = a2;
        *(ptr_u *)&local_158[24] = a4;
        sub_14319c1a0(local_c8, a4, v8);
        *(uint128_t *)local_78 = 0;
        __chkstk();
        *(uint128_t *)local_168 = 0;
        *(ptr_u *)&local_168[8] = local_1c8;
        *(uint32_u *)local_168 = 16;
        *(ptr_u *)&local_f0[32] = v8;
        sub_1443635f0(v8, ((struct s_1400095e0_32 *)(local_168)));
        v10 = *(uint32_u *)&local_168[4];
        if (v10 != 0) {
            v11 = *(ptr_u *)&local_168[8];
            v12 = 0;
            do {
                v13 = *(uint32_u *)(((char *)(v11)) + v12);
                *(uint32_u *)local_68 = v13;
                sub_1406d25e0(((struct s_14016dd30_0 *)(local_78)), ((struct s_1400155c0_1 *)(local_f0)), local_68);
                if (*(uint8_t *)&local_f0[16] == 1) {
                    v14 = *(uint32_u *)&local_f0[12];
                    *(uint32_u *)((uint64_t)(v14 >> 4) * 80 + *(uint64_u *)local_f0 + ((uint64_t)(v14 & 0xf) << 2) + 16) = v13;
                }
                v12 = v12 + 4;
            } while ((uint64_t)v10 << 2 != v12);
            r13 = v13;
        }
        v15 = (struct s_140ec14f0_36 *)a5;
        v16 = (void *)v15->f0x8_64;
        v17 = v15->f0x0_32 << 4;
        if (v17 == 0) {
            v18 = 0;
        } else {
            v18 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v16)) + (uint64_t)(v18 >> 4) * 80 + (v18 & 0xf)))) break;
                v19 = v18 + 1;
                if (v17 == v19) {
                    v18 = v17;
                    break;
                }
                v18 = v19;
            }
        }
        v20 = v18 & 0xf;
        v21 = (uint64_t)v17 * 5;
        v22 = (uint64_t)(v18 >> 4) * 80 + (v20 << 2);
        if (v22 != v21) {
            v23 = v22 + 16;
            do {
                v24 = *(uint32_u *)(((char *)(v16)) + v23);
                *(uint32_u *)local_68 = v24;
                sub_1406d25e0(((struct s_14016dd30_0 *)(local_78)), ((struct s_1400155c0_1 *)(local_f0)), local_68);
                if (*(uint8_t *)&local_f0[16] == 1) {
                    v25 = *(uint32_u *)&local_f0[12];
                    *(uint32_u *)((uint64_t)(v25 >> 4) * 80 + *(uint64_u *)local_f0 + ((uint64_t)(v25 & 0xf) << 2) + 16) = v24;
                }
                if (v18 == v17) {
                    v26 = v17;
                    goto continue_b27;
                }
                v26 = v18 + 1;
                for (;;) {
                    if (v26 >= v17) {
                        if (v26 == v17) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v16)) + (uint64_t)(v26 >> 4) * 80 + (v26 & 0xf)))) goto continue_b27;
                    v26 = v26 + 1;
                }
                v26 = v17;
            continue_b27:
                v20 = v26 & 0xf;
                v23 = (uint64_t)(v26 >> 4) * 80 + (v20 << 2) + 16;
                v18 = v26;
            } while (v23 != v21 + 16);
            r13 = v24;
        }
        v27 = ((struct s_140ec14f0_37 *)(*(ptr_u *)&local_f0[32]));
        v28 = a6;
        if ((uint32_t)VCALL(v27, 2)(v27, v20)   != 5) {
            v29 = (struct s_144d9f880_0 *)VCALL(v27, 7)(v27);
            v30 = *(ptr_u *)&g_146da6f90;
            if ((uint8_t)sub_144d9f880(v29, v30) == 0) {
                v31 = (struct s_144d9f880_0 *)VCALL(v27, 7)(v27, v30);
                v32 = sub_144d9f880(v31, ((void *)(*(uint64_u *)&g_146da7588)));
                v33 = *(uint32_u *)&local_68[8];
                if ((uint8_t)v32 == 0) {
                    v9 = 0;
                    goto L_b109;
                }
                v34 = v27->f0x14_32;
                if (v34 == 0) {
                    v9 = 0;
                    goto L_b109;
                }
                local_178 = 0;
                sub_1403e1ac0(((struct s_140003fc0_0 *)(&local_178)), ((struct s_1400095e0_32 *)(local_78)));
                local_1d0 = v28;
                *(uint8_t *)local_1d8 = 1;
                v35 = v34;
                v36 = (uint64_t)&local_178;
            } else {
                v37 = v27->f0x14_32;
                v33 = *(uint32_u *)&local_68[8];
                if (v37 == 0) {
                    v9 = 0;
                    goto L_b109;
                }
                local_188 = 0;
                sub_1403e1ac0(((struct s_140003fc0_0 *)(&local_188)), ((struct s_1400095e0_32 *)(local_78)));
                local_1d0 = v28;
                *(uint8_t *)local_1d8 = 0;
                v35 = v37;
                v36 = (uint64_t)&local_188;
            }
            sub_14319cc50(*(uint64_u *)&local_c8[72], v35, ((struct s_1428c1cb0_0 *)(local_c8)), v36, *(uint64_u *)local_1d8, local_1d0);
            sub_144363450(((struct s_144363450_0 *)(*(uint64_u *)&local_f0[24])), v35, v33);
            v9 = (r13 & 0xffffffffffffff00) | 1;
        } else {
            v38 = v27->f0x36_8;
            v39 = v27->f0x18_16;
            *(uint32_u *)&local_c8[68] = v38 != 0 ? (uint32_t)v38 : (uint32_t)v28;
            if (v39 == 0) {
                v9 = 0;
            } else {
                *(uint64_u *)&local_68[8] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
                v9 = 0;
                v40 = 0;
                do {
                    *(uint128_t *)local_158 = 0;
                    sub_1403e1ac0(((struct s_140003fc0_0 *)(local_158)), ((struct s_1400095e0_32 *)(local_78)));
                    v41 = *(uint32_u *)&local_c8[4];
                    *(uint128_t *)local_138 = 0;
                    if (v41 != 0) {
                        v42 = *(ptr_u *)&local_c8[8];
                        v43 = (uint64_t)v41 << 3;
                        *(uint32_u *)&local_68[4] = v9;
                        v44 = sub_144d9c140(4, v43);
                        *(uint64_u *)&local_138[8] = v44;
                        if (v44 == 0) {
                            __trap("bp");
                        }
                        v45 = *(ptr_u *)&local_68[8];
                        *(uint32_u *)local_138 = v41;
                        v46 = 0;
                        for (;;) {
                            v47 = (void *)(v44 + v46);
                            if (v47 != NULL) {
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                    v45 = *(ptr_u *)&local_68[8];
                                }
                                if (*(uint64_u *)v45 == 0) {
                                    *(uint32_u *)v47 = 0;
                                }
                                v48 = ((char *)(v42)) + v46;
                                *(uint32_u *)v47 = *(uint32_u *)v48;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                    v45 = *(ptr_u *)&local_68[8];
                                }
                                if (*(uint64_u *)v45 == 0) {
                                    *(uint32_u *)(((char *)(v47)) + 4) = 0;
                                }
                                *(uint32_u *)(((char *)(v47)) + 4) = *(uint32_u *)(((char *)(v48)) + 4);
                            }
                            v46 = v46 + 8;
                            if (v43 == v46) break;
                        }
                        v9 = *(uint32_u *)&local_68[4];
                        *(uint32_u *)&local_138[4] = v41;
                    }
                    v49 = *(uint32_u *)&local_c8[20];
                    *(uint128_u *)&local_138[16] = 0;
                    if (v49 != 0) {
                        v50 = *(ptr_u *)&local_c8[24];
                        v51 = (uint64_t)v49 << 3;
                        v52 = sub_144d9c140(4, v51);
                        *(uint64_u *)&local_138[24] = v52;
                        if (v52 == 0) {
                            __trap("bp");
                        }
                        v53 = *(ptr_u *)&local_68[8];
                        *(uint32_u *)&local_138[16] = v49;
                        v54 = 0;
                        for (;;) {
                            v55 = (void *)(v52 + v54);
                            if (v55 != NULL) {
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    *(uint32_u *)&local_68[4] = v9;
                                    sub_1455db994();
                                    v53 = *(ptr_u *)&local_68[8];
                                    v9 = *(uint32_u *)&local_68[4];
                                }
                                if (*(uint64_u *)v53 == 0) {
                                    *(uint32_u *)v55 = 0;
                                }
                                v56 = ((char *)(v50)) + v54;
                                *(uint32_u *)v55 = *(uint32_u *)v56;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                    v53 = *(ptr_u *)&local_68[8];
                                }
                                if (*(uint64_u *)v53 == 0) {
                                    *(uint32_u *)(((char *)(v55)) + 4) = 0;
                                }
                                *(uint32_u *)(((char *)(v55)) + 4) = *(uint32_u *)(((char *)(v56)) + 4);
                            }
                            v54 = v54 + 8;
                            if (v51 == v54) break;
                        }
                        *(uint32_u *)&local_138[20] = v49;
                    }
                    v57 = *(uint32_u *)&local_c8[36];
                    *(uint128_u *)&local_138[32] = 0;
                    if (v57 != 0) {
                        v58 = *(ptr_u *)&local_c8[40];
                        v59 = (uint64_t)v57 << 3;
                        v60 = sub_144d9c140(4, v59);
                        *(uint64_u *)&local_138[40] = v60;
                        if (v60 == 0) {
                            __trap("bp");
                        }
                        v61 = *(ptr_u *)&local_68[8];
                        *(uint32_u *)&local_138[32] = v57;
                        v62 = 0;
                        for (;;) {
                            v63 = (void *)(v60 + v62);
                            if (v63 != NULL) {
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    *(uint32_u *)&local_68[4] = v9;
                                    sub_1455db994();
                                    v61 = *(ptr_u *)&local_68[8];
                                    v9 = *(uint32_u *)&local_68[4];
                                }
                                if (*(uint64_u *)v61 == 0) {
                                    *(uint32_u *)v63 = 0;
                                }
                                v64 = ((char *)(v58)) + v62;
                                *(uint32_u *)v63 = *(uint32_u *)v64;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                    v61 = *(ptr_u *)&local_68[8];
                                }
                                if (*(uint64_u *)v61 == 0) {
                                    *(uint32_u *)(((char *)(v63)) + 4) = 0;
                                }
                                *(uint32_u *)(((char *)(v63)) + 4) = *(uint32_u *)(((char *)(v64)) + 4);
                            }
                            v62 = v62 + 8;
                            if (v59 == v62) break;
                        }
                        *(uint32_u *)&local_138[36] = v57;
                    }
                    v65 = *(uint32_u *)&local_c8[52];
                    *(uint128_u *)&local_138[48] = 0;
                    if (v65 == 0) goto continue_b95;
                    v66 = *(ptr_u *)&local_c8[56];
                    v67 = (uint64_t)v65 << 3;
                    v68 = sub_144d9c140(4, v67);
                    *(uint64_u *)&local_138[56] = v68;
                    if (v68 == 0) {
                        __trap("bp");
                    }
                    v69 = *(ptr_u *)&local_68[8];
                    *(uint32_u *)&local_138[48] = v65;
                    v70 = 0;
                    for (;;) {
                        v71 = (void *)(v68 + v70);
                        if (v71 != NULL) {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                *(uint32_u *)&local_68[4] = v9;
                                sub_1455db994();
                                v69 = *(ptr_u *)&local_68[8];
                                v9 = *(uint32_u *)&local_68[4];
                            }
                            if (*(uint64_u *)v69 == 0) {
                                *(uint32_u *)v71 = 0;
                            }
                            v72 = ((char *)(v66)) + v70;
                            *(uint32_u *)v71 = *(uint32_u *)v72;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v69 = *(ptr_u *)&local_68[8];
                            }
                            if (*(uint64_u *)v69 == 0) {
                                *(uint32_u *)(((char *)(v71)) + 4) = 0;
                            }
                            *(uint32_u *)(((char *)(v71)) + 4) = *(uint32_u *)(((char *)(v72)) + 4);
                        }
                        v70 = v70 + 8;
                        if (v67 == v70) break;
                    }
                    *(uint32_u *)&local_138[52] = v65;
                continue_b95:
                    v73 = ((struct s_140073030_34 *)(*(ptr_u *)&local_f0[32]));
                    v9 = (v9 & 0xffffffffffffff00) | ((uint8_t)v9 | (uint8_t)sub_140ec14f0(((void *)(*(uint64_u *)&local_f0[24])), *(uint32_u *)(v73->f0x10_64 + (v40 << 2)), *(uint64_u *)&local_c8[72], ((struct s_140ec14f0_3 *)(local_138)), ((uint64_t)(local_158)), (uint8_t)*(uint32_u *)&local_c8[68]));
                    v40 = v40 + 1;
                } while (v40 < v73->f0x18_16);
            }
        }
    L_b109:
        v74 = *(ptr_u *)&local_78[8];
        v75 = *(uint32_u *)local_78;
        a4 = ((struct s_140ec14f0_3 *)(*(ptr_u *)&local_158[24]));
        v6 = (struct s_140ec14f0_34 *)a5;
        if (v75 != 0) {
            v76 = 0;
            do {
                v77 = ((char *)(v74)) + v76;
                if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                    *(uint8_t *)v77 = 128;
                }
                v78 = ((char *)(v77)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                    *(uint8_t *)v78 = 128;
                }
                v79 = ((char *)(v77)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                    *(uint8_t *)v79 = 128;
                }
                v80 = ((char *)(v77)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                    *(uint8_t *)v80 = 128;
                }
                v81 = ((char *)(v77)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                    *(uint8_t *)v81 = 128;
                }
                v82 = ((char *)(v77)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                    *(uint8_t *)v82 = 128;
                }
                v83 = ((char *)(v77)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                    *(uint8_t *)v83 = 128;
                }
                v84 = ((char *)(v77)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                    *(uint8_t *)v84 = 128;
                }
                v85 = ((char *)(v77)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                    *(uint8_t *)v85 = 128;
                }
                v86 = ((char *)(v77)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                    *(uint8_t *)v86 = 128;
                }
                v87 = ((char *)(v77)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                    *(uint8_t *)v87 = 128;
                }
                v88 = ((char *)(v77)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                    *(uint8_t *)v88 = 128;
                }
                v89 = ((char *)(v77)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                    *(uint8_t *)v89 = 128;
                }
                v90 = ((char *)(v77)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                    *(uint8_t *)v90 = 128;
                }
                v91 = ((char *)(v77)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                    *(uint8_t *)v91 = 128;
                }
                v92 = ((char *)(v77)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                    *(uint8_t *)v92 = 128;
                }
                v76 = v76 + 80;
            } while (((uint64_t)v75 << 4) + ((uint64_t)v75 << 6) != v76);
        }
        if (v74 != NULL) {
            sub_144d9c130(((uint64_t)(v74)));
        }
        *(uint32_u *)&local_c8[52] = 0;
        v93 = *(uint64_u *)&local_c8[56];
        if (v93 != 0) {
            sub_144d9c130(v93);
        }
        *(uint32_u *)&local_c8[48] = 0;
        *(uint64_u *)&local_c8[56] = 0;
        *(uint32_u *)&local_c8[36] = 0;
        v94 = *(uint64_u *)&local_c8[40];
        if (v94 != 0) {
            sub_144d9c130(v94);
        }
        *(uint32_u *)&local_c8[32] = 0;
        *(uint64_u *)&local_c8[40] = 0;
        *(uint32_u *)&local_c8[20] = 0;
        v95 = *(uint64_u *)&local_c8[24];
        if (v95 != 0) {
            sub_144d9c130(v95);
        }
        *(uint32_u *)&local_c8[16] = 0;
        *(uint64_u *)&local_c8[24] = 0;
        *(uint32_u *)&local_c8[4] = 0;
        v96 = *(uint64_u *)&local_c8[8];
        if (v96 != 0) {
            sub_144d9c130(v96);
        }
    }
    a4->f0x34_32 = 0;
    v97 = a4->f0x38_64;
    if (v97 != 0) {
        sub_144d9c130(v97);
    }
    a4->f0x30_32 = 0;
    a4->f0x38_64 = 0;
    a4->f0x24_32 = 0;
    v98 = a4->f0x28_64;
    if (v98 != 0) {
        sub_144d9c130(v98);
    }
    a4->f0x20_32 = 0;
    a4->f0x28_64 = 0;
    a4->f0x14_32 = 0;
    v99 = a4->f0x18_64;
    if (v99 != 0) {
        sub_144d9c130(v99);
    }
    a4->f0x10_32 = 0;
    a4->f0x18_64 = 0;
    a4->f0x4_32 = 0;
    v100 = a4->f0x8_64;
    if (v100 != 0) {
        sub_144d9c130(v100);
    }
    a4->f0x0_32 = 0;
    a4->f0x8_64 = 0;
    sub_140c99be0(v6);
    v101 = v6->f0x8_64;
    if (v101 != 0) {
        sub_144d9c130(v101);
    }
    v6->f0x8_64 = 0;
    return (v9 & 0xffffffffffffff00) | ((uint8_t)v9 & 1);
}
