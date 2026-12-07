#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1414857b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005b6d0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/scene/scene_140639b30.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68330.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68a70.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb2880.h"
#include "americas/src/sub_story/game/peds/peds_140e7be90.h"
#include "americas/src/sub_story/game/renderer/renderer_141121170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140fe0.h"
#include "americas/src/sub_story/game/scene/scene_1413d8550.h"
#include "americas/src/sub_story/game/stats/stats_141487ae0.h"
#include "americas/src/sub_story/game/task/ai_1414c3050.h"
#include "americas/src/sub_story/game/physics/physics_1416b3580.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7bf0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/audio/audio_144ef60c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/text/text_144fc0590.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/task/ai_145245a70.h"
#include "americas/src/sub_story/game/peds/peds_1452e3390.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5750.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145762270.h"

void sub_1414857b0(struct s_1414857b0_0 *a1)
{
    struct s_1414857b0_32 *v1;
    uint128_t v2, v16, v17, v19, v20, v21, v22, v23, v24, v25;
    uint32_t v3, v8, v11, v12, v28, v30, v31, v35, v38, v39, v42, v43;
    struct s_145454950_0 *v4;
    void *v5, *v6, *v13, *v44;
    float v7;
    uint64_t v9, v32, v33, v34, v36, v40;
    struct s_1414857b0_33 *v10;
    struct s_141486de0_2 *v14;
    uint8_t v15, v18, v27;
    struct s_141487540_3 *v26;
    struct s_1414857b0_36 *v29;
    struct s_1414857b0_34 *v37;
    struct s_1414857b0_35 *v41;
    uint8_t local_124[28];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b0[24];

    v1 = (struct s_1414857b0_32 *)a1->f0x8_64;
    sub_1416b3580(a1);
    v2 = sub_141485f00();
    v3 = v1->f0x9c_32;
    *(ptr_u *)&local_124[20] = v1;
    v4 = (struct s_145454950_0 *)sub_144f20050(v3);
    if (v4 == NULL) {
        return;
    }
    sub_145454950(v4, local_b0);
    v5 = *(ptr_u *)&local_b0[16];
    v6 = *(ptr_u *)&local_b0[8];
    *(ptr_u *)&local_124[4] = v5;
    if (v6 == v5) {
        return;
    }
    v7 = as_f32((uint32_t)v2) * as_f32((uint32_t)v2);
    do {
        v8 = *(uint32_u *)v6;
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 == 0x1ffff) goto continue_141485bd1;
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
        if (v10 == NULL) goto continue_141485bd1;
        v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
        if (((v11 >> 17) & 0x3ff) != v8 >> 22) goto continue_141485bd1;
        v12 = v10->f0x30_32;
        if ((v11 & v12) != v12) goto continue_141485bd1;
        v13 = (void *)v10->f0x0_64;
        if (v13 == NULL) goto continue_141485bd1;
        *(ptr_u *)local_b0 = v6;
        v14 = v13 + (uint32_t)v9 * v10->f0x8_32;
        v15 = 1;
        do {
            if (v14 != NULL) {
                local_f8 = *(uint128_t *)((void *)v14 + 112);
                sub_144dc3790(&local_f8, &local_c8);
                local_108 = *(uint128_t *)(*(uint64_u *)&local_124[20] + 112);
                sub_144dc3790(&local_108, &local_d8);
                v16 = v_fsub32x4(local_c8, local_d8);
                v17 = v_fmul32x4(v16, v16);
                v18 = v15 & 1;
                if (__builtin_expect(!!(v18 != 0), 1)) {
                    v19 = (uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
                    v21 = rsqrtps(v20);
                    v22 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v16);
                } else {
                    v22 = 0;
                }
                v23 = v_shuffle32x4(v17, 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                sub_1414867b0(a1, v14);
                sub_141486de0(a1, &local_c8, v14);
                v26 = (struct s_141487540_3 *)sub_141485c30(a1, v14, &local_c8, v25);
                if (v26 != NULL) {
                    v27 = a1->f0x6cc_8;
                    if (a1->f0x16c_32 > v27) {
                        v28 = *(uint32_u *)((void *)a1 + ((uint64_t)v27 << 2) + 368);
                        if (__builtin_expect(!!(v28 != 0x1ffff), 1)) {
                            v29 = *(ptr_u *)&g_14abb6918;
                            v30 = v28 & 0x1ffff;
                            v31 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2));
                            if ((~v31 & v29->f0x30_32) == 0) {
                                if ((v31 & 0x7fe0000) == (v28 & 0xfffe0000)) {
                                    v32 = v29->f0x0_64;
                                    if (v32 != 0) {
                                        v33 = v30 * v29->f0x8_32;
                                        *(ptr_u *)&local_124[12] = v26;
                                        v34 = sub_144fe0a80(v32 + v33, v14);
                                        v26 = *(ptr_u *)&local_124[12];
                                        if ((uint8_t)v34 == 0) goto L_b15;
                                    }
                                }
                            }
                        }
                    }
                    local_e8 = v22;
                    sub_141485c80(a1, local_124, v14, v26, &local_c8, (uint32_t)v25, &local_e8, v18);
                    if (*(uint32_u *)local_124 != 0) {
                        sub_1457622d0(a1, v14);
                        if (a1->f0x16c_32 == a1->f0x168_32) {
                            return;
                        }
                    } else {
                        v15 = v15 & !(as_f32((uint32_t)v25) > v7);
                    }
                }
            }
        L_b15:
            v6 = v6 + 4;
            for (;;) {
                if ((uint64_t)v6 == *(uint64_u *)&local_124[4]) {
                    return;
                }
                v35 = *(uint32_u *)v6;
                v36 = (uint64_t)v35 & 0x1ffff;
                if (__builtin_expect(!!(v36 != 0x1ffff), 0)) {
                    v37 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v35 >> 17) & 0x1f) << 3));
                    if (v37 != NULL) {
                        v38 = *(uint32_u *)(v37->f0x28_64 + (v36 << 2));
                        if (((v38 >> 17) & 0x3ff) == v35 >> 22) {
                            v39 = v37->f0x30_32;
                            if ((v38 & v39) != v39) {
                                v40 = 0;
                                goto continue_b22;
                            }
                            v40 = v37->f0x8_32 * (uint32_t)v36 + v37->f0x0_64;
                            goto continue_b22;
                        }
                    }
                }
                v40 = 0;
            continue_b22:
                if (!(v40 == 0)) {
                    break;
                } else {
                    v6 = v6 + 4;
                }
            }
            if ((uint32_t)v36 == 0x1ffff) {
                return;
            }
            v41 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v35 >> 17) & 0x1f) << 3));
            if (v41 == NULL) {
                return;
            }
            v42 = *(uint32_u *)(v41->f0x28_64 + (v36 << 2));
            if (((v42 >> 17) & 0x3ff) != v35 >> 22) {
                return;
            }
            v43 = v41->f0x30_32;
            if ((v42 & v43) != v43) {
                return;
            }
            v44 = (void *)v41->f0x0_64;
            v14 = v44 + v41->f0x8_32 * (uint32_t)v36;
        } while (v44 != NULL);
        break;
    continue_141485bd1:
        v6 = v6 + 4;
    } while ((uint64_t)v6 != *(uint64_u *)&local_124[4]);
    return;
}

