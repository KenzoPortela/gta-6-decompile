#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d885d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400f2a60.h"
#include "unsorted/1400f8880.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1404df970.h"
#include "unsorted/140759c40.h"
#include "unsorted/1407d33b0.h"
#include "unsorted/1407d3550.h"
#include "unsorted/1413b3f10.h"
#include "unsorted/1420b48a0.h"
#include "unsorted/14413bc00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f02c90.h"
#include "unsorted/144f924c0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145761eb0.h"

void *sub_140d885d0(struct s_140d885d0_0 *a1)
{
    void *v1;
    uint32_t v2, v5, v6;
    struct s_1407d3550_0 *v3;
    struct s_140d885d0_32 *v4;
    uint8_t local_14[4];

    v1 = (void *)sub_1404df9f0(a1);
    if (v1 != NULL) {
        return v1;
    }
    sub_1404dfa10(a1);
    sub_140004b40(&g_1499fd168);
    v2 = a1->f0x4_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_1407d3550_0 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    v1 = (void *)sub_140d88680(v3);
    if (v1 == NULL) {
        sub_140188ef0(a1);
    } else {
        sub_144f93030(a1, local_14);
    }
    sub_144d9dab0(&g_1499fd168);
    return v1;
}

uint64_t sub_140d88680(struct s_1407d3550_0 *a1)
{
    return sub_140d88730(a1);
}

