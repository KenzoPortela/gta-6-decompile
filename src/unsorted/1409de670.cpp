#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409de670.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140096250.h"
#include "unsorted/140188d30.h"
#include "unsorted/1405e8bc0.h"
#include "unsorted/14069c4e0.h"
#include "unsorted/1408e02c0.h"
#include "unsorted/14142f1f0.h"
#include "unsorted/141643b20.h"
#include "unsorted/1435e5f50.h"
#include "unsorted/1435e9650.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145442e50.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/145d5e930.h"

void sub_1409de670(void)
{
    uint64_t rsi;
    int32_t v1, v10, v42;
    int64_t v2, v13, v22, v24, v43;
    uint64_t v3, v9, v11, v15, v18, v29, v30, v35, v36, v37, v41, v44, v48, v52, v59, v60, v61, v63, v64,
        v67, v68, v69, v73, v86;
    uint32_t v4, v5, v6, v14, v16, v17, v21, v26, v28, v33, v40, v46, v47, v51, v62, v65, v71, v75, v80,
        v81, v82, v83, v84, v85;
    void *v7, *v8, *v20, *v38, *v45, *v50, *v54, *v58, *v66, *v72, *v74, *v87, *v88;
    uint8_t v12, v27, v34, v77, v79;
    struct s_1409de670_34 *v19;
    struct s_1409de670_35 *v23;
    uint16_t v25, v32, v57;
    struct s_1409de670_36 *v31;
    struct s_145442e50_1 *v39;
    struct s_1409de670_38 *v49, *v53;
    struct s_145442e50_2 *v55;
    struct s_1409de670_39 *v56;
    struct s_1409de670_41 *v70;
    struct s_1409de670_42 *v76;
    struct s_1409de670_50 *v78;
    uint8_t local_16b8[64];
    uint32_t local_1674;
    uint64_t local_1670;
    uint8_t local_1664[44];
    uint64_t local_1638;
    uint8_t local_162c[12];

    __chkstk();
    if (*(int32_u *)&g_14a172c10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14a172c10);
        if (*(uint32_u *)&g_14a172c10 == -1) {
            *(uint64_u *)&g_14a172c08 = 0x7ffffffffffff;
            sub_1455db934(&g_14a172c10);
        }
    }
    v1 = *(uint32_u *)&g_14a172bec - 1;
    if (v1 >= 0) {
        rsi = ((uint64_t)(uint32_t)v1 << 4) | 0xc;
        v2 = (uint64_t)(uint32_t)v1 + 1;
        for (;;) {
            v3 = *(uint64_u *)&g_14a172bf0 + rsi;
            if (*(uint8_t *)v3 != 1) goto continue_b4;
            v4 = *(uint32_u *)(v3 - 8);
            if (v4 != 0) {
                if ((uint8_t)sub_1409df140(v4) == 0) goto continue_b4;
            }
            v5 = *(uint32_u *)&g_14a172bec;
            if ((uint32_t)v2 == v5) {
                v6 = v2;
            } else {
                v7 = *(ptr_u *)&g_14a172bf0;
                v8 = ((char *)(v7)) + ((uint64_t)(v5 - 1) << 4);
                v9 = (uint64_t)v7 + rsi;
                *(uint64_u *)(v9 - 12) = *(uint64_u *)v8;
                *(uint32_u *)(v9 - 4) = *(uint32_u *)(((char *)(v8)) + 8);
                *(uint8_t *)v9 = *(uint8_t *)(((char *)(v8)) + 12);
                v6 = *(uint32_u *)&g_14a172bec;
            }
            *(uint32_u *)&g_14a172bec = v6 - 1;
        continue_b4:
            rsi = rsi - 16;
            if (v2 > 1) {
                v2 = v2 - 1;
            } else {
                break;
            }
        }
        v10 = *(uint32_u *)&g_14a172bec - 1;
        if (v10 >= 0) {
            v11 = *(uint64_u *)&g_14a172bf0;
            rsi = ((uint64_t)(uint32_t)v10 << 4) | 4;
            v12 = 0;
            v13 = (uint64_t)(uint32_t)v10 + 1;
            for (;;) {
                v14 = *(uint32_u *)(v11 + rsi);
                if (v14 == 0) goto continue_b8;
                v15 = sub_1409df140(v14);
                v11 = *(uint64_u *)&g_14a172bf0;
                if ((uint8_t)v15 != 0) {
                    *(uint32_u *)(v11 + rsi) = 0;
                }
                v12 = v12 | ((uint8_t)v15 ^ 1);
            continue_b8:
                rsi = rsi - 16;
                if (v13 > 1) {
                    v13 = v13 - 1;
                } else {
                    break;
                }
            }
            if ((v12 & 1) != 0) {
                return;
            }
        }
    }
    v16 = *(uint32_u *)&g_14a16bdd4;
    *(uint32_u *)&local_162c[4] = 700;
    if (v16 == 0) {
        v17 = 0;
    } else {
        v18 = 0;
        v17 = 0;
        for (;;) {
            v19 = ((struct s_140189130_33 *)(*(ptr_u *)(g_14a16bdd8 + (v18 << 3))));
            v20 = *(ptr_u *)&g_14a9e88c0;
            v21 = v19->f0x40_32;
            v22 = (uint64_t)v21 & 0xffff;
            if (v22 == 65535) {
                v23 = NULL;
            } else if ((uint32_t)v22 > 4799) {
                v23 = NULL;
            } else {
                v24 = *(uint64_u *)(((char *)(v20)) + (v22 << 3) + 3120);
                if (v24 == 0) {
                    v23 = NULL;
                } else {
                    v25 = *(uint16_u *)(v24 + 8);
                    v26 = v21 >> 16;
                    v27 = *(uint16_u *)(v24 + 72) != 0;
                    if (v26 >= v25) {
                        v23 = NULL;
                    } else if (((v25 != 0) | v27) == 0) {
                        v23 = NULL;
                    } else {
                        v23 = (struct s_1409de670_35 *)((uint64_t)v26 * 52 + *(uint64_u *)v24);
                    }
                }
            }
            v28 = v19->f0x44_32;
            v29 = (uint64_t)v28 & 0xffff;
            if (v29 == 0xffff) {
                v30 = 0;
            } else if ((uint32_t)v29 > 4799) {
                v30 = 0;
            } else {
                v31 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v20)) + (v29 << 3) + 3120)));
                if (v31 == NULL) {
                    v30 = 0;
                } else {
                    v32 = v31->f0x8_16;
                    v33 = v28 >> 16;
                    v34 = v31->f0x48_16 != 0;
                    if (v33 >= v32) {
                        v30 = 0;
                    } else if (((v32 != 0) | v34) == 0) {
                        v30 = 0;
                    } else {
                        v30 = (uint64_t)v33 * 52 + v31->f0x0_64;
                    }
                }
            }
            if (v23 == NULL || v23->f0x2c_8 <= 2 || v23->f0x2b_8 > 4) {
                if (v30 == 0 || *(uint8_t *)(v30 + 44) <= 2 || *(uint8_t *)(v30 + 43) >= 5) {
                    if (v17 == 0) {
                        v35 = 0;
                        *(ptr_u *)(local_16b8 + (v35 << 3) + 152) = v23;
                        v17 = v17 + 1;
                    } else {
                        v36 = v17;
                        v37 = 0;
                        for (;;) {
                            v38 = *(ptr_u *)&g_14a9e88c0;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                *(ptr_u *)&local_16b8[56] = v38;
                                sub_1455db994();
                                v38 = *(ptr_u *)&local_16b8[56];
                            }
                            v39 = ((struct s_1409def80_0 *)(*(ptr_u *)(local_16b8 + (v37 << 3) + 152)));
                            local_1638 = *(uint64_u *)&g_14a172c08;
                            if ((uint8_t)sub_145442e50(v38, v39, v23, ((struct s_140005030_32 *)(&local_1638))) != 0) break;
                            v37 = v37 + 1;
                            if (v36 == v37) {
                                *(ptr_u *)(local_16b8 + (v36 << 3) + 152) = v23;
                                v17 = v17 + 1;
                                break;
                            }
                        }
                    }
                }
            }
            v18 = v18 + 1;
            if (v18 >= *(uint32_u *)&g_14a16bdd4) {
                rsi = (uint64_t)&local_1638;
                break;
            }
        }
    }
    v40 = *(uint32_u *)&g_14a172bec;
    v41 = v17;
    *(uint32_u *)&local_162c[8] = v17;
    *(uint64_u *)&local_16b8[56] = v41;
    v42 = v40 - 1;
    if (v42 >= 0) {
        *(uint64_u *)&local_1664[28] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v43 = (uint32_t)v42;
        v44 = 0;
        for (;;) {
            *(uint64_u *)&local_1664[20] = v43;
            for (;;) {
                if (v17 == 0) {
                    v43 = *(uint64_u *)&local_1664[20];
                    break;
                }
                v45 = *(ptr_u *)&g_14a172bf0;
                *(uint64_u *)&local_1664[36] = v44;
                rsi = v43 << 4;
                v46 = *(uint32_u *)(((char *)(v45)) + rsi);
                v47 = v46 & 0xffff;
                if (v47 == 0xffff) {
                    v48 = 0;
                    for (;;) {
                        v49 = ((struct s_140050480_35 *)(*(ptr_u *)(local_16b8 + (v48 << 3) + 152)));
                        if (v46 == v49->f0x14_32) {
                            v41 = *(uint64_u *)&local_16b8[56];
                            goto continue_b65;
                        }
                        v50 = *(ptr_u *)&g_14a9e88c0;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        local_1670 = *(uint64_u *)&g_14a172c08;
                        if ((uint8_t)sub_145442e50(v50, ((struct s_1409def80_0 *)(v49)), 0, ((struct s_140005030_32 *)(&local_1670))) != 0) {
                            v41 = *(uint64_u *)&local_16b8[56];
                            *(uint32_u *)(*(uint64_u *)&g_14a172bf0 + rsi) = v49->f0x14_32;
                            goto continue_b65;
                        }
                        v48 = v48 + 1;
                        if (*(uint64_u *)&local_16b8[56] == v48) {
                            v41 = *(uint64_u *)&local_16b8[56];
                            goto break_b82;
                        }
                    }
                }
                v51 = v46 >> 16;
                v52 = 0;
                for (;;) {
                    v53 = ((struct s_140050480_35 *)(*(ptr_u *)(local_16b8 + (v52 << 3) + 152)));
                    if (v46 == v53->f0x14_32) goto continue_b65;
                    v54 = *(ptr_u *)&g_14a9e88c0;
                    if (v47 > 4799) {
                        v55 = NULL;
                    } else {
                        v56 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v54)) + ((uint64_t)v47 << 3) + 3120)));
                        if (v56 == NULL) {
                            v55 = NULL;
                        } else {
                            v57 = v56->f0x8_16;
                            if (((v56->f0x48_16 != 0) | (v57 != 0)) != 1) {
                                v55 = NULL;
                            } else if (v51 >= v57) {
                                v55 = NULL;
                            } else {
                                v55 = (struct s_145442e50_2 *)((uint64_t)v51 * 52 + v56->f0x0_64);
                            }
                        }
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        *(ptr_u *)&local_1664[12] = v54;
                        *(ptr_u *)&local_1664[4] = v55;
                        sub_1455db994();
                        v54 = *(ptr_u *)&local_1664[12];
                        v55 = ((struct s_1409de670_35 *)(*(ptr_u *)&local_1664[4]));
                    }
                    local_1670 = *(uint64_u *)&g_14a172c08;
                    if ((uint8_t)sub_145442e50(v54, ((struct s_1409def80_0 *)(v53)), v55, ((struct s_140005030_32 *)(&local_1670))) != 0) {
                        v41 = *(uint64_u *)&local_16b8[56];
                        *(uint32_u *)(*(uint64_u *)&g_14a172bf0 + rsi) = v53->f0x14_32;
                        goto continue_b65;
                    }
                    v41 = *(uint64_u *)&local_16b8[56];
                    v52 = v52 + 1;
                    if (v41 == v52) goto break_b82;
                }
            L_b83:
                if (*(uint32_u *)&g_14a172bec == 0) goto break_b67;
                v58 = *(ptr_u *)&g_14a172bf0;
                v59 = 0;
                v60 = 0;
                do {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    *(uint32_u *)local_1664 = *(uint32_u *)(((char *)(v58)) + v59 + 8);
                    v61 = sub_1409df1a0(*(uint32_u *)(*(uint64_u *)&g_14a172bf0 + v59), local_1664, 0, 1, 1, 1);
                    v58 = *(ptr_u *)&g_14a172bf0;
                    v60 = v60 + 1;
                    *(uint32_u *)(((char *)(v58)) + v59 + 4) = v61;
                    v62 = *(uint32_u *)&g_14a172bec;
                    v59 = v59 + 16;
                } while (v60 < v62);
                v41 = *(uint64_u *)&local_16b8[56];
                if (v62 == 0) {
                    rsi = (uint64_t)local_1664;
                    goto break_b67;
                }
                v63 = 0;
                v64 = 0;
                v65 = v62;
                do {
                    v66 = ((char *)(v58)) + v63;
                    if (*(uint8_t *)(((char *)(v66)) + 12) != 0) goto continue_b90;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)*(uint64_u *)&local_1664[28] == 0) {
                        local_1674 = 0;
                    }
                    local_1674 = *(uint32_u *)(((char *)(v66)) + 8);
                    v67 = sub_1409df1a0(*(uint32_u *)(*(uint64_u *)&g_14a172bf0 + v63), &local_1674, 1, 1, 1, 1);
                    v58 = *(ptr_u *)&g_14a172bf0;
                    v41 = *(uint64_u *)&local_16b8[56];
                    *(uint32_u *)(((char *)(v58)) + v63 + 4) = v67;
                    v65 = *(uint32_u *)&g_14a172bec;
                continue_b90:
                    v64 = v64 + 1;
                    v63 = v63 + 16;
                } while (v64 < v65);
                rsi = (uint64_t)&local_1674;
                goto break_b67;
            continue_b65:
                v44 = *(uint64_u *)&local_1664[36];
                if (v43 <= 0) {
                    if (((uint8_t)v44 & 1) != 0) goto L_b83;
                    goto break_b67;
                }
                v43 = v43 - 1;
            }
        break_b82:
            v68 = v43 << 4;
            *(uint8_t *)(*(uint64_u *)&g_14a172bf0 + v68 + 12) = 1;
            if (v43 <= 0) goto L_b83;
            v43 = v43 - 1;
            v44 = (v68 & 0xffffffffffffff00) | 1;
        }
    }
