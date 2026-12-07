#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145426b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e020.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e0d0.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/text/text_1410fa2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411c3040.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

uint64_t sub_145426b00(struct s_145426b00_0 *a1, struct s_145426b00_1 *a2, struct s_145426b00_2 *a3, struct s_145426b00_3 *a4)
{
    uint128_t xmm0;
    bool v1, v12, v46;
    uint8_t v2, v4, v5, v13, v14, v48, v49, v61;
    struct s_145426b00_32 *v3;
    uint32_t v6, v7, v8, v9, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v42, v47, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v64, v65, v66, v72, v73, v74, v75, v76, v77;
    uint64_t v10, v25, v39, v40, v43, v44, v45, v62, v69, v70;
    uint128_t v11;
    uint16_t v37, v67;
    void *v38, *v41, *v71;
    struct s_145426b00_33 *v63, *v68;
    uint8_t local_5c[4];
    uint8_t local_58[20];

    v1 = a3 == NULL;
    if (v1) {
        v2 = 0;
    } else {
        v3 = (struct s_145426b00_32 *)sub_144e59150(a3->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = (v3->f0x2b_8 & 8) == 0;
        }
    }
    a4->f0x4_32 = a1->f0x208_32;
    v4 = a4->f0x14_8;
    v5 = v4;
    if (v4 == 1) {
        v6 = a1->f0x250_32;
        if (v6 != 0 || a4->f0x15_8 == 0) {
            v7 = a1->f0x258_32;
            v8 = v2 == 0 ? v6 : (v7 == 0 ? v6 : v7);
            goto L_b6;
        }
    }
    v9 = a1->f0x254_32;
    if ((v2 & (v9 != 0)) != 0) {
        v8 = v9;
    } else {
        v8 = a1->f0x24c_32;
    }
L_b6:
    a4->f0x8_32 = v8;
    if (a4->f0x0_32 == 0) {
        if (a2 != NULL) {
            v10 = a2->f0x0_64;
            v11 = v_shuffle64x2((uint128_t)v10, (uint128_t)a2->f0x14_64, 0, 2);
            if (v11 != 0 || a2->f0x38_32 != 0) {
                v12 = v4 != 0;
                if (v12) {
                    v13 = a4->f0x15_8;
                    v14 = v13;
                    if (((uint8_t)(v_eq32x4(v11, 0) >> 32) & v13) == 0) {
                        if (v2 != 0) {
                            v15 = a2->f0xc_32;
                            if (v15 != 0) {
                                v16 = v15;
                                a4->f0x0_32 = v16;
                                goto L_b79;
                            }
                            v17 = (uint32_t)(v10 >> 32);
                        } else {
                            v17 = (uint32_t)(v10 >> 32);
                        }
                        a4->f0x0_32 = v17;
                        goto L_b79;
                    }
                }
                if (v2 != 0) {
                    v18 = a2->f0x8_32;
                    if (v18 == 0) {
                        v19 = v10;
                    } else {
                        v19 = v18;
                    }
                } else {
                    v19 = v10;
                }
                a4->f0x0_32 = v19;
                if (v12) {
                    v14 = a4->f0x15_8;
                L_b79:
                    v20 = a2->f0x70_32;
                    if (v20 != 0 || (v14 & 1) == 0) {
                        if (v2 != 0) {
                            v21 = a2->f0x78_32;
                            if (v21 != 0) {
                                v22 = v21;
                                a4->f0x8_32 = v22;
                                v23 = a1->f0x25c_32;
                                v24 = a2->f0xa0_32;
                                v25 = v24 != 0 ? v24 : v23;
                                goto L_b45;
                            }
                        }
                        v26 = v20;
                        a4->f0x8_32 = v26;
                        v27 = a1->f0x25c_32;
                        v28 = a2->f0xa0_32;
                        v25 = v28 != 0 ? v28 : v27;
                        goto L_b45;
                    }
                }
                if (v2 != 0) {
                    v29 = a2->f0x74_32;
                    if (v29 != 0) {
                        v30 = v29;
                        a4->f0x8_32 = v30;
                        v31 = a1->f0x25c_32;
                        v32 = a2->f0xa0_32;
                        v25 = v32 != 0 ? v32 : v31;
                        goto L_b45;
                    }
                    v33 = a2->f0x6c_32;
                    a4->f0x8_32 = v33;
                    v34 = a1->f0x25c_32;
                } else {
                    v35 = a2->f0x6c_32;
                    a4->f0x8_32 = v35;
                    v34 = a1->f0x25c_32;
                }
                v36 = a2->f0xa0_32;
                v25 = v36 != 0 ? v36 : v34;
                goto L_b45;
            }
            xmm0 = v10;
        }
        v37 = a1->f0x1f0_16;
        if (v37 == 0) {
            sub_14093e0d0(local_58, a1, v4, a4->f0x15_8, v2);
            a4->f0x0_32 = *(uint32_u *)local_58;
        } else {
            if (v1 || a4->f0x16_8 == 0) {
                v38 = (void *)a1->f0x1e8_64;
                v39 = (uint64_t)v37 * 176;
                v40 = 0;
                for (;;) {
                    v41 = v38 + v40;
                    if (*(uint64_u *)v41 == 0) break;
                    v40 = v40 + 176;
                    if (v39 == v40) {
                        v42 = v37;
                        v43 = 0;
                        goto L_b33;
                    }
                }
                v42 = v37;
                v43 = (uint64_t)v41 + 8;
            } else {
                *(uint128_t *)local_58 = v_eq32x4(xmm0, xmm0);
                *(uint32_u *)&local_58[16] = 0;
                v44 = sub_1411c3350(a3, a1, 0, local_58, local_5c);
                v42 = a1->f0x1f0_16;
                v43 = v44 == 0 ? v44 : v44 + 8;
                v38 = (void *)a1->f0x1e8_64;
                v5 = a4->f0x14_8;
            }
        L_b33:
            v45 = v43 != 0 ? v43 : (uint64_t)v38 + (uint64_t)(v42 - 1) * 176 + 8;
            v46 = (v5 & 1) != 0;
            if (v46) {
                v47 = *(uint32_u *)(v45 + 4);
                v48 = a4->f0x15_8;
                v49 = v48;
                if (((v47 == 0) & v48) == 0) {
                    if (v2 != 0) {
                        v50 = *(uint32_u *)(v45 + 12);
                        if (v50 != 0) {
                            v51 = v50;
                            a4->f0x0_32 = v51;
                            goto L_b61;
                        }
                        v52 = v47;
                    } else {
                        v52 = v47;
                    }
                    a4->f0x0_32 = v52;
                    goto L_b61;
                }
            }
            if (v2 == 0) {
                v53 = *(uint32_u *)v45;
            } else {
                v54 = *(uint32_u *)(v45 + 8);
                if (v54 != 0) {
                    v53 = v54;
                } else {
                    v53 = *(uint32_u *)v45;
                }
            }
            a4->f0x0_32 = v53;
            if (v46) {
                v49 = a4->f0x15_8;
            L_b61:
                v55 = *(uint32_u *)(v45 + 112);
                if (v55 != 0 || (v49 & 1) == 0) {
                    if (v2 != 0) {
                        v56 = *(uint32_u *)(v45 + 120);
                        if (v56 != 0) {
                            v57 = v56;
                            goto L_b41;
                        }
                    }
                    v57 = v55;
                    goto L_b41;
                }
            }
            if (v2 == 0) {
                v57 = *(uint32_u *)(v45 + 108);
            } else {
                v58 = *(uint32_u *)(v45 + 116);
                if (v58 != 0) {
                    v57 = v58;
                } else {
                    v57 = *(uint32_u *)(v45 + 108);
                }
            }
        L_b41:
            a4->f0x8_32 = v57;
            v59 = *(uint32_u *)(v45 + 16);
            if (v59 != 0) {
                a4->f0x4_32 = v59;
            }
        }
    }
    v25 = a1->f0x25c_32;
    if (a2 != NULL) {
        v60 = a2->f0xa0_32;
        v25 = v60 != 0 ? v60 : (uint32_t)v25;
    }
L_b45:
    v61 = v5 & 1;
    v62 = sub_14093e020(a3, v25, v61);
    if (v62 != 0) {
        a4->f0x18_64 = v62;
        a4->f0xc_32 = *(uint32_u *)v62;
    }
    v63 = (struct s_145426b00_33 *)sub_144da28f0(a3->f0x9c_32);
    v64 = a1->f0x274_32;
    v65 = a1->f0x270_32;
    v66 = (uint8_t)(uint64_t)v63 == 0 ? v65 : (v64 == 0 ? v65 : v64);
    v67 = *(uint16_u *)&g_14ab72f08;
    if (v67 == 0) {
        return (uint64_t)v63;
    }
    v68 = *(ptr_u *)&g_14ab72f00;
    v69 = v67;
    v63 = v68;
    do {
        v70 = v69 >> 1;
        v71 = (void *)v63 + v70 * 40;
        v72 = *(uint32_u *)v71;
        v69 = v72 >= v66 ? v70 : ~v70 + v69;
        v63 = (struct s_145426b00_33 *)(v72 < v66 ? (uint64_t)v71 + 40 : (uint64_t)v63);
    } while ((int64_t)v69 > 0);
    if ((uint64_t)v63 == (uint64_t)v68 + (uint64_t)v67 * 40 || v63->f0x0_32 != v66) {
        return (uint64_t)v63;
    }
    if (v61 != 0) {
        v73 = v63->f0xc_32;
        if (v73 != 0 || a4->f0x15_8 == 0) {
            if (v2 == 0) {
                v74 = v73;
                goto L_b55;
            }
            v75 = v63->f0x14_32;
            if (v75 != 0) {
                v76 = v75;
                a4->f0x10_32 = v76;
                return (uint64_t)v63;
            }
            v74 = v73;
            goto L_b55;
        }
    }
    if (v2 != 0) {
        v77 = v63->f0x10_32;
        if (v77 != 0) {
            v76 = v77;
            a4->f0x10_32 = v76;
            return (uint64_t)v63;
        }
        v74 = v63->f0x8_32;
    } else {
        v74 = v63->f0x8_32;
    }
L_b55:
    if (v74 != 0) {
        v76 = v74;
        a4->f0x10_32 = v76;
    }
    return (uint64_t)v63;
}
