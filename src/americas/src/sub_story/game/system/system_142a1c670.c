#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142a1c670.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_140117a50.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/script/script_140810c60.h"
#include "americas/src/sub_story/game/script/script_140aede00.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c14570.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd0f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee3110.h"
#include "americas/src/sub_story/game/weapons/weapons_1417b9080.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417f8520.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14546c500.h"

uint64_t sub_142a1c670(struct s_142a1c670_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v11, *v19, *v22, *v25, *v34, *v39, *v48, *v51, *v54, *v66, *v69, *v72;
    struct s_142a1c670_33 *v2;
    uint32_t v3, v4, v7, v8, v9, v10, v12, v15, v17, v18, v21, v23, v24, v26, v36, v38, v40, v44, v46,
        v47, v50, v52, v53, v55, v57, v58, v59, v62, v64, v65, v68, v70, v71, v73, v75;
    struct s_142a1c670_35 *v5;
    uint8_t v6;
    uint64_t v13, v14, v27, v31, v41, v42, v43, v60, v61;
    uint128_t v16, v20, v45, v49, v63, v67;
    struct s_142a1c670_37 *v28;
    uint16_t v29;
    struct s_142a1c670_38 *v30, *v32;
    int64_t v33;
    struct s_142a1c670_39 *v35;
    int32_t v37;
    struct s_142a1c670_40 *v56;
    bool v74;
    struct s_142a1cb20_0 *v76;

    v1 = (void *)a6;
    v2 = (struct s_142a1c670_33 *)a1->f0x0_64;
    v3 = a2;
    v4 = *(uint32_u *)(*(uint64_u *)a1->f0x8_64 + 4);
    if (v1 != NULL) {
        v5 = *(ptr_u *)v1;
        if (v5 != NULL) {
            v6 = v5->f0x15_8;
            sub_140004b40(&g_149df78b0);
            if (v4 != 0) {
                v7 = v4;
            } else {
                v7 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532);
            }
            v8 = v2->f0x13050_32;
            v9 = v6 != 0 ? v7 : 0;
            if (v8 == 0) {
                v10 = 0xffffffff;
                v11 = (void *)v2->f0x13058_64;
                goto L_b43;
            }
            v12 = v8 - 1;
            v13 = ((v9 >> 1) ^ (((uint64_t)v9 << 32) | a2)) * 0xff51afd7ed558ccd;
            v14 = ((v13 >> 33) ^ v13) * 0xc4ceb9fe1a85ec53;
            v11 = (void *)v2->f0x13058_64;
            v15 = (v14 >> 33) ^ v14;
            v16 = (uint8_t)v15 & 0x7f;
            v17 = v15 >> 7;
            for (;;) {
                v18 = v17 & v12;
                v19 = v11 + (uint64_t)v18 * 208;
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v21 != 0) {
                    v22 = v19 + 16;
                    v23 = (uint16_t)v21;
                    do {
                        v24 = ctz32(v23);
                        v25 = v22 + (uint64_t)v24 * 12;
                        if (*(uint32_u *)v25 == a2 && *(uint32_u *)(v25 + 4) == v9) {
                            v10 = v24 | (v18 << 4);
                            goto L_b43;
                        }
                        v26 = (v23 - 1) & v23;
                        v23 = v26;
                    } while (v23 != 0);
                }
                if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) {
                    v10 = 0xffffffff;
                    goto L_b43;
                }
                v17 = v18 + 1;
            }
        }
    }
    sub_140004b40(&g_149df78b0);
    if (v4 != 0) {
        v27 = v4;
    } else {
        v27 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532);
    }
    v28 = (struct s_142a1c670_37 *)sub_14546c500();
    sub_140004b40(&g_149df78b0);
    v29 = v28->f0x13110_16;
    if (v29 == 0) {
        sub_144d9dab0(&g_149df78b0);
        v27 = 0;
        v3 = 0;
    } else {
        v30 = (struct s_142a1c670_38 *)v28->f0x13108_64;
        v31 = v29;
        v32 = v30;
        v33 = v29;
        do {
            v31 = v31 >> 1;
            v34 = (void *)v32 + v31 * 112;
            if (*(int32_u *)v34 < (int32_t)v27) {
                v31 = ~v31 + v33;
                v32 = v34 + 112;
            }
            v33 = v31;
        } while (v33 > 0);
        if ((uint64_t)v32 == (uint64_t)v30 + (uint64_t)v29 * 112) {
            sub_144d9dab0(&g_149df78b0);
            v27 = 0;
            v3 = 0;
        } else if (v32->f0x0_32 != (uint32_t)v27) {
            sub_144d9dab0(&g_149df78b0);
            v27 = 0;
            v3 = 0;
        } else {
            sub_144d9dab0(&g_149df78b0);
            v35 = (struct s_142a1c670_39 *)sub_14546c500();
            sub_140004b40(&g_149df78b0);
            v36 = v35->f0x130f0_32;
            if (v36 == 0) {
                sub_144d9dab0(&g_149df78b0);
            } else {
                v37 = v32->f0xc_32;
                v38 = v32->f0x8_32;
                v39 = (void *)v35->f0x130f8_64;
                v40 = v36 - 1;
                v41 = (int64_t)v37 << 32;
                v42 = ((v41 >> 33) ^ (v41 + v38)) * 0xff51afd7ed558ccd;
                v43 = ((v42 >> 33) ^ v42) * 0xc4ceb9fe1a85ec53;
                v44 = (v43 >> 33) ^ v43;
                v45 = (uint8_t)v44 & 0x7f;
                v46 = v44 >> 7;
                for (;;) {
                    v47 = v46 & v40;
                    v48 = v39 + (uint64_t)v47 * 656;
                    v49 = *(uint128_t *)v48;
                    v50 = movemask8x16(v_eq8x16(v49, v_shuffle8x16(v45, v45, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v50 != 0) {
                        v51 = v48 + 16;
                        v52 = (uint16_t)v50;
                        do {
                            v53 = ctz32(v52);
                            v54 = v51 + (uint64_t)v53 * 40;
                            if (*(uint32_u *)v54 != v38 || *(uint32_u *)(v54 + 4) != (uint32_t)v37) goto continue_142a1c923;
                            v55 = (v47 << 4) | v53;
                            sub_144d9dab0(&g_149df78b0);
                            if (v55 == -1) {
                                v27 = 0;
                                goto L_b32;
                            }
                            v56 = *(ptr_u *)(v39 + (uint64_t)(v55 >> 4) * 656 + (uint64_t)(v53 & 0xf) * 40 + 24);
                            if (v56 == NULL) {
                                v27 = 0;
                                goto L_b32;
                            }
                            if (v56->f0x15_8 != 0) goto L_b32;
                            v27 = 0;
                            goto L_b32;
                        continue_142a1c923:
                            v57 = (v52 - 1) & v52;
                            v52 = v57;
                        } while (v52 != 0);
                    }
                    if (movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0)) != 0) break;
                    v46 = v47 + 1;
                }
                sub_144d9dab0(&g_149df78b0);
            }
            v27 = 0;
        }
    }
