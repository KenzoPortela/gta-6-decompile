#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140960800.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1400063f0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14002cac0.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002dab0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140037fc0.h"
#include "unsorted/140039400.h"
#include "unsorted/1400716e0.h"
#include "unsorted/140103a80.h"
#include "unsorted/140103c40.h"
#include "unsorted/1401044c0.h"
#include "unsorted/14010a630.h"
#include "unsorted/14015bd30.h"
#include "unsorted/14019b410.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/140a85330.h"
#include "unsorted/14102e0c0.h"
#include "unsorted/14102e1a0.h"
#include "unsorted/1414b2d80.h"
#include "unsorted/141f970a0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/14540c4c0.h"
#include "unsorted/1454357e0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void sub_140960800(struct s_140960800_0 *a1, struct s_140960800_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint8_t v1, v23, v30, v31, v33, v37, v48, v65;
    uint64_t v2, v4, v5, v8, v10, v12, v13, v14, v16, v17, v35, v52, v55, v56, v60, v61, v69, v70, v71,
        v72, v73, v77, v82;
    uint32_t v3, v9, v15, v18, v20, v22, v25, v26, v27, v64, v68, v75, v79, v81;
    void *v6, *v7, *v39, *v41, *v46, *v50, *v51, *v57, *v62, *v63, *v67, *v76, *v78;
    struct s_140960800_33 *v11;
    struct s_140960800_37 *v19;
    struct s_140960800_39 *v21;
    uint16_t v24, v45, v47, v49, v58, v66;
    struct s_140960800_40 *v28;
    struct s_140960800_41 *v29;
    struct s_140960800_42 *v32;
    struct s_140960800_43 *v34;
    struct s_140960800_44 *v36;
    struct s_140960800_45 *v38;
    struct s_140960800_46 *v40;
    struct s_140960800_47 *v42;
    struct s_140960800_48 *v43;
    struct s_140960800_49 *v44;
    struct s_140960800_53 *v53;
    struct s_140960800_50 *v54;
    struct s_140960800_55 *v59;
    v256_t v74;
    struct s_140103c40_1 *v80;
    struct s_140960800_60 *v83;
    uint8_t local_f8[8];
    uint8_t local_f0[88];
    uint8_t local_98[88];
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
    a1->f0x78_32 = a2->f0x10_32;
    v1 = a1->f0x83_8;
    v2 = (r15 & 0xffffffffffffff00) | v1;
    a1->f0x83_8 = 1;
    v3 = a1->f0xc_32;
    if (v3 != 0) {
        *(uint8_t *)&local_98[87] = v1;
        __chkstk();
        v4 = (uint64_t)local_f8 - (((uint64_t)v3 * 40 + 15) & 0xfffffffffffffff0);
        v5 = (uint64_t)v3 << 3;
        *(uint64_u *)&local_f0[80] = v4;
        __chkstk();
        *(ptr_u *)&local_f0[56] = a1;
        v6 = (void *)a1->f0x10_64;
        v7 = (void *)*(uint64_t __seg_gs *)0x58;
        *(ptr_u *)&local_f0[32] = v6 + v5;
        v8 = *(uint64_u *)v7;
        *(uint32_u *)&local_98[64] = 0;
        *(uint64_u *)&local_f0[72] = v8 + 4840;
        *(uint64_u *)&local_98[48] = v8 + 4976;
        *(uint64_u *)&local_98[24] = v8 + 4842;
        *(uint64_u *)&local_98[32] = v8 + 5176;
        v9 = 0;
        v10 = v4 - ((v5 + 15) & 0xfffffffffffffff0);
        do {
            v11 = *(ptr_u *)v6;
            v12 = v11->f0x0_64;
            if (v12 == 0) goto continue_b20;
            *(uint64_u *)&local_98[56] = v12;
            v2 = a2->f0x10_32;
            *(uint64_u *)&local_98[40] = v11->f0x18_16;
            v13 = VCALL(a2, 22)(a2);
            *(uint32_u *)&local_98[68] = v9;
            if ((uint8_t)v13 == 0) {
                v14 = 0xffff000000000000;
            } else {
                v15 = v11->f0x1c_32;
                if (v15 == 0) {
                    v14 = 0xffff000000000000;
                } else {
                    sub_14002cac0(*(uint64_u *)(*(uint64_u *)(a2->f0x1a8_64 + 24) + 24), local_98, v15);
                    if (*(uint8_t *)local_98 != 0) {
                        v14 = 0xffff000000000000;
                    } else {
                        v16 = sub_14010a630(a2, v15);
                        sub_14540c4c0(a2, local_98, (uint32_t)v16);
                        v2 = *(uint64_u *)local_98;
                        *(uint64_u *)&local_98[40] = v2 >> 32;
                        v14 = v2 & 0xffff000000000000;
                    }
                }
            }
            v17 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
            if (*(uint16_u *)(v17 + 8) != (uint16_t)(v2 >> 16)) {
                sub_140a85330(v11, a2);
                v18 = *(uint32_u *)&local_98[68];
                *(ptr_u *)(v10 + ((uint64_t)v18 << 3)) = v11;
                v9 = v18 + 1;
            } else {
                v19 = *(ptr_u *)v17;
                if (v19 == NULL) {
                    sub_140a85330(v11, a2);
                    v20 = *(uint32_u *)&local_98[68];
                    *(ptr_u *)(v10 + ((uint64_t)v20 << 3)) = v11;
                    v9 = v20 + 1;
                } else {
                    v21 = *(ptr_u *)(v19->f0x8_64 + 32);
                    if (v21 == NULL) {
                        sub_140a85330(v11, a2);
                        v22 = *(uint32_u *)&local_98[68];
                        *(ptr_u *)(v10 + ((uint64_t)v22 << 3)) = v11;
                        v9 = v22 + 1;
                    } else {
                        v23 = v21->f0x10_8;
                        *(uint64_u *)&local_f0[40] = v14;
                        *(uint64_u *)&local_f0[48] = (uint16_t)v2;
                        if (v23 == 6 && *(uint16_u *)&local_98[40] != 0xfffe) {
                            v24 = (uint16_t)sub_1403dc2f0(v19, *(uint64_u *)&local_98[40]);
                            if (v24 == 0xffff) {
                                sub_140a85330(v11, a2);
                                v25 = *(uint32_u *)&local_98[68];
                                *(ptr_u *)(v10 + ((uint64_t)v25 << 3)) = v11;
                                v9 = v25 + 1;
                                goto continue_b20;
                            }
                            if (v24 >= v21->f0x9a_16) {
                                sub_140a85330(v11, a2);
                                v26 = *(uint32_u *)&local_98[68];
                                *(ptr_u *)(v10 + ((uint64_t)v26 << 3)) = v11;
                                v9 = v26 + 1;
                                goto continue_b20;
                            }
                            if (*(uint64_u *)(v21->f0x70_64 + ((uint64_t)v24 << 3)) == 0) {
                                sub_140a85330(v11, a2);
                                v27 = *(uint32_u *)&local_98[68];
                                *(ptr_u *)(v10 + ((uint64_t)v27 << 3)) = v11;
                                v9 = v27 + 1;
                                goto continue_b20;
                            }
                        }
                        v28 = *(ptr_u *)&local_98[56];
                        if ((v28->f0x1a_8 & 0x20) != 0) {
                            v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v30 = v29->f0x8_8;
                            if (v30 != 0) {
                                v31 = v30;
                            } else {
                                sub_1455db994();
                                v32 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                v33 = v32->f0x8_8;
                                if (v33 != 0) {
                                    v31 = v33;
                                } else {
                                    sub_1455db994();
                                    v34 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                    v31 = v34->f0x8_8;
                                }
                            }
                            if (*(uint16_u *)*(uint64_u *)&local_f0[72] != 0) {
                                v35 = 0xffffffff;
                            } else {
                                if (v31 == 0) {
                                    sub_1455db994();
                                }
                                if (*(uint16_u *)*(uint64_u *)&local_98[48] == 0) {
                                    sub_1400716e0(&g_14a95deb8);
                                }
                                v36 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                v37 = v36->f0x8_8;
                                if (v37 != 0) {
                                    v31 = v37;
                                } else {
                                    sub_1455db994();
                                    v38 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                    v31 = v38->f0x8_8;
                                }
                                v39 = *(ptr_u *)&local_98[48];
                                *(uint16_u *)v39 = *(uint16_u *)v39 + 1;
                                v40 = (struct s_140960800_46 *)v28->f0x38_64;
                                if (v40 == NULL) {
                                    v35 = 0xffffffff;
                                } else {
                                    *(ptr_u *)&local_98[16] = v40;
                                    v41 = (void *)*(uint64_t __seg_gs *)0x58;
                                    *(uint64_u *)&local_98[72] = v40->f0xa8_64;
                                    v42 = *(ptr_u *)v41;
                                    *(uint64_u *)&local_f0[64] = v10;
                                    v35 = 0;
                                    v43 = (void *)v42 + 4848;
                                    for (;;) {
                                        if (v31 == 0) {
                                            sub_1455db994();
                                            v44 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                            v31 = v44->f0x8_8;
                                        }
                                        v45 = *(uint16_u *)*(uint64_u *)&local_98[24];
                                        if (v35 >= v45) {
                                            if (v31 == 0) {
                                                sub_1455db994();
                                                v46 = *(ptr_u *)&local_98[24];
                                                v47 = *(uint16_u *)v46;
                                                v48 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                                *(uint16_u *)v46 = v47 + 1;
                                                if (v48 != 0) {
                                                    v49 = v47;
                                                } else {
                                                    sub_1455db994();
                                                    v49 = v47;
                                                }
                                            } else {
                                                *(uint16_u *)*(uint64_u *)&local_98[24] = v45 + 1;
                                                v49 = v45;
                                            }
                                            v50 = (void *)*(uint64_t __seg_gs *)0x58;
                                            v51 = *(ptr_u *)(*(uint64_u *)&local_98[16] + 168);
                                            v52 = *(uint64_u *)v50 + ((uint32_t)v49 << 4);
                                            *(ptr_u *)(v52 + 4848) = v51;
                                            *(uint16_u *)(v52 + 4856) = 1;
                                            sub_1400716e0(v51 + 8);
                                            v53 = *(ptr_u *)(v50 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                            v31 = v53->f0x8_8;
                                            v35 = v49;
                                            v10 = *(uint64_u *)&local_f0[64];
                                            break;
                                        }
                                        if (v31 == 0) {
                                            sub_1455db994();
                                            v54 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                            v31 = v54->f0x8_8;
                                        }
                                        v10 = *(uint64_u *)&local_f0[64];
                                        if (v43->f0x0_64 == *(uint64_u *)&local_98[72]) {
                                            v43->f0x8_16 = v43->f0x8_16 + 1;
                                            break;
                                        }
                                        v35 = v35 + 1;
                                        v43 = (void *)v43 + 16;
                                    }
                                    v28 = *(ptr_u *)&local_98[56];
                                }
                            }
                            v55 = *(uint64_u *)(v28->f0x38_64 + 176);
                            if (v31 == 0) {
                                *(uint64_u *)&local_98[72] = v55;
                                sub_1455db994();
                                v55 = *(uint64_u *)&local_98[72];
                            }
                            if (*(uint16_u *)*(uint64_u *)&local_f0[72] == 0) {
                                if ((int32_t)v35 >= 0) {
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        *(uint64_u *)&local_98[72] = v55;
                                        sub_1455db994();
                                        v55 = *(uint64_u *)&local_98[72];
                                    }
                                    v56 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v35 << 4);
                                    v57 = (void *)(v56 + 4856);
                                    v58 = *(uint16_u *)v57;
                                    *(uint16_u *)v57 = v58 - 1;
                                    if (v58 == 1) {
                                        v59 = *(ptr_u *)(v56 + 4848);
                                        v60 = v59->f0x20_64;
                                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                            *(uint64_u *)&local_98[72] = v55;
                                            *(ptr_u *)&local_98[16] = v59;
                                            v61 = sub_1400063f0();
                                            v55 = *(uint64_u *)&local_98[72];
                                            *(uint64_u *)*(uint64_u *)&local_98[32] = v61;
                                            v59 = *(ptr_u *)&local_98[16];
                                        } else {
                                            v61 = *(uint64_u *)*(uint64_u *)&local_98[32];
                                        }
                                        if (v61 != v60) {
                                            sub_1402c59f0((void *)v59 + 8);
                                        }
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                        }
                                        v62 = *(ptr_u *)&local_98[24];
                                        *(uint16_u *)v62 = *(uint16_u *)v62 - 1;
                                    }
                                }
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                    v63 = *(ptr_u *)&local_98[48];
                                    v64 = (uint32_t)*(uint16_u *)v63 - 1;
                                    v65 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                    *(uint16_u *)v63 = v64;
                                    if (v65 != 0) {
                                        v66 = v64;
                                    } else {
                                        sub_1455db994();
                                        v66 = *(uint16_u *)*(uint64_u *)&local_98[48];
                                    }
                                } else {
                                    v67 = *(ptr_u *)&local_98[48];
                                    v68 = (uint32_t)*(uint16_u *)v67 - 1;
                                    *(uint16_u *)v67 = v68;
                                    v66 = v68;
                                }
                                if (v66 == 0) {
                                    v69 = *(uint64_u *)&g_14a95ded0;
                                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                        *(uint64_u *)&local_98[72] = v55;
                                        v70 = sub_1400063f0();
                                        v55 = *(uint64_u *)&local_98[72];
                                        *(uint64_u *)*(uint64_u *)&local_98[32] = v70;
                                    } else {
                                        v70 = *(uint64_u *)*(uint64_u *)&local_98[32];
                                    }
                                    if (v70 != v69) {
                                        sub_1402c59f0(&g_14a95deb8);
                                    }
                                }
                            }
                            v71 = (uint32_t)v2;
                            v72 = (uint64_t)*(uint16_u *)&local_98[40] << 32;
                            if ((v55 & 0xffffffffffff) == v72 + v71) {
                                v9 = *(uint32_u *)&local_98[68];
                                v2 = v71;
                                goto continue_b20;
                            }
                            *(uint8_t *)local_98 = 4;
                            *(uint64_u *)&local_98[4] = 0x100000000;
                            sub_1454357e0(*(uint64_u *)&local_98[56], 0, local_98);
                            sub_140a85330(v11, a2);
                        } else {
                            sub_140a85330(v11, a2);
                            v71 = (uint32_t)v2;
                            v72 = (uint64_t)*(uint16_u *)&local_98[40] << 32;
                        }
                        sub_141f970a0(local_f0, v11, *(uint64_u *)&local_f0[40] | v71 | v72);
                        v73 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)*(uint64_u *)&local_f0[48] << 4);
                        if (*(uint16_u *)(v73 + 8) != (uint16_t)(v2 >> 16) || *(uint64_u *)v73 != (uint64_t)a2) {
                            sub_14102e0c0(*(uint64_u *)&local_98[56], local_f0);
                        } else {
                            v74 = *(v256_u *)local_f0;
                            v75 = *(uint32_u *)&local_98[64];
                            v76 = *(ptr_u *)&local_f0[80];
                            v77 = *(uint64_u *)&local_98[56];
                            *(uint32_u *)&local_98[64] = v75 + 1;
                            v78 = v76 + (uint64_t)v75 * 40;
                            *(uint64_u *)v78 = v77;
                            *(v256_u *)(v78 + 8) = v74;
                        }
                        v79 = *(uint32_u *)&local_98[68];
                        if ((uint8_t)VCALL(a2, 22)(a2)   == 0) {
                            *(ptr_u *)(v10 + ((uint64_t)v79 << 3)) = v11;
                            v9 = v79 + 1;
                            v2 = v71;
                        } else if ((v11->f0x55_8 & 1) == 0) {
                            *(ptr_u *)(v10 + ((uint64_t)v79 << 3)) = v11;
                            v9 = v79 + 1;
                            v2 = v71;
                        } else {
                            v80 = (struct s_140103c40_1 *)sub_144e25940(a2->f0x170_64, a2->f0x1a0_64);
                            sub_140103c40(v11, v80);
                            v11->f0x55_8 = v11->f0x55_8 & 0xfe;
                            *(ptr_u *)(v10 + ((uint64_t)v79 << 3)) = v11;
                            v9 = v79 + 1;
                            v2 = v71;
                        }
                    }
                }
            }
        continue_b20:
            v6 = v6 + 8;
        } while ((uint64_t)v6 != *(uint64_u *)&local_f0[32]);
        v81 = *(uint32_u *)&local_98[64];
        if (v81 != 0) {
            *(uint64_u *)local_98 = *(uint64_u *)&local_f0[80];
            *(uint32_u *)&local_98[8] = v81;
            sub_14102e1a0(local_98);
        }
        a1 = *(ptr_u *)&local_f0[56];
        v2 = (v2 & 0xffffffffffffff00) | *(uint8_t *)&local_98[87];
        if (v9 != 0) {
            v82 = 0;
            do {
                v83 = *(ptr_u *)*(uint64_u *)(v10 + v82);
                if (v83 == NULL) goto continue_b94;
                if ((v83->f0x1a_8 & 0x20) != 0) {
                    if (v83->f0x155_8 != 4) {
                        v83->f0x18_8 = v83->f0x18_8 & 0xdf;
                    }
                } else {
                    a1->f0x83_8 = 0;
                    if (v83->f0x155_8 != 4) {
                        v83->f0x18_8 = v83->f0x18_8 | 0x20;
                    }
                    if (v83->f0x156_8 == 1) {
                        sub_1414b2d80(v83, &g_149fedda8, 0);
                    }
                }
            continue_b94:
                v82 = v82 + 8;
            } while ((uint64_t)v9 << 3 != v82);
        }
    }
    if ((uint8_t)v2 != 0 && a1->f0x83_8 == 0 && a1->f0x85_8 == 1) {
        ((fn_t)*(uint64_u *)&g_149095bb0)(&g_149095b98, a1);
    }
    return;
}