break_b67:
    if (v17 == 0) {
        return;
    }
    v69 = 0;
    for (;;) {
        v70 = ((struct s_1409de670_41 *)(*(ptr_u *)(local_16b8 + (v69 << 3) + 152)));
        v71 = *(uint32_u *)&g_14a172bec;
        if (v71 != 0) {
            v72 = *(ptr_u *)&g_14a172bf0;
            v73 = 0;
            do {
                v74 = ((char *)(v72)) + v73;
                if (*(uint8_t *)(((char *)(v74)) + 12) != 0) goto continue_b73;
                if (*(uint32_u *)v74 == v70->f0x14_32) {
                    v75 = rsi;
                    goto continue_b79;
                }
            continue_b73:
                v73 = v73 + 16;
            } while ((uint64_t)v71 << 4 != v73);
        }
        v76 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v77 = v76->f0x8_8;
        if (v77 == 0) {
            sub_1455db994();
            v78 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v79 = v78->f0x8_8;
            v41 = *(uint64_u *)&local_16b8[56];
        } else {
            v79 = v77;
        }
        v80 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0 ? 0 : (uint32_t)rsi;
        v81 = v70->f0x2b_8 > 3 ? (uint32_t)256 : 0x1000000;
        if (v79 == 0) {
            sub_1455db994();
            v41 = *(uint64_u *)&local_16b8[56];
        }
        v82 = v81 | v80;
        if ((~v70->f0x30_32 & v82) == 0) {
            v75 = v82;
            goto continue_b79;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)local_162c = v82;
        v83 = (uint32_t)sub_1409df1a0(v70->f0x14_32, local_162c, 1, 1, 1, 1);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v84 = v70->f0x14_32;
        v85 = *(uint32_u *)&g_14a172bec;
        if (v85 == *(uint32_u *)&g_14a172be8) {
            sub_1409df3a0((v85 > 1 ? v85 >> 1 : 1) + v85);
            v86 = *(uint32_u *)&g_14a172bec;
        } else {
            v86 = v85;
        }
        v87 = *(ptr_u *)&g_14a172bf0;
        v41 = *(uint64_u *)&local_16b8[56];
        *(uint32_u *)&g_14a172bec = v86 + 1;
        if (v87 == NULL) {
            v75 = v82;
            goto continue_b79;
        }
        v88 = ((char *)(v87)) + ((uint64_t)(uint32_t)v86 << 4);
        *(uint32_u *)v88 = v84;
        *(uint32_u *)(((char *)(v88)) + 4) = v83;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v41 = *(uint64_u *)&local_16b8[56];
        }
        *(uint32_u *)(((char *)(v88)) + 8) = v82;
        *(uint8_t *)(((char *)(v88)) + 12) = 0;
        v75 = v82;
    continue_b79:
        v69 = v69 + 1;
        if (v69 == v41) {
            return;
        }
        rsi = v75;
    }
}