L_b32:
    v58 = v2->f0x13050_32;
    if (v58 == 0) {
        v10 = 0xffffffff;
        v11 = (void *)v2->f0x13058_64;
    } else {
        v59 = v58 - 1;
        v60 = (((uint32_t)v27 >> 1) ^ (v3 | (v27 << 32))) * 0xff51afd7ed558ccd;
        v11 = (void *)v2->f0x13058_64;
        v61 = ((v60 >> 33) ^ v60) * 0xc4ceb9fe1a85ec53;
        v62 = (v61 >> 33) ^ v61;
        v63 = (uint8_t)v62 & 0x7f;
        v64 = v62 >> 7;
        for (;;) {
            v65 = v64 & v59;
            v66 = v11 + (uint64_t)v65 * 208;
            v67 = *(uint128_t *)v66;
            v68 = movemask8x16(v_eq8x16(v67, v_shuffle8x16(v63, v63, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v68 != 0) {
                v69 = v66 + 16;
                v70 = (uint16_t)v68;
                do {
                    v71 = ctz32(v70);
                    v72 = v69 + (uint64_t)v71 * 12;
                    if (*(uint32_u *)v72 == v3 && *(uint32_u *)(v72 + 4) == (uint32_t)v27) {
                        v10 = v71 | (v65 << 4);
                        goto L_b43;
                    }
                    v73 = (v70 - 1) & v70;
                    v70 = v73;
                } while (v70 != 0);
            }
            if (movemask8x16(v_select8x16(v67, v_neg8x16(v67), v67) & v_ne8x16(v67, 0)) != 0) {
                v10 = 0xffffffff;
                break;
            }
            v64 = v65 + 1;
        }
    }
L_b43:
    v74 = v10 != -1;
    v75 = *(uint32_u *)(v74 ? (v74 ? (uint64_t)(v10 >> 4) * 208 + (uint64_t)v11 + (uint64_t)(v10 & 0xf) * 12 + 16 : 0) + 8 : (uint64_t)&g_147bc51c8);
    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149df78b0, __noarg);
    v76 = (struct s_142a1cb20_0 *)sub_140ee3110(v2, v75);
    if (v76 != NULL) {
        v76 = (struct s_142a1cb20_0 *)sub_142a1cb20(v76, *(uint8_t *)a1->f0x10_64);
        if ((uint8_t)(uint64_t)v76 == 0) {
            v76 = (struct s_142a1cb20_0 *)a1->f0x18_64;
            *(uint8_t *)v76 = 0;
        }
    }
    return (uint64_t)v76;
}

