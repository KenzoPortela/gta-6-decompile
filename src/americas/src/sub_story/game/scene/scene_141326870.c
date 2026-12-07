#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141326870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/stats/stats_141d968c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1454382e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_141326870(void)
{
    sub_141326880();
    return 1;
}

void sub_141326880(void)
{
    struct s_141326880_32 *v1;
    int32_t v2;
    uint32_t v3, v5, v7;
    void *v4, *v6;

    v1 = *(ptr_u *)&g_14a02ceb8;
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0x1ffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b3;
        v6 = v4 + v5 * v1->f0x8_32;
        if (*(uint32_u *)(v6 + 0x2b58) == 1) {
            sub_1413268f0(v6);
        }
    continue_b3:
        v7 = v3 + 1;
        v3 = v7;
    } while ((uint32_t)v2 != v3);
    return;
}

void sub_1413268f0(struct s_1413268f0_0 *a1)
{
    uint16_t v1, v27;
    uint8_t v2, v3, v4;
    uint32_t v5, v9, v10, v11, v12, v13, v14, v17, v18, v21, v23, v24, v25, v26, v28, v31, v32, v34, v35,
        v36, v38, v39, v42, v44, v45, v46, v53, v54, v55, v56, v57;
    uint64_t v6, v30, v47, v48, v49, v51, v52;
    uint128_t v7, v16, v20, v37, v41;
    struct s_1413268f0_35 *v8;
    void *v15, *v19, *v22, *v29, *v33, *v40, *v43, *v50;
    uint8_t local_78[48];

    a1->f0xb274_8 = a1->f0xb274_8 & 0xef;
    a1->f0xad00_32 = 0;
    a1->f0x3214_32 = 0;
    if (sub_1451ad2b0(a1->f0x2a78_32) == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_t *)&local_78[32] = 0;
    }
    v1 = a1->f0x20_16;
    if (v1 == 0) {
        v2 = 0;
        v3 = 0;
        v4 = 0;
    } else {
        v5 = 0;
        v6 = v1;
        v2 = 0;
        v3 = 0;
        v4 = 0;
        v7 = 0;
        do {
            v8 = (struct s_1413268f0_35 *)sub_1454382e0(a1->f0x18_64, v6, v5);
            if (v8 == NULL) goto continue_b25;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 3))(v8, v6, v5)   == 0) goto continue_b25;
            v9 = v8->f0x104_32;
            if (v9 != 16) {
                if (v9 == 19) {
                    v3 = 1;
                } else if (v9 == 20) {
                    v2 = 1;
                }
                v10 = *(uint32_u *)&g_147f035b8;
                if (v10 != 0) {
                    v11 = v10 - 1;
                    v12 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
                    v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
                    v14 = (v13 >> 16) ^ v13;
                    v15 = *(ptr_u *)&g_147f035c0;
                    v16 = (uint8_t)v14 & 0x7f;
                    v17 = v14 >> 7;
                    for (;;) {
                        v18 = v17 & v11;
                        v19 = v15 + (uint64_t)v18 * 1360;
                        v20 = *(uint128_t *)v19;
                        v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v21 != 0) {
                            v22 = v19 + 16;
                            v23 = (uint16_t)v21;
                            do {
                                v24 = ctz32(v23);
                                if (*(uint32_u *)(v22 + (uint64_t)v24 * 84) != v9) goto continue_141326a5e;
                                v25 = (v18 << 4) | v24;
                                if (v25 == -1) goto break_b24;
                                v4 = v4 | ((*(uint8_t *)(v15 + (uint64_t)(v25 >> 4) * 1360 + (uint64_t)(v24 & 0xf) * 84 + 64) & 8) >> 3);
                                goto break_b24;
                            continue_141326a5e:
                                v26 = (v23 - 1) & v23;
                                v23 = v26;
                            } while (v23 != 0);
                        }
                        if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
                        v17 = v18 + 1;
                    }
                }
            }
        break_b24:
            v7 = v7 | *(uint128_u *)((void *)v8 + 264);
        continue_b25:
            v27 = a1->f0x20_16;
            v28 = v5 + 1;
            v5 = v28;
            v6 = v27;
        } while (v5 < v27);
        *(uint128_t *)&local_78[32] = v7;
    }
    v29 = (void *)a1 + 0x3218;
    v30 = 0;
    do {
        if ((*(uint32_u *)(local_78 + ((uint64_t)((uint32_t)v30 >> 5) << 2) + 32) >> ((uint32_t)v30 & 0x1f)) & 1) {
            if ((uint8_t)sub_1410a8340(a1, (uint32_t)v30) == 0) {
                v31 = *(uint32_u *)&g_147f035b8;
                if (v31 != 0) {
                    v32 = (uint32_t)v30 * 0x85ebca6b;
                    v33 = *(ptr_u *)&g_147f035c0;
                    v34 = v31 - 1;
                    v35 = ((v32 >> 13) ^ v32) * 0xc2b2ae35;
                    v36 = (v35 >> 16) ^ v35;
                    v37 = (uint8_t)v36 & 0x7f;
                    v38 = v36 >> 7;
                    for (;;) {
                        v39 = v38 & v34;
                        v40 = v33 + (uint64_t)v39 * 1360;
                        v41 = *(uint128_t *)v40;
                        v42 = movemask8x16(v_eq8x16(v41, v_shuffle8x16(v37, v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v42 != 0) {
                            v43 = v40 + 16;
                            v44 = (uint16_t)v42;
                            do {
                                v45 = ctz32(v44);
                                if (v30 != *(uint32_u *)(v43 + (uint64_t)v45 * 84)) goto continue_141326b7b;
                                v46 = (v39 << 4) | v45;
                                if (v46 == -1) goto break_b44;
                                v47 = v45 & 0xf;
                                v48 = v47 * 84;
                                v49 = v48 + ((uint64_t)v33 + (uint64_t)(v46 >> 4) * 1360);
                                v50 = (void *)(v49 + 76);
                                if (*(uint32_u *)v50 - 1 <= 1) {
                                    if ((uint8_t)sub_1410a7af0() == 0) goto break_b44;
                                }
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 17))(a1, v48, v43, v47)   != 0 && (*(uint8_t *)(v49 + 64) & 2) == 0) goto break_b44;
                                v51 = sub_144fd53c0();
                                v52 = (uint64_t)a1 + (v30 << 2) + 0xad08;
                                if ((uint32_t)sub_144dc06d0(*(uint32_u *)v52, (uint32_t)v51) >= 0x240c8400) {
                                    *(uint32_u *)v52 = (uint32_t)sub_144fd53c0();
                                }
                                if (*(uint32_u *)v50 - 1 <= 1) {
                                    a1->f0xb274_8 = a1->f0xb274_8 | 0x10;
                                }
                                v53 = a1->f0xad00_32 | *(uint32_u *)(v49 + 56);
                                a1->f0xad00_32 = v53;
                                v54 = v53 | *(uint32_u *)(v49 + 52);
                                a1->f0xad00_32 = v54;
                                a1->f0xad00_32 = v54 | *(uint32_u *)(v49 + 60);
                                v55 = a1->f0x3214_32;
                                a1->f0x3214_32 = v55 + 1;
                                *(uint32_u *)((void *)a1 + ((uint64_t)v55 << 2) + 0x3218) = v30;
                                if ((uint32_t)v30 == 19) {
                                    v3 = 1;
                                } else if ((uint32_t)v30 == 20) {
                                    v2 = 1;
                                }
                                v4 = v4 | ((*(uint8_t *)(v49 + 64) & 8) >> 3);
                                goto continue_b45;
                            continue_141326b7b:
                                v56 = (v44 - 1) & v44;
                                v44 = v56;
                            } while (v44 != 0);
                        }
                        if (movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0)) != 0) break;
                        v38 = v39 + 1;
                    }
                }
            }
        }
    break_b44:
        *(uint32_u *)((void *)a1 + (v30 << 2) + 0xad08) = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    continue_b45:
        v30 = v30 + 1;
    } while (v30 != 126);
    a1->f0xb240_64 = ((uint64_t)((uint32_t)v4 & 1) << 52) | (((uint32_t)v2 & 1) << 6) | (((uint32_t)v3 & 1) << 27) | (a1->f0xb240_64 & 0xffeffffff7ffffbf);
    v57 = a1->f0x3214_32;
    if (v57 != 0) {
        sub_141d968c0(v29, v29 + ((uint64_t)v57 << 2), v57);
    }
    return;
}