void *sub_141485c30(struct s_141486350_0 *a1, struct s_1414c3220_1 *a2, void *a3, uint128_t a4)
{
    uint64_t local_34;

    local_34 = 4;
    sub_141486350(a1, &local_34, a2);
    return (void *)sub_141485f20(a2, &local_34, a3, a4);
}

void sub_141485c80(struct s_141485d90_0 *a1, void *a2, struct s_1414876d0_1 *a3, struct s_141487540_3 *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint8_t a8)
{
    uint32_t v1;
    uint8_t v2;
    void *v3;
    uint64_t v4, v5;
    uint128_t local_58;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a6;
    v2 = a8;
    v3 = (void *)a5;
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)a2 = 0;
    }
    v4 = sub_141485d90(a1, a3, a4, v3, v1, v2);
    if ((uint32_t)v4 != 0) {
        *(uint32_u *)a2 = *(uint32_u *)a2 | ((uint32_t)1 << ((uint8_t)v4 & 0x1f));
    }
    if (__builtin_expect(!!(v2 != 0), 0)) {
        local_58 = *(uint128_t *)a7;
        v5 = sub_141486d40(a1, a3, a4, v3, v1, &local_58);
        if ((uint32_t)v5 != 0) {
            *(uint32_u *)a2 = *(uint32_u *)a2 | ((uint32_t)1 << ((uint8_t)v5 & 0x1f));
        }
    }
    return;
}

int32_t sub_141485d90(struct s_141485d90_0 *a1, struct s_1457623a0_0 *a2, struct s_1457623a0_2 *a3, void *a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v11, v12, v15, v16, v17, v19, v20;
    uint8_t v4, v18;
    void *v9, *v13;
    uint128_t v10, v14;
    uint32_t local_5c;
    uint8_t local_58[16];

    sub_144f92f10(local_58, a2);
    sub_144f93030(local_58, &local_5c);
    v1 = local_5c;
    sub_1450422a0(local_58);
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = a1->f0x190_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = a5;
    v4 = a6;
    v5 = v2 - 1;
    v6 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (void *)a1 + 416;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & v5;
        v13 = v9 + (uint64_t)v12 * 1296;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            for (;;) {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v13 + v17 * 80 + 16) == v1) {
                    if (__builtin_expect(!!((v17 | (v12 << 4)) == -1), 0)) {
                        return 0;
                    }
                    v18 = (uint8_t)sub_145762440(a1, v1, a3);
                    if (((v4 ^ 1) | v18) == 0) {
                        v19 = (uint8_t)sub_1457623a0(a2, v3, a3, *(uint32_u *)a4);
                        return v19;
                    }
                    return (uint32_t)v18 << 2;
                }
                v20 = (v16 - 1) & v16;
                if (v20 == 0) break;
                v16 = v20;
            }
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
            v19 = 0;
            break;
        }
        v11 = v12 + 1;
    }
    return v19;
}

float sub_141485f00(void)
{
    return f32_max_x86(*(float_u *)&g_14a9ad81c, *(float_u *)&g_14a9ad820);
}

uint64_t sub_141485f20(struct s_1414c3220_1 *a1, void *a2, void *a3, float a4)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v14, v15, v16, v17, v20, v21, v24, v26, v27, v28, v30,
        v31, v32, v35, v37, v39, v40, v43, v45, v46, v47, v52, v53, v54;
    void *v3, *v8, *v11, *v18, *v22, *v25, *v33, *v34, *v36, *v41, *v44, *v50;
    uint128_t v5, v9, v19, v23, v38, v42;
    uint64_t v29, v48, v49;
    float v51;
    uint32_t local_6c;

    sub_1414c3220(&local_6c, a1);
    v1 = local_6c;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)&g_1499aabb8;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(ptr_u *)&g_1499aabc0;
    v4 = v2 - 1;
    v5 = (uint8_t)v1 & 0x7f;
    v6 = v1 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v3 + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + (v13 << 4)) != v1) goto continue_141485fca;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return 0;
                }
                v15 = *(uint32_u *)&g_1499aabd8;
                if (v15 == 0) {
                    return 0;
                }
                v16 = v15 - 1;
                v17 = *(uint32_u *)(v3 + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 20);
                v18 = *(ptr_u *)&g_1499aabe0;
                v19 = (uint8_t)v17 & 0x7f;
                v20 = v17 >> 7;
                for (;;) {
                    v21 = v20 & v16;
                    v22 = v18 + (uint64_t)v21 * 400;
                    v23 = *(uint128_t *)v22;
                    v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v24 != 0) {
                        v25 = v22 + 16;
                        v26 = (uint16_t)v24;
                        do {
                            v27 = ctz32(v26);
                            if (*(uint32_u *)(v25 + (uint64_t)v27 * 24) != v17) goto continue_141486079;
                            v28 = (v21 << 4) | v27;
                            if (v28 == -1) {
                                return 0;
                            }
                            v29 = (uint64_t)v18 + (uint64_t)(v28 >> 4) * 400 + (uint64_t)(v27 & 0xf) * 24;
                            v30 = *(uint32_u *)(v29 + 28);
                            if (v30 == 0) {
                                return 0;
                            }
                            v31 = *(uint32_u *)&g_1499aabf8;
                            v32 = v31 - 1;
                            if (v31 == 0) {
                                return 0;
                            }
                            v33 = *(ptr_u *)(v29 + 32);
                            v34 = *(ptr_u *)&g_1499aac00;
                            v35 = *(uint32_u *)a3;
                            v36 = v33 + ((uint64_t)v30 << 2);
                            do {
                                v37 = *(uint32_u *)v33;
                                v38 = (uint8_t)v37 & 0x7f;
                                v39 = v37 >> 7;
                                for (;;) {
                                    v40 = v39 & v32;
                                    v41 = v34 + (uint64_t)v40 * 2832;
                                    v42 = *(uint128_t *)v41;
                                    v43 = movemask8x16(v_eq8x16(v42, v_shuffle8x16(v38, v38, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v43 != 0) {
                                        v44 = v41 + 16;
                                        v45 = (uint16_t)v43;
                                        do {
                                            v46 = ctz32(v45);
                                            if (*(uint32_u *)(v44 + (uint64_t)v46 * 176) != v37) goto continue_14148614e;
                                            v47 = (v40 << 4) | v46;
                                            v48 = (uint64_t)(v46 & 0xf) * 176 + ((uint64_t)(v47 >> 4) * 2832 + (uint64_t)v34);
                                            v49 = v47 != -1 ? v48 + 16 : 0;
                                            if (v47 == -1) goto break_b30;
                                            v50 = (void *)(v49 + 8);
                                            if ((uint8_t)sub_141486280(a2, v50) == 0) goto break_b30;
                                            if ((uint8_t)sub_141486200(v35, v50) == 0) goto break_b30;
                                            v51 = *(float_u *)(v48 + 64);
                                            if (!(v51 > 0.0f)) {
                                                return (uint64_t)v50;
                                            }
                                            if (a4 >= v51 * v51) goto break_b30;
                                            return (uint64_t)v50;
                                        continue_14148614e:
                                            v52 = (v45 - 1) & v45;
                                            v45 = v52;
                                        } while (v45 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0)) != 0) break;
                                    v39 = v40 + 1;
                                }
                            break_b30:
                                v33 = v33 + 4;
                            } while (v33 != v36);
                            return 0;
                        continue_141486079:
                            v53 = (v26 - 1) & v26;
                            v26 = v53;
                        } while (v26 != 0);
                    }
                    if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) {
                        return 0;
                    }
                    v20 = v21 + 1;
                }
            continue_141485fca:
                v54 = (v12 - 1) & v12;
                v12 = v54;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            return 0;
        }
        v6 = v7 + 1;
    }
}

