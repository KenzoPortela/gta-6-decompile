#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14111aee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/network/network_1417cba80.h"
#include "americas/src/sub_story/game/renderer/renderer_1420896c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142092b70.h"
#include "americas/src/sub_story/game/scene/scene_144116ad0.h"
#include "americas/src/sub_story/game/scene/scene_144116b10.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_14111aee0(void)
{
    sub_14111af00(*(uint64_u *)&g_14ab56e30);
    return 1;
}

void sub_14111af00(struct s_14111af00_0 *a1)
{
    int32_t v1, v43;
    int64_t v2, v4, v59;
    void *v3, *v6, *v7, *v36, *v38, *v47, *v54, *v56;
    uint64_t v5, v12, v13, v16, v35, v44, v45, v49, v53;
    uint8_t v8, v39;
    uint32_t v9, v15, v32, v46, v48, v50, v57, v58;
    float v10;
    struct s_1407e7cc0_0 *v11;
    struct s_14111af00_32 *v14;
    uint128_t v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v40, v41;
    struct s_142092b70_0 *v33;
    struct s_14111af00_33 *v34;
    struct s_142092b70_0 *v37;
    struct s_1400f70b0_0 *v42;
    struct s_1420896c0_0 *v51;
    struct s_14111af00_34 *v52;
    struct s_1420896c0_0 *v55;
    uint8_t local_4158[88];
    uint32_t local_4100;
    uint8_t local_40fc[20];
    uint8_t local_40e8[32];
    uint128_t local_40c8;
    uint128_t local_40b8;
    uint8_t local_40a8[16384];

    __chkstk();
    v1 = a1->f0x1124_32;
    if (v1 < 1) {
        return;
    }
    *(ptr_u *)&local_40fc[4] = a1;
    v2 = (uint32_t)v1;
    do {
        v3 = (void *)a1->f0x1130_64;
        v4 = v2 - 1;
        v5 = v4 << 5;
        *(uint64_u *)&local_40fc[12] = v5;
        v6 = v3 + v5;
        v7 = v6 + 25;
        v8 = *(uint8_t *)v7;
        *(uint32_u *)&local_4158[68] = *(uint32_u *)(v6 + 20);
        if (v8 != 1) {
            v9 = 0;
        } else {
            v10 = *(float_u *)(v6 + 16);
            v11 = *(ptr_u *)&g_14a9ec940;
            *(uint64_u *)&local_4158[80] = v4;
            *(uint32_u *)local_40fc = 64;
            local_4100 = 64;
            local_40b8 = *(uint128_t *)v6;
            v12 = sub_1453e2820(v11, &local_40b8, v10 + 14.0f, local_40a8, 1024, local_40fc, &local_4100, 0);
            *(uint64_u *)&local_4158[72] = 0;
            if ((int32_t)v12 < 1) {
                *(uint32_u *)&local_4158[64] = 0;
            } else {
                *(uint32_u *)&local_4158[64] = 0;
                v13 = 0;
                do {
                    v14 = (struct s_14111af00_32 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_4158 + (v13 << 3) + 176) - 1780));
                    if ((~v14->f0xa4_32 & 0x7ffe) != 0) {
                        v15 = v14->f0xa0_32;
                        v16 = sub_144d9d7a0((uint16_t)v15, v15 >> 16);
                    } else {
                        v16 = 0;
                    }
                    if (*(uint8_t *)(v6 + 26) != (uint8_t)v16) goto continue_b23;
                    class_1462e6510__vf70((struct class_1462e6510 *)v14, local_40e8);
                    v17 = *(uint128_t *)((void *)v14 + 112);
                    v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v19 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v18, v18, 1, 3)), 0x4200000042000000, v_fneg32x4(v17)), *(uint128_u *)v6);
                    v20 = v_shuffle32x4(v_fmul32x4(v19, *(uint128_u *)((void *)v14 + 96)), 0, 0, 1, 2, 7);
                    v21 = v_shuffle32x4(v_fmul32x4(v19, *(uint128_u *)((void *)v14 + 64)), 0, 0, 1, 2, 7);
                    v22 = v_shuffle32x4(v_fmul32x4(v19, *(uint128_u *)((void *)v14 + 80)), 0, 0, 1, 2, 7);
                    v23 = v_fadd32x4(v_shuffle32x4(v21, v22, 0, 2, 4, 6), v_shuffle32x4(v21, v22, 1, 3, 5, 7));
                    v24 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                    v25 = *(uint128_t *)&local_40e8[16];
                    v26 = *(uint128_t *)local_40e8;
                    v27 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v23, v24, 0, 2, 4, 6), v_shuffle32x4(v23, v24, 1, 3, 5, 7)), (uint128_t)as_u32(v10), 0, 1, 2, 4);
                    v28 = v_fmul32x4(v27, v27);
                    v29 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v26, v25), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v25, v26), v27) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                    if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)), v_shuffle32x4(v28, v28, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b23;
                    v32 = v14->f0x9c_32;
                    v33 = (struct s_142092b70_0 *)sub_144da0df0(v32);
                    if (v33 == NULL) {
                        if (*(uint32_u *)&local_4158[72] > 3) {
                            *(uint32_u *)&local_4158[64] = ((uint64_t)v33 & 0xffffffffffffff00) | 1;
                        } else {
                            if ((uint8_t)sub_14511c4e0(v32) == 0) {
                                v34 = (struct s_14111af00_33 *)sub_140651480(*(uint64_u *)&g_14ab56e30, v14, 0x30006, 0, 1, 5);
                                if (v34 != NULL) {
                                    v35 = v34->f0x70_64;
                                    v36 = (void *)(((uint64_t)v34 + 31) & 0xfffffffffffffff0);
                                    if (v35 != 0) {
                                        ((fn_t)v35)(v36);
                                    }
                                    if (v36 != NULL) {
                                        *(uint32_u *)v36 = *(uint32_u *)&local_4158[68];
                                        *(ptr_u *)(v36 + 8) = v14;
                                    }
                                    v34->f0x60_64 = (uint64_t)sub_144116ad0;
                                    v34->f0x68_64 = (uint64_t)sub_1408d04c0;
                                    v34->f0x70_64 = (uint64_t)sub_140004380;
                                }
                            } else {
                                v37 = (struct s_142092b70_0 *)sub_144da0df0(v32);
                                sub_142092b70(v37, *(uint32_u *)&local_4158[68]);
                            }
                            *(uint64_u *)&local_4158[72] = (uint32_t)*(uint64_u *)&local_4158[72] + 1;
                        }
                    } else {
                        sub_142092b70(v33, *(uint32_u *)&local_4158[68]);
                    }
                continue_b23:
                    v13 = v13 + 1;
                } while ((uint32_t)v12 != v13);
            }
            v9 = *(uint32_u *)&local_4158[64];
            v4 = *(uint64_u *)&local_4158[80];
        }
        v38 = v6 + 24;
        if (*(uint8_t *)v38 != 1) {
            v39 = 0;
        } else {
            v40 = *(uint32_u *)(v6 + 16);
            v41 = *(uint128_t *)v6;
            v42 = *(ptr_u *)&g_14ab72e08;
            *(uint32_u *)&local_4158[64] = v9;
            local_40c8 = v41;
            v43 = (uint32_t)sub_144f8d270(v42, &local_40c8, v40, local_40a8, 1024, 1);
            if (v43 < 1) {
                v9 = *(uint32_u *)&local_4158[64];
                v39 = 0;
            } else {
                *(uint64_u *)&local_4158[80] = v4;
                *(uint64_u *)&local_4158[72] = v2;
                v44 = (uint64_t)(uint32_t)v43 << 4;
                v45 = 0;
                v46 = 0;
                v39 = 0;
                do {
                    v47 = (void *)(*(uint64_u *)(*(uint64_u *)(local_4158 + v45 + 176) - 32) & 0xfffffffffffffff0);
                    if ((~*(uint32_u *)(v47 + 164) & 0x7ffe) != 0) {
                        v48 = *(uint32_u *)(v47 + 160);
                        v49 = sub_144d9d7a0((uint16_t)v48, v48 >> 16);
                    } else {
                        v49 = 0;
                    }
                    if (*(uint8_t *)(v6 + 26) != (uint8_t)v49) goto continue_b48;
                    v50 = *(uint32_u *)(v47 + 156);
                    v51 = (struct s_1420896c0_0 *)sub_144d9f7c0(v50);
                    if (v51 == NULL) {
                        if (v46 > 3) {
                            v39 = 1;
                        } else {
                            if ((uint8_t)sub_14501cbf0(v50) == 0) {
                                v52 = (struct s_14111af00_34 *)sub_140651480(*(uint64_u *)&g_14ab56e30, v47, 0x2002c, 0, 1, 5);
                                if (v52 != NULL) {
                                    v53 = v52->f0x70_64;
                                    v54 = (void *)(((uint64_t)v52 + 31) & 0xfffffffffffffff0);
                                    if (v53 != 0) {
                                        ((fn_t)v53)(v54);
                                    }
                                    if (v54 != NULL) {
                                        *(uint32_u *)v54 = *(uint32_u *)&local_4158[68];
                                        *(ptr_u *)(v54 + 8) = v47;
                                    }
                                    v52->f0x60_64 = (uint64_t)sub_144116b10;
                                    v52->f0x68_64 = (uint64_t)sub_1408d04c0;
                                    v52->f0x70_64 = (uint64_t)sub_140004380;
                                }
                            } else {
                                v55 = (struct s_1420896c0_0 *)sub_144d9f7c0(v50);
                                sub_1420896c0(v55, *(uint32_u *)&local_4158[68]);
                            }
                            v46 = v46 + 1;
                        }
                    } else {
                        sub_1420896c0(v51, *(uint32_u *)&local_4158[68]);
                    }
                continue_b48:
                    v45 = v45 + 16;
                } while (v44 != v45);
                a1 = *(ptr_u *)&local_40fc[4];
                v2 = *(uint64_u *)&local_4158[72];
                v4 = *(uint64_u *)&local_4158[80];
                v9 = *(uint32_u *)&local_4158[64];
                if ((v39 & 1) != 0) goto L_b54;
            }
        }
        if (((uint8_t)v9 & 1) == 0) {
            v56 = (void *)a1->f0x1130_64;
            v57 = a1->f0x1124_32;
            if ((uint64_t)v2 != v57) {
                *(v256_u *)(v56 + *(uint64_u *)&local_40fc[12]) = *(v256_u *)(v56 + ((uint64_t)(v57 - 1) << 5));
            }
            v58 = atomic_add32((uint64_t)&a1->f0x1124_32, 0xffffffff);
            v59 = v2;
            v2 = v4;
            continue;
        }
    L_b54:
        *(uint8_t *)v38 = v39 & 1;
        *(uint8_t *)v7 = (uint8_t)v9 & 1;
        v59 = v2;
        v2 = v4;
    } while (v59 > 1);
    return;
}