uint64_t sub_140d88690(struct s_140d88690_0 *a1, struct s_14413cd30_1 *a2)
{
    struct s_144f02e30_0 *v1;
    struct s_140d88690_32 *v2;
    uint32_t v3;
    uint32_t local_2c;
    uint8_t local_28[32];

    v1 = (struct s_144f02e30_0 *)sub_14413cd30(a1, a2);
    if ((uint8_t)(uint64_t)v1 != 0) {
        v1 = (struct s_144f02e30_0 *)sub_144f02de0(a1->f0x9c_32);
        if (v1 != NULL) {
            v1 = (struct s_144f02e30_0 *)sub_144f02e30(v1, 0);
            if (v1 != NULL) {
                v2 = *(ptr_u *)&g_14abb6918;
                v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
                local_2c = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
                *(ptr_u *)local_28 = &local_2c;
                *(ptr_u *)&local_28[8] = (void *)sub_14413cd70;
                *(ptr_u *)&local_28[16] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_28[24] = (void *)sub_140004380;
                v1 = (struct s_144f02e30_0 *)sub_1402e5b80(4, local_28);
            }
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_140d88730(struct s_1407d3550_0 *a1)
{
    struct s_140d88730_33 *v1;
    uint64_t v2, v3, v4, v6, v12, v19, v20, v24, v26, v31, v32, v33, v40, v42, v46, v48, v55, v56, v58,
        v63, v64, v65;
    bool v5, v34, v66;
    void *v7, *v8, *v9, *v49, *v52, *v54, *v57;
    struct s_140d88730_36 *v10;
    struct s_140d88730_37 *v11;
    uint32_t v13, v14, v15, v16, v17, v18, v21, v23, v28, v29, v30, v35, v36, v37, v38, v39, v41, v43,
        v44, v45, v47, v50, v51, v53, v60, v61, v62;
    uint8_t v22;
    struct s_140d88730_38 *v25;
    struct s_140d88730_39 *v27;
    struct s_140d88730_40 *v59;

    if ((uint8_t)sub_1407d3550(a1) == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_1499fd0a0;
    if (v1->f0xc_32 == v1->f0x10_32) {
        return 0;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = v7 + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            *(uint32_u *)v8 = 0x1ffff;
            *(uint32_u *)(v8 + 28) = 0;
            *(uint16_u *)(v8 + 24) = 0;
            v9 = v8 + 8;
            *(uint128_u *)v9 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(uint32_u *)(v8 + 32) = 0;
            }
            sub_14075c920(v8 + 36, 0, 0, 0x8f0bf09e, 0xf4e1cc96, 0, 0, 0xffffffff);
            v10 = *(ptr_u *)&g_1499fd0a0;
            v11 = *(ptr_u *)&g_1499fd288;
            v12 = (uint32_t)(((uint64_t)v8 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
            v13 = v12 + (*(uint32_u *)(v10->f0x28_64 + (v12 << 2)) & 0xfffe0000) + 0x23f8fb94;
            sub_140004b40(&g_1499fd168);
            if (v13 != 0x1ffff) {
                v14 = *(uint32_u *)v8;
                if (v14 != v13) {
                    if (v14 != 0x1ffff) goto L_140d88baf;
                    *(uint32_u *)v8 = v13;
                    v15 = v11->f0x0_32;
                    if (v15 != 0) {
                        v16 = v15 - 1;
                        v17 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
                        v18 = ((v17 >> 13) ^ v17) * 0xc2b2ae35;
                        v19 = v11->f0x8_64;
                        v20 = ((v18 >> 16) ^ v18) & v16;
                        v21 = *(uint32_u *)(v19 + (v20 << 3));
                        v22 = v21 != 0x1ffff;
                        if (v21 != 0x1ffff && v21 != v13) {
                            do {
                                v20 = (uint32_t)((v19 + 8 + (v20 << 3) - v19) >> 3) & v16;
                                v23 = *(uint32_u *)(v19 + (v20 << 3));
                                v22 = v23 != 0x1ffff;
                            } while (v23 != 0x1ffff && v23 != v13);
                        }
                        if (v22 != 0) {
                            v24 = (uint64_t)*(uint32_u *)(v19 + (v20 << 3) + 4) << 3;
                            v25 = *(ptr_u *)(v11->f0x18_64 + v24);
                            if (v25 != NULL) {
                                v25->f0x0_32 = 0x1ffff;
                                v25->f0xc_32 = 0;
                                v26 = v25->f0x10_64;
                                if (v26 != 0) {
                                    sub_144d9c130(v26);
                                }
                                v25->f0x8_32 = 0;
                                v25->f0x10_64 = 0;
                                v27 = *(ptr_u *)&g_1499fd0a0;
                                v28 = ((uint64_t)v25 - v27->f0x0_64) / v27->f0x8_32;
                                v29 = (*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) & 0xfffe0000) | v28;
                                v30 = v29 < 0xfffe0000 ? v29 + 0x20000 : (v28 & 0x1ffff) | 0x20000;
                                v31 = v27->f0x20_64;
                                v27->f0x10_32 = v27->f0x10_32 - 1;
                                v32 = v30 & 0x1ffff;
                                for (;;) {
                                    *(uint32_u *)(v27->f0x28_64 + (v32 << 2)) = ((uint32_t)v31 & 0x1ffff) | (v30 & 0xfffe0000);
                                    v33 = v27->f0x20_64;
                                    v34 = v31 == v33;
                                    v27->f0x20_64 = v34 ? ((v31 & 0xffffffff00000000) + 0x100000000) | v32 : v33;
                                    if (v31 != v33) {
                                        v31 = v34 ? v31 : v33;
                                    } else {
                                        break;
                                    }
                                }
                                if (v27->f0x18_64 != 0) {
                                    sub_140189080(v27, v25);
                                }
                            }
                            *(ptr_u *)(v11->f0x18_64 + v24) = v8;
                            goto L_b29;
                        }
                    }
                    sub_140004b40(&g_1499fd168);
                    v35 = *(uint32_u *)v8;
                    v36 = v11->f0x14_32;
                    v37 = ((v35 >> 16) ^ v35) * 0x85ebca6b;
                    v38 = ((v37 >> 13) ^ v37) * 0xc2b2ae35;
                    for (;;) {
                        v39 = v11->f0x0_32;
                        if (v39 == 0) goto continue_b42;
                        v40 = v11->f0x8_64;
                        v41 = v39 - 1;
                        v42 = v41 & ((v38 >> 16) ^ v38);
                        v43 = *(uint32_u *)(v40 + (v42 << 3));
                        if (v43 != v35) {
                            if (v43 != 0x1ffff) {
                                do {
                                    v42 = (uint32_t)((v40 + 8 + (v42 << 3) - v40) >> 3) & v41;
                                    v44 = *(uint32_u *)(v40 + (v42 << 3));
                                    if (v44 == v35) goto L_b49;
                                } while (v44 != 0x1ffff);
                            }
                            v45 = v11->f0x4_32;
                            if (v45 == v39 * 75 / 100) goto continue_b42;
                            *(uint32_u *)(v40 + (v42 << 3)) = v35;
                            v11->f0x4_32 = v45 + 1;
                            for (;;) {
                                if (v39 == (uint32_t)v42) {
                                    v46 = v39;
                                    break;
                                }
                                v46 = (uint32_t)v42;
                                if (*(uint32_u *)(v40 + (v46 << 3)) != 0x1ffff) break;
                                v42 = (uint32_t)v42 + 1;
                            }
                            *(uint32_u *)(v40 + ((uint64_t)(uint32_t)v46 << 3) + 4) = v36;
                        }
                    L_b49:
                        v47 = v11->f0x14_32;
                        if (v47 == v11->f0x10_32) {
                            sub_145761eb0((void *)v11 + 16, (v47 > 1 ? v47 >> 1 : 1) + v47);
                            v48 = v11->f0x14_32;
                        } else {
                            v48 = v47;
                        }
                        v49 = (void *)v11->f0x18_64;
                        v11->f0x14_32 = v48 + 1;
                        *(ptr_u *)(v49 + ((uint64_t)(uint32_t)v48 << 3)) = v8;
                        v50 = v11->f0x24_32;
                        if (v50 == v11->f0x20_32) {
                            v51 = (v50 > 1 ? v50 >> 1 : 1) + v50;
                            v52 = (void *)sub_144d9c140(4, (uint64_t)v51 << 2);
                            v53 = v11->f0x24_32;
                            if (v53 != 0) {
                                v54 = (void *)v11->f0x28_64;
                                if (v53 != 1) {
                                    memcpy(v52, v54, (uint64_t)v53 << 2);
                                } else {
                                    *(uint32_u *)v52 = *(uint32_u *)v54;
                                }
                            }
                            v55 = v11->f0x28_64;
                            if (v55 != 0) {
                                sub_144d9c130(v55);
                            }
                            v11->f0x28_64 = (uint64_t)v52;
                            v11->f0x20_32 = v51;
                            v56 = v11->f0x24_32;
                        } else {
                            v56 = v50;
                            v52 = (void *)v11->f0x28_64;
                        }
                        v11->f0x24_32 = v56 + 1;
                        *(uint32_u *)(v52 + ((uint64_t)(uint32_t)v56 << 2)) = 0;
                        sub_144d9dab0(&g_1499fd168);
                        break;
                    continue_b42:
                        sub_1420b48a0(v11, v39 << 1);
                    }
                }
            L_b29:
                sub_144d9dab0(&g_1499fd168);
                if ((uint8_t)sub_144153090(a1, v8) == 0) {
                    return 0;
                }
                sub_140d88690(a1, v8);
                return (uint64_t)v8;
            }
        L_140d88baf:
            sub_144d9dab0(&g_1499fd168);
            *(uint32_u *)(v8 + 12) = 0;
            v57 = v8 + 16;
            v58 = *(uint64_u *)v57;
            if (v58 != 0) {
                sub_144d9c130(v58);
            }
            *(uint32_u *)v9 = 0;
            *(uint64_u *)v57 = 0;
            v59 = *(ptr_u *)&g_1499fd0a0;
            v60 = ((uint64_t)v8 - v59->f0x0_64) / v59->f0x8_32;
            v61 = (*(uint32_u *)(v59->f0x28_64 + ((uint64_t)v60 << 2)) & 0xfffe0000) | v60;
            v62 = v61 < 0xfffe0000 ? v61 + 0x20000 : (v60 & 0x1ffff) | 0x20000;
            v63 = v59->f0x20_64;
            v59->f0x10_32 = v59->f0x10_32 - 1;
            v64 = v62 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v59->f0x28_64 + (v64 << 2)) = ((uint32_t)v63 & 0x1ffff) | (v62 & 0xfffe0000);
                v65 = v59->f0x20_64;
                v66 = v63 == v65;
                v59->f0x20_64 = v66 ? ((v63 & 0xffffffff00000000) + 0x100000000) | v64 : v65;
                if (v63 != v65) {
                    v63 = v66 ? v63 : v65;
                } else {
                    break;
                }
            }
            if (v59->f0x18_64 == 0) {
                return 0;
            }
            sub_140189080(v59, v8);
            return 0;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