uint64_t sub_141486200(uint32_t a1, struct s_141486200_1 *a2)
{
    return sub_141486230(a1, a2->f0x20_32, a2->f0x24_32, a2->f0x18_32, a2->f0x1c_32);
}

uint64_t sub_141486230(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint64_t rax;
    int32_t v1, v2, v4;
    uint64_t v3;

    v1 = a5;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        if (a3 != 1) {
            if (a3 == 0) {
                v2 = ~a1 & a2;
                if (v2 == 0) {
                    return 0;
                }
                rax = v2;
            }
        } else if ((a1 & a2) != 0) {
            return 0;
        }
    }
    v3 = (rax & 0xffffffffffffff00) | 1;
    if (a4 == 0) {
        return v3;
    }
    if (v1 == 0) {
        v4 = ~a1 & a4;
        return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(v4 == 0);
    }
    if (__builtin_expect(!!(v1 != 1), 0)) {
        return v3;
    }
    return (rax & 0xffffffffffffff00) | (uint8_t)((a1 & a4) != 0);
}

int32_t sub_141486280(void *a1, struct s_141486280_1 *a2)
{
    uint64_t rax;
    uint64_t r10;
    uint64_t r11;
    uint32_t v1, v4, v6, v9, v11, v14, v16;
    void *v2, *v3;
    bool v5;
    uint8_t v7, v12, v15, v17;
    uint64_t v8, v10, v13;

    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = v2 + (uint64_t)v1 * 12;
    v4 = a2->f0x10_32;
    v5 = v4 == 0;
    v6 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)v5;
    if (__builtin_expect(!!(v5), 1)) {
        v7 = v4;
        for (;;) {
            v8 = *(uint32_u *)v2;
            v9 = *(uint32_u *)(v2 + 4);
            v7 = 1;
            if (__builtin_expect(!!((int32_t)v9 > -1), 0)) {
                v10 = v9 <= *(uint8_t *)(a1 + v8 + 8);
            } else {
                v10 = (r11 & 0xffffffffffffff00) | 1;
            }
            v11 = *(uint32_u *)(v2 + 8);
            if ((int32_t)v11 >= 0) {
                v7 = v11 >= *(uint8_t *)(a1 + v8 + 8);
            }
            v12 = (uint8_t)v10 & v7;
            r11 = (v10 & 0xffffffffffffff00) | v12;
            if (__builtin_expect(!!(v12 != 1), 1)) {
                return 0;
            }
            v2 = v2 + 12;
            if (v2 == v3) {
                return v6;
            }
        }
    }
    if (v4 != 1) {
        return v6;
    }
    do {
        v13 = *(uint32_u *)v2;
        v14 = *(uint32_u *)(v2 + 4);
        v15 = 1;
        if ((int32_t)v14 > -1) {
            r11 = v14 <= *(uint8_t *)(a1 + v13 + 8);
        } else {
            r11 = (r11 & 0xffffffffffffff00) | 1;
        }
        v16 = *(uint32_u *)(v2 + 8);
        if ((int32_t)v16 < 0) {
            r10 = v15;
        } else {
            v17 = *(uint8_t *)(a1 + v13 + 8);
            v13 = v17;
            r10 = (r10 & 0xffffffffffffff00) | (uint8_t)(v16 >= v17);
        }
        if (((uint8_t)r11 & (uint8_t)r10) != 0) {
            return (v13 & 0xffffffffffffff00) | 1;
        }
        v2 = v2 + 12;
    } while (v2 != v3);
    return v6;
}

