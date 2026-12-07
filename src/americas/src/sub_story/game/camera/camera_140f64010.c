#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140f64010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b330.h"
#include "americas/src/sub_story/game/animation/animation_142224bb0.h"
#include "americas/src/sub_story/game/task/ai_1428390c0.h"
#include "americas/src/sub_story/game/task/ai_142839130.h"
#include "americas/src/sub_story/game/task/ai_142839360.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144ee9de0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/audio/audio_145724820.h"

void sub_140f64010(struct s_140f64010_0 *a1)
{
    void *v1;
    uint8_t v2;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint8_t *)(sub_144e59150(*(uint32_u *)(v1 + 156)) + 43);
    if ((((v2 & 2) >> 1) & v2) == 0) {
        if (sub_1450718b0(v1, 1) != 0) {
            sub_140f64070((void *)a1 + 160); return;
        }
    }
    return;
}

void sub_140f64070(struct s_140f64070_0 *a1)
{
    struct s_145724820_1 *v1;
    struct s_140f64070_32 *v2;
    struct s_140f64070_34 *v3;
    struct s_140f64070_35 *v4;
    struct s_140f64070_36 *v5;
    uint32_t v6, v8;
    struct s_140f64070_37 *v7;
    float v9;
    uint8_t local_668[288];
    uint8_t local_538[24];

    sub_140f641d0(a1);
    if ((a1->f0xf69_8 & 4) != 0) {
        v1 = (struct s_145724820_1 *)sub_140f64270(a1);
        if (v1 != NULL) {
            sub_145724820(a1, v1);
        }
    }
    v2 = *(ptr_u *)&g_14ab760c8;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        v3 = (struct s_140f64070_34 *)sub_144dd7540(*(uint32_u *)(a1->f0x268_64 + 156));
        if (__builtin_expect(!!(v3 == NULL), 1)) {
            return;
        }
        v2 = (struct s_140f64070_32 *)v3->f0x8a8_64;
        if (v2 == NULL) {
            return;
        }
        v4 = (struct s_140f64070_35 *)sub_144fe39f0(v2->f0x9c_32);
        if (v4 == NULL) {
            return;
        }
        v5 = (struct s_140f64070_36 *)sub_144eb7510(v4->f0x78_64, 524);
        if (v5 == NULL || (v5->f0x268_8 & 8) == 0) {
            return;
        }
    }
    sub_144ee9d60(local_538, v2);
    if (__builtin_expect(!!((uint8_t)sub_144ee9de0(*(uint64_u *)local_538, *(uint32_u *)&local_538[20]) == 0), 1)) {
        a1->f0x3f0_64 = 0;
        return;
    }
    sub_140acc3f0(local_538, local_668, 0);
    if (*(uint32_u *)&local_668[272] == 0) {
        return;
    }
    v6 = *(uint32_u *)&local_668[276];
    if (v6 == 0) {
        return;
    }
    v7 = (struct s_140f64070_37 *)sub_1451f53e0(v6);
    if (v7 != NULL) {
        if (v7->f0x9c_32 != a1->f0x3f4_32) {
            a1->f0x3f4_32 = *(uint32_u *)(sub_1451f53e0(v6) + 156);
            v8 = *(uint32_u *)&local_668[284];
            a1->f0x3f0_32 = v8;
            return;
        }
    }
    v9 = *(float_u *)&local_668[284];
    if (!(v9 > a1->f0x3f0_f32)) {
        return;
    }
    v8 = as_u32(v9);
    a1->f0x3f0_32 = v8;
    return;
}

void sub_140f641d0(struct s_140f641d0_0 *a1)
{
    struct s_142839130_1 *v1;
    uint64_t v2;
    struct s_140f641d0_32 *v3;
    uint32_t local_24;
    uint64_t local_20;

    v1 = (struct s_142839130_1 *)a1->f0x408_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        a1->f0xf69_8 = a1->f0xf69_8 | 4;
        return;
    }
    if ((a1->f0xf69_8 & 4) != 0) {
        a1->f0xf69_8 = a1->f0xf69_8 | 4;
        return;
    }
    v2 = sub_144dc06c0(a1->f0x410_32);
    if ((uint32_t)v2 < *(uint32_u *)&g_14a9ae140) {
        return;
    }
    v3 = (struct s_140f641d0_32 *)a1->f0x268_64;
    if ((uint8_t)sub_14506d5a0(v3->f0x9c_32) != 0) {
        if ((uint8_t)sub_142839130(v3, v1) != 0) {
            local_24 = 5;
            local_20 = a1->f0x408_64;
            sub_142839360(a1->f0x268_64, &local_20, &local_24);
        }
    }
    a1->f0xf69_8 = a1->f0xf69_8 | 4;
    return;
}

