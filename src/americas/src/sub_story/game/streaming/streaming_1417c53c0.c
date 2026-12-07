#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c53c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140080400.h"
#include "americas/src/sub_story/game/physics/physics_14010fb80.h"
#include "americas/src/sub_story/game/task/ai_1408afd00.h"
#include "americas/src/sub_story/game/scene/scene_141551060.h"
#include "americas/src/sub_story/game/task/ai_143ccad20.h"
#include "americas/src/sub_story/game/network/network_14402ae60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1417c53c0(struct s_1417c53c0_0 *a1)
{
    uint32_t v1, v11, v14, v15, v25, v31, v34, v35, v38, v39;
    void *v2, *v3, *v7, *v9, *v10, *v16, *v26, *v40;
    uint64_t v4, v5, v6, v12, v24, v27, v32, v36;
    struct s_145454950_0 *v8;
    struct s_1417c53c0_33 *v13;
    uint128_t v17, v20, v21, v22, v23;
    struct s_1417c53c0_34 *v18;
    float v19;
    struct s_1417c53c0_42 *v28;
    struct s_1408b0940_0 *v29;
    struct s_1408b0940_2 *v30;
    struct s_1417c53c0_35 *v33;
    struct s_1417c53c0_36 *v37;
    uint64_t local_e8;
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a0[24];
    uint128_t local_88;

    v1 = a1->f0x2604_32;
    v2 = (void *)a1 + 9736;
    if (v1 != 0) {
        v3 = v2;
        v4 = (uint64_t)v1 << 4;
        for (;;) {
            sub_1452a2430(v3);
            v3 = v3 + 16;
            v5 = v4 - 16;
            if (v4 == 16) break;
            v4 = v5;
        }
    }
    a1->f0x2604_32 = 0;
    v6 = a1->f0x8_64;
    if ((uint8_t)sub_1417c57c0(v6) == 0) {
        return;
    }
    v7 = (void *)(v6 & 0xfffffffffffffff0);
    local_88 = *(uint128_t *)(v7 + 112);
    sub_144dc3790(&local_88, &local_b8);
    v8 = (struct s_145454950_0 *)sub_144f20050(*(uint32_u *)(v7 + 156));
    if (v8 == NULL) {
        return;
    }
    sub_145454950(v8, local_a0);
    v9 = *(ptr_u *)&local_a0[8];
    v10 = *(ptr_u *)&local_a0[16];
    while (v9 != v10) {
        v11 = *(uint32_u *)v9;
        v12 = (uint64_t)v11 & 0x1ffff;
        if (v12 == 0x1ffff) goto continue_b10;
        v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
        if (v13 == NULL) goto continue_b10;
        v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
        if (((v14 >> 17) & 0x3ff) != v11 >> 22) goto continue_b10;
        v15 = v13->f0x30_32;
        if ((v14 & v15) != v15) goto continue_b10;
        v16 = (void *)v13->f0x0_64;
        if (v16 == NULL) goto continue_b10;
        *(ptr_u *)local_a0 = v9;
        v17 = local_b8;
        v18 = v16 + (uint32_t)v12 * v13->f0x8_32;
        for (;;) {
            local_d8 = *(uint128_t *)((void *)v18 + 112);
            sub_144dc3790(&local_d8, &local_c8);
            v19 = *(float_u *)&g_1492def40;
            v20 = v_fsub32x4(local_c8, v17);
            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) > v19 * v19) goto L_b37;
            v23 = sub_14503ff50(0.0, 1.0f);
            if (*(float_u *)&g_1492def44 > as_f32((uint32_t)v23)) {
                v24 = sub_144f20050(v18->f0x9c_32);
                local_e0 = v24;
                if (v24 != 0) {
                    if ((uint8_t)sub_143ccad20(a1->f0x8_64, v18) != 0) {
                        v25 = a1->f0x2604_32;
                        a1->f0x2604_32 = v25 + 1;
                        v26 = v2 + ((uint64_t)v25 << 4);
                        *(uint64_u *)v26 = 0;
                        *(uint8_t *)(v26 + 8) = 1;
                        v27 = sub_141551060();
                        local_e8 = v27;
                        if (v27 != 0) {
                            *(uint64_u *)local_e8 = 0xffffffffffffffff;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                                *(uint32_u *)(local_e8 + 8) = 0;
                            }
                            v28 = (struct s_1417c53c0_42 *)local_e8;
                            v28->f0xc_64 = 0x1ffff0001ffff;
                            v28->f0x14_32 = 0x1ffff;
                            v28->f0x18_8 = v28->f0x18_8 & 0xfc;
                        }
                        v29 = (struct s_1408b0940_0 *)local_e8;
                        v30 = (struct s_1408b0940_2 *)local_e0;
                        *(ptr_u *)v26 = v29;
                        sub_1408b0940(v29, v7, v30, 1);
                        if (a1->f0x2604_32 == a1->f0x2600_32) goto L_b37;
                    }
                }
            }
            v9 = v9 + 4;
            for (;;) {
                if (v9 == v10) goto L_b37;
                v31 = *(uint32_u *)v9;
                v32 = (uint64_t)v31 & 0x1ffff;
                if (v32 != 0x1ffff) {
                    v33 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3));
                    if (v33 != NULL) {
                        v34 = *(uint32_u *)(v33->f0x28_64 + (v32 << 2));
                        if (((v34 >> 17) & 0x3ff) == v31 >> 22) {
                            v35 = v33->f0x30_32;
                            if ((v34 & v35) != v35) {
                                v36 = 0;
                                goto continue_b27;
                            }
                            v36 = v33->f0x8_32 * (uint32_t)v32 + v33->f0x0_64;
                            goto continue_b27;
                        }
                    }
                }
                v36 = 0;
            continue_b27:
                if (v36 != 0) {
                    if ((uint32_t)v32 == 0x1ffff) goto L_b37;
                    v37 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3));
                    if (v37 == NULL) goto L_b37;
                    v38 = *(uint32_u *)(v37->f0x28_64 + (v32 << 2));
                    if (((v38 >> 17) & 0x3ff) != v31 >> 22) goto L_b37;
                    v39 = v37->f0x30_32;
                    if ((v38 & v39) != v39) goto L_b37;
                    break;
                }
                v9 = v9 + 4;
            }
            v40 = (void *)v37->f0x0_64;
            if (v40 == NULL) goto L_b37;
            v18 = v40 + v37->f0x8_32 * (uint32_t)v32;
        }
    continue_b10:
        v9 = v9 + 4;
    }
L_b37:
    if (a1->f0x2604_32 != 0) {
        sub_14402ae60(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1464), a1);
    }
    return;
}

int8_t sub_1417c57c0(uint64_t a1)
{
    struct s_1417c57c0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1417c57c0_32 *)sub_144e63d10(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL || (v1->f0x686_8 & 8) == 0) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    return v2;
}