void sub_141486350(struct s_141486350_0 *a1, struct s_141486350_1 *a2, struct s_1452e3390_0 *a3)
{
    uint8_t v1, v2, v3, v4, v21, v28;
    uint64_t v5, v7, v15, v20, v30, v34;
    struct s_141486350_32 *v6;
    struct s_145454950_0 *v8;
    struct s_141486350_33 *v9;
    float v10, v13;
    void *v11, *v12, *v19, *v39;
    int32_t v14, v17, v18, v29, v32, v33, v36, v37, v38;
    struct s_141486350_34 *v16;
    struct s_141486350_35 *v22, *v23;
    uint128_t v24, v25, v26, v27;
    struct s_141486350_36 *v31;
    struct s_141486350_37 *v35;
    uint8_t local_fb;
    uint8_t local_fa;
    uint8_t local_f9;
    uint64_t local_f8;
    uint64_t local_f0;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a0[16];
    uint8_t local_90[24];

    a2->f0x4_32 = 0;
    v1 = a1->f0x758_8;
    a2->f0x4_32 = 1;
    a2->f0x8_8 = v1;
    v2 = a1->f0x759_8;
    a2->f0x4_32 = 2;
    a2->f0x9_8 = v2;
    v3 = a1->f0x75a_8;
    a2->f0x4_32 = 3;
    a2->f0xa_8 = v3;
    v4 = a1->f0x75b_8;
    a2->f0x4_32 = 4;
    a2->f0xb_8 = v4;
    if (__builtin_expect(!!((v3 | v4 | v2 | v1) == 0), 1)) {
        return;
    }
    sub_144f92f10(local_a0, a3);
    v5 = sub_144f93220(local_a0);
    v6 = (struct s_141486350_32 *)a1->f0x8_64;
    v7 = sub_1452e3390(a3, v6, __noarg);
    local_fb = v5;
    local_f9 = v7;
    if (__builtin_expect(!!(((uint8_t)v5 | (uint8_t)v7) != 1), 1)) {
        sub_1450422a0(local_a0);
        return;
    }
    v8 = (struct s_145454950_0 *)sub_144f20050(v6->f0x9c_32);
    if (v8 == NULL) {
        sub_1450422a0(local_a0);
        return;
    }
    v9 = *(ptr_u *)&g_14a9ad7c0;
    local_f0 = (uint64_t)a2;
    v10 = v9->f0xc_f32;
    sub_145454950(v8, local_90);
    v11 = *(ptr_u *)&local_90[16];
    v12 = *(ptr_u *)&local_90[8];
    local_f8 = (uint64_t)v11;
    if (v12 == v11) {
        sub_1450422a0(local_a0);
        return;
    }
    v13 = v10 * v10;
    do {
        v14 = *(uint32_u *)v12;
        v15 = (uint64_t)v14 & 0x1ffff;
        if (v15 == 0x1ffff) goto continue_b35;
        v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3));
        if (v16 == NULL) goto continue_b35;
        v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
        if (((v17 >> 17) & 0x3ff) != v14 >> 22) goto continue_b35;
        v18 = v16->f0x30_32;
        if ((v17 & v18) != v18) goto continue_b35;
        v19 = (void *)v16->f0x0_64;
        if (v19 == NULL) goto continue_b35;
        *(ptr_u *)local_90 = v12;
        v20 = (uint32_t)v15 * v16->f0x8_32;
        v21 = local_fb ^ 1;
        v22 = v19 + v20;
        do {
            v23 = v22->f0x30_8 != 3 ? NULL : v22;
            local_d8 = *(uint128_t *)((void *)v6 + 112);
            sub_144dc3790(&local_d8, &local_b8);
            local_e8 = *(uint128_t *)((void *)v23 + 112);
            sub_144dc3790(&local_e8, &local_c8);
            v24 = v_fsub32x4(local_b8, local_c8);
            v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            if (as_f32((uint32_t)v27) > v13) {
                sub_1450422a0(local_a0);
                return;
            }
            v28 = (void *)v23 == a3;
            if ((v28 | v21) != 0) {
                if ((void *)v23 != a3) goto L_b14;
            } else {
                if ((uint8_t)sub_144fe0a80(a3, v23) == 0) goto L_b14;
                v20 = __clobbered_r8;
            }
            local_fa = (void *)v23 != a3;
            if (__builtin_expect(!!((local_f9 & v28) == 0), 0)) {
                if ((uint8_t)sub_1452e3390(v23, v6, v20) == 0) goto L_b14;
            }
            sub_141486720(local_f0, v27);
            if ((local_fa | local_fb) != 1) {
                sub_1450422a0(local_a0);
                return;
            }
        L_b14:
            v12 = v12 + 4;
            for (;;) {
                if ((uint64_t)v12 == local_f8) {
                    sub_1450422a0(local_a0);
                    return;
                }
                v29 = *(uint32_u *)v12;
                v30 = (uint64_t)v29 & 0x1ffff;
                if (v30 != 0x1ffff) {
                    v31 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v29 >> 17) & 0x1f) << 3));
                    if (v31 != NULL) {
                        v32 = *(uint32_u *)(v31->f0x28_64 + (v30 << 2));
                        if (((v32 >> 17) & 0x3ff) == v29 >> 22) {
                            v33 = v31->f0x30_32;
                            if ((v32 & v33) != v33) {
                                v34 = 0;
                                goto continue_b21;
                            }
                            v34 = v31->f0x8_32 * (uint32_t)v30 + v31->f0x0_64;
                            goto continue_b21;
                        }
                    }
                }
                v34 = 0;
            continue_b21:
                if (v34 == 0) {
                    v12 = v12 + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v30 == 0x1ffff) {
                sub_1450422a0(local_a0);
                return;
            }
            v35 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v29 >> 17) & 0x1f) << 3));
            if (v35 == NULL) {
                sub_1450422a0(local_a0);
                return;
            }
            v36 = *(uint32_u *)(v35->f0x28_64 + (v30 << 2));
            if (((v36 >> 17) & 0x3ff) != v29 >> 22) {
                sub_1450422a0(local_a0);
                return;
            }
            v37 = v35->f0x30_32;
            v38 = v36 & v37;
            if (v38 != v37) {
                sub_1450422a0(local_a0);
                return;
            }
            v39 = (void *)v35->f0x0_64;
            v22 = v39 + v35->f0x8_32 * (uint32_t)v30;
            v20 = v38;
        } while (v39 != NULL);
        sub_1450422a0(local_a0);
        return;
    continue_b35:
        v12 = v12 + 4;
    } while ((uint64_t)v12 != local_f8);
    sub_1450422a0(local_a0);
    return;
}

void sub_141486720(void *a1, float a2)
{
    struct s_141486720_32 *v1;
    float v2, v4, v5, v6;
    uint64_t v3, v7;
    uint8_t v8;

    v1 = *(ptr_u *)&g_14a9ad7c0;
    if (*(uint8_t *)(a1 + 8) != 0) {
        v2 = v1->f0x0_f32;
        if (__builtin_expect(!!(v2 * v2 >= a2), 1)) {
            v3 = 0;
            goto L_b10;
        }
    }
    if (*(uint8_t *)(a1 + 9) != 0) {
        v4 = v1->f0x4_f32;
        if (v4 * v4 >= a2) {
            v3 = 1;
            goto L_b10;
        }
    }
    if (*(uint8_t *)(a1 + 10) != 0) {
        v5 = v1->f0x8_f32;
        if (v5 * v5 >= a2) {
            v3 = 2;
            goto L_b10;
        }
    }
    if (*(uint8_t *)(a1 + 11) == 0) {
        return;
    }
    v6 = v1->f0xc_f32;
    if (__builtin_expect(!!(!(v6 * v6 >= a2)), 1)) {
        return;
    }
    v3 = 3;
    for (;;) {
    L_b10:
        v7 = (uint64_t)a1 + v3 + 8;
        v8 = *(uint8_t *)v7;
        if (v8 != 0) {
            *(uint8_t *)v7 = v8 - 1;
        }
        if (v3 == 3) {
            return;
        }
        v3 = v3 + 1;
    }
}