int32_t sub_142a1cb20(struct s_142a1cb20_0 *a1, uint8_t a2)
{
    uint64_t rsi;
    uint32_t v1, v2, v3;

    sub_140004b40(&g_149df78b0);
    v1 = a1->f0x44_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((v1 | 4) == 5) {
        sub_144d9dab0(&g_149df78b0);
        return v2;
    }
    if (a2 == 0) {
        if (v1 != 3) {
            v2 = 0;
            sub_144d9dab0(&g_149df78b0);
            return v2;
        }
        if ((uint8_t)sub_140b85020(a1->f0x3c_8) != 0) {
            v2 = 0;
            sub_144d9dab0(&g_149df78b0);
            return v2;
        }
    } else {
        if (v1 <= 7) {
            if (((uint32_t)196 >> (v1 & 0x1f)) & 1) {
                v2 = 0;
                sub_144d9dab0(&g_149df78b0);
                return v2;
            }
        }
        if ((uint8_t)sub_140b85020(a1->f0x3c_8) != 0) {
            v2 = 0;
            sub_144d9dab0(&g_149df78b0);
            return v2;
        }
        if (v1 != 3) {
            sub_144d9dab0(&g_149df78b0);
            return v2;
        }
    }
    v3 = a1->f0x38_32;
    if ((uint8_t)sub_140810c60(v3, 4) == 0) {
        v2 = (uint32_t)sub_140810c60(v3, 15);
    }
    sub_144d9dab0(&g_149df78b0);
    return v2;
}

int32_t sub_142a1cbc0(struct s_142a1cc70_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_142a1cbc0_32 *v1;
    uint32_t v2;

    sub_140004b40(&g_149df78b0);
    v1 = (struct s_142a1cbc0_32 *)sub_142a1cc10(a1, a2, a3);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0xc_32;
    }
    sub_144d9dab0(&g_149df78b0);
    return v2;
}

void *sub_142a1cc10(struct s_142a1cc70_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_142a1cc70_1 *v1;
    void *v2;

    sub_140004b40(&g_149df78b0);
    v1 = (struct s_142a1cc70_1 *)sub_1417f8520();
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)sub_142a1cc70(a1, v1, a2, a3);
    }
    sub_144d9dab0(&g_149df78b0);
    return v2;
}

