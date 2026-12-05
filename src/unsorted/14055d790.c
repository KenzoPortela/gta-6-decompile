#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14055d790.h"
#include "unsorted/140005030.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1401ad270.h"
#include "unsorted/140502de0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145074090.h"
#include "unsorted/1452be010.h"
#include "unsorted/1452e0f10.h"

void sub_14055d790(void *a1, struct s_14055d790_1 *a2, struct s_14055d790_2 *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1, v8, v13, v16, v17, v18, v19, v34, v37;
    void *v2;
    uint64_t v3, v4, v6, v7, v9, v24, v25, v27, v28, v30, v35;
    uint32_t v5, v10, v11, v12, v14, v15, v22, v29, v31, v32, v38, v39;
    struct s_14055d790_32 *v20;
    struct s_14055d790_33 *v21;
    bool v23, v33;
    int8_t v26, v36;
    uint8_t local_80[8];

    v1 = a5;
    v2 = (void *)a2->f0x8_64;
    v3 = a2->f0x4_32;
    sub_140505e30(v2, v2 + (v3 << 3), v3);
    ((void (*)(FD_ANYARGS))sub_1452e1130)(a1, a2,   &v4);
    v5 = a2->f0x4_32;
    if (v5 == 0) {
        return;
    }
    v6 = a2->f0x8_64;
    v7 = 0;
    v8 = a4;
    v9 = (uint32_t)((v4 & 0xffffffffffffff00) | v1);
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    v16 = 0;
    v17 = 0;
    v18 = 0;
    v19 = 0;
    do {
        v20 = *(ptr_u *)(v6 + v7);
        if ((uint8_t)sub_144f9fed0(v20) == 0) goto continue_b66;
        v21 = (struct s_14055d790_33 *)sub_1452be270(v20);
        if (v21 == NULL) goto continue_b66;
        a2 = (struct s_14055d790_1 *)(((uint64_t)a2 & 0xffffffffffffff00) | 1);
        if (v20->f0x84_32 == 1) {
            v22 = v20->f0x28_32;
            v23 = v22 == 3;
            if (!v23 && v22 != 5) {
                *(ptr_u *)local_80 = v21;
                a2 = (struct s_14055d790_1 *)(((uint64_t)(uint32_t)v9 & 0xffffffffffffff00) | ((uint8_t)v9 ^ 1));
                if ((uint8_t)sub_145074090(v20, 0) != 0) {
                    v21 = *(ptr_u *)local_80;
                    if (v21->f0xaf_8 == 0 && (v20->f0x8a_8 & 0x10) == 0) {
                        if ((uint32_t)VCALL(v20, 10)(v20)   == 0) goto L_b17;
                        v21 = *(ptr_u *)local_80;
                    }
                    v24 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                    if (((uint8_t)v9 & 1) != 0) {
                        v25 = __clobbered_rcx;
                        goto L_b24;
                    }
                    if ((uint8_t)VCALL(v20, 158)(v20, v14)   == 0) {
                        v25 = __clobbered_rcx;
                        v21 = *(ptr_u *)local_80;
                        goto L_b24;
                    }
                    v21 = *(ptr_u *)local_80;
                    if (((uint8_t)v12 & 1) != 0 && (int8_t)v20->f0xde_8 >= 0) {
                        v9 = (v9 & 0xffffffffffffff00) | 1;
                        v25 = __clobbered_rcx;
                        a2 = NULL;
                        goto L_b24;
                    }
                    if ((v16 & 1) != 0) {
                        v25 = __clobbered_rcx;
                        a2 = NULL;
                        goto L_b24;
                    }
                    if (((uint8_t)v11 & 1) != 0) {
                        v25 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                        a2 = NULL;
                        v11 = v25;
                        goto L_b24;
                    }
                    if (v20->f0x78_32 != 1) {
                        v25 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                        v11 = 0;
                        v16 = v25;
                        goto L_b24;
                    }
                    v26 = v20->f0xde_8;
                    v12 = v26 < 0 ? 1 : (uint32_t)(uint8_t)v12;
                    v9 = v26 > -1 ? 1 : (uint32_t)(uint8_t)v9;
                    v24 = ((uint64_t)v12 & 0xffffffffffffff00) | 1;
                    v25 = 1;
                    v11 = 0;
                    goto L_b24;
                }
            L_b17:
                v21 = *(ptr_u *)local_80;
                if (((uint8_t)v12 & 1) == 0 || (int8_t)v20->f0xde_8 < 0) {
                    v9 = (v16 & 1) != 0 ? 1 : (uint32_t)(uint8_t)v9;
                    v24 = 0;
                    v25 = 1;
                    v11 = ((uint64_t)v11 & 0xffffffffffffff00) | ((uint8_t)v11 | (v16 ^ 1));
                } else {
                    v9 = (v9 & 0xffffffffffffff00) | 1;
                    v24 = 0;
                    v25 = __clobbered_rcx;
                    a2 = NULL;
                }
            L_b24:
                if (v22 == 6) {
                    v10 = (v25 & 0xffffffffffffff00) | 1;
                } else {
                    v27 = VCALL(v20, 126)(v20, v24);
                    v24 = (uint32_t)v24;
                    v9 = (uint32_t)v9;
                    v21 = *(ptr_u *)local_80;
                    if ((uint8_t)v27 != 0) {
                        v28 = (uint32_t)v27;
                        v10 = (v28 & 0xffffffffffffff00) | 1;
                    }
                }
                if (((uint8_t)(uint64_t)a2 & 1) != 0) {
                    if (v14 == 0) {
                        v14 = v20->f0x24_32;
                    }
                    v19 = v19 | (uint8_t)v24;
                }
            }
            if (v22 == 5 || v22 == 3) {
                *(uint32_u *)local_80 = v9;
                v29 = (v6 & 0xffffffffffffff00) | (uint8_t)a4;
                a2 = (struct s_14055d790_1 *)(uint64_t)(((uint8_t)v10 & 1) != 0 ? 0 : (uint32_t)(uint8_t)(uint64_t)a2);
                if ((uint8_t)sub_145074090(v20, 0) != 0) {
                    v30 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                    if (v21->f0xaf_8 != 0 || (v20->f0x8a_8 & 0x10) != 0) {
                        v31 = v10;
                        v32 = v29;
                        goto L_b45;
                    }
                    if ((uint32_t)VCALL(v20, 10)(v20, __noarg, 1)   != 0) {
                        v31 = v10;
                        v32 = v29;
                        goto L_b45;
                    }
                }
                if ((v13 & 1) == 0) {
                    v31 = (v17 & 1) != 0 ? 1 : (uint32_t)(uint8_t)v10;
                    v30 = 0;
                    v18 = v18 | (v17 ^ 1);
                    v32 = v29;
                } else {
                    if ((int8_t)v20->f0xde_8 < 0) {
                        v31 = (v17 & 1) != 0 ? 1 : (uint32_t)(uint8_t)v10;
                        v30 = 0;
                        v18 = v18 | (v17 ^ 1);
                    } else {
                        a2 = NULL;
                        v31 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                        v30 = 0;
                    }
                    v32 = v29;
                }
            L_b45:
                if ((v23 & v19) == 1) {
                    v33 = (v20->f0xe3_8 & 2) != 0;
                    v31 = v33 ? 1 : (uint32_t)(uint8_t)v31;
                    a2 = (struct s_14055d790_1 *)(uint64_t)(v33 ? 0 : (uint32_t)(uint8_t)(uint64_t)a2);
                }
                v34 = *(uint32_u *)local_80;
                v8 = v32;
                if (((uint8_t)v31 & 1) != 0) {
                    v10 = v31;
                } else if ((uint8_t)v30 == 0) {
                    v10 = v31;
                } else {
                    v35 = VCALL(v20, 158)(v20, v15, v30);
                    if ((uint8_t)v35 == 0) {
                        v10 = v31;
                    } else if ((v13 & 1) == 0 || (int8_t)v20->f0xde_8 < 0) {
                        if ((v17 & 1) != 0) {
                            v10 = v31;
                            a2 = NULL;
                        } else if ((v18 & 1) == 0) {
                            if (v20->f0x78_32 != 1) {
                                v10 = v31;
                                v17 = 1;
                            } else {
                                v36 = v20->f0xde_8;
                                v10 = v36 > -1 ? 1 : (uint32_t)(uint8_t)v31;
                                v13 = v36 < 0 ? 1 : (uint32_t)v13;
                            }
                        } else {
                            v10 = v31;
                            a2 = NULL;
                        }
                    } else {
                        v10 = (v35 & 0xffffffffffffff00) | 1;
                        a2 = NULL;
                    }
                }
                v9 = (uint8_t)VCALL(v20, 126)(v20)   != 0 ? 1 : (uint32_t)v34;
                if (((uint8_t)(uint64_t)a2 & 1) != 0 && v15 == 0) {
                    v15 = v20->f0x24_32;
                }
            } else {
                v8 = a4;
            }
        }
        if (((uint8_t)(uint64_t)a2 & v8) != 1) {
            v37 = (uint8_t)(uint64_t)a2 | v8;
            a2 = (struct s_14055d790_1 *)(((uint64_t)a2 & 0xffffffffffffff00) | v37);
            if ((v37 & 1) != 0) goto continue_b66;
            if (v1 != 0) {
                v38 = v20->f0x28_32;
                if (v38 == 4 || v38 == 1) {
                    sub_1401ae770(v20, 26);
                    goto continue_b66;
                }
            }
            sub_1401ae630(v20, 26);
        } else {
            v39 = a3->f0x4_32;
            if (v39 != a3->f0x0_32) {
                a3->f0x4_32 = v39 + 1;
                *(ptr_u *)((void *)a3 + ((uint64_t)v39 << 3) + 8) = v20;
            }
        }
    continue_b66:
        v7 = v7 + 8;
    } while ((uint64_t)v5 << 3 != v7);
    return;
}