int8_t sub_1409def80(struct s_1409def80_0 *a1, struct s_1409def80_1 *a2)
{
    uint8_t v1;
    void *v2;
    uint64_t v3, v4, v5, v10;
    uint32_t v6, v7, v8, v9;
    uint8_t local_38[8];
    uint8_t local_30[8];

    if (a1 == NULL || a2 == NULL) {
        return 0;
    }
    if (a1->f0x2f_8 != a2->f0x2f_8) {
        v1 = 0;
    } else {
        if (a1->f0x2c_8 > 2 || a2->f0x2c_8 > 2) {
            return 1;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v2 = (void *)*(uint64_t __seg_gs *)0x58;
            v3 = a1->f0xc_64;
            v4 = *(uint64_u *)v2 + 5192;
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v3 = a1->f0xc_64;
            v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        }
        v5 = a2->f0xc_64;
        if (*(int32_u *)&g_148ef7c10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_148ef7c10);
            if (*(uint32_u *)&g_148ef7c10 == -1) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)v4 == 0) {
                    *(uint64_u *)&g_148ef7c08 = 0;
                }
                sub_1455db934(&g_148ef7c10);
            }
        }
        v6 = *(uint32_u *)&g_148ef7c08;
        if (*(uint8_t *)&g_148ef7c14 == 0) {
            v7 = v6 | 0xc000248;
            *(uint8_t *)&g_148ef7c14 = 1;
            *(uint32_u *)&g_148ef7c08 = v7;
            v8 = v7;
        } else {
            v8 = v6;
        }
        v9 = *(uint32_u *)&g_148ef7c0c;
        *(uint32_u *)local_38 = (uint32_t)v3 & v8;
        *(uint32_u *)local_30 = (uint32_t)v5 & v8;
        *(uint32_u *)&local_38[4] = (uint32_t)(v3 >> 32) & v9;
        *(uint32_u *)&local_30[4] = (uint32_t)(v5 >> 32) & v9;
        v10 = *(uint64_u *)local_38;
        v1 = v10 == *(uint64_u *)local_30;
    }
    return v1;
}

