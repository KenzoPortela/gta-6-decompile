#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411390a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/140007b80.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1404dd290.h"
#include "unsorted/140531240.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/14082f130.h"
#include "unsorted/140830720.h"
#include "unsorted/1408abcf0.h"
#include "unsorted/140e07f40.h"
#include "unsorted/1410929b0.h"
#include "unsorted/141137480.h"
#include "unsorted/1413124e0.h"
#include "unsorted/1416b6b40.h"
#include "unsorted/141a41cd0.h"
#include "unsorted/141a41f10.h"
#include "unsorted/141aaba00.h"
#include "unsorted/141f83460.h"
#include "unsorted/142524630.h"
#include "unsorted/1440b7190.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144f39a00.h"
#include "unsorted/145050850.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/1450e1570.h"
#include "unsorted/1451cabb0.h"
#include "unsorted/145226d60.h"
#include "unsorted/1455db8cc.h"

void sub_1411390a0(void *a1, struct s_1411390a0_1 *a2)
{
    uint64_t r8;
    uint32_t v1, v4, v7, v25, v27, v28, v29, v30, v31, v37, v39, v52, v55, v56, v57, v58, v61, v62, v63;
    struct s_1411390a0_33 *v2;
    struct s_1411390a0_34 *v3;
    void *v5, *v14, *v18, *v20, *v24, *v26, *v53, *v65, *v66;
    uint64_t v6, v8, v10, v13, v16, v19, v23, v33, v34, v35, v41, v42, v45, v46, v47, v50, v51, v54, v64,
        v69, v70;
    int32_t v9;
    uint8_t v11, v15, v17, v21, v22, v48;
    int64_t v12;
    struct s_1411390a0_36 *v32;
    bool v36;
    struct s_1411390a0_41 *v38;
    struct s_1411390a0_42 *v40;
    struct s_1411390a0_47 *v43;
    struct s_1411390a0_48 *v44;
    struct s_1411390a0_49 *v49;
    struct s_1440b9c40_0 *v59;
    struct s_1411390a0_50 *v60;
    struct s_1411390a0_51 *v67;
    struct s_1425259c0_0 *v68;
    uint8_t local_274[4];
    uint64_t local_270;
    uint64_t local_268;
    uint8_t local_260[8];
    uint64_t local_258;
    uint32_t local_250;
    uint128_t local_248;
    uint8_t local_230[424];

    v1 = a2->f0x34_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)a1;
    local_270 = (uint64_t)a1;
    v3 = (struct s_1411390a0_34 *)sub_140830a50(v2->f0x8_64);
    if (a2->f0x8_8 != 1) {
        v4 = v1;
    } else {
        v5 = (void *)a2->f0x38_64;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(v5 + v6 + 32);
            if (v7 <= 17 && ((uint32_t)0x3c003 >> (v7 & 0x1f)) & 1) break;
            v6 = v6 + 72;
            if (((uint64_t)v1 << 3) + ((uint64_t)v1 << 6) == v6) {
                v4 = v1;
                r8 = 0x3c003;
                goto L_b9;
            }
        }
        v8 = sub_1451cada0(v3->f0x9c_32);
        if (v8 == 0) {
            v4 = v1;
            r8 = 0x3c003;
        } else {
            sub_141a41cd0(v8 + 5136, 1, 1);
            v4 = a2->f0x34_32;
            r8 = __clobbered_r8;
        }
    }
