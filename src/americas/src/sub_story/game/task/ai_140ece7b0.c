#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ece7b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/network/network_140a00000.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"

void sub_140ece7b0(struct s_140ece7b0_0 *a1, void *a2, uint8_t a3, void *a4)
{
    struct s_140ece7b0_32 *v1;
    struct s_140ece7b0_33 *v2;
    uint128_t v3, v4, v6, v8, v11, v34, v36, v38;
    float v5, v7, v9, v35, v37;
    bool v10;
    struct s_140ece7b0_34 *v12;
    struct s_140ece7b0_35 *v13;
    struct s_140ece7b0_36 *v14;
    struct s_140ece7b0_37 *v15;
    int32_t v16, v18, v21, v25, v28, v31;
    struct s_140ece7b0_38 *v17;
    uint64_t v19, v20, v22, v26, v27, v29, v32, v33;
    struct s_140ece7b0_39 *v23;
    void *v24;
    struct s_140ece7b0_40 *v30;
    uint8_t local_1c8[32];
    uint8_t local_1a8[16];
    uint128_t local_198;
    uint128_t local_188;

    v1 = (struct s_140ece7b0_32 *)a1->f0x10_64;
    v2 = (struct s_140ece7b0_33 *)sub_144e23bb0(v1->f0x9c_32);
    if (v2 == NULL || v2->f0x110_32 != 3) {
        if ((a1->f0x64a_8 & 4) != 0) {
            if (a1->f0x5f0_32 < *(uint32_u *)&g_14abbef40 + 5000) {
                local_198 = *(uint128_t *)((void *)v1 + 112);
                sub_144dc3790(&local_198, &local_188);
                v3 = v_fsub32x4(local_188, *(uint128_u *)((void *)a1 + 1504));
                v4 = atan2f(v3 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v3, v3, 1, 1, 3, 3));
                v5 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v4)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v6 = fmodf(v5 + as_f32((uint32_t)v4), 6.2831855f);
                v7 = as_f32((uint32_t)v6) - v5;
                v8 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v7 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v6, as_u32(v7), 0, 32));
                *(uint32_u *)a2 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v4)), v4, v8), v8);
                if (a4 == NULL) {
                    return;
                }
                *(uint8_t *)a4 = 1;
                return;
            }
        }
        v9 = a1->f0x5f4_f32;
        v10 = f32_unordered(v9, 3.4028235e38f);
        if (f32_lessgreater(v9, 3.4028235e38f) || v10) {
            v11 = (uint128_t)as_u32(v9);
            *(uint32_u *)a2 = v11;
            return;
        }
        sub_144f92f10(local_1a8, v1);
        v12 = (struct s_140ece7b0_34 *)sub_145042180(local_1a8);
        if (v12 != NULL) {
            v13 = (struct s_140ece7b0_35 *)sub_144f92f40(v12->f0xc_32, v12->f0x10_64, v12->f0x1c_32);
            if ((((void *)v13 == v1) | (v13 == NULL)) == 0) {
                v14 = (struct s_140ece7b0_36 *)sub_144da10f0(v13->f0x9c_32);
                if (v14 != NULL) {
                    v15 = (struct s_140ece7b0_37 *)v14->f0x650_64;
                    v16 = v15->f0x10_32;
                    if (v16 >= 0) {
                        v17 = *(ptr_u *)((void *)v15 + ((int64_t)v16 << 3) + 32);
                        if (v17 != NULL) {
                            v18 = v17->f0x68_32;
                            if (v18 >= 1) {
                                v19 = (int64_t)v18 + 1;
                                v20 = v19;
                                v21 = 0;
                                do {
                                    v22 = *(uint64_u *)((void *)v17 + (v20 << 3) + 16);
                                    if (v22 != 0) {
                                        *(uint64_u *)(local_1c8 + ((int64_t)v21 << 3) + 64) = v22;
                                        v21 = v21 + 1;
                                    }
                                    v20 = v20 - 1;
                                } while (v20 > 1);
                                while (v21 != 0) {
                                    v23 = *(ptr_u *)(local_1c8 + ((int64_t)v21 << 3) + 56);
                                    if ((v23->f0xd0_32 & 0x7ff) == 12) {
                                        v24 = (void *)v23 + 396;
                                        goto L_b48;
                                    }
                                    v25 = v23->f0x68_32;
                                    v21 = v21 - 1;
                                    if (v25 < 1) continue;
                                    v26 = (int64_t)v25 + 1;
                                    do {
                                        v27 = *(uint64_u *)((void *)v23 + (v26 << 3) + 16);
                                        if (v27 != 0) {
                                            *(uint64_u *)(local_1c8 + ((int64_t)v21 << 3) + 64) = v27;
                                            v21 = v21 + 1;
                                        }
                                        v26 = v26 - 1;
                                    } while (v26 > 1);
                                }
                                v28 = 0;
                                do {
                                    v29 = *(uint64_u *)((void *)v17 + (v19 << 3) + 16);
                                    if (v29 != 0) {
                                        *(uint64_u *)(local_1c8 + ((int64_t)v28 << 3) + 64) = v29;
                                        v28 = v28 + 1;
                                    }
                                    v19 = v19 - 1;
                                } while (v19 > 1);
                                if (v28 == 0) goto L_b41;
                                for (;;) {
                                    v30 = *(ptr_u *)(local_1c8 + ((int64_t)v28 << 3) + 56);
                                    if ((v30->f0xd0_32 & 0x7ff) == 2) {
                                        v24 = (void *)v30 + 592;
                                        break;
                                    }
                                    v31 = v30->f0x68_32;
                                    v28 = v28 - 1;
                                    if (v31 < 1) goto continue_b40;
                                    v32 = (int64_t)v31 + 1;
                                    do {
                                        v33 = *(uint64_u *)((void *)v30 + (v32 << 3) + 16);
                                        if (v33 != 0) {
                                            *(uint64_u *)(local_1c8 + ((int64_t)v28 << 3) + 64) = v33;
                                            v28 = v28 + 1;
                                        }
                                        v32 = v32 - 1;
                                    } while (v32 > 1);
                                continue_b40:
                                    if (v28 == 0) goto L_b41;
                                }
                            L_b48:
                                *(uint32_u *)a2 = *(uint32_u *)v24;
                                sub_1450422a0(local_1a8);
                                return;
                            }
                        }
                    }
                }
            }
        }
    L_b41:
        sub_1450422a0(local_1a8);
        if (a3 == 0) {
            v11 = sub_140a00000(v1->f0x9c_32);
        } else {
            v34 = sub_14503ff50(-3.1415927f, 3.1415927f);
            v35 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v34)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v36 = fmodf(v35 + as_f32((uint32_t)v34), 6.2831855f);
            v37 = as_f32((uint32_t)v36) - v35;
            v38 = v_select32x4(insert128(v36, (uint32_t)-(int32_t)(v37 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v36, as_u32(v37), 0, 32));
            v11 = v_select32x4(insert128(v34, (uint32_t)-(int32_t)(as_f32((uint32_t)v34) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v34) + 3.1415927f), v34, v38), v38);
        }
    } else {
        v11 = v2->f0x130_32;
    }
    *(uint32_u *)a2 = v11;
    return;
}
