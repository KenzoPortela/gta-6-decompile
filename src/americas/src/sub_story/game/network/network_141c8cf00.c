#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141c8cf00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_140117a50.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/script/script_140aedd90.h"
#include "americas/src/sub_story/game/script/script_140aede00.h"
#include "americas/src/sub_story/game/weapons/weapons_1417b90d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417f8520.h"
#include "americas/src/sub_story/game/animation/animation_144471150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/peds/peds_14546c500.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_141c8cf00(uint32_t a1, uint64_t a2)
{
    void *v1, *v14, *v25, *v28, *v31, *v37, *v39;
    struct s_141c8cf00_34 *v2, *v8;
    uint8_t v3, v38, v40;
    uint32_t v4, v7, v12, v13, v16, v17, v21, v23, v24, v27, v29, v30, v32;
    uint64_t v5, v11, v18, v19, v20, v35, v36;
    struct s_141c8cf00_35 *v6;
    struct s_141c8cf00_37 *v9;
    struct s_141c8cf00_38 *v10;
    int32_t v15;
    uint128_t v22, v26;
    bool v33;
    struct s_141c8d2d0_0 *v34;
    uint8_t local_88[16];
    uint8_t local_78[32];
    uint8_t local_58[32];

    sub_140004b40(&g_149df78b0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)v1;
    v3 = v2->f0x11b0_8;
    v4 = v2->f0x11b4_32;
    v5 = v2->f0x11b8_64;
    v6 = (struct s_141c8cf00_35 *)sub_140aedd90(sub_14546c500());
    v7 = v6->f0x4_32;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v8->f0x11b0_8 = 1;
    v8->f0x11b4_32 = v7;
    v8->f0x11b8_64 = (uint64_t)v6;
    sub_144d9dab0(&g_149df78b0);
    *(uint128_t *)local_88 = 0;
    v9 = (struct s_141c8cf00_37 *)sub_14546c500();
    v10 = (struct s_141c8cf00_38 *)sub_1417f8520();
    if (v10 == NULL) {
        v11 = 0;
    } else {
        sub_140004b40(&g_149df78b0);
        v12 = v9->f0x130f0_32;
        if (v12 == 0) {
            v13 = 0xffffffff;
            v14 = (void *)v9->f0x130f8_64;
        } else {
            v15 = v10->f0x4_32;
            v16 = v10->f0x0_32;
            v17 = v12 - 1;
            v18 = (int64_t)v15 << 32;
            v19 = ((v18 >> 33) ^ (v18 + v16)) * 0xff51afd7ed558ccd;
            v20 = ((v19 >> 33) ^ v19) * 0xc4ceb9fe1a85ec53;
            v14 = (void *)v9->f0x130f8_64;
            v21 = (v20 >> 33) ^ v20;
            v22 = (uint8_t)v21 & 0x7f;
            v23 = v21 >> 7;
            for (;;) {
                v24 = v23 & v17;
                v25 = v14 + (uint64_t)v24 * 656;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v27 != 0) {
                    v28 = v25 + 16;
                    v29 = (uint16_t)v27;
                    do {
                        v30 = ctz32(v29);
                        v31 = v28 + (uint64_t)v30 * 40;
                        if (*(uint32_u *)v31 == v16 && *(uint32_u *)(v31 + 4) == (uint32_t)v15) {
                            v13 = v30 | (v24 << 4);
                            goto break_b10;
                        }
                        v32 = (v29 - 1) & v29;
                        v29 = v32;
                    } while (v29 != 0);
                }
                if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) {
                    v13 = 0xffffffff;
                    break;
                }
                v23 = v24 + 1;
            }
        }
    break_b10:
        v33 = v13 == -1;
        v11 = v33 ? 0 : (v33 ? 0 : (uint64_t)(v13 >> 4) * 656 + (uint64_t)v14 + (uint64_t)(v13 & 0xf) * 40 + 16) + 8;
        sub_144d9dab0(&g_149df78b0);
    }
    v34 = (struct s_141c8d2d0_0 *)sub_14546c500();
    *(uint32_u *)local_78 = a1;
    *(uint64_u *)&local_78[8] = a2;
    *(ptr_u *)local_58 = local_78;
    *(ptr_u *)&local_58[8] = (void *)sub_1444729d0;
    *(ptr_u *)&local_58[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_78[16] = local_88;
    *(uint64_u *)&local_78[24] = v11;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    sub_141c8d2d0(v34, a1, local_58);
    sub_1417b90d0(local_78, local_88);
    v35 = *(uint64_u *)local_78;
    if (v35 != 0) {
        sub_145171ef0(*(uint32_u *)&local_78[8]);
    }
    *(uint32_u *)&local_88[4] = 0;
    v36 = *(uint64_u *)&local_88[8];
    if (v36 != 0) {
        sub_144d9c130(v36);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v37 = (void *)*(uint64_t __seg_gs *)0x58;
        v38 = *(uint8_t *)(*(uint64_u *)(v37 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint8_t *)(*(uint64_u *)v37 + 4528) = v3;
        if (v38 == 0) {
            sub_1455db994();
            v39 = (void *)*(uint64_t __seg_gs *)0x58;
            v40 = *(uint8_t *)(*(uint64_u *)(v39 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)(*(uint64_u *)v39 + 4532) = v4;
            if (v40 != 0) {
                *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
                return v35;
            }
            sub_1455db994();
            *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
            return v35;
        }
    } else {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4528) = v3;
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532) = v4;
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
    return v35;
}

void sub_141c8d2d0(struct s_141c8d2d0_0 *a1, uint32_t a2, struct s_141c8d2d0_2 *a3)
{
    struct s_141c8d2d0_32 *v1;
    uint32_t v2, v4, v6, v10, v12, v13, v16, v18, v19, v21, v23, v25, v27, v28, v31, v33, v34, v35, v37,
        v39, v40, v41, v47, v55, v57, v58;
    int32_t v3;
    void *v5, *v14, *v17, *v20, *v24, *v29, *v32, *v38, *v46, *v48;
    uint64_t v7, v8, v9, v36, v42, v43, v44, v45, v49, v50, v51, v52, v53, v54;
    uint128_t v11, v15, v26, v30;
    struct s_141c8d2d0_33 *v22;
    bool v56;

    sub_140004b40(&g_149df78b0);
    if (a3->f0x8_64 == 0) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v1 = (struct s_141c8d2d0_32 *)sub_1417f8520();
    if (v1 == NULL) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    sub_140004b40(&g_149df78b0);
    v2 = a1->f0x130f0_32;
    if (v2 == 0) {
        sub_144d9dab0(&g_149df78b0);
        sub_144d9dab0(&g_149df78b0); return;
    }
    v3 = v1->f0x4_32;
    v4 = v1->f0x0_32;
    v5 = (void *)a1->f0x130f8_64;
    v6 = v2 - 1;
    v7 = (int64_t)v3 << 32;
    v8 = ((v7 >> 33) ^ (v7 + v4)) * 0xff51afd7ed558ccd;
    v9 = ((v8 >> 33) ^ v8) * 0xc4ceb9fe1a85ec53;
    v10 = (v9 >> 33) ^ v9;
    v11 = (uint8_t)v10 & 0x7f;
    v12 = v10 >> 7;
    for (;;) {
        v13 = v12 & v6;
        v14 = v5 + (uint64_t)v13 * 656;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v16 != 0) {
            v17 = v14 + 16;
            v18 = (uint16_t)v16;
            do {
                v19 = ctz32(v18);
                v20 = v17 + (uint64_t)v19 * 40;
                if (*(uint32_u *)v20 != v4 || *(uint32_u *)(v20 + 4) != (uint32_t)v3) goto continue_141c8d3cf;
                v21 = (v13 << 4) | v19;
                sub_144d9dab0(&g_149df78b0);
                if (v21 == -1) {
                    sub_144d9dab0(&g_149df78b0); return;
                }
                v22 = *(ptr_u *)(v5 + (uint64_t)(v21 >> 4) * 656 + (uint64_t)(v19 & 0xf) * 40 + 24);
                if (v22 == NULL) {
                    sub_144d9dab0(&g_149df78b0); return;
                }
                v23 = v22->f0x50_32;
                if (v23 == 0) {
                    sub_144d9dab0(&g_149df78b0); return;
                }
                v24 = (void *)v22->f0x58_64;
                v25 = v23 - 1;
                v26 = (uint8_t)a2 & 0x7f;
                v27 = a2 >> 7;
                for (;;) {
                    v28 = v27 & v25;
                    v29 = v24 + (uint64_t)v28 * 784;
                    v30 = *(uint128_t *)v29;
                    v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v31 != 0) {
                        v32 = v29 + 16;
                        v33 = (uint16_t)v31;
                        do {
                            v34 = ctz32(v33);
                            if (*(uint32_u *)(v32 + v34 * 48) != a2) goto continue_141c8d48f;
                            v35 = (v28 << 4) | v34;
                            if (v35 == -1) {
                                sub_144d9dab0(&g_149df78b0); return;
                            }
                            v36 = (v34 & 0xf) * 48 + ((uint64_t)v24 + (uint64_t)(v35 >> 4) * 784);
                            v37 = *(uint32_u *)(v36 + 24);
                            v38 = *(ptr_u *)(v36 + 32);
                            v39 = v37 << 4;
                            if (v39 == 0) {
                                v40 = 0;
                            } else {
                                v40 = 0;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v38 + (uint64_t)(v40 >> 4) * 528 + (v40 & 0xf)))) break;
                                    v41 = v40 + 1;
                                    if (v39 == v41) {
                                        v40 = v39;
                                        break;
                                    }
                                    v40 = v41;
                                }
                            }
                            v42 = (uint64_t)(v37 & 0xfffffff) * 528;
                            v43 = (uint64_t)(v40 >> 4) * 528 + ((v40 & 0xf) << 5);
                            if (v43 == v42) {
                                sub_144d9dab0(&g_149df78b0); return;
                            }
                            v44 = v42 + 16;
                            v45 = v43 + 16;
                            do {
                                v46 = v38 + v45;
                                v47 = *(uint32_u *)(v46 + 20);
                                if (v47 != 0) {
                                    v48 = *(ptr_u *)(v46 + 24);
                                    v49 = (uint64_t)v47 << 2;
                                    v50 = 0;
                                    do {
                                        v51 = *(uint32_u *)(v48 + v50);
                                        v52 = a3->f0x0_64;
                                        v53 = a3->f0x8_64;
                                        if (v52 == 0) {
                                            v54 = ((fn_t)v53)(v51);
                                        } else {
                                            v54 = ((fn_t)v53)(v52, v51);
                                        }
                                        if ((uint8_t)v54 == 0) {
                                            sub_144d9dab0(&g_149df78b0); return;
                                        }
                                        v50 = v50 + 4;
                                    } while (v49 != v50);
                                }
                                if (v40 == v39) {
                                    v55 = v39;
                                    goto continue_b46;
                                }
                                v55 = v40 + 1;
                                for (;;) {
                                    v56 = v55 == v39;
                                    if (v55 >= v39) {
                                        if (v56) break;
                                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v38 + (uint64_t)(v55 >> 4) * 528 + (v55 & 0xf)))) goto continue_b46;
                                    v55 = v55 + 1;
                                }
                                v55 = v39;
                            continue_b46:
                                v45 = (uint64_t)(v55 >> 4) * 528 + ((v55 & 0xf) << 5) + 16;
                                v40 = v55;
                            } while (v45 != v44);
                            sub_144d9dab0(&g_149df78b0); return;
                        continue_141c8d48f:
                            v57 = (v33 - 1) & v33;
                            v33 = v57;
                        } while (v33 != 0);
                    }
                    if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) {
                        sub_144d9dab0(&g_149df78b0); return;
                    }
                    v27 = v28 + 1;
                }
            continue_141c8d3cf:
                v58 = (v18 - 1) & v18;
                v18 = v58;
            } while (v18 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
        v12 = v13 + 1;
    }
    sub_144d9dab0(&g_149df78b0);
    sub_144d9dab0(&g_149df78b0); return;
}
