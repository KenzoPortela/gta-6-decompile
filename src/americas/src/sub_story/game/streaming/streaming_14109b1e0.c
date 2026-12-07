#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14109b1e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4d0b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"

uint64_t sub_14109b1e0(struct s_14109b1e0_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v5, v6, v11, v12, v14, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v63, v65, v66, v67, v70, v73, v76;
    struct s_14109b1e0_32 *v2;
    uint64_t v3, v16, v61, v64, v69, v71, v72, v74, v77;
    void *v4, *v13, *v15, *v19, *v75, *v78;
    uint8_t v7, v8, v10, v38, v39, v40, v41, v42, v43, v44, v45, v79, v80, v81, v84, v85;
    bool v9, v68;
    struct s_14109b1e0_33 *v62;
    struct s_14109b1e0_34 *v82, *v83;
    struct s_14109b1e0_35 *v86;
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
        ((uint64_t (*)(FD_ANYARGS))sub_140876f40)(a1, a3, (uint8_t)((v1 & 0x20) >> 5), 0);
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
            if (v22 < v14) {
                if ((*(uint32_u *)(v19 + (uint64_t)v22 * 296 + 280) & v20) != 0) {
                    return sub_144d9dab0(v4);
                }
            }
        }
        if (a1->f0xa4_32 != 0) {
            v23 = a1->f0xb4_32;
            if (v23 < v14) {
                if ((*(uint32_u *)(v19 + (uint64_t)v23 * 296 + 280) & v20) != 0) {
                    return sub_144d9dab0(v4);
                }
            }
        }
        if (a1->f0xc0_32 != 0) {
            v24 = a1->f0xd0_32;
            if (v24 < v14) {
                if ((*(uint32_u *)(v19 + (uint64_t)v24 * 296 + 280) & v20) != 0) {
                    return sub_144d9dab0(v4);
                }
            }
        }
        if (a1->f0xdc_32 != 0) {
            v25 = a1->f0xec_32;
            if (v25 < v14) {
                if ((*(uint32_u *)(v19 + (uint64_t)v25 * 296 + 280) & v20) != 0) {
                    return sub_144d9dab0(v4);
                }
            }
        }
        if (a1->f0xf8_32 != 0) {
            v26 = a1->f0x108_32;
            if (v26 < v14) {
                if ((*(uint32_u *)(v19 + (uint64_t)v26 * 296 + 280) & v20) != 0) {
                    return sub_144d9dab0(v4);
                }
            }
        }
        if (a1->f0x114_32 != 0) {
            v27 = a1->f0x124_32;
            if (v27 < v14) {
                if ((*(uint32_u *)(v19 + (uint64_t)v27 * 296 + 280) & v20) != 0) {
                    return sub_144d9dab0(v4);
                }
            }
        }
        if (a1->f0x130_32 != 0) {
            v28 = a1->f0x140_32;
            if (v28 < v14) {
                if ((*(uint32_u *)(v19 + (uint64_t)v28 * 296 + 280) & v20) != 0) {
                    return sub_144d9dab0(v4);
                }
            }
        }
        if (a1->f0x14c_32 != 0) {
            v29 = a1->f0x15c_32;
            if (v29 < v14) {
                if ((*(uint32_u *)(v19 + (uint64_t)v29 * 296 + 280) & v20) != 0) {
                    return sub_144d9dab0(v4);
                }
            }
        }
        if (a1->f0x168_32 != 0) {
            v30 = a1->f0x178_32;
            if (v30 < v14) {
                if ((*(uint32_u *)(v19 + (uint64_t)v30 * 296 + 280) & v20) != 0) {
                    return sub_144d9dab0(v4);
                }
            }
        }
        if (a1->f0x184_32 != 0) {
            v31 = a1->f0x194_32;
            if (v31 < v14) {
                if ((*(uint32_u *)(v19 + (uint64_t)v31 * 296 + 280) & v20) != 0) {
                    return sub_144d9dab0(v4);
                }
            }
        }
        if (a1->f0x1a0_32 != 0) {
            v32 = a1->f0x1b0_32;
            if (v32 < v14) {
                if ((*(uint32_u *)(v19 + (uint64_t)v32 * 296 + 280) & v20) != 0) {
                    return sub_144d9dab0(v4);
                }
            }
        }
        if (a1->f0x1bc_32 != 0) {
            v33 = a1->f0x1cc_32;
            if (v33 < v14) {
                if ((*(uint32_u *)(v19 + (uint64_t)v33 * 296 + 280) & v20) != 0) {
                    return sub_144d9dab0(v4);
                }
            }
        }
        if (a1->f0x1d8_32 != 0) {
            v34 = a1->f0x1e8_32;
            if (v34 < v14) {
                if ((*(uint32_u *)(v19 + (uint64_t)v34 * 296 + 280) & v20) != 0) {
                    return sub_144d9dab0(v4);
                }
            }
        }
        if (a1->f0x1f4_32 != 0) {
            v35 = a1->f0x204_32;
            if (v35 < v14) {
                if ((*(uint32_u *)(v19 + (uint64_t)v35 * 296 + 280) & v20) != 0) {
                    return sub_144d9dab0(v4);
                }
            }
        }
        if (a1->f0x210_32 != 0) {
            v36 = a1->f0x220_32;
            if (v36 < v14) {
                if ((*(uint32_u *)(v19 + (uint64_t)v36 * 296 + 280) & v20) != 0) {
                    return sub_144d9dab0(v4);
                }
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
                                                                        if (v60 == 16) goto L_b79;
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
L_b79:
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
        v67 = atomic_cas32((uint64_t)&g_1476d4574, (uint32_t)v64, v66);
        v68 = (uint32_t)v64 == v67;
        v69 = v68 ? (uint64_t)(uint32_t)v64 : (uint64_t)v67;
        if ((uint32_t)v64 != (uint32_t)v69) {
            v64 = v69;
        } else {
            break;
        }
    }
    v70 = (v66 << 5) + v61 + 32;
    if (*(uint32_u *)(v16 + 280) != 0 || *(uint32_u *)(v16 + 284) != 0 || *(uint32_u *)(v16 + 288) != 0 || *(uint32_u *)(v16 + 292) != 0) {
        v71 = (uint32_t)v61;
        v72 = v71 * 9 + v71 * 18 + v71;
        v73 = *(uint32_u *)&g_14abbef40 - 1;
        v74 = 0;
        do {
            if (v72 == v74) goto continue_14109b9fd;
            v75 = (void *)a1 + v74;
            if (*(uint32_u *)(v75 + 136) == 0) goto continue_14109b9fd;
            v76 = *(uint32_u *)(v75 + 148);
            if (v76 != 0 && (*(uint32_u *)(v16 + ((uint64_t)(v76 >> 5) << 2) + 280) >> (v76 & 0x1f)) & 1) {
                *(uint32_u *)(v75 + 144) = v73;
            }
        continue_14109b9fd:
            v74 = v74 + 28;
        } while (v74 != 448);
    } else {
        v71 = (uint32_t)v61;
    }
    v77 = (uint64_t)&a1->f0x88_32 + (v71 * 9 + v71 * 18 + v71);
    v78 = (void *)(v77 + 24);
    v79 = *(uint8_t *)v78;
    *(uint32_u *)v77 = v70;
    *(uint32_u *)(v77 + 4) = 0;
    *(uint32_u *)(v77 + 20) = v1;
    *(uint8_t *)v78 = (v79 & 0xfe) | v9;
    *(uint32_u *)(v77 + 12) = *(uint32_u *)v16;
    *(uint32_u *)(v77 + 16) = a2;
    *(uint32_u *)(v77 + 8) = v6;
    if (!v9) {
        *(uint32_u *)a3 = v70;
    }
    v80 = a1->f0x450_8;
    if ((v80 & 0x10) != 0) {
        v81 = 1;
        if ((v80 & 8) == 0) {
            v82 = (void *)a1 + 584;
            v81 = (v82->f0x40_8 & 8) == 0;
        }
    } else {
        v83 = (struct s_14109b1e0_34 *)sub_140a404f0(a1->f0x344_32);
        if (v83 != NULL) {
            v81 = (v83->f0x40_8 & 8) == 0;
        } else {
            v81 = 1;
        }
    }
    sub_140c5b230(a1);
    v84 = a1->f0x450_8;
    if ((v84 & 0x10) != 0) {
        if ((v84 & 8) != 0) {
            v85 = 0;
            sub_140c5a9c0(a1, 4 - (uint32_t)(v81 & v85), 0);
            return sub_144d9dab0(v4);
        }
        v86 = (void *)a1 + 584;
    } else {
        v86 = (struct s_14109b1e0_35 *)sub_140a404f0(a1->f0x344_32);
        if (v86 == NULL) {
            v85 = 0;
            sub_140c5a9c0(a1, 4 - (uint32_t)(v81 & v85), 0);
            return sub_144d9dab0(v4);
        }
    }
    v85 = (v86->f0x40_8 & 8) >> 3;
    sub_140c5a9c0(a1, 4 - (uint32_t)(v81 & v85), 0);
    return sub_144d9dab0(v4);
}