L_b9:
    local_258 = (uint64_t)&local_250;
    *(uint64_u *)local_260 = 0x400000004;
    local_250 = 0xffffffff;
    v9 = v4 - 1;
    if (v9 >= 0) {
        v10 = (uint64_t)(uint32_t)v9 * 72 + 69;
        v11 = (uint8_t)v4 - 1;
        v12 = (uint64_t)(uint32_t)v9 + 1;
        for (;;) {
            v13 = a2->f0x38_64 + v10;
            v14 = (void *)(v13 - 1);
            *(uint8_t *)(local_258 + *(uint8_t *)v14) = v11;
            v15 = *(uint8_t *)v14;
            if (v15 == 0) {
                r8 = v15;
            } else {
                v16 = (uint32_t)v15 - 1;
                v17 = *(uint8_t *)(local_258 + v16);
                *(uint8_t *)v13 = v17;
                r8 = (v16 & 0xffffffffffffff00) | v17;
            }
            if (v12 > 1) {
                v10 = v10 - 72;
                v11 = v11 - 1;
                v12 = v12 - 1;
            } else {
                break;
            }
        }
        v4 = a2->f0x34_32;
    }
    local_268 = sub_1404dd470(v3->f0x9c_32);
    if (v4 != 0) {
        v18 = (void *)a2->f0x38_64;
        v19 = v4;
        *(uint32_u *)local_274 = 0;
        v20 = v18 + 48;
        v21 = 0;
        v22 = 0;
        v23 = (v19 << 3) + (v19 << 6);
        do {
            v24 = v20 - 4;
            v25 = *(uint32_u *)v24;
            v26 = v20 - 48;
            if (v25 == -1) {
                if (*(uint32_u *)(v20 - 16) != -1) {
                    sub_140535610(local_270, v26);
                }
            } else {
                sub_1425254e0(local_270, v25, v26, v20, a2->f0x24_32);
            }
            v27 = *(uint32_u *)(v20 - 16);
            if (v27 <= 17) {
                v28 = (uint32_t)0x3c003 >> ((uint8_t)v27 & 0x1f);
                v21 = (uint8_t)v28 | v21;
            }
            v29 = *(uint32_u *)v24;
            if (v29 <= 17) {
                v30 = (uint32_t)0x3c003 >> ((uint8_t)v29 & 0x1f);
                v22 = (uint8_t)v30 | v22;
            }
            v31 = v3->f0x9c_32;
            if ((uint8_t)sub_144da28f0(v31) == 0) {
                if ((uint8_t)sub_145226d60(v31) == 0) goto continue_b36;
            }
            if ((uint8_t)sub_141092ef0(v3, *(uint32_u *)(v20 - 12)) != 0) goto continue_b36;
            v32 = (struct s_1411390a0_36 *)sub_141138160(v26, *(uint64_u *)(local_268 + 16));
            if (v32 == NULL) goto continue_b36;
            if (*(uint32_u *)(*(uint64_u *)(v32->f0x28_64 + 16) + 48) != 3) {
                sub_1450e1570(local_230, v32, v3);
                v33 = sub_141138050(local_230);
                *(uint32_u *)&local_230[412] = 0;
                v34 = *(uint64_u *)&local_230[416];
                if (v34 != 0) {
                    sub_144d9c130(v34);
                }
                *(uint32_u *)&local_230[408] = 0;
                *(uint64_u *)&local_230[416] = 0;
                *(uint32_u *)&local_230[380] = 0;
                v35 = *(uint64_u *)&local_230[384];
                if (v35 == 0) {
                    v32 = NULL;
                } else {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v35,   &v32);
                }
                if ((uint8_t)v33 != 0) goto continue_b36;
            }
            *(uint32_u *)local_274 = ((uint64_t)v32 & 0xffffffffffffff00) | 1;
        continue_b36:
            v20 = v20 + 72;
            v23 = v23 - 72;
        } while (v23 != 0);
        v36 = local_268 == 0;
        if ((v21 & 1) != 0 && ((v36 | v22) & 1) == 0) {
            v37 = *(uint32_u *)(sub_140830a50(*(uint64_u *)(*(uint64_u *)local_270 + 8)) + 156);
            v38 = (struct s_1411390a0_41 *)sub_1450da490(v37);
            if (v38 == NULL || v38->f0x1d0_32 != 2) {
                sub_141aaba00(local_268 + 400, 1);
            }
        }
        if ((*(uint8_t *)local_274 & 1) == 0) {
            r8 = __clobbered_r8;
        } else {
            v39 = v3->f0x9c_32;
            v40 = (struct s_1411390a0_42 *)sub_144da6540(v39);
            if (v40 != NULL) {
                v41 = v40->f0x10a8_64;
                if (v41 != 0) {
                    sub_141a41fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2000), v41);
                    r8 = __clobbered_r8;
                    goto L_b49;
                }
            }
            if ((uint8_t)sub_145226d60(v39) == 0) {
                r8 = __clobbered_r8;
            } else {
                v42 = sub_144f3a1d0(v39);
                if (v42 == 0) {
                    r8 = __clobbered_r8;
                } else {
                    sub_14082f130(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1856), v42);
                    r8 = __clobbered_r8;
                }
            }
        }
    }