void *sub_140f64270(struct s_140f64270_0 *a1)
{
    struct s_140f64270_33 *v1;
    struct s_140f64270_34 *v2;
    uint8_t v3;
    uint32_t v4, v5, v8, v15, v18, v19, v37, v40, v41, v44, v45;
    uint64_t v6, v9, v16, v21, v23, v29, v30, v35, v36, v38, v42, v47, v48;
    void *v7, *v11, *v13, *v14, *v20, *v25, *v46;
    uint128_t v10, v24, v26, v27, v28, v31, v32, v33, v34;
    struct s_145454950_0 *v12;
    struct s_140f64270_35 *v17;
    struct s_140f64270_32 *v22;
    struct s_140f64270_37 *v39;
    struct s_140f64270_38 *v43;
    uint64_t local_e68;
    uint64_t local_e60;
    uint64_t local_e58;
    uint64_t local_e50;
    uint64_t local_e48;
    uint64_t local_e40;
    uint128_t local_e38;
    uint128_t local_e28;
    uint128_t local_e18;
    uint128_t local_e08;
    uint128_t local_df8;
    uint8_t local_de8[16];
    uint8_t local_dd8[128];
    uint8_t local_d58[24];
    uint8_t local_d38[256];
    uint8_t local_c38[16];
    uint8_t local_718[24];

    *(ptr_u *)&local_d58[16] = local_d38;
    *(uint64_u *)local_d58 = 16;
    *(ptr_u *)&local_de8[8] = local_dd8;
    *(uint64_u *)local_de8 = 16;
    sub_144ee9d60(local_c38, a1->f0x268_64);
    sub_1451f54f0(local_718, local_c38, 0);
    *(ptr_u *)local_c38 = local_718;
    *(uint64_u *)&local_c38[8] = 0;
    sub_14033c5e0(local_c38);
    v1 = *(ptr_u *)local_c38;
    while (v1 != NULL) {
        v2 = (struct s_140f64270_34 *)sub_1451f53e0(v1->f0x664_32);
        if (v2 == NULL) goto continue_b6;
        v3 = v2->f0x30_8;
        if (v3 == 3) {
            if (__builtin_expect(!!(v1->f0x670_f32 > 3.0f), 1)) {
                sub_1451f5410(local_718);
                goto L_b9;
            }
        } else {
            if (v3 == 2) goto continue_b6;
            if (!(v1->f0x670_f32 > 10.0f)) goto continue_b6;
            v4 = *(uint32_u *)&local_de8[4];
            if (v4 == *(uint32_u *)local_de8) {
                v5 = v4 >> 1;
                ((void (*)(FD_ANYARGS))sub_142224bb0)(local_de8, (v4 > 1 ? v5 : 1) + v4, (uint8_t)v5);
                v6 = *(uint32_u *)&local_de8[4];
            } else {
                v6 = v4;
            }
            v7 = *(ptr_u *)&local_de8[8];
            *(uint32_u *)&local_de8[4] = v6 + 1;
            *(ptr_u *)(v7 + ((uint64_t)(uint32_t)v6 << 3)) = v2;
            sub_140f6b510((void *)v1 + 1360, &local_df8);
            v8 = *(uint32_u *)&local_d58[4];
            if (v8 == *(uint32_u *)local_d58) {
                sub_1428390c0(local_d58, (v8 > 1 ? v8 >> 1 : 1) + v8);
                v9 = *(uint32_u *)&local_d58[4];
            } else {
                v9 = v8;
            }
            v10 = local_df8;
            v11 = *(ptr_u *)&local_d58[16];
            *(uint32_u *)&local_d58[4] = v9 + 1;
            *(uint128_t *)(v11 + ((uint64_t)(uint32_t)v9 << 4)) = v10;
        }
    continue_b6:
        sub_14033c5e0(local_c38);
        v1 = *(ptr_u *)local_c38;
    }
    sub_1451f5410(local_718);
    if (__builtin_expect(!!(*(uint32_u *)&local_de8[4] != 0), 0)) {
        v12 = (struct s_145454950_0 *)sub_144f20050(*(uint32_u *)(a1->f0x268_64 + 156));
        if (__builtin_expect(!!(v12 != NULL), 0)) {
            sub_145454950(v12, local_718);
            v13 = *(ptr_u *)&local_718[8];
            v14 = *(ptr_u *)&local_718[16];
            while (v13 != v14) {
                v15 = *(uint32_u *)v13;
                v16 = (uint64_t)v15 & 0x1ffff;
                if (v16 == 0x1ffff) goto continue_b46;
                v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
                if (v17 == NULL) goto continue_b46;
                v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
                if (((v18 >> 17) & 0x3ff) != v15 >> 22) goto continue_b46;
                v19 = v17->f0x30_32;
                if ((v18 & v19) != v19) goto continue_b46;
                v20 = (void *)v17->f0x0_64;
                if (v20 == NULL) goto continue_b46;
                *(ptr_u *)local_718 = v13;
                v21 = *(uint64_u *)&local_d58[16];
                v22 = (struct s_140f64270_32 *)a1->f0x268_64;
                v23 = (uint32_t)v16 * v17->f0x8_32;
                local_e40 = *(uint64_u *)&local_de8[8];
                local_e48 = v21;
                v24 = *(uint128_t *)((void *)v22 + 112);
                local_e58 = *(uint32_u *)&local_de8[4];
                v2 = v20 + v23;
                for (;;) {
                    v25 = (void *)v2 + 112;
                    local_e18 = *(uint128_t *)v25;
                    sub_144dc3790(&local_e18, local_c38);
                    local_e28 = v24;
                    sub_144dc3790(&local_e28, &local_e08);
                    v26 = v_fsub32x4(*(uint128_t *)local_c38, local_e08);
                    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) > 25.0f) goto L_b8;
                    v29 = sub_144de6230(*(uint32_u *)((void *)v2 + 156));
                    if (v29 != 0 && local_e58 != 0) {
                        v30 = local_e48;
                        local_e68 = 0;
                        local_e50 = v29;
                        local_e60 = v30;
                        do {
                            if (v29 != *(uint64_u *)(local_e40 + (local_e68 << 3))) goto continue_b55;
                            local_e38 = *(uint128_t *)v25;
                            v31 = *(uint128_t *)local_e60;
                            sub_144dc3790(&local_e38, local_c38);
                            v32 = v_fsub32x4(*(uint128_t *)local_c38, v31);
                            v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                            if (25.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)))) goto L_b9;
                        continue_b55:
                            v35 = local_e68;
                            local_e60 = local_e60 + 16;
                            v29 = local_e50;
                            v36 = v35 + 1;
                            local_e68 = v36;
                        } while (v36 < local_e58);
                    }
                    v13 = v13 + 4;
                    for (;;) {
                        if (v13 == v14) goto L_b8;
                        v37 = *(uint32_u *)v13;
                        v38 = (uint64_t)v37 & 0x1ffff;
                        if (v38 != 0x1ffff) {
                            v39 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v37 >> 17) & 0x1f) << 3));
                            if (v39 != NULL) {
                                v40 = *(uint32_u *)(v39->f0x28_64 + (v38 << 2));
                                if (((v40 >> 17) & 0x3ff) == v37 >> 22) {
                                    v41 = v39->f0x30_32;
                                    if ((v40 & v41) != v41) {
                                        v42 = 0;
                                        goto continue_b33;
                                    }
                                    v42 = v39->f0x8_32 * (uint32_t)v38 + v39->f0x0_64;
                                    goto continue_b33;
                                }
                            }
                        }
                        v42 = 0;
                    continue_b33:
                        if (v42 != 0) {
                            if ((uint32_t)v38 == 0x1ffff) goto L_b8;
                            v43 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v37 >> 17) & 0x1f) << 3));
                            if (v43 == NULL) goto L_b8;
                            v44 = *(uint32_u *)(v43->f0x28_64 + (v38 << 2));
                            if (((v44 >> 17) & 0x3ff) != v37 >> 22) goto L_b8;
                            v45 = v43->f0x30_32;
                            if ((v44 & v45) != v45) goto L_b8;
                            break;
                        }
                        v13 = v13 + 4;
                    }
                    v46 = (void *)v43->f0x0_64;
                    if (v46 == NULL) goto L_b8;
                    v2 = v46 + v43->f0x8_32 * (uint32_t)v38;
                }
            continue_b46:
                v13 = v13 + 4;
            }
        }
    }
L_b8:
    v2 = NULL;
L_b9:
    *(uint32_u *)&local_d58[4] = 0;
    v47 = *(uint64_u *)&local_d58[16];
    if (__builtin_expect(!!((uint64_t)local_d38 != v47 && v47 != 0), 1)) {
        sub_144d9c130(v47);
    }
    *(uint32_u *)&local_de8[4] = 0;
    v48 = *(uint64_u *)&local_de8[8];
    if (__builtin_expect(!!((uint64_t)local_dd8 != v48 && v48 != 0), 1)) {
        sub_144d9c130(v48);
    }
    return (void *)v2;
}