uint64_t sub_142a1cc70(struct s_142a1cc70_0 *a1, struct s_142a1cc70_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v3, v5, v9, v11, v12, v15, v17, v18, v20, v25, v27, v29, v30, v33, v35, v36, v37, v39,
        v40, v42, v44, v45, v48, v50, v51, v53, v54, v55;
    int32_t v2;
    void *v4, *v13, *v16, *v19, *v23, *v26, *v31, *v34, *v41, *v46, *v49;
    uint64_t v6, v7, v8, v21, v22, v38;
    uint128_t v10, v14, v28, v32, v43, v47;
    struct s_142a1cc70_32 *v24;
    bool v52;

    sub_140004b40(&g_149df78b0);
    sub_140004b40(&g_149df78b0);
    v1 = a1->f0x130f0_32;
    if (v1 == 0) {
        sub_144d9dab0(&g_149df78b0);
    } else {
        v2 = a2->f0x4_32;
        v3 = a2->f0x0_32;
        v4 = (void *)a1->f0x130f8_64;
        v5 = v1 - 1;
        v6 = (int64_t)v2 << 32;
        v7 = ((v6 >> 33) ^ (v6 + v3)) * 0xff51afd7ed558ccd;
        v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
        v9 = (v8 >> 33) ^ v8;
        v10 = (uint8_t)v9 & 0x7f;
        v11 = v9 >> 7;
        for (;;) {
            v12 = v11 & v5;
            v13 = v4 + (uint64_t)v12 * 656;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = v13 + 16;
                v17 = (uint16_t)v15;
                do {
                    v18 = ctz32(v17);
                    v19 = v16 + (uint64_t)v18 * 40;
                    if (*(uint32_u *)v19 != v3 || *(uint32_u *)(v19 + 4) != (uint32_t)v2) goto continue_142a1cd51;
                    v20 = (v12 << 4) | v18;
                    if (v20 == -1) {
                        sub_144d9dab0(&g_149df78b0);
                        v21 = 0;
                        sub_144d9dab0(&g_149df78b0);
                        return v21;
                    }
                    v22 = v18 & 0xf;
                    v23 = v4 + (uint64_t)(v20 >> 4) * 656;
                    sub_144d9dab0(&g_149df78b0);
                    v24 = *(ptr_u *)(v23 + v22 * 40 + 24);
                    if (v24 == NULL) {
                        v21 = 0;
                        sub_144d9dab0(&g_149df78b0);
                        return v21;
                    }
                    v25 = v24->f0x50_32;
                    if (v25 == 0) {
                        v21 = 0;
                        sub_144d9dab0(&g_149df78b0);
                        return v21;
                    }
                    v26 = (void *)v24->f0x58_64;
                    v27 = v25 - 1;
                    v28 = (uint8_t)a4 & 0x7f;
                    v29 = a4 >> 7;
                    for (;;) {
                        v30 = v29 & v27;
                        v31 = v26 + (uint64_t)v30 * 784;
                        v32 = *(uint128_t *)v31;
                        v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v33 != 0) {
                            v34 = v31 + 16;
                            v35 = (uint16_t)v33;
                            do {
                                v36 = ctz32(v35);
                                if (*(uint32_u *)(v34 + v36 * 48) != a4) goto continue_142a1ce0f;
                                v37 = (v30 << 4) | v36;
                                if (v37 == -1) {
                                    v21 = 0;
                                    sub_144d9dab0(&g_149df78b0);
                                    return v21;
                                }
                                v38 = (v36 & 0xf) * 48 + ((uint64_t)v26 + (uint64_t)(v37 >> 4) * 784);
                                v39 = *(uint32_u *)(v38 + 24);
                                if (v39 == 0) {
                                    v40 = 0xffffffff;
                                    v41 = *(ptr_u *)(v38 + 32);
                                } else {
                                    v41 = *(ptr_u *)(v38 + 32);
                                    v42 = v39 - 1;
                                    v43 = (uint8_t)a3 & 0x7f;
                                    v44 = a3 >> 7;
                                    for (;;) {
                                        v45 = v44 & v42;
                                        v46 = v41 + (uint64_t)v45 * 528;
                                        v47 = *(uint128_t *)v46;
                                        v48 = movemask8x16(v_eq8x16(v47, v_shuffle8x16(v43, v43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v48 != 0) {
                                            v49 = v46 + 16;
                                            v50 = (uint16_t)v48;
                                            do {
                                                v51 = ctz32(v50);
                                                if (*(uint32_u *)(v49 + (v51 << 5)) == a3) {
                                                    v40 = v51 | (v45 << 4);
                                                    v52 = v40 == -1;
                                                    v21 = v52 ? 0 : (v52 ? 0 : ((v40 & 0xf) << 5) + ((uint64_t)(v40 >> 4) * 528 + (uint64_t)v41) + 16) + 8;
                                                    sub_144d9dab0(&g_149df78b0);
                                                    return v21;
                                                }
                                                v53 = (v50 - 1) & v50;
                                                v50 = v53;
                                            } while (v50 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0)) != 0) {
                                            v40 = 0xffffffff;
                                            break;
                                        }
                                        v44 = v45 + 1;
                                    }
                                }
                                v52 = v40 == -1;
                                v21 = v52 ? 0 : (v52 ? 0 : ((v40 & 0xf) << 5) + ((uint64_t)(v40 >> 4) * 528 + (uint64_t)v41) + 16) + 8;
                                sub_144d9dab0(&g_149df78b0);
                                return v21;
                            continue_142a1ce0f:
                                v54 = (v35 - 1) & v35;
                                v35 = v54;
                            } while (v35 != 0);
                        }
                        if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) {
                            v21 = 0;
                            sub_144d9dab0(&g_149df78b0);
                            return v21;
                        }
                        v29 = v30 + 1;
                    }
                continue_142a1cd51:
                    v55 = (v17 - 1) & v17;
                    v17 = v55;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                sub_144d9dab0(&g_149df78b0);
                break;
            }
            v11 = v12 + 1;
        }
    }
    v21 = 0;
    sub_144d9dab0(&g_149df78b0);
    return v21;
}

