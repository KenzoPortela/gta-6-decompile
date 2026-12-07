#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144954270.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400076c0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_140327f80.h"
#include "americas/src/sub_story/game/peds/peds_1404320e0.h"
#include "americas/src/sub_story/game/animation/animation_1407d3650.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/system/system_140b0aa80.h"
#include "americas/src/sub_story/game/scene/scene_142130f80.h"
#include "americas/src/sub_story/game/animation/animation_1448d76f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da5740.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/scene/scene_145269d20.h"

void *sub_144954270(uint32_t a1)
{
    return *(ptr_u *)(*(uint64_u *)&g_149fec098 + ((uint64_t)a1 << 3));
}

void sub_144954280(struct s_144954280_0 *a1, struct s_144954280_1 *a2, struct s_144954280_2 *a3)
{
    uint32_t v1, v3, v7, v9, v13, v15, v16, v21, v28, v29, v31, v32, v33, v34, v37, v40, v41, v42, v43,
        v44, v45, v46, v47, v50, v51, v52, v53, v54, v55, v56, v57;
    struct s_144954280_1 *v2;
    struct s_144954280_32 *v4;
    struct s_1400746e0_0 *v5;
    uint64_t v6, v10, v12, v17, v18, v19, v20, v22, v23, v24, v25, v26, v48, v49, v59, v61, v62;
    void *v8, *v35, *v38, *v60;
    struct s_144954280_33 *v11;
    struct s_144954280_34 *v14;
    uint8_t v27, v36;
    uint16_t v30;
    uint128_t v39;
    struct s_144954280_35 *v58;
    struct s_1449546e0_1 *v63;
    struct class_1463ce850 *v64;
    uint8_t local_4c8[48];
    uint32_t local_498;
    uint8_t local_494[84];
    uint8_t local_440[1024];

    a1->f0x10_64 = (uint64_t)a3;
    a1->f0x8_64 = 0;
    if (a1->f0x0_64 != (uint64_t)a2) {
        v1 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
        v2 = (struct s_144954280_1 *)a1->f0x0_64;
        if (v2 != NULL) {
            v3 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v2, 0)(v2, 1);
            }
        }
        a1->f0x0_64 = (uint64_t)a2;
    }
    v4 = (struct s_144954280_32 *)a3->f0x80_64;
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_1400746e0_0 *)v4->f0x40_64;
    }
    v6 = sub_144db6ef0(a2->f0x60_16);
    v7 = (uint8_t)v6;
    if (a1->f0x2c_32 < v7) {
        if (a1->f0x28_32 < v7) {
            v8 = (void *)sub_144d9c140(2, (uint64_t)(uint8_t)v6 << 2);
            v9 = a1->f0x2c_32;
            if (v9 != 0) {
                memcpy(v8, a1->f0x30_64, (uint64_t)v9 << 2);
            }
            v10 = a1->f0x30_64;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            a1->f0x30_64 = (uint64_t)v8;
            a1->f0x28_32 = v7;
            v6 = sub_144db6ef0(a2->f0x60_16);
        }
    }
    a1->f0x2c_32 = v7;
    *(ptr_u *)&local_4c8[40] = a2;
    *(uint64_u *)&local_494[76] = 256;
    if ((uint8_t)v6 != 0) {
        v11 = *(ptr_u *)&local_4c8[40];
        v12 = 0;
        v13 = 0;
        do {
            v14 = (struct s_144954280_34 *)sub_145269d20(v11->f0x58_64, (uint8_t)v12);
            *(uint32_u *)local_494 = 0xffffffff;
            sub_1400746e0(v5, v14->f0x0_32, local_494);
            v15 = *(uint32_u *)local_494;
            if (v15 != -1) {
                local_498 = 0xffffffff;
                sub_1400746e0(v5, v14->f0x4_32, &local_498);
                v16 = local_498;
                if (v16 != -1) {
                    *(uint32_u *)&local_494[4] = 16;
                    v17 = 1;
                    v18 = v16;
                    do {
                        *(uint32_u *)&local_494[8] = v17;
                        v19 = (uint64_t)local_4c8 + ((uint64_t)(uint32_t)(v17 - 1) << 2);
                        *(uint16_u *)(v19 + 64) = v18;
                        *(uint8_t *)(v19 + 66) = v12;
                        if ((uint32_t)v18 != v15) goto continue_1449543e6;
                        v20 = a1->f0x30_64 + (v12 << 2);
                        *(uint16_u *)v20 = v16;
                        *(uint16_u *)(v20 + 2) = (uint8_t)v17;
                        if ((uint32_t)v17 == 0) {
                            v21 = v13;
                            v11 = *(ptr_u *)&local_4c8[40];
                        } else {
                            v11 = *(ptr_u *)&local_4c8[40];
                            v22 = (uint64_t)(uint32_t)v17 << 2;
                            v23 = 0;
                            do {
                                v21 = v13 + 1;
                                v24 = v23 + 4;
                                *(uint32_u *)(local_4c8 + ((uint64_t)v13 << 2) + 136) = *(uint32_u *)(local_4c8 + v23 + 64);
                                v23 = v24;
                                v13 = v21;
                            } while (v22 != v23);
                        }
                        *(uint32_u *)&local_494[80] = v21;
                        v13 = v21;
                        goto continue_b21;
                    continue_1449543e6:
                        v18 = sub_144da5a50(v5, (uint32_t)v18);
                        v17 = (uint32_t)v17 + 1;
                    } while ((uint32_t)v18 != -1);
                }
            }
            v11 = *(ptr_u *)&local_4c8[40];
        continue_b21:
            v12 = v12 + 1;
        } while (v12 < (uint8_t)sub_144db6ef0(v11->f0x60_16));
        if (a1->f0x18_32 * 1392 / 100 >= v13) {
            if (v13 == 0) goto L_b59;
        } else {
            sub_142130f80((void *)a1 + 24, v13);
        }
        v25 = (uint64_t)local_4c8 + ((uint64_t)v13 << 2) + 136;
        v26 = (uint64_t)local_440;
        do {
            v27 = *(uint8_t *)(v26 + 2);
            for (;;) {
                v28 = a1->f0x18_32;
                if (v28 == 0) {
                    v29 = 0;
                } else {
                    v30 = *(uint16_u *)v26;
                    v31 = v28 - 1;
                    v32 = (uint32_t)v30 * 0x85ebca6b;
                    v33 = ((v32 >> 13) ^ v32) * 0xc2b2ae35;
                    v34 = (v33 >> 16) ^ v33;
                    v35 = (void *)a1->f0x20_64;
                    v36 = (uint8_t)v34 & 0x7f;
                    v37 = (v34 >> 7) & v31;
                    for (;;) {
                        v38 = v35 + (uint64_t)v37 * 80;
                        v39 = *(uint128_t *)v38;
                        v40 = movemask8x16(v_eq8x16(v39, v_shuffle8x16((uint128_t)v36, (uint128_t)v36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v40 != 0) {
                            v41 = (uint16_t)v40;
                            for (;;) {
                                v42 = ctz32(v41);
                                if (*(uint16_u *)(v38 + ((uint64_t)v42 << 2) + 16) == v30) {
                                    v43 = v28 << 4;
                                    v44 = v42 | (v37 << 4);
                                    if (v44 == v43) {
                                        v45 = v43;
                                    } else {
                                        v46 = v44;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v35 + (uint64_t)(v46 >> 4) * 80 + (v46 & 0xf)))) {
                                                v45 = v46;
                                                goto L_b58;
                                            }
                                            v47 = v46 + 1;
                                            v46 = v47;
                                        } while (v43 != v46);
                                        v45 = v43;
                                    }
                                L_b58:
                                    v48 = v45 >> 4;
                                    v49 = v45 & 0xf;
                                    goto break_b51;
                                }
                                v50 = (v41 - 1) & v41;
                                if (v50 == 0) break;
                                v41 = v50;
                            }
                        }
                        v51 = movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0));
                        if (v51 != 0) break;
                        v37 = (v37 + 1) & v31;
                    }
                    v52 = a1->f0x1c_32;
                    if (v52 != v28 * 1392 / 100) {
                        v53 = ctz32(v51);
                        *(uint8_t *)(v38 + v53) = v36;
                        a1->f0x1c_32 = a1->f0x1c_32 + 1;
                        v54 = (v37 << 4) | v53;
                        v35 = (void *)a1->f0x20_64;
                        v55 = a1->f0x18_32 << 4;
                        if (v54 == v55) {
                            v56 = v54;
                        } else {
                            v56 = v54;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v35 + (uint64_t)(v56 >> 4) * 80 + (v56 & 0xf)))) break;
                                v57 = v56 + 1;
                                if (v55 == v57) {
                                    v56 = v55;
                                    break;
                                }
                                v56 = v57;
                            }
                        }
                        v49 = v56 & 0xf;
                        v48 = v56 >> 4;
                        *(uint16_u *)(v35 + v48 * 80 + (v49 << 2) + 16) = *(uint16_u *)v26;
                        break;
                    }
                    v29 = v52;
                }
                sub_142130f80((void *)a1 + 24, v29 << 1);
            }
        break_b51:
            v26 = v26 + 4;
            *(uint8_t *)(v35 + v48 * 80 + (v49 << 2) + 18) = v27;
        } while (v26 != v25);
    }
L_b59:
    v58 = *(ptr_u *)&local_4c8[40];
    if (v58->f0x70_16 == 0) {
        return;
    }
    v59 = 0;
    do {
        v60 = *(ptr_u *)(v58->f0x68_64 + (v59 << 3));
        v61 = VCALL(v60, 1)(v60);
        v62 = sub_144954270((uint32_t)v61);
        if (v62 != 0) {
            v63 = (struct s_1449546e0_1 *)((fn_t)*(uint64_u *)v62)();
            sub_1449546e0(a1, v63);
            v64 = *(ptr_u *)&g_14a9b1b48;
            v64->vt->vf4(v64, a1, v63, 0);
        }
        v59 = v59 + 1;
    } while (v59 < v58->f0x70_16);
    return;
}

void sub_1449546e0(struct s_1449546e0_0 *a1, struct s_1449546e0_1 *a2)
{
    uint64_t v1;

    v1 = a1->f0x8_64;
    if (v1 != 0) {
        a2->f0x8_64 = v1;
    }
    a1->f0x8_64 = (uint64_t)a2;
    return;
}
