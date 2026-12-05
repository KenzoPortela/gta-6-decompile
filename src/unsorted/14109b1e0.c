#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14109b1e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140014c20.h"
#include "unsorted/140080df0.h"
#include "unsorted/140876f40.h"
#include "unsorted/140a36880.h"
#include "unsorted/140c58fe0.h"
#include "unsorted/140e4d0b0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e52850.h"

uint64_t sub_14109b1e0(struct s_14109b1e0_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v5, v6, v11, v12, v14, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v63, v65, v66, v67, v71, v74, v78;
    struct s_14109b1e0_32 *v2;
    uint64_t v3, v16, v61, v64, v69, v70, v72, v75;
    void *v4, *v13, *v15, *v19, *v73, *v76;
    uint8_t v7, v8, v10, v38, v39, v40, v41, v42, v43, v44, v45, v77, v79, v80, v83, v84;
    bool v9, v68;
    struct s_14109b1e0_33 *v62;
    struct s_14109b1e0_34 *v81, *v82;
    struct s_14109b1e0_35 *v85;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a5;
    v2 = (struct s_14109b1e0_32 *)a1->f0x0_64;
    if (v2 != NULL) {
        v3 = sub_144e52850(v2->f0x9c_32);
        if ((uint8_t)v3 != 0) {
            return v3;
        }
    }
    v4 = (void *)a1 + 1112;
    sub_140004b40(v4);
    v5 = *(uint32_u *)&g_14abbef40 + a4;
    v6 = -(int32_t)(a4 == 0) | v5;
    v7 = a1->f0x450_8;
    v8 = v7 | 1;
    a1->f0x450_8 = v8;
    v9 = a3 == NULL;
    if (v9) {
        v10 = v8;
    } else {
        v11 = *(uint32_u *)a3;
        v12 = v11 & 0x1f;
        if (v12 <= 15) {
            v13 = (void *)a1 + ((uint64_t)v12 * 9 + (uint64_t)v12 * 18 + v12);
            if (*(uint32_u *)(v13 + 136) == v11 && *(uint32_u *)(v13 + 152) == a2) {
                *(uint32_u *)(v13 + 144) = v6;
                a1->f0x450_8 = v7 & 0xfe;
                return sub_144d9dab0(v4);
            }
        }
        sub_140876f40(a1, a3, (uint8_t)((v1 & 0x20) >> 5));
        v10 = a1->f0x450_8;
    }
    a1->f0x450_8 = v10 & 0xfe;
    v14 = *(uint16_u *)&g_147ed0ca0;
    v15 = *(ptr_u *)&g_147ed0c98;
    if (((v15 == NULL) | (v14 <= a2)) != 0) {
        return sub_144d9dab0(v4);
    }
    v16 = (uint64_t)a2 * 296 + (uint64_t)v15;
    v17 = *(uint32_u *)v16;
    if (v17 == 0) {
        v18 = a1->f0x88_32;
    } else {
        v19 = v15 + ((uint64_t)(v17 >> 5) << 2);
        v20 = (uint32_t)1 << ((uint8_t)v17 & 0x1f);
        v21 = a1->f0x88_32;
        if (v21 != 0) {
            v22 = a1->f0x98_32;
            if (v22 < v14 && (*(uint32_u *)(v19 + (uint64_t)v22 * 296 + 280) & v20) != 0) {
                return sub_144d9dab0(v4);
            }
        }
        if (a1->f0xa4_32 != 0) {
            v23 = a1->f0xb4_32;
            if (v23 < v14 && (*(uint32_u *)(v19 + (uint64_t)v23 * 296 + 280) & v20) != 0) {
                return sub_144d9dab0(v4);
            }
        }
        if (a1->f0xc0_32 != 0) {
            v24 = a1->f0xd0_32;
            if (v24 < v14 && (*(uint32_u *)(v19 + (uint64_t)v24 * 296 + 280) & v20) != 0) {
                return sub_144d9dab0(v4);
            }
        }
        if (a1->f0xdc_32 != 0) {
            v25 = a1->f0xec_32;
            if (v25 < v14 && (*(uint32_u *)(v19 + (uint64_t)v25 * 296 + 280) & v20) != 0) {
                return sub_144d9dab0(v4);
            }
        }
        if (a1->f0xf8_32 != 0) {
            v26 = a1->f0x108_32;
            if (v26 < v14 && (*(uint32_u *)(v19 + (uint64_t)v26 * 296 + 280) & v20) != 0) {
                return sub_144d9dab0(v4);
            }
        }
        if (a1->f0x114_32 != 0) {
            v27 = a1->f0x124_32;
            if (v27 < v14 && (*(uint32_u *)(v19 + (uint64_t)v27 * 296 + 280) & v20) != 0) {
                return sub_144d9dab0(v4);
            }
        }
        if (a1->f0x130_32 != 0) {
            v28 = a1->f0x140_32;
            if (v28 < v14 && (*(uint32_u *)(v19 + (uint64_t)v28 * 296 + 280) & v20) != 0) {
                return sub_144d9dab0(v4);
            }
        }
        if (a1->f0x14c_32 != 0) {
            v29 = a1->f0x15c_32;
            if (v29 < v14 && (*(uint32_u *)(v19 + (uint64_t)v29 * 296 + 280) & v20) != 0) {
                return sub_144d9dab0(v4);
            }
        }
        if (a1->f0x168_32 != 0) {
            v30 = a1->f0x178_32;
            if (v30 < v14 && (*(uint32_u *)(v19 + (uint64_t)v30 * 296 + 280) & v20) != 0) {
                return sub_144d9dab0(v4);
            }
        }
        if (a1->f0x184_32 != 0) {
            v31 = a1->f0x194_32;
            if (v31 < v14 && (*(uint32_u *)(v19 + (uint64_t)v31 * 296 + 280) & v20) != 0) {
                return sub_144d9dab0(v4);
            }
        }
        if (a1->f0x1a0_32 != 0) {
            v32 = a1->f0x1b0_32;
            if (v32 < v14 && (*(uint32_u *)(v19 + (uint64_t)v32 * 296 + 280) & v20) != 0) {
                return sub_144d9dab0(v4);
            }
        }
        if (a1->f0x1bc_32 != 0) {
            v33 = a1->f0x1cc_32;
            if (v33 < v14 && (*(uint32_u *)(v19 + (uint64_t)v33 * 296 + 280) & v20) != 0) {
                return sub_144d9dab0(v4);
            }
        }
        if (a1->f0x1d8_32 != 0) {
            v34 = a1->f0x1e8_32;
            if (v34 < v14 && (*(uint32_u *)(v19 + (uint64_t)v34 * 296 + 280) & v20) != 0) {
                return sub_144d9dab0(v4);
            }
        }
        if (a1->f0x1f4_32 != 0) {
            v35 = a1->f0x204_32;
            if (v35 < v14 && (*(uint32_u *)(v19 + (uint64_t)v35 * 296 + 280) & v20) != 0) {
                return sub_144d9dab0(v4);
            }
        }
        if (a1->f0x210_32 != 0) {
            v36 = a1->f0x220_32;
            if (v36 < v14 && (*(uint32_u *)(v19 + (uint64_t)v36 * 296 + 280) & v20) != 0) {
                return sub_144d9dab0(v4);
            }
        }
        if (a1->f0x22c_32 == 0) {
            v18 = v21;
        } else {
            v37 = a1->f0x23c_32;
            if (v37 >= v14) {
                v18 = v21;
            } else {
                if ((*(uint32_u *)(v19 + (uint64_t)v37 * 296 + 280) & v20) != 0) {
                    return sub_144d9dab0(v4);
                }
                v18 = v21;
            }
        }
    }
    if (v9) {
        if ((a1->f0xa0_8 & 1) == 0 || a1->f0x98_32 != a2 || a1->f0x9c_32 != v1) {
            if ((a1->f0xbc_8 & 1) == 0 || a1->f0xb4_32 != a2 || a1->f0xb8_32 != v1) {
                if ((a1->f0xd8_8 & 1) == 0 || a1->f0xd0_32 != a2 || a1->f0xd4_32 != v1) {
                    if ((a1->f0xf4_8 & 1) == 0 || a1->f0xec_32 != a2 || a1->f0xf0_32 != v1) {
                        if ((a1->f0x110_8 & 1) == 0 || a1->f0x108_32 != a2 || a1->f0x10c_32 != v1) {
                            if ((a1->f0x12c_8 & 1) == 0 || a1->f0x124_32 != a2 || a1->f0x128_32 != v1) {
                                if ((a1->f0x148_8 & 1) == 0 || a1->f0x140_32 != a2 || a1->f0x144_32 != v1) {
                                    v38 = a1->f0x164_8 & 1;
                                    local_48 = (uint64_t)&a1->f0x130_32;
                                    local_58 = (uint64_t)&a1->f0x14c_32;
                                    if (v38 == 0 || a1->f0x15c_32 != a2 || a1->f0x160_32 != v1) {
                                        if ((a1->f0x180_8 & 1) == 0 || a1->f0x178_32 != a2 || a1->f0x17c_32 != v1) {
                                            v39 = a1->f0x19c_8 & 1;
                                            local_50 = (uint64_t)&a1->f0x168_32;
                                            local_60 = (uint64_t)&a1->f0x184_32;
                                            if (v39 == 0 || a1->f0x194_32 != a2 || a1->f0x198_32 != v1) {
                                                v40 = a1->f0x1b8_8 & 1;
                                                local_68 = (uint64_t)&a1->f0x1a0_32;
                                                if (v40 == 0 || a1->f0x1b0_32 != a2 || a1->f0x1b4_32 != v1) {
                                                    v41 = a1->f0x1d4_8 & 1;
                                                    local_70 = (uint64_t)&a1->f0x1bc_32;
                                                    if (v41 == 0 || a1->f0x1cc_32 != a2 || a1->f0x1d0_32 != v1) {
                                                        v42 = a1->f0x1f0_8 & 1;
                                                        local_78 = (uint64_t)&a1->f0x1d8_32;
                                                        if (v42 == 0 || a1->f0x1e8_32 != a2 || a1->f0x1ec_32 != v1) {
                                                            v43 = a1->f0x20c_8 & 1;
                                                            local_80 = (uint64_t)&a1->f0x1f4_32;
                                                            if (v43 == 0 || a1->f0x204_32 != a2 || a1->f0x208_32 != v1) {
                                                                v44 = a1->f0x228_8 & 1;
                                                                local_88 = (uint64_t)&a1->f0x210_32;
                                                                if (v44 == 0 || a1->f0x220_32 != a2 || a1->f0x224_32 != v1) {
                                                                    v45 = a1->f0x244_8 & 1;
                                                                    local_90 = (uint64_t)&a1->f0x22c_32;
                                                                    if (v45 == 0 || a1->f0x23c_32 != a2 || a1->f0x240_32 != v1) {
                                                                        v46 = v18 == 0 ? v18 : (a1->f0xa4_32 != 0 ? (uint32_t)16 : 1);
                                                                        v47 = v46 != 16 ? v46 : (a1->f0xc0_32 != 0 ? (uint32_t)16 : 2);
                                                                        v48 = v47 != 16 ? v47 : (a1->f0xdc_32 != 0 ? (uint32_t)16 : 3);
                                                                        v49 = v48 != 16 ? v48 : (a1->f0xf8_32 != 0 ? (uint32_t)16 : 4);
                                                                        v50 = v49 != 16 ? v49 : (a1->f0x114_32 != 0 ? (uint32_t)16 : 5);
                                                                        v51 = v50 != 16 ? v50 : (a1->f0x130_32 != 0 ? (uint32_t)16 : 6);
                                                                        v52 = v51 != 16 ? v51 : (uint32_t)((uint64_t)(a1->f0x14c_32 != 0) * 9 + 7);
                                                                        v53 = v52 != 16 ? v52 : (uint32_t)(((uint64_t)(a1->f0x168_32 != 0) << 3) + 8);
                                                                        v54 = v53 != 16 ? v53 : (a1->f0x184_32 != 0 ? (uint32_t)16 : 9);
                                                                        v55 = v54 != 16 ? v54 : (a1->f0x1a0_32 != 0 ? (uint32_t)16 : 10);
                                                                        v56 = v55 != 16 ? v55 : (uint32_t)((uint64_t)(a1->f0x1bc_32 != 0) * 5 + 11);
                                                                        v57 = v56 != 16 ? v56 : (uint32_t)(((uint64_t)(a1->f0x1d8_32 != 0) << 2) + 12);
                                                                        v58 = v57 != 16 ? v57 : (uint32_t)((uint64_t)(a1->f0x1f4_32 != 0) * 3 + 13);
                                                                        v59 = v58 != 16 ? v58 : (uint32_t)(((uint64_t)(a1->f0x210_32 != 0) << 1) + 14);
                                                                        v60 = v59 != 16 ? v59 : 16 - (uint32_t)(a1->f0x22c_32 == 0);
                                                                        if (v60 == 16) goto L_14109b6ad;
                                                                        v61 = v60;
                                                                        goto L_b141;
                                                                    }
                                                                    v62 = (void *)a1 + 556;
                                                                } else {
                                                                    v62 = (void *)a1 + 528;
                                                                }
                                                            } else {
                                                                v62 = (void *)a1 + 500;
                                                            }
                                                        } else {
                                                            v62 = (void *)a1 + 472;
                                                        }
                                                    } else {
                                                        v62 = (void *)a1 + 444;
                                                    }
                                                } else {
                                                    v62 = (void *)a1 + 416;
                                                }
                                            } else {
                                                v62 = (void *)a1 + 388;
                                            }
                                        } else {
                                            v62 = (void *)a1 + 360;
                                        }
                                    } else {
                                        v62 = (void *)a1 + 332;
                                    }
                                } else {
                                    v62 = (void *)a1 + 304;
                                }
                            } else {
                                v62 = (void *)a1 + 276;
                            }
                        } else {
                            v62 = (void *)a1 + 248;
                        }
                    } else {
                        v62 = (void *)a1 + 220;
                    }
                } else {
                    v62 = (void *)a1 + 192;
                }
            } else {
                v62 = (void *)a1 + 164;
            }
        } else {
            v62 = (void *)a1 + 136;
        }
        if (v6 <= v62->f0x8_32) {
            return sub_144d9dab0(v4);
        }
        v62->f0x8_32 = v6;
        return sub_144d9dab0(v4);
    }
    if (v18 == 0) {
        v61 = 0;
        goto L_b141;
    }
    if (a1->f0xa4_32 == 0) {
        v61 = 1;
        goto L_b141;
    }
    if (a1->f0xc0_32 == 0) {
        v61 = 2;
        goto L_b141;
    }
    if (a1->f0xdc_32 == 0) {
        v61 = 3;
        goto L_b141;
    }
    if (a1->f0xf8_32 == 0) {
        v61 = 4;
        goto L_b141;
    }
    if (a1->f0x114_32 == 0) {
        v61 = 5;
        goto L_b141;
    }
    if (a1->f0x130_32 == 0) {
        v61 = 6;
        goto L_b141;
    }
    if (a1->f0x14c_32 == 0) {
        v61 = 7;
        goto L_b141;
    }
    if (a1->f0x168_32 == 0) {
        v61 = 8;
        goto L_b141;
    }
    if (a1->f0x184_32 == 0) {
        v61 = 9;
        goto L_b141;
    }
    if (a1->f0x1a0_32 == 0) {
        v61 = 10;
        goto L_b141;
    }
    if (a1->f0x1bc_32 == 0) {
        v61 = 11;
        goto L_b141;
    }
    if (a1->f0x1d8_32 == 0) {
        v61 = 12;
        goto L_b141;
    }
    if (a1->f0x1f4_32 == 0) {
        v61 = 13;
        goto L_b141;
    }
    if (a1->f0x210_32 == 0) {
        v61 = 14;
        goto L_b141;
    }
    if (a1->f0x22c_32 == 0) {
        v61 = 15;
        goto L_b141;
    }
L_14109b6ad:
    v63 = (uint32_t)sub_140e4d270(0, 16);
    if (v63 > 15) {
        return sub_144d9dab0(v4);
    }
    v61 = v63;
L_b141:
    v64 = *(uint32_u *)&g_1476d4574;
    for (;;) {
        v65 = ((uint64_t)((uint32_t)(v64 + 1) >> 1) * 0x80000021) >> 57;
        v66 = v64 + ((v65 << 1) - (v65 << 27)) + 1;
        v67 = *(uint32_u *)&g_1476d4574;
        v68 = (uint32_t)v64 == v67;
        *(uint32_u *)&g_1476d4574 = v68 ? v66 : v67;
        v69 = v68 ? (uint64_t)(uint32_t)v64 : (uint64_t)v67;
        if ((uint32_t)v64 != (uint32_t)v69) {
            v64 = v69;
        } else {
            break;
        }
    }
    if (*(uint32_u *)(v16 + 280) != 0 || *(uint32_u *)(v16 + 284) != 0 || *(uint32_u *)(v16 + 288) != 0 || *(uint32_u *)(v16 + 292) != 0) {
        v70 = (uint32_t)v61;
        v71 = *(uint32_u *)&g_14abbef40 - 1;
        v72 = 0;
        do {
            if (v70 * 9 + v70 * 18 + v70 == v72) goto continue_14109b9fd;
            v73 = (void *)a1 + v72;
            if (*(uint32_u *)(v73 + 136) == 0) goto continue_14109b9fd;
            v74 = *(uint32_u *)(v73 + 148);
            if (v74 != 0 && (*(uint32_u *)(v16 + ((uint64_t)(v74 >> 5) << 2) + 280) >> (v74 & 0x1f)) & 1) {
                *(uint32_u *)(v73 + 144) = v71;
            }
        continue_14109b9fd:
            v72 = v72 + 28;
        } while (v72 != 448);
    } else {
        v70 = (uint32_t)v61;
    }
    v75 = (uint64_t)&a1->f0x88_32 + (v70 * 9 + v70 * 18 + v70);
    v76 = (void *)(v75 + 24);
    v77 = *(uint8_t *)v76;
    v78 = (v66 << 5) + v61 + 32;
    *(uint32_u *)v75 = v78;
    *(uint32_u *)(v75 + 4) = 0;
    *(uint32_u *)(v75 + 20) = v1;
    *(uint8_t *)v76 = (v77 & 0xfe) | v9;
    *(uint32_u *)(v75 + 12) = *(uint32_u *)v16;
    *(uint32_u *)(v75 + 16) = a2;
    *(uint32_u *)(v75 + 8) = v6;
    if (!v9) {
        *(uint32_u *)a3 = v78;
    }
    v79 = a1->f0x450_8;
    if ((v79 & 0x10) != 0) {
        v80 = 1;
        if ((v79 & 8) == 0) {
            v81 = (void *)a1 + 584;
            v80 = (v81->f0x40_8 & 8) == 0;
        }
    } else {
        v82 = (struct s_14109b1e0_34 *)sub_140a404f0(a1->f0x344_32);
        if (v82 != NULL) {
            v80 = (v82->f0x40_8 & 8) == 0;
        } else {
            v80 = 1;
        }
    }
    sub_140c5b230(a1);
    v83 = a1->f0x450_8;
    if ((v83 & 0x10) != 0) {
        if ((v83 & 8) != 0) {
            v84 = 0;
            sub_140c5a9c0(a1, 4 - (uint32_t)(v80 & v84), 0);
            return sub_144d9dab0(v4);
        }
        v85 = (void *)a1 + 584;
    } else {
        v85 = (struct s_14109b1e0_35 *)sub_140a404f0(a1->f0x344_32);
        if (v85 == NULL) {
            v84 = 0;
            sub_140c5a9c0(a1, 4 - (uint32_t)(v80 & v84), 0);
            return sub_144d9dab0(v4);
        }
    }
    v84 = (v85->f0x40_8 & 8) >> 3;
    sub_140c5a9c0(a1, 4 - (uint32_t)(v80 & v84), 0);
    return sub_144d9dab0(v4);
}
