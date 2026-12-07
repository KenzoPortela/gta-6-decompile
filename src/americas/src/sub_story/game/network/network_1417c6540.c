#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417c6540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_140229100.h"
#include "americas/src/sub_story/game/stats/stats_1407e16c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14162b900.h"
#include "americas/src/sub_story/game/network/network_141d61cf0.h"
#include "americas/src/sub_story/game/script/script_142ad9610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/audio/audio_14528fe00.h"

uint64_t sub_1417c6540(struct s_1417c6540_0 *a1, struct s_1417c6540_1 *a2)
{
    uint32_t v1, v3, v4, v5, v14, v16, v18, v19, v20, v21;
    void *v2, *v11, *v12, *v15;
    uint64_t v6, v7, v8, v9, v10;
    struct s_1417c6540_32 *v13;
    bool v17;
    uint32_t local_44;

    v1 = a2->f0x8_32;
    v2 = (void *)a2->f0x10_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272;
    v8 = v7 + (uint8_t)(v4 << 4);
    if (v8 == v6) {
        return v7;
    }
    v9 = v6 + 16;
    v10 = v8 + 16;
    do {
        v11 = v2 + v10;
        v12 = *(ptr_u *)(v11 + 8);
        if (v12 != NULL) {
            local_44 = a1->f0x10_32;
            v13 = (struct s_1417c6540_32 *)sub_144f93d60(a1->f0x24_32, a1->f0x28_64, 105);
            if (v13 != NULL) {
                v14 = v13->f0x8_32;
                v15 = (void *)v13->f0x10_64;
                v16 = v14 << 4;
                v17 = v16 == 0;
                if (v17) {
                    v18 = 0;
                } else {
                    v18 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v15 + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) break;
                        v19 = v18 + 1;
                        if (v16 == v19) {
                            v18 = v16;
                            break;
                        }
                        v18 = v19;
                    }
                }
                if ((uint8_t)(v18 << 4) + (uint64_t)(v18 >> 4) * 272 != (uint64_t)(v14 & 0xfffffff) * 272) {
                    if (v17) {
                        v20 = 0;
                    } else {
                        v20 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v15 + (uint64_t)(v20 >> 4) * 272 + (v20 & 0xf)))) break;
                            v21 = v20 + 1;
                            if (v16 == v21) {
                                v20 = v16;
                                break;
                            }
                            v20 = v21;
                        }
                    }
                    local_44 = *(uint32_u *)(v15 + (uint64_t)(v20 >> 4) * 272 + ((v20 & 0xf) << 4) + 16);
                }
            }
            sub_1417c6750(v11, &local_44, v12, a1);
        }
        if (v4 == v3) {
            v7 = v3;
            goto continue_b29;
        }
        v7 = v4 + 1;
        for (;;) {
            if ((uint32_t)v7 >= v3) {
                if ((uint32_t)v7 == v3) {
                    v7 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)((uint32_t)v7 >> 4) * 272 + ((uint32_t)v7 & 0xf)))) break;
            v7 = (uint32_t)v7 + 1;
        }
    continue_b29:
        v10 = (uint64_t)((uint32_t)v7 >> 4) * 272 + (uint8_t)((uint32_t)v7 << 4) + 16;
        v4 = v7;
    } while (v10 != v9);
    return v7;
}

