#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14121d370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/scene/scene_1406353b0.h"
#include "americas/src/sub_story/game/peds/peds_14121d8e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/control/control_145358510.h"

void sub_14121d370(uint64_t a1, struct s_14121d370_1 *a2, struct s_14121d370_2 *a3)
{
    uint128_t v1, v2;
    struct s_14121d370_32 *v3;
    int32_t v4, v5;
    uint32_t v6, v29, v30, v32, v35, v37;
    uint64_t v7, v9, v11, v12, v13, v15, v16, v19, v20, v27, v31, v33, v36, v39, v42, v47, v48, v54, v56;
    int64_t v8, v10, v17, v18, v21, v25, v26, v38, v40, v41, v43, v49, v50, v51, v52, v53, v55, v57;
    void *v14, *v22, *v23, *v44, *v45, *v58, *v59;
    struct s_14121d370_33 *v24, *v28, *v34, *v46;
    uint8_t local_150[8];
    uint32_t local_144;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[96];
    uint128_t local_c8;
    uint8_t local_b8[96];

    sub_14121d8d0(&local_c8, a2);
    v1 = local_c8;
    *(ptr_u *)local_128 = a2;
    *(ptr_u *)&local_128[8] = a3;
    v2 = v_shuffle32x4(v1, 0x41a00000, 0, 1, 2, 4);
    *(uint128_t *)&local_128[16] = v1;
    *(uint64_u *)&local_128[32] = 0x43c8000043c80000;
    *(uint64_u *)&local_128[40] = 0x43c8000043c80000;
    *(v256_u *)&local_128[48] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_128[80] = 0xffffffff;
    *(uint64_u *)&local_128[84] = 0;
    *(uint32_u *)&local_128[92] = 0;
    if (a2->f0x30_8 == 2) {
        v3 = (struct s_14121d370_32 *)sub_144e24670(a2->f0x9c_32);
        if (v3 != NULL && (v3->f0x19_8 & 1) != 0) {
            *(uint32_u *)&local_128[92] = 0xc0000000;
            VCALL(a2, 70)(a2, local_b8);
            *(uint32_u *)&local_128[88] = *(uint32_u *)&local_b8[24];
        }
    }
    *(uint128_t *)local_b8 = v_fadd32x4(v2, u128(0xc1a00000c1a00000, 0xc1a00000c1a00000));
    *(uint128_t *)&local_b8[16] = v_fadd32x4(v2, u128(0x41a0000041a00000, 0x41a0000041a00000));
    *(uint128_t *)&local_b8[32] = v2;
    *(uint64_u *)&local_b8[80] = 0;
    *(uint64_u *)&local_b8[88] = 0x100000000;
    sub_140637640(local_b8, sub_145358510, local_128, 16, &g_14aad4060, 1, 1, 4, 128);
    v4 = a3->f0x4000_32;
    *(uint64_u *)local_150 = v4;
    v5 = v4 < 24 ? v4 : 24;
    if (v4 == 0) {
        v6 = v5;
    } else {
        local_140 = (uint64_t)a2;
        local_144 = v5;
        v7 = (int64_t)v5 << 4;
        v8 = (int64_t)v5 >> 1;
        if (v8 >= 1) {
            v9 = (int64_t)v5 - 1;
            v10 = v9 >> 1;
            v11 = (v9 << 4) + (uint64_t)a3;
            v12 = (v10 << 4) + (uint64_t)a3;
            for (;;) {
                v13 = v8 - 1;
                v14 = (void *)a3 + (v13 << 4);
                v15 = *(uint64_u *)(v14 + 8);
                v16 = *(uint64_u *)v14;
                if (v8 > v10) {
                    v17 = v13;
                } else {
                    v18 = v13;
                    do {
                        v19 = v18 << 1;
                        v20 = v19 + 2;
                        v17 = v19 + 1;
                        if (*(uint32_u *)((void *)a3 + (v20 << 4) + 8) >= *(uint32_u *)((void *)a3 + (v17 << 4) + 8)) {
                            v17 = v20;
                        }
                        *(uint128_u *)((void *)a3 + (v18 << 4)) = *(uint128_u *)((void *)a3 + (v17 << 4));
                        v18 = v17;
                    } while (v18 < v10);
                }
                if (((uint8_t)v5 & 1) == 0 && v17 == v10) {
                    *(uint128_u *)v12 = *(uint128_u *)v11;
                    v17 = v9;
                }
                if (v17 >= v8) {
                    for (;;) {
                        v21 = (v17 - 1) >> 1;
                        v22 = (void *)a3 + (v21 << 4);
                        if (*(uint32_u *)(v22 + 8) >= (uint32_t)v15) break;
                        *(uint128_u *)((void *)a3 + (v17 << 4)) = *(uint128_u *)v22;
                        if (v21 < v8) goto continue_b19;
                        v17 = v21;
                    }
                }
                v21 = v17;
            continue_b19:
                v23 = (void *)a3 + (v21 << 4);
                *(uint64_u *)v23 = v16;
                *(uint64_u *)(v23 + 8) = v15;
                if (v8 > 1) {
                    v8 = v13;
                } else {
                    break;
                }
            }
        }
        v24 = (void *)a3 + v7;
        if (*(int32_u *)local_150 >= 25) {
            v25 = (int64_t)v5 - 1;
            v26 = v25 >> 1;
            v27 = (*(uint64_u *)local_150 << 4) + (uint64_t)a3;
            if (v26 < 1) {
                v28 = v24;
                v29 = a3->f0x8_32;
                do {
                    v30 = v28->f0x8_32;
                    if (v30 < v29) {
                        v31 = v28->f0x0_64;
                        v32 = v28->f0xc_32;
                        *(uint128_u *)v28 = *(uint128_u *)a3;
                        a3->f0x0_64 = v31;
                        a3->f0x8_32 = v30;
                        a3->f0xc_32 = v32;
                        v29 = v30;
                    }
                    v28 = (void *)v28 + 16;
                } while ((uint64_t)v28 < v27);
            } else {
                local_130 = v25;
                v33 = (v26 << 4) + (uint64_t)a3;
                local_138 = (v25 << 4) + (uint64_t)a3;
                v34 = v24;
                do {
                    v35 = v34->f0x8_32;
                    if (v35 >= a3->f0x8_32) goto continue_b37;
                    v36 = v34->f0x0_64;
                    v37 = v34->f0xc_32;
                    *(uint128_u *)v34 = *(uint128_u *)a3;
                    v38 = 0;
                    do {
                        v39 = v38 << 1;
                        v40 = v39 + 2;
                        v41 = v39 + 1;
                        if (*(uint32_u *)((void *)a3 + (v40 << 4) + 8) >= *(uint32_u *)((void *)a3 + (v41 << 4) + 8)) {
                            v41 = v40;
                        }
                        *(uint128_u *)((void *)a3 + (v38 << 4)) = *(uint128_u *)((void *)a3 + (v41 << 4));
                        v38 = v41;
                    } while (v38 < v26);
                    if (((uint8_t)v5 & 1) == 0 && v41 == v26) {
                        v41 = local_130;
                        *(uint128_u *)v33 = *(uint128_u *)local_138;
                    }
                    if (v41 >= 1) {
                        for (;;) {
                            v42 = v41 - 1;
                            v43 = v42 >> 1;
                            v44 = (void *)a3 + (v43 << 4);
                            if (*(uint32_u *)(v44 + 8) >= v35) break;
                            *(uint128_u *)((void *)a3 + (v41 << 4)) = *(uint128_u *)v44;
                            if (v42 <= 1) {
                                v41 = 0;
                                break;
                            }
                            v41 = v43;
                        }
                    }
                    v45 = (void *)a3 + (v41 << 4);
                    *(uint64_u *)v45 = v36;
                    *(uint32_u *)(v45 + 8) = v35;
                    *(uint32_u *)(v45 + 12) = v37;
                continue_b37:
                    v34 = (void *)v34 + 16;
                } while ((uint64_t)v34 < v27);
            }
        }
        a2 = (struct s_14121d370_1 *)local_140;
        v6 = local_144;
        if (*(int32_u *)local_150 >= 2) {
            do {
                v46 = (void *)v24 - 16;
                v47 = v46->f0x0_64;
                v48 = *(uint64_u *)((void *)v24 - 8);
                *(uint128_u *)v46 = *(uint128_u *)a3;
                v49 = (uint64_t)v46 - (uint64_t)a3;
                v50 = (v49 >> 4) - 1;
                v51 = v50 >> 1;
                if (v51 < 1) {
                    v52 = 0;
                } else {
                    v53 = 0;
                    do {
                        v54 = v53 << 1;
                        v55 = v54 + 2;
                        v52 = v54 + 1;
                        if (*(uint32_u *)((void *)a3 + (v55 << 4) + 8) >= *(uint32_u *)((void *)a3 + (v52 << 4) + 8)) {
                            v52 = v55;
                        }
                        *(uint128_u *)((void *)a3 + (v53 << 4)) = *(uint128_u *)((void *)a3 + (v52 << 4));
                        v53 = v52;
                    } while (v53 < v51);
                }
                if (((uint8_t)v49 & 0x10) == 0 && v52 == v51) {
                    *(uint128_u *)((void *)a3 + (v51 << 4)) = *(uint128_u *)((void *)a3 + (v50 << 4));
                    v52 = v50;
                }
                if (v52 < 1) goto continue_b57;
                for (;;) {
                    v56 = v52 - 1;
                    v57 = v56 >> 1;
                    v58 = (void *)a3 + (v57 << 4);
                    if (*(uint32_u *)(v58 + 8) >= (uint32_t)v48) break;
                    *(uint128_u *)((void *)a3 + (v52 << 4)) = *(uint128_u *)v58;
                    if (v56 <= 1) {
                        v52 = 0;
                        break;
                    }
                    v52 = v57;
                }
            continue_b57:
                v59 = (void *)a3 + (v52 << 4);
                *(uint64_u *)v59 = v47;
                *(uint64_u *)(v59 + 8) = v48;
                v24 = v46;
            } while (v49 > 16);
        }
    }
    a3->f0x4000_32 = v6;
    sub_14121d8e0(a2->f0x9c_32, a3);
    return;
}

void sub_14121d8d0(void *a1, struct s_14025d7f0_1 *a2)
{
    sub_14025d7f0(a1, a2, 0); return;
}