int32_t sub_1409df140(uint32_t a1)
{
    uint16_t v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;
    struct s_1409df140_32 *v5;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab5ce68)));
    v1 = *(uint16_u *)&g_14ab5ceb0;
    if (v1 == 0) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab5ce68)));
        return v2;
    }
    v3 = *(ptr_u *)&g_14ab5cea8;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_140096250_33 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
        if (v5->f0x20_32 == a1) break;
        v4 = v4 + 1;
        if (v1 == v4) {
            v2 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab5ce68)));
            return v2;
        }
    }
    v2 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(v5->f0x1c_32 == 4);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab5ce68)));
    return v2;
}

int32_t sub_1409df1a0(uint32_t a1, void *a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    struct s_1409df1a0_33 *v3;

    v1 = a5;
    v2 = a6;
    v3 = (struct s_1409df1a0_33 *)sub_144f97130(16);
    *(uint128_t *)v3 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3->f0x0_32 = *(uint32_u *)a2;
    v3->f0x4_8 = a3;
    v3->f0x8_32 = a1;
    v3->f0xc_8 = a4;
    v3->f0xd_8 = v1;
    v3->f0xe_8 = v2;
    return sub_1409df240(((uint64_t)(sub_141643b20)), ((uint64_t)(sub_14142f1f0)), v3);
}