uint64_t sub_142a1cf40(struct s_142a1cf40_0 *a1, struct s_142a1cf40_1 *a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v9, v11, v12, v15, v17, v18, v20, v25, v26, v28, v30, v31, v34, v36, v37, v39,
        v40;
    int32_t v2;
    void *v4, *v13, *v16, *v19, *v23, *v27, *v32, *v35;
    uint64_t v6, v7, v8, v21, v22;
    uint128_t v10, v14, v29, v33;
    struct s_142a1cf40_32 *v24;
    bool v38;

    sub_140004b40(&g_149df78b0);
    sub_140004b40(&g_149df78b0);
    v1 = a1->f0x130f0_32;
    if (v1 == 0) {
        sub_144d9dab0(&g_149df78b0);
    } else {
        v2 = a2->f0x4_32;
        v3 = a2->f0x0_32;
        v4 = (void *)a1->f0x130f8_64;
        v5 = v1 - 1;
        v6 = (int64_t)v2 << 32;
        v7 = ((v6 >> 33) ^ (v6 + v3)) * 0xff51afd7ed558ccd;
        v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
        v9 = (v8 >> 33) ^ v8;
        v10 = (uint8_t)v9 & 0x7f;
        v11 = v9 >> 7;
        for (;;) {
            v12 = v11 & v5;
            v13 = v4 + (uint64_t)v12 * 656;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = v13 + 16;
                v17 = (uint16_t)v15;
                do {
                    v18 = ctz32(v17);
                    v19 = v16 + (uint64_t)v18 * 40;
                    if (*(uint32_u *)v19 != v3 || *(uint32_u *)(v19 + 4) != (uint32_t)v2) goto continue_142a1d01b;
                    v20 = (v12 << 4) | v18;
                    if (v20 == -1) {
                        sub_144d9dab0(&g_149df78b0);
                        v21 = 0;
                        sub_144d9dab0(&g_149df78b0);
                        return v21;
                    }
                    v22 = v18 & 0xf;
                    v23 = v4 + (uint64_t)(v20 >> 4) * 656;
                    sub_144d9dab0(&g_149df78b0);
                    v24 = *(ptr_u *)(v23 + v22 * 40 + 24);
                    if (v24 == NULL) {
                        v21 = 0;
                        sub_144d9dab0(&g_149df78b0);
                        return v21;
                    }
                    v25 = v24->f0x70_32;
                    if (v25 == 0) {
                        v26 = 0xffffffff;
                        v27 = (void *)v24->f0x78_64;
                    } else {
                        v27 = (void *)v24->f0x78_64;
                        v28 = v25 - 1;
                        v29 = (uint8_t)a3 & 0x7f;
                        v30 = a3 >> 7;
                        for (;;) {
                            v31 = v30 & v28;
                            v32 = v27 + (uint64_t)v31 * 528;
                            v33 = *(uint128_t *)v32;
                            v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v34 != 0) {
                                v35 = v32 + 16;
                                v36 = (uint16_t)v34;
                                do {
                                    v37 = ctz32(v36);
                                    if (*(uint32_u *)(v35 + (v37 << 5)) == a3) {
                                        v26 = v37 | (v31 << 4);
                                        v38 = v26 == -1;
                                        v21 = v38 ? 0 : (v38 ? 0 : ((v26 & 0xf) << 5) + ((uint64_t)(v26 >> 4) * 528 + (uint64_t)v27) + 16) + 8;
                                        sub_144d9dab0(&g_149df78b0);
                                        return v21;
                                    }
                                    v39 = (v36 - 1) & v36;
                                    v36 = v39;
                                } while (v36 != 0);
                            }
                            if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) {
                                v26 = 0xffffffff;
                                break;
                            }
                            v30 = v31 + 1;
                        }
                    }
                    v38 = v26 == -1;
                    v21 = v38 ? 0 : (v38 ? 0 : ((v26 & 0xf) << 5) + ((uint64_t)(v26 >> 4) * 528 + (uint64_t)v27) + 16) + 8;
                    sub_144d9dab0(&g_149df78b0);
                    return v21;
                continue_142a1d01b:
                    v40 = (v17 - 1) & v17;
                    v17 = v40;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                sub_144d9dab0(&g_149df78b0);
                break;
            }
            v11 = v12 + 1;
        }
    }
    v21 = 0;
    sub_144d9dab0(&g_149df78b0);
    return v21;
}

