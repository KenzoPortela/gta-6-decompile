#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141ac0b80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/script/script_140aedd90.h"
#include "americas/src/sub_story/game/script/script_140aede00.h"
#include "americas/src/sub_story/game/streaming/streaming_140c14570.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee3110.h"
#include "americas/src/sub_story/game/animation/animation_141adaca0.h"
#include "americas/src/sub_story/game/audio/audio_1429eeb80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14546c500.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_141ac0b80(uint32_t a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v8, *v11, *v13, *v15;
    struct s_141ac0b80_34 *v2, *v9;
    uint8_t v3, v14, v16;
    uint32_t v4, v7;
    uint64_t v5, v12;
    struct s_141ac0b80_35 *v6;
    struct s_141ac0d90_0 *v10;
    uint64_t local_50;

    sub_140004b40(&g_149df78b0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)v1;
    v3 = v2->f0x11b0_8;
    v4 = v2->f0x11b4_32;
    v5 = v2->f0x11b8_64;
    v6 = (struct s_141ac0b80_35 *)sub_140aedd90(sub_14546c500());
    v7 = v6->f0x4_32;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        local_50 = (uint64_t)v6;
        sub_1455db994();
    }
    v8 = (void *)*(uint64_t __seg_gs *)0x58;
    v9 = *(ptr_u *)v8;
    v9->f0x11b0_8 = 1;
    v9->f0x11b4_32 = v7;
    v9->f0x11b8_64 = (uint64_t)v6;
    sub_144d9dab0(&g_149df78b0);
    v10 = (struct s_141ac0d90_0 *)sub_14546c500();
    if (*(uint8_t *)(*(uint64_u *)(v8 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = (void *)*(uint64_t __seg_gs *)0x58;
    v12 = sub_141ac0d90(v10, a1, a2, *(uint64_u *)(*(uint64_u *)v11 + 4536), a3, a4);
    if (*(uint8_t *)(*(uint64_u *)(v11 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = (void *)*(uint64_t __seg_gs *)0x58;
        v12 = (uint32_t)v12;
        v14 = *(uint8_t *)(*(uint64_u *)(v13 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint8_t *)(*(uint64_u *)v13 + 4528) = v3;
        if (v14 == 0) {
            sub_1455db994();
            v15 = (void *)*(uint64_t __seg_gs *)0x58;
            v16 = *(uint8_t *)(*(uint64_u *)(v15 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)(*(uint64_u *)v15 + 4532) = v4;
            if (v16 != 0) {
                *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
                return v12;
            }
            sub_1455db994();
            *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
            return v12;
        }
    } else {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4528) = v3;
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532) = v4;
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
    return v12;
}

int32_t sub_141ac0d90(struct s_141ac0d90_0 *a1, uint32_t a2, uint32_t a3, struct s_141ac0d90_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_141ac0d90_40 *v1;
    void *v2, *v12, *v16, *v19, *v22, *v33, *v38, *v47, *v50, *v53, *v59, *v67, *v70, *v73;
    uint32_t v3, v4, v6, v7, v11, v14, v15, v18, v20, v21, v23, v24, v28, v35, v37, v39, v43, v45, v46,
        v49, v51, v52, v54, v56, v57, v58, v60, v63, v65, v66, v69, v71, v72, v74, v76, v82;
    int32_t v5, v36, v78;
    uint64_t v8, v9, v10, v25, v30, v40, v41, v42, v61, v62, v79, v81;
    uint128_t v13, v17, v44, v48, v64, v68;
    struct s_141ac0d90_34 *v26;
    uint16_t v27;
    struct s_141ac0d90_35 *v29, *v31;
    int64_t v32;
    struct s_141ac0d90_36 *v34;
    struct s_141ac0d90_38 *v55;
    bool v75;
    struct s_141ac0d90_37 *v77;
    struct s_141ac0d90_39 *v80;
    uint32_t local_44;

    v1 = (struct s_141ac0d90_40 *)a6;
    v2 = (void *)a5;
    local_44 = a3;
    sub_140004b40(&g_149df78b0);
    if (a4 == NULL) {
        v3 = 0;
        sub_144d9dab0(&g_149df78b0);
        return v3;
    }
    sub_140004b40(&g_149df78b0);
    v4 = a1->f0x130f0_32;
    if (v4 != 0) {
        v5 = a4->f0x4_32;
        v6 = a4->f0x0_32;
        v7 = v4 - 1;
        v8 = (int64_t)v5 << 32;
        v9 = ((v8 >> 33) ^ (v8 + v6)) * 0xff51afd7ed558ccd;
        v10 = ((v9 >> 33) ^ v9) * 0xc4ceb9fe1a85ec53;
        v11 = (v10 >> 33) ^ v10;
        v12 = (void *)a1->f0x130f8_64;
        v13 = (uint8_t)v11 & 0x7f;
        v14 = v11 >> 7;
        for (;;) {
            v15 = v14 & v7;
            v16 = v12 + (uint64_t)v15 * 656;
            v17 = *(uint128_t *)v16;
            v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v18 != 0) {
                v19 = v16 + 16;
                v20 = (uint16_t)v18;
                do {
                    v21 = ctz32(v20);
                    v22 = v19 + (uint64_t)v21 * 40;
                    if (*(uint32_u *)v22 != v6 || *(uint32_u *)(v22 + 4) != (uint32_t)v5) goto continue_141ac0e81;
                    v23 = v21 | (v15 << 4);
                    sub_144d9dab0(&g_149df78b0);
                    if (v23 == -1) {
                        v3 = 0;
                        sub_144d9dab0(&g_149df78b0);
                        return v3;
                    }
                    v24 = a4->f0x4_32;
                    sub_140004b40(&g_149df78b0);
                    if (v24 != 0) {
                        v25 = v24;
                    } else {
                        v25 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532);
                    }
                    v26 = (struct s_141ac0d90_34 *)sub_14546c500();
                    sub_140004b40(&g_149df78b0);
                    v27 = v26->f0x13110_16;
                    if (v27 == 0) {
                        sub_144d9dab0(&g_149df78b0);
                        v25 = 0;
                        v28 = 0;
                    } else {
                        v29 = (struct s_141ac0d90_35 *)v26->f0x13108_64;
                        v30 = v27;
                        v31 = v29;
                        v32 = v27;
                        do {
                            v30 = v30 >> 1;
                            v33 = (void *)v31 + v30 * 112;
                            if (*(int32_u *)v33 < (int32_t)v25) {
                                v30 = ~v30 + v32;
                                v31 = v33 + 112;
                            }
                            v32 = v30;
                        } while (v32 > 0);
                        if ((uint64_t)v31 == (uint64_t)v29 + (uint64_t)v27 * 112) {
                            sub_144d9dab0(&g_149df78b0);
                            v25 = 0;
                            v28 = 0;
                        } else if (v31->f0x0_32 != (uint32_t)v25) {
                            sub_144d9dab0(&g_149df78b0);
                            v25 = 0;
                            v28 = 0;
                        } else {
                            sub_144d9dab0(&g_149df78b0);
                            v34 = (struct s_141ac0d90_36 *)sub_14546c500();
                            sub_140004b40(&g_149df78b0);
                            v35 = v34->f0x130f0_32;
                            if (v35 == 0) {
                                sub_144d9dab0(&g_149df78b0);
                            } else {
                                v36 = v31->f0xc_32;
                                v37 = v31->f0x8_32;
                                v38 = (void *)v34->f0x130f8_64;
                                v39 = v35 - 1;
                                v40 = (int64_t)v36 << 32;
                                v41 = ((v40 >> 33) ^ (v40 + v37)) * 0xff51afd7ed558ccd;
                                v42 = ((v41 >> 33) ^ v41) * 0xc4ceb9fe1a85ec53;
                                v43 = (v42 >> 33) ^ v42;
                                v44 = (uint8_t)v43 & 0x7f;
                                v45 = v43 >> 7;
                                for (;;) {
                                    v46 = v45 & v39;
                                    v47 = v38 + (uint64_t)v46 * 656;
                                    v48 = *(uint128_t *)v47;
                                    v49 = movemask8x16(v_eq8x16(v48, v_shuffle8x16(v44, v44, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v49 != 0) {
                                        v50 = v47 + 16;
                                        v51 = (uint16_t)v49;
                                        do {
                                            v52 = ctz32(v51);
                                            v53 = v50 + (uint64_t)v52 * 40;
                                            if (*(uint32_u *)v53 != v37 || *(uint32_u *)(v53 + 4) != (uint32_t)v36) goto continue_141ac1013;
                                            v54 = (v46 << 4) | v52;
                                            sub_144d9dab0(&g_149df78b0);
                                            if (v54 == -1) {
                                                v25 = 0;
                                                v28 = a2;
                                                goto L_b30;
                                            }
                                            v55 = *(ptr_u *)(v38 + (uint64_t)(v54 >> 4) * 656 + (uint64_t)(v52 & 0xf) * 40 + 24);
                                            if (v55 == NULL) {
                                                v25 = 0;
                                                v28 = a2;
                                                goto L_b30;
                                            }
                                            if (v55->f0x15_8 != 0) {
                                                v28 = a2;
                                                goto L_b30;
                                            }
                                            v25 = 0;
                                            v28 = a2;
                                            goto L_b30;
                                        continue_141ac1013:
                                            v56 = (v51 - 1) & v51;
                                            v51 = v56;
                                        } while (v51 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0)) != 0) break;
                                    v45 = v46 + 1;
                                }
                                sub_144d9dab0(&g_149df78b0);
                            }
                            v25 = 0;
                            v28 = a2;
                        }
                    }
                L_b30:
                    v57 = a1->f0x13050_32;
                    if (v57 == 0) {
                        v58 = 0xffffffff;
                        v59 = (void *)a1->f0x13058_64;
                    } else {
                        v60 = v57 - 1;
                        v61 = (((uint32_t)v25 >> 1) ^ (v28 | (v25 << 32))) * 0xff51afd7ed558ccd;
                        v59 = (void *)a1->f0x13058_64;
                        v62 = ((v61 >> 33) ^ v61) * 0xc4ceb9fe1a85ec53;
                        v63 = (v62 >> 33) ^ v62;
                        v64 = (uint8_t)v63 & 0x7f;
                        v65 = v63 >> 7;
                        for (;;) {
                            v66 = v65 & v60;
                            v67 = v59 + (uint64_t)v66 * 208;
                            v68 = *(uint128_t *)v67;
                            v69 = movemask8x16(v_eq8x16(v68, v_shuffle8x16(v64, v64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v69 != 0) {
                                v70 = v67 + 16;
                                v71 = (uint16_t)v69;
                                do {
                                    v72 = ctz32(v71);
                                    v73 = v70 + (uint64_t)v72 * 12;
                                    if (*(uint32_u *)v73 == v28 && *(uint32_u *)(v73 + 4) == (uint32_t)v25) {
                                        v58 = v72 | (v66 << 4);
                                        goto break_b40;
                                    }
                                    v74 = (v71 - 1) & v71;
                                    v71 = v74;
                                } while (v71 != 0);
                            }
                            if (movemask8x16(v_select8x16(v68, v_neg8x16(v68), v68) & v_ne8x16(v68, 0)) != 0) {
                                v58 = 0xffffffff;
                                break;
                            }
                            v65 = v66 + 1;
                        }
                    }
                break_b40:
                    v75 = v58 != -1;
                    v76 = *(uint32_u *)(v75 ? (v75 ? (uint64_t)(v58 >> 4) * 208 + (uint64_t)v59 + (uint64_t)(v58 & 0xf) * 12 + 16 : 0) + 8 : (uint64_t)&g_147bc51c8);
                    sub_144d9dab0(&g_149df78b0);
                    if (v76 == -1) {
                        v3 = 0;
                        sub_144d9dab0(&g_149df78b0);
                        return v3;
                    }
                    v77 = (struct s_141ac0d90_37 *)sub_140ee3110(a1, v76);
                    if (v77 == NULL) {
                        v3 = 0;
                        sub_144d9dab0(&g_149df78b0);
                        return v3;
                    }
                    v78 = v77->f0x48_32;
                    if (v78 < 345525985) {
                        if (v78 > -584819813) {
                            if (v78 != -584819812) {
                                if (v78 == -71226926) {
                                    v79 = sub_141adaca0(a1, a2, a3, 0);
                                    goto L_b68;
                                }
                                if (v78 != 69177190) {
                                    v3 = 1;
                                    sub_144d9dab0(&g_149df78b0);
                                    return v3;
                                }
                                v79 = sub_142a042d0(a1, a2, a3, 0);
                                goto L_b68;
                            }
                        } else if (v78 != -1918493640 && v78 != -1574493215 && v78 != -1131150392) {
                            v3 = 1;
                            sub_144d9dab0(&g_149df78b0);
                            return v3;
                        }
                    } else {
                        if (v78 < 886638433) {
                            if (v78 == 345525985) {
                                v80 = (struct s_141ac0d90_39 *)sub_142a01640(a1, a2, a3, 0);
                                if (v80 == NULL) {
                                    v3 = 0;
                                    sub_144d9dab0(&g_149df78b0);
                                    return v3;
                                }
                                *(uint128_t *)v2 = *(uint128_t *)v80;
                                *(uint128_t *)v1 = 0;
                                v1->f0x8_32 = v80->f0x18_32;
                                v3 = 1;
                                sub_144d9dab0(&g_149df78b0);
                                return v3;
                            }
                            if (v78 == 372120100) {
                                v81 = sub_1429eec20(a1, a2, a3, 0);
                            } else {
                                if (v78 != 687066804) {
                                    v3 = 1;
                                    sub_144d9dab0(&g_149df78b0);
                                    return v3;
                                }
                                v81 = sub_1429f96f0(a1, a2, a3, 0);
                            }
                            if (v81 == 0) {
                                v3 = 0;
                                sub_144d9dab0(&g_149df78b0);
                                return v3;
                            }
                            *(uint128_t *)v2 = *(uint128_t *)v81;
                            *(uint128_t *)v1 = 0;
                            v3 = 1;
                            sub_144d9dab0(&g_149df78b0);
                            return v3;
                        }
                        if (v78 > 1272177048) {
                            if (v78 == 1762878194) {
                                v79 = sub_142a04540(a1, a2, a3, 0);
                                goto L_b68;
                            }
                            if (v78 != 1272177049) {
                                v3 = 1;
                                sub_144d9dab0(&g_149df78b0);
                                return v3;
                            }
                        } else if (v78 != 886638433 && v78 != 1015970717) {
                            v3 = 1;
                            sub_144d9dab0(&g_149df78b0);
                            return v3;
                        }
                    }
                    v79 = sub_1429fad40(a1, a2, a3, (uint32_t)v78, 0);
                L_b68:
                    if (v79 == 0) {
                        v3 = 0;
                        sub_144d9dab0(&g_149df78b0);
                        return v3;
                    }
                    *(uint128_t *)v2 = *(uint128_t *)v79;
                    *(uint128_t *)v1 = *(uint128_t *)(v79 + 16);
                    v3 = 1;
                    sub_144d9dab0(&g_149df78b0);
                    return v3;
                continue_141ac0e81:
                    v82 = (v20 - 1) & v20;
                    v20 = v82;
                } while (v20 != 0);
            }
            if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
            v14 = v15 + 1;
        }
    }
    sub_144d9dab0(&g_149df78b0);
    v3 = 0;
    sub_144d9dab0(&g_149df78b0);
    return v3;
}