void sub_1414867b0(struct s_1414867b0_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v6, v7, v8, v10, v11, v14, v15, v16, v17, v18, v20, v22, v23, v24, v25, v26,
        v30, v39, v43, v44, v45;
    uint64_t v2, v46;
    void *v5, *v12, *v31, *v32, *v47;
    uint128_t v9, v13, v27, v33, v34, v35, v36, v37, v42, v48, v49, v50;
    struct s_1414867b0_32 *v19;
    struct s_1414867b0_33 *v21;
    struct s_1414867b0_34 *v28;
    struct s_1414867b0_35 *v29;
    struct s_140079270_0 *v38;
    struct s_1414867b0_37 *v40;
    uint8_t v41;
    uint8_t local_1d8[68];
    uint32_t local_194;
    uint8_t local_190[24];
    uint8_t local_178[16];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_120[8];
    uint8_t local_118[96];

    if (a1->f0x194_32 == a1->f0x190_32 * 1392 / 100) {
        return;
    }
    sub_144f92f10(local_120, a2);
    sub_144f93030(local_120, local_178);
    v1 = *(uint32_u *)local_178;
    local_194 = v1;
    sub_1450422a0(local_120);
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = a1->f0x8_64;
    if ((uint8_t)sub_141486ce0(v2, &local_194) != 0) {
        return;
    }
    v3 = a1->f0x190_32;
    if (v3 != 0) {
        v4 = v3 - 1;
        v5 = (void *)a1 + 416;
        v6 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & v4;
            v12 = v5 + (uint64_t)v11 * 1296;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                for (;;) {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v12 + v16 * 80 + 16) == v1) {
                        if ((v16 | (v11 << 4)) == -1) goto break_b7;
                        return;
                    }
                    v17 = (v15 - 1) & v15;
                    if (v17 == 0) break;
                    v15 = v17;
                }
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    }
break_b7:
    *(uint32_u *)local_120 = 12;
    if (v2 == 0) {
        v18 = 0x1ffff;
    } else {
        v19 = *(ptr_u *)&g_14abb6918;
        v20 = (uint32_t)((v2 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
        v18 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
    }
    sub_144f92f10(local_190, a2);
    v21 = (struct s_1414867b0_33 *)sub_145042180(local_190);
    if (v21 == NULL) {
        sub_1450422a0(local_190);
        return;
    }
    v22 = v21->f0xc_32;
    if (v22 > 12) {
        sub_1450422a0(local_190);
        return;
    }
    if (v22 < *(uint32_u *)&g_14a9ad7f8 || v22 == 0) {
        sub_1450422a0(local_190);
        return;
    }
    *(ptr_u *)&local_190[16] = (void *)a1 + 400;
    if (v18 == 0x1ffff) {
        sub_1450422a0(local_190);
        return;
    }
    v23 = v18 & 0x1ffff;
    v24 = v18 & 0xfffe0000;
    *(uint32_u *)&local_1d8[52] = 0;
    *(uint32_u *)&local_1d8[64] = 0;
    *(uint32_u *)&local_1d8[60] = 0;
    *(uint32_u *)&local_1d8[56] = 0;
    v25 = 0;
    v26 = 0;
    v27 = 0;
    for (;;) {
        v28 = (struct s_1414867b0_34 *)sub_144f92f40(v21->f0xc_32, v21->f0x10_64, v25);
        if (v28 == NULL) goto continue_b31;
        v29 = *(ptr_u *)&g_14abb6918;
        v30 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v23 << 2));
        if ((~v30 & v29->f0x30_32) != 0 || (v30 & 0x7fe0000) != v24) break;
        v31 = (void *)v29->f0x0_64;
        if (v31 == NULL) break;
        v32 = v31 + v29->f0x8_32 * v23;
        local_148 = *(uint128_t *)(v32 + 112);
        sub_144dc3790(&local_148, local_178);
        local_158 = *(uint128_t *)((void *)v28 + 112);
        sub_144dc3790(&local_158, &local_138);
        v34 = *(uint128_t *)local_178;
        v33 = local_138;
        v35 = v_fsub32x4(v34, v33);
        v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))) > 100.0f) {
            sub_1450422a0(local_190);
            return;
        }
        v38 = (struct s_140079270_0 *)sub_144d9f7c0(v28->f0x9c_32);
        if (__builtin_expect(!!(v38 != NULL), 0)) {
            if ((uint8_t)sub_144eea730(v38, 1, 0) == 0) {
                if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v28->f0x20_64 + 612)) != 0) {
                    v39 = v26;
                    goto L_b26;
                }
                goto continue_b31;
            }
        }
        v39 = v26 + 1;
        *(uint64_u *)(local_1d8 + ((uint64_t)v26 << 3) + 192) = v33;
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v28->f0x20_64 + 612)) == 0) {
            v26 = v39;
            goto continue_b31;
        }
        *(uint32_u *)&local_1d8[60] = *(uint32_u *)&local_1d8[60] + 1;
        v27 = v_fadd32x4(v33, v27);
    L_b26:
        v40 = (struct s_1414867b0_37 *)sub_144f20050(v28->f0x9c_32);
        if (v40 != NULL) {
            v40 = (struct s_1414867b0_37 *)sub_144ffa120(v40, v32);
            if (v40 != NULL) {
                v41 = ((int32_t)v40->f0x208_32 < 1) & (v40->f0x215_8 >> 1);
                *(uint32_u *)&local_1d8[52] = *(uint32_u *)&local_1d8[52] + v41;
                v40 = (struct s_1414867b0_37 *)(uint64_t)v41;
            }
        }
        v42 = v_fsub32x4(v33, v34);
        *(uint32_u *)&local_1d8[64] = *(uint32_u *)&local_1d8[64] + 1;
        if (!(2.0f >= as_f32((uint32_t)(v_shuffle64x2(v42, v42, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
            v26 = v39;
        } else {
            *(uint32_u *)&local_1d8[56] = ((uint64_t)v40 & 0xffffffffffffff00) | 1;
            v26 = v39;
        }
    continue_b31:
        v43 = v25 + 1;
        if (v22 == v43) break;
        v25 = v43;
    }
    *(uint32_u *)&local_120[4] = v26;
    sub_1450422a0(local_190);
    v44 = *(uint32_u *)&local_1d8[64];
    if (__builtin_expect(!!((*(uint8_t *)&local_1d8[56] & 1) == 0 || v44 < *(uint32_u *)&g_14a9ad7f8 || *(uint32_u *)&local_1d8[60] != v44), 1)) {
        return;
    }
    if (*(uint32_u *)&local_1d8[52] < v44 >> 1) {
        return;
    }
    sub_145762270(*(uint64_u *)&local_190[16], local_178, &local_194);
    v45 = *(uint32_u *)&local_178[12];
    v46 = (v45 & 0xf) * 80 + ((uint64_t)(v45 >> 4) * 1296 + *(uint64_u *)local_178);
    v47 = (void *)(v46 + 32);
    sub_141487ae0(v47, v22, local_118, 0, 0);
    v48 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v44);
    v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
    v50 = rcpps(v49);
    *(uint128_t *)(v46 + 80) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v50, v49, u128(0xbf800000bf800000, 0xbf800000bf800000))), v50, v50), v27);
    return;
}

