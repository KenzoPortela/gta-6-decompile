#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e41b50.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1402deeb0.h"
#include "americas/src/sub_story/game/scene/scene_1406353b0.h"
#include "americas/src/sub_story/game/peds/peds_14121d8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/control/control_145358510.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_142e41b50(struct s_142e41b50_0 *a1, struct s_142e41b50_1 *a2, struct s_142e41b50_2 *a3)
{
    uint128_t v1, v2;
    float v3;
    int32_t v4, v5, v53, v56;
    uint64_t v6, v8, v10, v11, v12, v13, v14, v15, v18, v19, v21, v22, v23, v26, v27, v29, v33, v35, v37,
        v38, v39, v40, v41, v47, v49, v51, v52, v54, v55, v57;
    int64_t v7, v9, v16, v17, v20, v24, v25, v31, v32, v34, v36, v42, v43, v44, v45, v46, v48, v50;
    uint32_t v28, v30;
    uint8_t local_41a8[112];
    uint8_t local_4138[96];
    uint8_t local_40d8[96];
    uint8_t local_4070[16388];

    __chkstk();
    v1 = *(uint128_t *)a2;
    *(ptr_u *)local_40d8 = a1;
    *(ptr_u *)&local_40d8[8] = local_4070;
    v2 = v_shuffle32x4(v1, 0x41700000, 0, 1, 2, 4);
    *(uint32_u *)&local_4070[16384] = 0;
    *(uint128_t *)&local_40d8[16] = v1;
    *(uint64_u *)&local_40d8[32] = 0x4361000043610000;
    *(uint64_u *)&local_40d8[40] = 0x4361000043610000;
    *(v256_u *)&local_40d8[48] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_40d8[80] = 0xffffffff;
    v3 = a2->f0x8_f32;
    *(float_u *)&local_40d8[92] = v3 + -2.0f;
    class_1462e6510__vf70((struct class_1462e6510 *)a1, local_4138);
    *(float_u *)&local_40d8[88] = v3 + *(float_u *)&local_4138[24];
    *(uint128_t *)local_4138 = v_fadd32x4(v2, u128(0xc1700000c1700000, 0xc1700000c1700000));
    *(uint128_t *)&local_4138[16] = v_fadd32x4(v2, u128(0x4170000041700000, 0x4170000041700000));
    *(uint128_t *)&local_4138[32] = v2;
    *(uint64_u *)&local_4138[80] = 0;
    *(uint64_u *)&local_4138[88] = 0x100000000;
    sub_140637640(local_4138, sub_145358510, local_40d8, 16, &g_14aad4060, 1, 1, 4, 128);
    v4 = *(uint32_u *)&local_4070[16384];
    *(uint64_u *)&local_41a8[80] = v4;
    *(uint32_u *)&local_41a8[76] = v4 < 24 ? v4 : 24;
    if (v4 != 0) {
        v5 = *(uint32_u *)&local_41a8[76];
        *(ptr_u *)&local_41a8[88] = a1;
        v6 = (int64_t)v5 << 4;
        v7 = (int64_t)v5 >> 1;
        if (v7 >= 1) {
            v8 = (int64_t)v5 - 1;
            v9 = v8 >> 1;
            v10 = (uint64_t)local_41a8 + (v8 << 4) + 312;
            v11 = (uint64_t)local_41a8 + (v9 << 4) + 312;
            for (;;) {
                v12 = v7 - 1;
                v13 = (uint64_t)local_41a8 + (v12 << 4);
                v14 = *(uint64_u *)(v13 + 320);
                v15 = *(uint64_u *)(v13 + 312);
                if (v7 > v9) {
                    v16 = v12;
                } else {
                    v17 = v12;
                    do {
                        v18 = v17 << 1;
                        v19 = v18 + 2;
                        v16 = v18 + 1;
                        if (*(uint32_u *)(local_41a8 + (v19 << 4) + 320) >= *(uint32_u *)(local_41a8 + (v16 << 4) + 320)) {
                            v16 = v19;
                        }
                        *(uint128_u *)(local_41a8 + (v17 << 4) + 312) = *(uint128_u *)(local_41a8 + (v16 << 4) + 312);
                        v17 = v16;
                    } while (v17 < v9);
                }
                if (((uint8_t)v5 & 1) == 0 && v16 == v9) {
                    *(uint128_u *)v11 = *(uint128_u *)v10;
                    v16 = v8;
                }
                if (v16 >= v7) {
                    for (;;) {
                        v20 = (v16 - 1) >> 1;
                        v21 = (uint64_t)local_41a8 + (v20 << 4);
                        if (*(uint32_u *)(v21 + 320) >= (uint32_t)v14) break;
                        *(uint128_u *)(local_41a8 + (v16 << 4) + 312) = *(uint128_u *)(v21 + 312);
                        if (v20 < v7) {
                            v16 = v20;
                            break;
                        }
                        v16 = v20;
                    }
                }
                v22 = (uint64_t)local_41a8 + (v16 << 4);
                *(uint64_u *)(v22 + 312) = v15;
                *(uint64_u *)(v22 + 320) = v14;
                if (v7 > 1) {
                    v7 = v12;
                } else {
                    break;
                }
            }
        }
        v23 = (uint64_t)local_41a8 + v6 + 312;
        if (*(int32_u *)&local_41a8[80] >= 25) {
            v24 = (int64_t)v5 - 1;
            v25 = v24 >> 1;
            v26 = (uint64_t)local_41a8 + (*(uint64_u *)&local_41a8[80] << 4) + 312;
            *(ptr_u *)&local_41a8[104] = (void *)local_41a8 + (v24 << 4) + 312;
            *(ptr_u *)&local_41a8[96] = (void *)local_41a8 + (v25 << 4) + 312;
            v27 = v23;
            do {
                v28 = *(uint32_u *)(v27 + 8);
                if (v28 >= *(uint32_u *)&local_4070[8]) goto continue_b35;
                v29 = *(uint64_u *)v27;
                v30 = *(uint32_u *)(v27 + 12);
                *(uint128_u *)v27 = *(uint128_u *)local_4070;
                if (v25 < 1) {
                    v31 = 0;
                } else {
                    v32 = 0;
                    do {
                        v33 = v32 << 1;
                        v34 = v33 + 2;
                        v31 = v33 + 1;
                        if (*(uint32_u *)(local_41a8 + (v34 << 4) + 320) >= *(uint32_u *)(local_41a8 + (v31 << 4) + 320)) {
                            v31 = v34;
                        }
                        *(uint128_u *)(local_41a8 + (v32 << 4) + 312) = *(uint128_u *)(local_41a8 + (v31 << 4) + 312);
                        v32 = v31;
                    } while (v32 < v25);
                }
                if (((uint8_t)v5 & 1) == 0 && v31 == v25) {
                    *(uint128_u *)*(uint64_u *)&local_41a8[96] = *(uint128_u *)*(uint64_u *)&local_41a8[104];
                    v31 = v24;
                }
                if (v31 >= 1) {
                    for (;;) {
                        v35 = v31 - 1;
                        v36 = v35 >> 1;
                        v37 = (uint64_t)local_41a8 + (v36 << 4);
                        if (*(uint32_u *)(v37 + 320) >= v28) break;
                        *(uint128_u *)(local_41a8 + (v31 << 4) + 312) = *(uint128_u *)(v37 + 312);
                        if (v35 <= 1) {
                            v31 = 0;
                            break;
                        }
                        v31 = v36;
                    }
                }
                v38 = (uint64_t)local_41a8 + (v31 << 4);
                *(uint64_u *)(v38 + 312) = v29;
                *(uint32_u *)(v38 + 320) = v28;
                *(uint32_u *)(v38 + 324) = v30;
            continue_b35:
                v27 = v27 + 16;
            } while (v27 < v26);
        }
        a1 = *(ptr_u *)&local_41a8[88];
        if (*(int32_u *)&local_41a8[80] >= 2) {
            do {
                v39 = v23 - 16;
                v40 = *(uint64_u *)v39;
                v41 = *(uint64_u *)(v23 - 8);
                *(uint128_u *)v39 = *(uint128_u *)local_4070;
                v42 = v39 - (uint64_t)local_4070;
                v43 = (v42 >> 4) - 1;
                v44 = v43 >> 1;
                if (v44 < 1) {
                    v45 = 0;
                } else {
                    v46 = 0;
                    do {
                        v47 = v46 << 1;
                        v48 = v47 + 2;
                        v45 = v47 + 1;
                        if (*(uint32_u *)(local_41a8 + (v48 << 4) + 320) >= *(uint32_u *)(local_41a8 + (v45 << 4) + 320)) {
                            v45 = v48;
                        }
                        *(uint128_u *)(local_41a8 + (v46 << 4) + 312) = *(uint128_u *)(local_41a8 + (v45 << 4) + 312);
                        v46 = v45;
                    } while (v46 < v44);
                }
                if (((uint8_t)v42 & 0x10) == 0 && v45 == v44) {
                    *(uint128_u *)(local_41a8 + (v44 << 4) + 312) = *(uint128_u *)(local_41a8 + (v43 << 4) + 312);
                    v45 = v43;
                }
                if (v45 < 1) goto continue_b52;
                for (;;) {
                    v49 = v45 - 1;
                    v50 = v49 >> 1;
                    v51 = (uint64_t)local_41a8 + (v50 << 4);
                    if (*(uint32_u *)(v51 + 320) >= (uint32_t)v41) break;
                    *(uint128_u *)(local_41a8 + (v45 << 4) + 312) = *(uint128_u *)(v51 + 312);
                    if (v49 <= 1) {
                        v45 = 0;
                        break;
                    }
                    v45 = v50;
                }
            continue_b52:
                v52 = (uint64_t)local_41a8 + (v45 << 4);
                *(uint64_u *)(v52 + 312) = v40;
                *(uint64_u *)(v52 + 320) = v41;
                v23 = v39;
            } while (v42 > 16);
        }
    }
    *(uint32_u *)&local_4070[16384] = *(uint32_u *)&local_41a8[76];
    sub_14121d8e0(a1->f0x9c_32, local_4070);
    a3->f0x180_32 = 0;
    v53 = *(uint32_u *)&local_4070[16384];
    if (v53 >= 1) {
        v54 = (int64_t)v53 << 4;
        v55 = 0;
        do {
            v56 = a3->f0x180_32;
            a3->f0x180_32 = v56 + 1;
            v57 = v55 + 16;
            *(uint128_u *)((void *)a3 + ((int64_t)v56 << 4)) = *(uint128_u *)(local_41a8 + v55 + 312);
            v55 = v57;
        } while (v54 != v55);
    }
    return;
}