int32_t sub_142a1d170(struct s_142a1cf40_0 *a1, uint32_t a2)
{
    struct s_142a1d170_32 *v1;
    uint32_t v2;

    sub_140004b40(&g_149df78b0);
    v1 = (struct s_142a1d170_32 *)sub_1417b9080(a1, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0xc_32;
    }
    sub_144d9dab0(&g_149df78b0);
    return v2;
}

int32_t sub_142a1d1c0(struct s_142a1cf40_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_142a1d1c0_32 *v1;
    uint32_t v2;

    sub_140004b40(&g_149df78b0);
    v1 = (struct s_142a1d1c0_32 *)sub_1417b9080(a1, a2);
    if ((((int32_t)a3 < 0) | (v1 == NULL)) != 0 || v1->f0xc_32 <= a3) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(v1->f0x10_64 + ((uint64_t)a3 << 2));
    }
    sub_144d9dab0(&g_149df78b0);
    return v2;
}

int32_t sub_142a1d220(struct s_142a1d220_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    struct s_142a1d220_33 *v1;
    uint32_t v2, v4, v5, v9, v19, v21, v23, v27, v29, v30, v33, v35, v36, v38, v41, v42, v44, v45, v48,
        v50, v51, v54, v56, v57, v59, v61;
    struct s_142a1d220_34 *v3;
    void *v6, *v7, *v17, *v22, *v31, *v34, *v37, *v43, *v52, *v55, *v58;
    uint8_t v8;
    uint64_t v10, v14, v24, v25, v26, v39, v46, v47;
    struct s_142a1d220_35 *v11;
    uint16_t v12;
    struct s_142a1d220_36 *v13, *v15;
    int64_t v16;
    struct s_142a1d220_37 *v18;
    int32_t v20;
    uint128_t v28, v32, v49, v53;
    struct s_142a1d220_38 *v40;
    bool v60;
    struct s_142a1cb20_0 *v62;
    uint8_t local_55;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    sub_140004b40(&g_149df78b0);
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v2 = v1->f0x11b4_32;
    local_54 = v2;
    v3 = (struct s_142a1d220_34 *)sub_142a1cc10(a1, a2, a3);
    v4 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    if (v3 == NULL) {
        sub_144d9dab0(&g_149df78b0);
        return v4;
    }
    v5 = v3->f0xc_32;
    if (v5 == 0) {
        sub_144d9dab0(&g_149df78b0);
        return v4;
    }
    v6 = (void *)v3->f0x10_64;
    local_55 = a4;
    local_50 = (uint64_t)v1 + 4528;
    v7 = v6 + ((uint64_t)v5 << 2);
    local_48 = (uint64_t)v7;
    v8 = a4;
    do {
        v9 = *(uint32_u *)v6;
        sub_140004b40(&g_149df78b0);
        if (v2 != 0) {
            v10 = v2;
        } else {
            v10 = v1->f0x11b4_32;
        }
        v11 = (struct s_142a1d220_35 *)sub_14546c500();
        sub_140004b40(&g_149df78b0);
        v12 = v11->f0x13110_16;
        if (v12 == 0) {
            sub_144d9dab0(&g_149df78b0);
            v10 = 0;
            v9 = 0;
        } else {
            v13 = (struct s_142a1d220_36 *)v11->f0x13108_64;
            v14 = v12;
            v15 = v13;
            v16 = v12;
            do {
                v14 = v14 >> 1;
                v17 = (void *)v15 + v14 * 112;
                if (*(int32_u *)v17 < (int32_t)v10) {
                    v14 = ~v14 + v16;
                    v15 = v17 + 112;
                }
                v16 = v14;
            } while (v16 > 0);
            if ((uint64_t)v15 == (uint64_t)v13 + (uint64_t)v12 * 112) {
                sub_144d9dab0(&g_149df78b0);
                v10 = 0;
                v9 = 0;
            } else if (v15->f0x0_32 != (uint32_t)v10) {
                sub_144d9dab0(&g_149df78b0);
                v10 = 0;
                v9 = 0;
            } else {
                sub_144d9dab0(&g_149df78b0);
                v18 = (struct s_142a1d220_37 *)sub_14546c500();
                sub_140004b40(&g_149df78b0);
                v19 = v18->f0x130f0_32;
                if (v19 == 0) {
                    sub_144d9dab0(&g_149df78b0);
                    v10 = 0;
                } else {
                    v20 = v15->f0xc_32;
                    v21 = v15->f0x8_32;
                    v22 = (void *)v18->f0x130f8_64;
                    v23 = v19 - 1;
                    v24 = (int64_t)v20 << 32;
                    v25 = ((v24 >> 33) ^ (v24 + v21)) * 0xff51afd7ed558ccd;
                    v26 = ((v25 >> 33) ^ v25) * 0xc4ceb9fe1a85ec53;
                    v27 = (v26 >> 33) ^ v26;
                    v28 = (uint8_t)v27 & 0x7f;
                    v29 = v27 >> 7;
                    for (;;) {
                        v30 = v29 & v23;
                        v31 = v22 + (uint64_t)v30 * 656;
                        v32 = *(uint128_t *)v31;
                        v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v33 != 0) {
                            v34 = v31 + 16;
                            v35 = (uint16_t)v33;
                            do {
                                v36 = ctz32(v35);
                                v37 = v34 + (uint64_t)v36 * 40;
                                if (*(uint32_u *)v37 != v21 || *(uint32_u *)(v37 + 4) != (uint32_t)v20) goto continue_142a1d400;
                                v38 = (v30 << 4) | v36;
                                sub_144d9dab0(&g_149df78b0);
                                if (v38 == -1) {
                                    v10 = 0;
                                    v8 = a4;
                                    goto L_b22;
                                }
                                v39 = v36 & 0xf;
                                v40 = *(ptr_u *)(v22 + (uint64_t)(v38 >> 4) * 656 + v39 * 40 + 24);
                                if (v40 == NULL) {
                                    v10 = 0;
                                    v8 = a4;
                                    goto L_b22;
                                }
                                if (v40->f0x15_8 != 0) {
                                    v8 = a4;
                                    goto L_b22;
                                }
                                v10 = 0;
                                v8 = a4;
                                goto L_b22;
                            continue_142a1d400:
                                v41 = (v35 - 1) & v35;
                                v35 = v41;
                            } while (v35 != 0);
                            v8 = v36;
                        }
                        if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) break;
                        v29 = v30 + 1;
                    }
                    sub_144d9dab0(&g_149df78b0);
                    v10 = 0;
                }
                v8 = a4;
            }
        }
    L_b22:
        v42 = a1->f0x13050_32;
        v43 = (void *)a1->f0x13058_64;
        if (v42 == 0) {
            v44 = 0xffffffff;
        } else {
            v45 = v42 - 1;
            v46 = (((uint32_t)v10 >> 1) ^ (v9 | (v10 << 32))) * 0xff51afd7ed558ccd;
            v47 = ((v46 >> 33) ^ v46) * 0xc4ceb9fe1a85ec53;
            v48 = (v47 >> 33) ^ v47;
            v49 = (uint8_t)v48 & 0x7f;
            v50 = v48 >> 7;
            for (;;) {
                v51 = v50 & v45;
                v52 = v43 + (uint64_t)v51 * 208;
                v53 = *(uint128_t *)v52;
                v54 = movemask8x16(v_eq8x16(v53, v_shuffle8x16(v49, v49, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v54 != 0) {
                    v55 = v52 + 16;
                    v56 = (uint16_t)v54;
                    do {
                        v57 = ctz32(v56);
                        v58 = v55 + (uint64_t)v57 * 12;
                        if (*(uint32_u *)v58 == v9 && *(uint32_u *)(v58 + 4) == (uint32_t)v10) {
                            v44 = v57 | (v51 << 4);
                            goto break_b32;
                        }
                        v59 = (v56 - 1) & v56;
                        v56 = v59;
                    } while (v56 != 0);
                }
                if (movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0)) != 0) {
                    v44 = 0xffffffff;
                    break;
                }
                v50 = v51 + 1;
            }
        }
    break_b32:
        v60 = v44 == -1;
        v61 = *(uint32_u *)(v60 ? (uint64_t)&g_147bc51c8 : (v60 ? 0 : (uint64_t)v43 + (uint64_t)(v44 >> 4) * 208 + (uint64_t)(v44 & 0xf) * 12 + 16) + 8);
        sub_144d9dab0(&g_149df78b0);
        v62 = (struct s_142a1cb20_0 *)sub_140ee3110(a1, v61);
        if (v62 == NULL) goto continue_b34;
        if ((uint8_t)sub_142a1cb20(v62, v8) == 0) {
            v4 = 0;
            sub_144d9dab0(&g_149df78b0);
            return v4;
        }
    continue_b34:
        v6 = v6 + 4;
    } while (v6 != v7);
    v4 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
    sub_144d9dab0(&g_149df78b0);
    return v4;
}