int32_t sub_1409df240(uint64_t a1, uint64_t a2, void *a3)
{
    struct class_1464725d0 *v1;
    uint32_t v2;

    v1 = (struct class_1464725d0 *)sub_1409df280();
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v1->f0x30_64 = a1;
        v1->f0x38_64 = 0;
        v1->f0x40_64 = a2;
        v1->f0x48_64 = (uint64_t)a3;
        v2 = v1->f0x20_32;
    }
    return v2;
}

struct class_1464725d0 *sub_1409df280(void)
{
    struct class_1464725d0 *v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab5ce68)));
    v1 = (struct class_1464725d0 *)sub_1409df2b0();
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab5ce68)));
    return v1;
}

struct class_1464725d0 *sub_1409df2b0(void)
{
    struct class_1464725d0 *v1;
    uint16_t v2;
    uint64_t v3, v4, v6;
    void *v5, *v7, *v9;
    uint32_t v8;
    uint64_t local_18;

    v1 = (struct class_1464725d0 *)sub_144f97130(80);
    ((struct class_146472510 *)((struct class_146472510 *)v1))->ctor();
    v2 = *(uint16_u *)&g_14ab5ceb0;
    local_18 = (uint64_t)v1;
    v1->vt = ((struct class_1464725d0_vtbl *)((void *)&g_1464725d0));
    v1->f0x2c_8 = 3;
    *(uint128_u *)(((char *)((void *)v1)) + 48) = 0;
    v1->f0x40_64 = 0;
    v1->f0x28_32 = 2;
    if (v2 == 0) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = *(ptr_u *)&g_14ab5cea8;
        v6 = 0;
        while (*(int32_u *)(*(uint64_u *)(((char *)(v5)) + (v6 << 3)) + 40) >= 2) {
            v6 = v6 + 1;
            if (v2 == v6) {
                v3 = v2;
                v4 = v2;
                goto L_b5;
            }
        }
        sub_1435ef450((uint32_t)v6, &local_18);
        v3 = *(uint16_u *)&g_14ab5ceb0;
        if (v6 != v3) goto L_b7;
        v4 = (uint32_t)v6;
    }
