#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14053ef30.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140465670.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/145302dc0.h"
#include "unsorted/145892090.h"

int32_t sub_14053ef30(struct s_14053ef30_0 *a1, uint64_t a2, void *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint8_t a10)
{
    uint8_t v1, v60;
    uint32_t v2, v3, v4, v10, v16, v20, v21, v23, v26, v33, v35, v45, v47, v49, v50, v53, v54, v59, v62,
        v63, v65, v67, v69;
    bool v5, v66, v71, v75;
    uint64_t v6, v7, v17, v18, v19, v22, v24, v28, v30, v36, v39, v43, v44, v48, v51, v55, v56, v64;
    void *v8, *v13, *v15, *v31, *v32, *v34, *v37, *v40, *v42, *v46, *v52;
    struct s_14053ef30_32 *v9;
    struct s_14053ef30_33 *v11, *v12, *v25, *v27, *v29;
    struct s_14053ef30_34 *v14, *v38;
    struct s_1450cb0e0_0 *v41;
    struct s_1450cb0e0_0 *v57;
    struct s_14053ef30_35 *v58;
    struct s_14053ef30_36 *v61;
    int64_t v68, v70, v72, v73, v74;
    uint8_t local_88[48];

    *(ptr_u *)&local_88[16] = a4;
    *(ptr_u *)&local_88[8] = a3;
    v1 = a10;
    v2 = a9;
    v3 = *(uint32_u *)&g_14926a6f0;
    for (;;) {
        if ((v3 & 0x10000ff) == 0) {
            v4 = *(uint32_u *)&g_14926a6f0;
            v5 = v3 == v4;
            *(uint32_u *)&g_14926a6f0 = v5 ? v3 | 0x1000000 : v4;
            if (v3 != v4) {
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                continue;
            }
            v6 = a2 - 1;
            if (v6 > 0xfffffffffffffffd) {
                v7 = a1->f0x4_32;
                v8 = *(ptr_u *)&local_88[8];
                v9 = *(ptr_u *)&local_88[16];
            } else {
                v10 = a1->f0x4_32;
                v9 = *(ptr_u *)&local_88[16];
                v8 = *(ptr_u *)&local_88[8];
                if (v10 == 0) {
                    v7 = 0;
                } else if (((v9 == NULL) | (v8 == NULL)) != 0) {
                    v7 = v10;
                } else {
                    v11 = (struct s_14053ef30_33 *)a1->f0x8_64;
                    v12 = v11;
                    do {
                        v13 = (void *)v12->f0x18_64;
                        if (v13 == NULL || *(uint32_u *)v13 != *(uint32_u *)v8) goto continue_b30;
                        v14 = (struct s_14053ef30_34 *)v12->f0x30_64;
                        if (v14 == NULL || v14->f0x14_32 != v9->f0x14_32) goto continue_b30;
                        v15 = (void *)v12->f0x10_64;
                        v16 = v12->f0xc_32;
                        if (v16 != 0) {
                            v17 = 0;
                            for (;;) {
                                if (*(uint64_u *)(v15 + v17) == a2) goto continue_b30;
                                v17 = v17 + 8;
                                if ((uint64_t)v16 << 3 == v17) {
                                    v18 = v16;
                                    goto L_b60;
                                }
                            }
                        }
                        v18 = 0;
                    L_b60:
                        if ((uint32_t)v18 != v12->f0x8_32) {
                            v19 = v16;
                        } else {
                            v20 = ((uint32_t)v18 > 1 ? (uint32_t)v18 >> 1 : 1) + (uint32_t)v18;
                            v15 = (void *)sub_144d9c140(8, (uint64_t)v20 << 3);
                            v21 = v12->f0xc_32;
                            if (v21 != 0) {
                                memcpy(v15, v12->f0x10_64, (uint64_t)v21 << 3);
                            }
                            v22 = v12->f0x10_64;
                            if (v22 != 0) {
                                sub_144d9c130(v22);
                            }
                            v12->f0x10_64 = (uint64_t)v15;
                            v12->f0x8_32 = v20;
                            v18 = v12->f0xc_32;
                            v19 = v18;
                        }
                        v12->f0xc_32 = (uint32_t)v18 + 1;
                        *(uint64_u *)(v15 + (v19 << 3)) = a2;
                        v23 = v12->f0x0_32;
                        sub_140465670(&g_14926a6f0);
                        return v23;
                    continue_b30:
                        v12 = (void *)v12 + 72;
                    } while ((uint64_t)v12 != (uint64_t)v11 + (uint64_t)v10 * 72);
                    v7 = v10;
                }
            }
            *(uint64_u *)&local_88[24] = a2;
            if ((uint32_t)v7 == a1->f0x0_32) {
                *(uint64_u *)&local_88[40] = v6;
                v24 = ((uint32_t)v7 > 1 ? (uint32_t)v7 >> 1 : 1) + (uint32_t)v7;
                *(uint64_u *)&local_88[32] = v24;
                v25 = (struct s_14053ef30_33 *)sub_144d9c140(8, (v24 << 3) + (v24 << 6));
                v26 = a1->f0x4_32;
                if (v26 != 0) {
                    v27 = (struct s_14053ef30_33 *)a1->f0x8_64;
                    v28 = ((uint64_t)v26 << 3) + ((uint64_t)v26 << 6);
                    v29 = v25;
                    v30 = 48;
                    for (;;) {
                        if (v29 == NULL) goto continue_b77;
                        v31 = (void *)v27 + v30;
                        v29->f0x0_32 = *(uint32_u *)(v31 - 48);
                        *(uint128_u *)&v29->f0x8_32 = 0;
                        v32 = v31 - 40;
                        v33 = *(uint32_u *)v32;
                        v34 = v31 - 36;
                        v35 = *(uint32_u *)v34;
                        if (v35 == 0 || v33 != 0) {
                            v29->f0x8_32 = v33;
                            v29->f0xc_32 = v35;
                            *(uint32_u *)v34 = 0;
                        } else {
                            sub_145892090((void *)v29 + 8, v35);
                            memcpy(v29->f0x10_64, *(uint64_u *)(v31 - 32), (uint64_t)*(uint32_u *)v34 << 3);
                            v36 = v29->f0x10_64;
                            v29->f0x8_64 = *(uint64_u *)v32;
                            *(uint64_u *)v32 = 0;
                            if (v36 != 0) {
                                sub_144d9c130(v36);
                            }
                        }
                        v29->f0x10_64 = 0;
                        v37 = v31 - 32;
                        v29->f0x10_64 = *(uint64_u *)v37;
                        *(uint64_u *)v37 = 0;
                        *(uint32_u *)v32 = 0;
                        v29->f0x28_64 = *(uint64_u *)(v31 - 8);
                        *(uint128_u *)&v29->f0x18_64 = *(uint128_u *)(v31 - 24);
                        v38 = *(ptr_u *)v31;
                        v29->f0x30_64 = (uint64_t)v38;
                        if (v38 != NULL) {
                            sub_1450caf90(v38, (void *)v29 + 48);
                        }
                        v39 = *(uint64_u *)(v31 + 8);
                        v29->f0x3e_64 = *(uint64_u *)(v31 + 14);
                        v29->f0x38_64 = v39;
                    continue_b77:
                        if (v30 - v28 != -24) {
                            v29 = (void *)v29 + 72;
                            v30 = v30 + 72;
                        } else {
                            break;
                        }
                    }
                    v1 = a10;
                    v2 = a9;
                    v9 = *(ptr_u *)&local_88[16];
                    v8 = *(ptr_u *)&local_88[8];
                    v40 = (void *)v27 + 48;
                    do {
                        v41 = *(ptr_u *)v40;
                        if (v41 != NULL) {
                            sub_1450cb0e0(v41, v40);
                        }
                        *(uint64_u *)v40 = 0;
                        *(uint32_u *)(v40 - 36) = 0;
                        v42 = v40 - 32;
                        v43 = *(uint64_u *)v42;
                        if (v43 != 0) {
                            sub_144d9c130(v43);
                        }
                        *(uint32_u *)(v40 - 40) = 0;
                        *(uint64_u *)v42 = 0;
                        v40 = v40 + 72;
                        v28 = v28 - 72;
                    } while (v28 != 0);
                }
                v44 = a1->f0x8_64;
                if (v44 != 0) {
                    sub_144d9c130(v44);
                }
                v45 = *(uint64_u *)&local_88[32];
                a1->f0x8_64 = (uint64_t)v25;
                v6 = *(uint64_u *)&local_88[40];
                a1->f0x0_32 = v45;
                v7 = a1->f0x4_32;
            } else {
                v25 = (struct s_14053ef30_33 *)a1->f0x8_64;
            }
            a1->f0x4_32 = v7 + 1;
            v12 = (void *)v25 + (uint64_t)(uint32_t)v7 * 72;
            if (v25 != NULL) {
                v12->f0x0_32 = 0;
                v12->f0x18_64 = 0;
                *(uint128_u *)&v12->f0x8_32 = 0;
                *(uint32_u *)((void *)v12 + 32) = 0x1ffff;
                *(uint128_u *)&v12->f0x28_64 = 0;
                *(uint128_u *)((void *)v12 + 54) = 0;
                v46 = (void *)sub_144d9c140(8, 128);
                v47 = v12->f0xc_32;
                if (v47 != 0) {
                    memcpy(v46, v12->f0x10_64, (uint64_t)v47 << 3);
                    v2 = v2;
                }
                v48 = v12->f0x10_64;
                if (v48 != 0) {
                    sub_144d9c130(v48);
                    v2 = v2;
                }
                v12->f0x10_64 = (uint64_t)v46;
                v12->f0x8_32 = 16;
            }
            v49 = *(uint32_u *)&g_14926a62c + 1;
            *(uint32_u *)&g_14926a62c = v49;
            v12->f0x0_32 = v49;
            if (v6 <= 0xfffffffffffffffd) {
                v50 = v12->f0xc_32;
                if (v50 != v12->f0x8_32) {
                    v51 = v50;
                    v52 = (void *)v12->f0x10_64;
                } else {
                    v53 = (v50 > 1 ? v50 >> 1 : 1) + v50;
                    v52 = (void *)sub_144d9c140(8, (uint64_t)v53 << 3);
                    v54 = v12->f0xc_32;
                    if (v54 != 0) {
                        memcpy(v52, v12->f0x10_64, (uint64_t)v54 << 3);
                    }
                    v55 = v12->f0x10_64;
                    if (v55 != 0) {
                        sub_144d9c130(v55);
                    }
                    v12->f0x10_64 = (uint64_t)v52;
                    v12->f0x8_32 = v53;
                    v51 = v12->f0xc_32;
                    v2 = v2;
                }
                v56 = *(uint64_u *)&local_88[24];
                v12->f0xc_32 = v51 + 1;
                *(uint64_u *)(v52 + ((uint64_t)(uint32_t)v51 << 3)) = v56;
            }
            v12->f0x18_64 = (uint64_t)v8;
            *(ptr_u *)local_88 = v9;
            if (v9 == NULL) {
                v57 = NULL;
            } else {
                sub_1450caf90(v9, local_88);
                v57 = *(ptr_u *)local_88;
                v2 = v2;
            }
            v58 = (struct s_14053ef30_35 *)a6;
            if ((void *)&v12->f0x30_64 != local_88) {
                sub_145302dc0((void *)v12 + 48, v57);
                v57 = *(ptr_u *)local_88;
            }
            if (v57 != NULL) {
                sub_1450cb0e0(v57, local_88);
            }
            *(uint32_u *)&v12->f0x38_64 = a5;
            if (v58 == NULL) {
                v59 = 0x1ffff;
            } else {
                v60 = v58->f0x30_8;
                v61 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v60 << 3));
                v62 = (uint32_t)(((uint64_t)v58 - v61->f0x0_64) / v61->f0x8_32) & 0x1ffff;
                v59 = (((uint32_t)v60 & 0x1f) << 17) | v62 | ((*(uint32_u *)(v61->f0x28_64 + ((uint64_t)v62 << 2)) << 5) & 0xffc00000);
            }
            *(uint32_u *)((void *)v12 + 32) = v59;
            v63 = a8;
            v12->f0x28_64 = a7;
            *(uint32_u *)((void *)v12 + 60) = v63;
            *(uint32_u *)((void *)v12 + 64) = v2;
            *(uint8_t *)((void *)v12 + 68) = v1;
            if ((v1 & 1) == 0) {
                v23 = v12->f0x0_32;
                sub_140465670(&g_14926a6f0);
                return v23;
            }
            *(uint8_t *)&g_14926a7c8 = 1;
            v23 = v12->f0x0_32;
            sub_140465670(&g_14926a6f0);
            return v23;
        }
        v64 = v3;
        v65 = *(uint32_u *)&g_14926a6f0;
        v66 = v3 == v65;
        *(uint32_u *)&g_14926a6f0 = v66 ? v3 + 0x10000 : v65;
        if (v3 != v65) {
            v3 = v66 ? v64 : (uint64_t)v65;
            continue;
        }
        v67 = ((uint32_t)*(uint64_u *)&g_14926a700 >> 7) & 0xffffff;
        v68 = *(uint64_u *)&g_14926a700;
        v69 = v67;
        while (v69 != 0) {
            if (v68 < 4294967296) {
                pause();
                v68 = *(uint64_u *)&g_14926a700;
            } else {
                v70 = *(uint64_u *)&g_14926a700;
                v71 = v68 == v70;
                *(uint64_u *)&g_14926a700 = v71 ? v68 + -4294967296 : v70;
                v72 = v71 ? v68 : v70;
                if (v68 == v72) goto L_b17;
                v68 = v72;
            }
            v69 = v69 - 1;
        }
        v73 = *(uint64_u *)&g_14926a700;
        do {
            *(uint64_u *)local_88 = v73;
            for (; v73 <= 4294967295; v73 = *(uint64_u *)local_88) {
                if ((uint8_t)sub_140006180(&g_14926a700, 1, local_88) != 0) goto L_b17;
            }
            v74 = *(uint64_u *)&g_14926a700;
            v75 = v73 == v74;
            *(uint64_u *)&g_14926a700 = v75 ? v73 + -4294967296 : v74;
            v73 = v75 ? v73 : v74;
        } while (*(uint64_u *)local_88 != (uint64_t)v73);
    L_b17:
        v3 = v64;
    }
}