L_b49:
    v43 = (struct s_1411390a0_47 *)local_270;
    v44 = (struct s_1411390a0_48 *)v43->f0x28_64;
    *(ptr_u *)&local_230[8] = v44;
    *(ptr_u *)&local_230[16] = (void *)v43 + 40;
    *(uint64_u *)&local_230[24] = 0;
    *(ptr_u *)&local_230[32] = (void *)v43 + 40;
    *(uint8_t *)&local_230[40] = 255;
    v45 = v43->f0x40_64;
    *(uint64_u *)local_230 = v45;
    v43->f0x40_64 = (uint64_t)local_230;
    if (v44 != NULL) {
        do {
            v46 = v44->f0x0_64;
            v47 = v44->f0x8_64;
            if (v46 == 0) {
                ((fn_t)v47)(a2);
            } else {
                ((fn_t)v47)(v46);
            }
            v48 = *(uint8_t *)&local_230[40];
            if ((v48 & 1) == 0) {
                *(uint8_t *)&local_230[40] = v48 | 1;
                v44 = *(ptr_u *)&local_230[8];
            } else {
                v49 = *(ptr_u *)&local_230[8];
                if (v49 == NULL) {
                    v50 = *(uint64_u *)&local_230[16];
                    if (((((uint8_t)v50 & 1) == 0) | (v50 < 2)) != 0) {
                        v44 = NULL;
                        v43 = (struct s_1411390a0_47 *)local_270;
                        continue;
                    }
                    v51 = v50 & 0xfffffffffffffffe;
                    v43 = (struct s_1411390a0_47 *)local_270;
                    *(uint64_u *)&local_230[16] = v51;
                    v44 = *(ptr_u *)v51;
                } else {
                    v44 = (struct s_1411390a0_48 *)v49->f0x10_64;
                }
                *(ptr_u *)&local_230[8] = v44;
            }
        } while ((uint64_t)v44 != *(uint64_u *)&local_230[24]);
        v45 = *(uint64_u *)v43->f0x40_64;
        r8 = __clobbered_r8;
    }
    v43->f0x40_64 = v45;
    v52 = a2->f0x34_32;
    if (v52 != 0) {
        v53 = (void *)a2->f0x38_64;
        v54 = ((uint64_t)v52 << 3) + ((uint64_t)v52 << 6);
        do {
            v55 = *(uint32_u *)(v53 + 44);
            if (v55 == -1) {
                v56 = *(uint32_u *)(v53 + 64);
                if (v56 == 2) {
                    if (a2->f0x0_32 == 0) {
                        sub_1416b6b40(v43, *(uint32_u *)(v53 + 32), r8);
                        r8 = __clobbered_r8;
                    }
                } else {
                    if (v56 != 1) goto continue_b96;
                    v57 = v3->f0x9c_32;
                    if (a2->f0x0_32 == 0) {
                        v58 = v57;
                    } else {
                        v59 = (struct s_1440b9c40_0 *)sub_1450da490(v57);
                        if (v59 == NULL) {
                            v58 = v57;
                            r8 = __clobbered_r8;
                        } else {
                            v60 = (struct s_1411390a0_50 *)sub_1440b9c40(v59, v53);
                            if (v60 != NULL) {
                                v61 = v60->f0x78_32;
                                if (((uint8_t)v61 & 4) != 0) {
                                    v62 = v61;
                                } else {
                                    v63 = v61 | 4;
                                    v60->f0x78_32 = v63;
                                    v62 = v63;
                                }
                                if (a2->f0x14_8 != 1) {
                                    r8 = __clobbered_r8;
                                    goto continue_b96;
                                }
                                if ((v62 & 0x10000) != 0) {
                                    r8 = __clobbered_r8;
                                    goto continue_b96;
                                }
                                v60->f0x78_32 = v62 | 0x10000;
                                r8 = __clobbered_r8;
                                goto continue_b96;
                            }
                            v58 = v3->f0x9c_32;
                            r8 = __clobbered_r8;
                        }
                    }
                    v64 = sub_1451cada0(v58);
                    if (v64 == 0) goto continue_b96;
                    v65 = (void *)(v64 + 5136);
                    v66 = (void *)sub_140535600(v65, v53, 0);
                    if (v66 == NULL) {
                        v67 = NULL;
                    } else {
                        v67 = (struct s_1411390a0_51 *)sub_140e0a070(v66);
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    *(uint8_t *)local_230 = 24;
                    local_248 = 0;
                    sub_1425258d0(v65, v53, local_230, &local_248, 1);
                    if (v67 == NULL) {
                        r8 = __clobbered_r8;
                        goto continue_b96;
                    }
                    v68 = (struct s_1425259c0_0 *)sub_145050850(v67->f0x754_32, v67->f0x758_64, 0xf8c4fcf4);
                    if (v68 == NULL) {
                        r8 = __clobbered_r8;
                    } else {
                        sub_1425259c0(v68, 1);
                        r8 = __clobbered_r8;
                    }
                }
            } else {
                if (a2->f0x0_32 == 0) {
                    sub_1416b6b40(v43, v55, r8);
                    r8 = __clobbered_r8;
                }
                if (a2->f0x9_8 != 0 || v55 > 17 || !(((uint32_t)0x3c003 >> (v55 & 0x1f)) & 1)) goto continue_b96;
                v69 = sub_1451cada0(v3->f0x9c_32);
                if (v69 != 0) {
                    sub_141f83460(v69 + 5136, v55);
                    r8 = __clobbered_r8;
                }
            }
        continue_b96:
            v53 = v53 + 72;
            v54 = v54 - 72;
        } while (v54 != 0);
    }
    *(uint32_u *)&local_260[4] = 0;
    v70 = local_258;
    if ((uint64_t)&local_250 != v70 && v70 != 0) {
        sub_144d9c130(v70);
    }
    return;
}