int32_t sub_141486ce0(uint64_t a1, void *a2)
{
    uint32_t v1, v2;
    uint32_t local_2c;
    uint8_t local_28[16];

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = 0;
    } else {
        sub_144f92f00(local_28, a1);
        sub_144f93030(local_28, &local_2c);
        v2 = local_2c;
        v1 = ((uint64_t)a2 & 0xffffffffffffff00) | ((v2 == *(uint32_u *)a2) & (v2 != 0x1ffff));
        sub_1450422a0(local_28);
    }
    return v1;
}

int32_t sub_141486d40(struct s_141487540_0 *a1, struct s_1414876d0_1 *a2, struct s_141487540_3 *a3, void *a4, uint32_t a5, uint64_t a6)
{
    void *v1;
    uint128_t v2;
    uint32_t v3;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)a6;
    v2 = a5;
    local_48 = *(uint128_t *)v1;
    if (__builtin_expect(!!((uint8_t)sub_141487540(a1, v2, &local_48, a3, a4) != 0), 0)) {
        v3 = 3;
    } else {
        local_58 = *(uint128_t *)v1;
        v3 = (uint32_t)(uint8_t)sub_1414876d0(a1, a2, v2, &local_58, a3, a4) << 1;
    }
    return v3;
}

int8_t sub_141486de0(struct s_141486de0_0 *a1, struct s_141486de0_1 *a2, struct s_141486de0_2 *a3)
{
    struct s_141486de0_35 *v1;
    struct s_141486de0_36 *v2;
    struct s_141486de0_42 *v3;
    uint32_t v4, v5, v6, v8, v10, v11, v12, v13, v14, v16, v17, v20, v21, v22, v23, v36, v38, v39, v42,
        v44, v49, v51, v52, v54, v55, v56, v57, v78, v79;
    struct s_141486de0_37 *v7;
    uint64_t v9, v18, v24, v37, v73, v76, v80;
    uint128_t v15, v19, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72;
    struct s_144ffa120_0 *v40;
    struct s_141486de0_38 *v41;
    struct s_141486de0_39 *v43;
    uint8_t v45, v46, v75;
    struct s_141486de0_43 *v47;
    struct s_144ef66b0_0 *v48;
    struct s_141486de0_45 *v50;
    struct s_141486de0_47 *v53;
    struct s_141486de0_40 *v74;
    struct s_141486de0_41 *v77;
    uint128_t local_e8;
    uint32_t local_cc;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x0_32 = 0;
    }
    v1 = (struct s_141486de0_35 *)sub_144da10f0(a3->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_141486de0_36 *)sub_144f3ea40(v1->f0x650_64, 114);
        if (v2 != NULL) {
            v3 = (struct s_141486de0_42 *)sub_1454c5750(v2);
            if (v3 != NULL) {
                v4 = v3->f0x38_32;
                if ((v4 & 0x75c) != 0) {
                    if ((int32_t)(v2->f0xd0_32 << 7) >= 201326592) {
                        v5 = a2->f0x0_32;
                        a2->f0x0_32 = v5 | 1;
                        if (((uint8_t)v4 & 0x20) != 0) {
                            a2->f0x0_32 = v5 | 0x81;
                        }
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144db8060() != 0 && (~a3->f0xa4_32 & 0x7ffe) != 0), 0)) {
        v6 = a3->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v6, v6 >> 16) == 0) {
            a2->f0x0_8 = a2->f0x0_8 | 2;
        }
    }
    if (sub_1401ee510(*(uint64_u *)&g_149dc5c30, a3) != 0) {
        a2->f0x0_8 = a2->f0x0_8 | 4;
    }
    v7 = (struct s_141486de0_37 *)a1->f0x8_64;
    sub_144f92f10(&local_e8, a3);
    sub_144f93030(&local_e8, &local_cc);
    v8 = local_cc;
    if (__builtin_expect(!!(v8 == 0x1ffff), 1)) {
        v9 = (uint64_t)&local_cc;
    } else {
        v10 = a1->f0x190_32;
        if (__builtin_expect(!!(v10 == 0), 1)) {
            v9 = (uint64_t)&local_cc;
        } else {
            v11 = v10 - 1;
            v9 = (uint64_t)a1 + 416;
            v12 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
            v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
            v14 = (v13 >> 16) ^ v13;
            v15 = (uint8_t)v14 & 0x7f;
            v16 = v14 >> 7;
            for (;;) {
                v17 = v16 & v11;
                v18 = v9 + (uint64_t)v17 * 1296;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v20 != 0) {
                    v21 = (uint16_t)v20;
                    for (;;) {
                        v22 = ctz32(v21);
                        if (*(uint32_u *)(v18 + v22 * 80 + 16) == v8) {
                            v23 = (v17 << 4) | v22;
                            if (v23 == -1) goto break_b12;
                            v24 = (v22 & 0xf) * 80;
                            v9 = v9 + (uint64_t)(v23 >> 4) * 1296;
                            local_98 = *(uint128_t *)((void *)v7 + 112);
                            sub_144dc3790(&local_98, &local_88);
                            v25 = *(uint128_t *)((void *)v7 + 80);
                            v26 = v_fsub32x4(*(uint128_t *)(v24 + v9 + 80), local_88);
                            v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                            v30 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                            v33 = rsqrtps(v32);
                            v34 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v29) & v_fmul32x4(rsqrtps(v29), v26), v25), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33)), 0, 0, 1, 2, 7);
                            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) > 0.5f)) goto break_b12;
                            a2->f0x0_8 = a2->f0x0_8 | 8;
                            goto break_b12;
                        }
                        v36 = (v21 - 1) & v21;
                        if (v36 == 0) break;
                        v21 = v36;
                    }
                }
                if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
                v16 = v17 + 1;
            }
        }
    }
break_b12:
    sub_1450422a0(&local_e8);
    v37 = sub_140082c90(a3, 35, v7);
    if (__builtin_expect(!!((uint32_t)v37 != 0), 0)) {
        if ((uint32_t)sub_144dc06c0((uint32_t)v37) <= 0xafc8) {
            v38 = 0x4000;
            a2->f0x0_32 = a2->f0x0_32 | v38;
            goto L_b14;
        }
    }
    if ((uint8_t)sub_1414874c0(a1->f0x8_64, a3) != 0) {
        v39 = 16;
        a2->f0x0_32 = a2->f0x0_32 | v39;
    }
