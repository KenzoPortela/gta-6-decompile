#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14532dc90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_1405e9ed0.h"
#include "americas/src/sub_story/game/network/network_14149a140.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/network/network_144dacc50.h"
#include "americas/src/sub_story/game/peds/peds_144e2b9f0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"
#include "americas/src/sub_story/game/scene/scene_145351650.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_14532dc90(struct s_14532dc90_0 *a1)
{
    uint128_t xmm0;
    uint128_t ymm0h;
    v256_t v1, v2;
    int16_t v3, v4, v13, v16, v24, v25, v34, v37, v63;
    uint64_t v5, v8, v10, v11, v14, v20, v22, v26, v29, v31, v32, v35, v42, v43, v49, v55;
    uint32_t v6, v7, v12, v15, v27, v28, v33, v36, v50, v64;
    void *v9, *v18, *v30, *v39, *v52;
    struct s_14532dc90_41 *v17;
    uint16_t v19, v40;
    struct s_14532dc90_34 *v21, *v41;
    struct s_14532dc90_42 *v23;
    struct s_14532dc90_44 *v38;
    struct s_14532dc90_35 *v44, *v54, *v57, *v61;
    struct s_14532dc90_36 *v45;
    struct s_14532dc90_0 *v46, *v47, *v48, *v58, *v59, *v60, *v62;
    int32_t v51, v53;
    bool v56;
    uint8_t local_128[40];
    uint8_t local_100[168];
    uint128_t local_58;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &ymm0h,   &xmm0);
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)&local_100[136] = v256(0, 0, 0, 0);
        *(v256_u *)&local_100[104] = v256(0, 0, 0, 0);
        *(v256_u *)&local_100[72] = v256(0, 0, 0, 0);
        *(v256_u *)&local_100[40] = v256(0, 0, 0, 0);
        xmm0 = 0;
        ymm0h = 0;
    }
    if (a1->f0x154_16 != a1->f0x188_16) {
        v1 = concat256_128(ymm0h, xmm0);
        v2 = v_eq32x8(v1, v1);
        *(v256_u *)&local_100[136] = v2;
        *(v256_u *)&local_100[104] = v2;
        *(v256_u *)&local_100[72] = v2;
        *(v256_u *)&local_100[40] = v2;
        sub_145351650(local_100, a1->f0x100_64);
        v3 = *(uint16_u *)&local_100[8];
        v4 = *(uint16_u *)&local_100[10];
        if (v3 < v4) {
            v5 = *(uint64_u *)(*(uint64_u *)local_100 + 368);
            if (v5 == 0) {
                v6 = v3;
                do {
                    v7 = v6 + 1;
                    v8 = (uint64_t)local_128 + ((uint64_t)(v6 >> 5) << 2) + 80;
                    *(uint32_u *)v8 = *(uint32_u *)v8 & rol32(0xfffffffe, (uint8_t)v6 & 0x1f);
                    v6 = v7;
                } while ((uint32_t)v4 != v6);
                *(uint16_u *)&local_100[8] = v4;
            } else {
                v9 = *(ptr_u *)(v5 + 344);
                v10 = (uint16_t)v3;
                do {
                    v11 = (int16_t)v10;
                    v12 = (uint32_t)v10 + 1;
                    v13 = *(uint16_u *)(v9 + (uint64_t)(uint32_t)(int16_t)v10 * 24 + 8);
                    *(uint16_u *)&local_100[8] = v12;
                    v14 = (uint64_t)local_128 + ((uint64_t)((uint32_t)v13 >> 5) << 2) + 80;
                    *(uint32_u *)v14 = *(uint32_u *)v14 & rol32(0xfffffffe, (uint8_t)v13 & 0x1f);
                    if ((int16_t)v12 >= v4) {
                        v10 = v12;
                        continue;
                    }
                    v10 = v11 + 1;
                    v15 = v11 + 2;
                    for (;;) {
                        v16 = *(uint16_u *)(v9 + (uint64_t)(uint32_t)v10 * 24 + 8);
                        if (v16 != -1 && *(uint16_u *)(*(uint64_u *)(v5 + 384) + ((uint64_t)(uint32_t)v16 << 1)) != 0xffff) break;
                        *(uint16_u *)&local_100[8] = v15;
                        v10 = v10 + 1;
                        if ((uint64_t)v4 == v10) goto break_b35;
                        v15 = v15 + 1;
                    }
                } while ((int16_t)v10 < v4);
            }
        }
    break_b35:
        v17 = *(ptr_u *)&local_100[16];
        if (v17 != NULL) {
            v18 = *(ptr_u *)&local_100[24];
            v19 = *(uint16_u *)v18;
            *(uint16_u *)v18 = v19 - 1;
            if (v19 == 1) {
                v20 = v17->f0x18_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v21 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v21->f0x1440_8 = 1;
                    v22 = sub_1400063f0();
                    v21->f0x1438_64 = v22;
                } else {
                    v22 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v22 != v20) {
                    sub_1402c59f0(v17);
                }
            }
        }
        v23 = (struct s_14532dc90_42 *)a1->f0x450_64;
        if (v23 != NULL) {
            for (;;) {
                sub_145351650(local_100, v23->f0x100_64);
                v24 = *(uint16_u *)&local_100[8];
                v25 = *(uint16_u *)&local_100[10];
                if (v24 < v25) {
                    v26 = *(uint64_u *)(*(uint64_u *)local_100 + 368);
                    if (v26 == 0) {
                        v27 = v24;
                        do {
                            v28 = v27 + 1;
                            v29 = (uint64_t)local_128 + ((uint64_t)(v27 >> 5) << 2) + 80;
                            *(uint32_u *)v29 = *(uint32_u *)v29 & rol32(0xfffffffe, (uint8_t)v27 & 0x1f);
                            v27 = v28;
                        } while ((uint32_t)v25 != v27);
                        *(uint16_u *)&local_100[8] = v25;
                    } else {
                        v30 = *(ptr_u *)(v26 + 344);
                        v31 = (uint16_t)v24;
                        for (;;) {
                            v32 = (int16_t)v31;
                            v33 = (uint32_t)v31 + 1;
                            v34 = *(uint16_u *)(v30 + (uint64_t)(uint32_t)(int16_t)v31 * 24 + 8);
                            *(uint16_u *)&local_100[8] = v33;
                            v35 = (uint64_t)local_128 + ((uint64_t)((uint32_t)v34 >> 5) << 2) + 80;
                            *(uint32_u *)v35 = *(uint32_u *)v35 & rol32(0xfffffffe, (uint8_t)v34 & 0x1f);
                            if ((int16_t)v33 < v25) {
                                v31 = v32 + 1;
                                v36 = v32 + 2;
                                for (;;) {
                                    v37 = *(uint16_u *)(v30 + (uint64_t)(uint32_t)v31 * 24 + 8);
                                    if (v37 != -1 && *(uint16_u *)(*(uint64_u *)(v26 + 384) + ((uint64_t)(uint32_t)v37 << 1)) != 0xffff) break;
                                    *(uint16_u *)&local_100[8] = v36;
                                    v31 = v31 + 1;
                                    v36 = v36 + 1;
                                    if ((uint64_t)v25 == v31) goto break_b48;
                                }
                            } else {
                                v31 = v33;
                            }
                            if ((int16_t)v31 >= v25) break;
                        }
                    }
                }
            break_b48:
                v38 = *(ptr_u *)&local_100[16];
                if (v38 != NULL) {
                    v39 = *(ptr_u *)&local_100[24];
                    v40 = *(uint16_u *)v39;
                    *(uint16_u *)v39 = v40 - 1;
                    if (v40 == 1) {
                        v41 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v42 = v38->f0x18_64;
                        if (v41->f0x1440_8 != 1) {
                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                            v43 = sub_1400063f0();
                            v41->f0x1438_64 = v43;
                        } else {
                            v43 = v41->f0x1438_64;
                        }
                        if (v43 != v42) {
                            sub_1402c59f0(v38);
                        }
                    }
                }
                v23 = (struct s_14532dc90_42 *)v23->f0x438_64;
                if (v23 == NULL) break;
            }
        }
    }
    v44 = (struct s_14532dc90_35 *)a1->f0x100_64;
    v45 = (struct s_14532dc90_36 *)v44->f0x1a0_64;
    if (v45 == NULL) {
        v46 = (struct s_14532dc90_0 *)a1->f0x468_64;
        if (v46 != NULL) {
            v45 = *(ptr_u *)(v46->f0x100_64 + 416);
        } else {
            v47 = (struct s_14532dc90_0 *)a1->f0x4a0_64;
            if (v47 == NULL) {
                v45 = NULL;
            } else {
                v45 = *(ptr_u *)(v47->f0x100_64 + 416);
            }
        }
    }
    v48 = (struct s_14532dc90_0 *)a1->f0x4a0_64;
    if (v48 != NULL) {
        local_58 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v44->f0x1a8_64 + 24) + 24) + 40) + 16);
        v49 = sub_1405e9ed0(&local_58, v48);
        if ((uint32_t)v49 == -1) {
            return v49;
        }
        v44 = (struct s_14532dc90_35 *)sub_144da1090(v45, (uint32_t)v49, local_100);
        v50 = v49;
        v51 = *(uint32_u *)local_100;
    } else {
        v50 = 0;
        v51 = v45->f0x1d4_32;
    }
    if ((int32_t)v50 >= v51) {
        return (uint64_t)v44;
    }
    do {
        v52 = (void *)a1->f0x1c8_64;
        v44 = (struct s_14532dc90_35 *)(uint64_t)v50;
        if ((*(uint8_t *)(v52 + (uint64_t)v44 * 6 + 4) & 1) == 0) goto continue_b16;
        v53 = a1->f0x1c4_32;
        if (v53 <= (int32_t)v50) {
            v54 = (struct s_14532dc90_35 *)a1->f0x100_64;
            v55 = v54->f0x1a0_64;
            *(uint64_u *)&local_128[32] = a1->f0x4a0_64;
            v56 = v55 != 0;
            if (v56) {
                v57 = v54;
            } else {
                v58 = (struct s_14532dc90_0 *)a1->f0x468_64;
                v57 = *(ptr_u *)((v58 == NULL ? *(uint64_u *)&local_128[32] : (uint64_t)v58) + 256);
            }
            if (*(int32_u *)(v57->f0x178_64 + 468) > (int32_t)v50) {
                v59 = (struct s_14532dc90_0 *)a1->f0x468_64;
                v60 = (struct s_14532dc90_0 *)(v59 == NULL ? *(uint64_u *)&local_128[32] : (uint64_t)v59);
                for (;;) {
                    if (v56) {
                        v61 = v54;
                    } else {
                        v61 = (struct s_14532dc90_35 *)v60->f0x100_64;
                    }
                    v44 = (struct s_14532dc90_35 *)sub_144e2c200(v61->f0x178_64, (uint32_t)(uint64_t)v44);
                    if ((uint32_t)(uint64_t)v44 == -1) break;
                    if ((int32_t)(uint64_t)v44 < v53) {
                        v44 = (struct s_14532dc90_35 *)(uint64_t)(uint32_t)(uint64_t)v44;
                        goto L_b11;
                    }
                }
            }
            v62 = *(ptr_u *)&local_128[32];
            goto L_b13;
        }
    L_b11:
        v63 = *(uint16_u *)(v52 + (uint64_t)v44 * 6 + 2);
        if (v63 == -1) {
            v62 = (struct s_14532dc90_0 *)a1->f0x4a0_64;
        } else {
            v62 = (struct s_14532dc90_0 *)a1->f0x4a0_64;
            if ((*(uint32_u *)(local_128 + ((uint64_t)((uint32_t)v63 >> 5) << 2) + 80) >> ((uint32_t)(uint16_t)v63 & 0x1f)) & 1) {
                if (v62 == NULL) {
                    v62 = a1;
                }
                v44 = (struct s_14532dc90_35 *)sub_144ec9110(v62, v50, 16);
                goto continue_b16;
            }
        }
    L_b13:
        if (v62 == NULL) {
            v62 = a1;
        }
        v44 = (struct s_14532dc90_35 *)sub_144dacc50(v62, v50, 16);
    continue_b16:
        v64 = v50 + 1;
        v50 = v64;
    } while (v50 != (uint32_t)v51);
    return (uint64_t)v44;
}