L_b5:
    if ((uint16_t)v3 == *(uint16_u *)&g_14ab5ceb2) {
        sub_145d5e930((uint32_t)(v4 + 16), v4);
        v3 = *(uint16_u *)&g_14ab5ceb0;
    }
    v7 = *(ptr_u *)&g_14ab5cea8;
    *(uint16_u *)&g_14ab5ceb0 = v3 + 1;
    *(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint16_t)v3 << 3)) = v1;
L_b7:
    v8 = *(uint32_u *)&g_14ab5cee0;
    v1->f0x20_32 = v8;
    v9 = (void *)(uint64_t)v1->vt;
    *(uint32_u *)&g_14ab5cee0 = v8 + 1;
    ((struct class_1464725d0_vtbl *)v9)->vf2(v1);
    return v1;
}

void sub_1409df3a0(uint32_t a1)
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    void *v3, *v6, *v7;

    v1 = sub_144d9c140(4, (uint64_t)a1 << 4);
    v2 = *(uint32_u *)&g_14a172bec;
    v3 = *(ptr_u *)&g_14a172bf0;
    if (v2 != 0) {
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 == NULL) goto continue_b7;
            v7 = ((char *)(v3)) + v5;
            *(uint64_u *)v6 = *(uint64_u *)v7;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v4 == 0) {
                *(uint32_u *)(((char *)(v6)) + 8) = 0;
            }
            *(uint32_u *)(((char *)(v6)) + 8) = *(uint32_u *)(((char *)(v7)) + 8);
            *(uint8_t *)(((char *)(v6)) + 12) = *(uint8_t *)(((char *)(v7)) + 12);
        continue_b7:
            v5 = v5 + 16;
        } while ((uint64_t)v2 << 4 != v5);
        v3 = *(ptr_u *)&g_14a172bf0;
    }
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    *(uint64_u *)&g_14a172bf0 = v1;
    *(uint32_u *)&g_14a172be8 = a1;
    return;
}