void sub_1417c6750(void *a1, void *a2, void *a3, void *a4)
{
    struct s_1417c6750_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v28, v30, v41, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v55,
        v61, v70, v71;
    bool v6;
    uint32_t v7, v11, v13, v14, v15, v16, v18, v21, v23, v24, v26, v27, v29, v31, v32, v33, v34, v35,
        v37, v38, v39, v40, v42, v59, v60, v64, v65, v66, v68;
    void *v9, *v10, *v12, *v19, *v22, *v25, *v36, *v53, *v54, *v56, *v57, *v58, *v62, *v67;
    uint8_t v17;
    uint128_t v20, v63;
    int32_t v69;
    uint64_t local_70;
    uint8_t local_68[16];

    if (sub_141d61cf0(*(uint32_u *)a1) != 0) {
        return;
    }
    v1 = *(ptr_u *)&g_147bd48c8;
    v2 = v1->f0x20_64;
    local_70 = (uint64_t)a3;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = v9 + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            sub_142ad9610(v10, *(uint32_u *)a1, a2, a3, a4);
            for (;;) {
                v11 = *(uint32_u *)&g_14ab7eb08;
                v12 = *(ptr_u *)&g_14ab7eb10;
                if (v11 == 0) {
                    v13 = 0;
                    v14 = 0;
                } else {
                    v15 = *(uint32_u *)a1;
                    v16 = v11 - 1;
                    v17 = (uint8_t)v15 & 0x7f;
                    v18 = (v15 >> 7) & v16;
                    for (;;) {
                        v19 = v12 + (uint64_t)v18 * 272;
                        v20 = *(uint128_t *)v19;
                        v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16((uint128_t)v17, (uint128_t)v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v21 != 0) {
                            v22 = v19 + 16;
                            v23 = (uint16_t)v21;
                            do {
                                v24 = ctz32(v23);
                                if (*(uint32_u *)(v22 + (v24 << 4)) != v15) goto continue_1417c689b;
                                v25 = (void *)local_70;
                                v26 = v11 << 4;
                                v27 = v24 | (v18 << 4);
                                if (v27 == v26) {
                                    v28 = v15;
                                    goto break_b44;
                                }
                                v29 = v26 - 1;
                                v30 = v27;
                                for (;;) {
                                    v28 = (uint64_t)((uint32_t)v30 >> 4) * 272 + (uint64_t)v12;
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((uint32_t)v30 & 0xf) + v28))) goto break_b44;
                                    if (v29 == (uint32_t)v30) goto break_b44;
                                    v30 = (uint32_t)(v30 + 1);
                                }
                            continue_1417c689b:
                                v31 = (v23 - 1) & v23;
                                v23 = v31;
                            } while (v23 != 0);
                        }
                        v32 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                        if (v32 != 0) break;
                        v18 = (v18 + 1) & v16;
                    }
                    v33 = *(uint32_u *)&g_14ab7eb0c;
                    if (v33 != v11 * 1392 / 100) {
                        v34 = ctz32(v32);
                        *(uint8_t *)(v19 + v34) = v17;
                        *(uint32_u *)&g_14ab7eb0c = *(uint32_u *)&g_14ab7eb0c + 1;
                        v35 = (v18 << 4) | v34;
                        v36 = *(ptr_u *)&g_14ab7eb10;
                        v37 = *(uint32_u *)&g_14ab7eb08 << 4;
                        if (v35 != v37) {
                            v25 = (void *)local_70;
                            v38 = v35;
                            for (;;) {
                                v19 = (void *)(uint64_t)(v38 & 0xf);
                                if (!sub_overflow_s8(0, *(uint8_t *)(v19 + ((uint64_t)(v38 >> 4) * 272 + (uint64_t)v36)))) break;
                                v39 = v38 + 1;
                                if (v37 == v39) {
                                    v38 = v37;
                                    break;
                                }
                                v38 = v39;
                            }
                        } else {
                            v38 = v35;
                            v25 = (void *)local_70;
                        }
                        v40 = *(uint32_u *)a1;
                        v41 = ((v38 & 0xf) << 4) + ((uint64_t)v36 + (uint64_t)(v38 >> 4) * 272);
                        *(uint32_u *)(v41 + 16) = v40;
                        *(ptr_u *)(v41 + 24) = v10;
                        v28 = v40;
                        break;
                    }
                    v13 = v33;
                    v14 = v11;
                }
                v42 = v13 << 1;
                v43 = mulhi_u64((uint64_t)(v42 < 17 ? 16 : v42) * 100 + 86, 0x2f149902f149903) - 1;
                v44 = (v43 >> 1) | v43;
                v45 = (v44 >> 2) | v44;
                v46 = (v45 >> 4) | v45;
                v47 = (v46 >> 8) | v46;
                v48 = ((v47 >> 16) | v47) + 1;
                v49 = (v48 >> 4) * 272;
                v50 = sub_144d9c140(16, v49);
                *(uint64_u *)&g_14ab7eb10 = v50;
                *(uint32_u *)&g_14ab7eb08 = (uint32_t)(v48 >> 4);
                v51 = 0;
                do {
                    *(uint64_u *)(v50 + v51) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v50 + v51) + 8) = 0x8080808080808080;
                    v51 = v51 + 272;
                } while (v49 != v51);
                if (v14 != 0) {
                    v52 = (uint64_t)v14 * 272 + (uint64_t)v12;
                    v53 = v12;
                    do {
                        v54 = v53 + 16;
                        v55 = 0;
                        do {
                            v56 = v53 + v55;
                            if (sub_overflow_s8(0, *(uint8_t *)v56)) goto continue_b28;
                            v57 = *(ptr_u *)&g_14ab7eb10;
                            v58 = v54 + (v55 << 4);
                            v59 = *(uint32_u *)v58;
                            v60 = *(uint32_u *)&g_14ab7eb08 - 1;
                            v61 = (v59 >> 7) & v60;
                            for (;;) {
                                v62 = v57 + v61 * 272;
                                v63 = *(uint128_t *)v62;
                                v64 = movemask8x16(v_select8x16(v63, v_neg8x16(v63), v63) & v_ne8x16(v63, 0));
                                if (v64 != 0) break;
                                v61 = ((uint32_t)v61 + 1) & v60;
                            }
                            v65 = ctz32(v64);
                            *(uint8_t *)(v62 + v65) = (uint8_t)v59 & 0x7f;
                            *(uint128_u *)(v62 + (v65 << 4) + 16) = *(uint128_u *)v58;
                            *(uint8_t *)v56 = 128;
                        continue_b28:
                            v55 = v55 + 1;
                        } while (v55 != 16);
                        v53 = v53 + 272;
                    } while ((uint64_t)v53 != v52);
                }
                if (v12 != NULL) {
                    sub_144d9c130(v12);
                }
            }
        break_b44:
            VCALL(v25, 5)(v25, a1, v28, v19);
            if (*(uint8_t *)&g_14aa552d0 != 1) {
                *(uint32_u *)(v10 + 52) = 0;
            } else {
                sub_144f8c5c0(local_68);
                v66 = ((uint32_t (*)(FD_ANYARGS))VCALL(v25, 2))(v25, local_68, v10 + 64, *(uint32_u *)(v10 + 80));
                v67 = v10 + 52;
                *(uint32_u *)v67 = v66;
                v68 = *(uint32_u *)&g_14abbef40;
                v69 = v66 - v68;
                if (v66 > v68) {
                    v70 = *(uint64_u *)&g_146df5b88;
                    v71 = (uint64_t)(uint32_t)v70 * 0x5cdcfaa7 + (v70 >> 32);
                    *(uint64_u *)&g_146df5b88 = v71;
                    *(uint32_u *)v67 = v68 + f32_to_i32_trunc((float)v69 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v71 & 0x7fff));
                }
            }
            sub_14528fe00(&g_14ab7eab0, v10);
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