L_b14:
    v40 = (struct s_144ffa120_0 *)sub_144f20050(a3->f0x9c_32);
    if (__builtin_expect(!!(v40 != NULL), 0)) {
        v41 = (struct s_141486de0_38 *)sub_144ffa120(v40, v7);
        if (v41 != NULL) {
            v42 = v41->f0x20c_32;
            v43 = (struct s_141486de0_39 *)sub_144fc0590(v7->f0x9c_32);
            v44 = v42 & 0x2800;
            if (__builtin_expect(!!(v44 == 0 || v43 == NULL), 1)) {
                if (v44 != 0) {
                    a2->f0x1_8 = a2->f0x1_8 | 1;
                }
            } else {
                v45 = v43->f0x204_32;
                if ((v45 & 1) == 0) {
                    if ((v45 & 2) != 0) {
                        v46 = 1;
                        if ((v42 >> 11) & 1) {
                            v47 = (struct s_141486de0_43 *)sub_144edcc30(v7, 0);
                            if (v47 != NULL) {
                                v46 = (*(uint8_t *)(v47->f0x10_64 + 849) & 2) >> 1;
                            }
                        }
                        if (__builtin_expect(!!((v42 >> 13) & 1), 0)) {
                            v48 = (struct s_144ef66b0_0 *)v7->f0x20_64;
                            v49 = v7->f0x9c_32;
                            v50 = (struct s_141486de0_45 *)sub_144ef65c0(v48, v49, 9, 0, 1);
                            if (v50 != NULL) {
                                v51 = *(uint32_u *)(v50->f0x10_64 + 848);
                                if ((int16_t)v51 >= 0) {
                                    v52 = (v51 >> 9) & 1;
                                    v46 = (uint8_t)v52 & v46;
                                }
                            }
                            v53 = (struct s_141486de0_47 *)sub_144ef65c0(v48, v49, 10, 0, 1);
                            if (v53 != NULL) {
                                v54 = *(uint32_u *)(v53->f0x10_64 + 848);
                                if ((int16_t)v54 >= 0) {
                                    if (((uint8_t)((v54 >> 9) & 1) & v46) != 0) goto L_141486fda;
                                    a2->f0x1_8 = a2->f0x1_8 | 1;
                                    goto L_141486fda;
                                }
                            }
                        }
                        if (v46 == 0) {
                            a2->f0x1_8 = a2->f0x1_8 | 1;
                        }
                    } else {
                        a2->f0x1_8 = a2->f0x1_8 | 1;
                    }
                }
            }
        }
    }
L_141486fda:
    if ((~a3->f0xa4_32 & 0x7ffe) != 0) {
        v55 = a3->f0xa0_32;
        if (__builtin_expect(!!((uint8_t)sub_144d9d7a0((uint16_t)v55, v55 >> 16) != 0), 0)) {
            v56 = 512;
            a2->f0x0_32 = a2->f0x0_32 | v56;
            goto L_141487017;
        }
    }
    if (__builtin_expect(!!(*(float_u *)&g_14ab46204 >= 0.05f), 0)) {
        v57 = 8192;
        a2->f0x0_32 = a2->f0x0_32 | v57;
    }
L_141487017:
    v58 = *(uint128_t *)((void *)v7 + 80);
    v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = rsqrtps(v61);
    v63 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v58);
    v64 = *(uint128_t *)((void *)a3 + 80);
    v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    v68 = rsqrtps(v67);
    v69 = v_shuffle32x4(v_fmul32x4(v63, v_fmul32x4(v64, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68))), 0, 0, 1, 2, 7);
    v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
    local_a8 = *(uint128_t *)((void *)a3 + 112);
    sub_144dc3790(&local_a8, &local_e8);
    local_b8 = *(uint128_t *)((void *)v7 + 112);
    sub_144dc3790(&local_b8, &local_c8);
    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)))) {
        v71 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_e8, local_c8), v63), 0, 0, 1, 2, 7);
        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7))) > 0.0f) {
            a2->f0x1_8 = a2->f0x1_8 | 4;
        }
    }
    v73 = sub_1406ceb60(a3->f0x9c_32);
    v74 = (struct s_141486de0_40 *)sub_144e23bb0(a3->f0x9c_32);
    if (v74 != NULL) {
        if ((v74->f0x10_32 & 5) != 1) {
            v75 = 0;
        } else {
            v76 = sub_144feb630(v74, 0);
            v77 = (struct s_141486de0_41 *)sub_144f1b9b0((uint16_t)v76);
            if (v77 == NULL) {
                v75 = 0;
            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v77, 1))(v77, 0xa8d9022d)   == 0) {
                v75 = 0;
            } else {
                v75 = v77->f0xd8_32 == 9;
            }
        }
    } else {
        v75 = 0;
    }
    v78 = a2->f0x0_32;
    if (((uint8_t)v73 | v75) == 1) {
        v79 = v78 | 0x800;
    } else {
        v79 = v78;
    }
    v80 = sub_144ef60c0(a3);
    if ((uint8_t)v80 != 0) {
        v79 = v79 | 0x40000;
    }
    a2->f0x0_32 = v79 | a1->f0x6b8_32;
    return v80;
}

int8_t sub_1414874c0(struct s_140082c90_2 *a1, struct s_1414874c0_1 *a2)
{
    struct s_1414874c0_32 *v1;
    struct s_140b68a70_0 *v2;
    uint64_t v3, v4;

    v1 = (struct s_1414874c0_32 *)sub_144f3aef0(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140b68a70_0 *)v1->f0xa50_64;
    if (v2 != NULL) {
        if (sub_140b68a70(v2, a1, 0xffffffff, 45.000004f) != 0) {
            return 0;
        }
    }
    v3 = sub_140082c90(a2, 53, a1);
    if (__builtin_expect(!!((uint32_t)v3 != 0), 0)) {
        v4 = sub_144dc06c0((uint32_t)v3);
        return (uint32_t)v4 < 0xafc9;
    }
    return 0;
}

int8_t sub_141487540(struct s_141487540_0 *a1, uint128_t a2, void *a3, struct s_141487540_3 *a4, uint64_t a5)
{
    void *v1;
    float v2;
    uint64_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10;

    v1 = (void *)a5;
    if ((uint8_t)sub_141487630(3, a4->f0x44_32) == 0) {
        return 0;
    }
    v2 = as_f32((uint32_t)sub_141487640(*(uint32_u *)(a1->f0x8_64 + 156), a4, v1));
    if (__builtin_expect(!!(!(as_f32((uint32_t)a2) > v2 * v2)), 0)) {
        v3 = sub_145762320(a2, a4, *(uint32_u *)v1);
        if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
            return 1;
        }
        v4 = *(uint128_t *)(a1->f0x8_64 + 80);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = v_fmul32x4(v_fmul32x4(v4, *(uint128_u *)a3), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8));
        ((void (*)(FD_ANYARGS))sub_141487840)(3, a4,   &v10);
        return !(as_f32((uint32_t)v10) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))));
    }
    return 0;
}

int8_t sub_141487630(uint32_t a1, uint32_t a2)
{
    return !((a2 >> (a1 & 0x1f)) & 1);
}

uint128_t sub_141487640(uint32_t a1, struct s_141487640_1 *a2, void *a3)
{
    float v1, v4;
    struct s_141487640_32 *v2;
    uint128_t v3;

    v1 = a2->f0x48_f32;
    v2 = (struct s_141487640_32 *)sub_144dd7540(a1);
    if (__builtin_expect(!!(v2 == NULL || (v2->f0x11_8 & 8) == 0 || v2->f0x8e8_64 == 0), 1)) {
        if ((uint8_t)sub_145073ad0(1, 1, 0) != 0) {
            v1 = a2->f0x4c_f32;
        }
    } else {
        v1 = a2->f0x50_f32;
    }
    v3 = sub_141487880(a2->f0x34_32, a2->f0x38_64, *(uint32_u *)a3);
    v4 = as_f32((uint32_t)v3) + v1;
    return ~insert128(v3, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(*(float_u *)&g_14a9ad81c, v4));
}

int8_t sub_1414876d0(struct s_1414876d0_0 *a1, struct s_1414876d0_1 *a2, float a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    struct s_1414876d0_33 *v2;
    struct s_1414876d0_32 *v3;
    float v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11;
    uint64_t v12;

    v1 = (void *)a6;
    v2 = (struct s_1414876d0_33 *)a5;
    if (__builtin_expect(!!((uint8_t)sub_141487630(2, v2->f0x44_32) == 0), 1)) {
        return 0;
    }
    v3 = (struct s_1414876d0_32 *)sub_145245a70(a1->f0x8_64);
    if (v3 != NULL) {
        if ((uint8_t)sub_1403e33e0(v3->f0x70_32) != 0) {
            return 0;
        }
    }
    v4 = as_f32((uint32_t)sub_1414877e0(v2, v1));
    if (a3 > v4 * v4) {
        return 0;
    }
    v5 = *(uint128_t *)(a1->f0x8_64 + 80);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fmul32x4(v_fmul32x4(v5, *(uint128_u *)a4), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9));
    ((void (*)(FD_ANYARGS))sub_141487840)(2, v2,   &v11);
    if (!(as_f32((uint32_t)v11) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))))) {
        v12 = sub_144fdf400(a2->f0x9c_32);
        if (v12 != 0) {
            v12 = sub_141121c80(v12, 539);
            if ((uint8_t)v12 != 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

uint128_t sub_1414877e0(struct s_1414877e0_0 *a1, void *a2)
{
    float v1, v3;
    uint128_t v2;

    v1 = *(float_u *)((void *)a1 + ((uint64_t)(uint8_t)sub_145073ad0(1, 1, 0) << 2) + 100);
    v2 = sub_1414879c0(a1->f0x34_32, a1->f0x38_64, *(uint32_u *)a2);
    v3 = as_f32((uint32_t)v2) + v1;
    return ~insert128(v2, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(*(float_u *)&g_14a9ad820, v3));
}

void sub_141487840(uint64_t a1, void *a2)
{
    sub_145073ad0(1, 1, 0);
    return;
}

float sub_141487880(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v6, v7, v9, v10, v13, v15, v16, v17, v19;
    void *v2, *v3, *v11, *v14;
    uint64_t v4, v5, v18;
    uint128_t v8, v12;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v3 = a2 + ((uint64_t)a1 << 2);
        v2 = *(ptr_u *)&g_1499aac10;
        v4 = *(uint32_u *)&g_1499aac08;
        v5 = v4;
        v1 = 0;
        do {
            if ((uint32_t)v5 == 0) {
                v5 = 0;
            } else {
                v6 = *(uint32_u *)a2;
                v7 = v5 - 1;
                v8 = (uint8_t)v6 & 0x7f;
                v9 = v6 >> 7;
                for (;;) {
                    v10 = v9 & v7;
                    v11 = v2 + (uint64_t)v10 * 848;
                    v12 = *(uint128_t *)v11;
                    v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v13 != 0), 0)) {
                        v14 = v11 + 16;
                        v15 = (uint16_t)v13;
                        do {
                            v16 = ctz32(v15);
                            if (*(uint32_u *)(v14 + (uint64_t)v16 * 52) != v6) goto continue_141487910;
                            v17 = (v10 << 4) | v16;
                            if (v17 == -1) goto break_b9;
                            v18 = (uint64_t)(v16 & 0xf) * 52 + ((uint64_t)(v17 >> 4) * 848 + (uint64_t)v2);
                            if (__builtin_expect(!!((uint8_t)sub_1414879a0(a3, v18 + 20) != 0), 0)) {
                                v1 = as_u32(as_f32(v1) + *(float_u *)(v18 + 36));
                            }
                            v5 = v4;
                            goto break_b9;
                        continue_141487910:
                            v19 = (v15 - 1) & v15;
                            v15 = v19;
                        } while (v15 != 0);
                    }
                    if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                    v9 = v10 + 1;
                }
            }
        break_b9:
            a2 = a2 + 4;
        } while (a2 != v3);
    }
    return as_f32(v1);
}

uint64_t sub_1414879a0(uint32_t a1, struct s_1414879a0_1 *a2)
{
    return sub_141486230(a1, a2->f0x8_32, a2->f0xc_32, a2->f0x0_32, a2->f0x4_32);
}

float sub_1414879c0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v6, v7, v9, v10, v13, v15, v16, v17, v19;
    void *v2, *v3, *v11, *v14;
    uint64_t v4, v5, v18;
    uint128_t v8, v12;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v3 = a2 + ((uint64_t)a1 << 2);
        v2 = *(ptr_u *)&g_1499aac10;
        v4 = *(uint32_u *)&g_1499aac08;
        v5 = v4;
        v1 = 0;
        do {
            if ((uint32_t)v5 == 0) {
                v5 = 0;
            } else {
                v6 = *(uint32_u *)a2;
                v7 = v5 - 1;
                v8 = (uint8_t)v6 & 0x7f;
                v9 = v6 >> 7;
                for (;;) {
                    v10 = v9 & v7;
                    v11 = v2 + (uint64_t)v10 * 848;
                    v12 = *(uint128_t *)v11;
                    v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v13 != 0), 0)) {
                        v14 = v11 + 16;
                        v15 = (uint16_t)v13;
                        do {
                            v16 = ctz32(v15);
                            if (*(uint32_u *)(v14 + (uint64_t)v16 * 52) != v6) goto continue_141487a50;
                            v17 = (v10 << 4) | v16;
                            if (v17 == -1) goto break_b9;
                            v18 = (uint64_t)(v16 & 0xf) * 52 + ((uint64_t)(v17 >> 4) * 848 + (uint64_t)v2);
                            if (__builtin_expect(!!((uint8_t)sub_1414879a0(a3, v18 + 20) != 0), 0)) {
                                v1 = as_u32(as_f32(v1) + *(float_u *)(v18 + 40));
                            }
                            v5 = v4;
                            goto break_b9;
                        continue_141487a50:
                            v19 = (v15 - 1) & v15;
                            v15 = v19;
                        } while (v15 != 0);
                    }
                    if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                    v9 = v10 + 1;
                }
            }
        break_b9:
            a2 = a2 + 4;
        } while (a2 != v3);
    }
    return as_f32(v1);
}
