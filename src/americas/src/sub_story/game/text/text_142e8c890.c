#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142e8c890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14038e820.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/task/ai_1406251a0.h"
#include "americas/src/sub_story/game/network/network_1406aff30.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/camera/camera_140a4f9e0.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/script/script_140c29de0.h"
#include "americas/src/sub_story/game/script/script_140c29e20.h"
#include "americas/src/sub_story/game/renderer/renderer_140c29e90.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3d0.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/system/system_140f3da40.h"
#include "americas/src/sub_story/game/peds/peds_140fe6bc0.h"
#include "americas/src/sub_story/game/animation/animation_1413c6870.h"
#include "americas/src/sub_story/game/control/control_1416b90d0.h"
#include "americas/src/sub_story/game/stats/stats_141cc6550.h"
#include "americas/src/sub_story/game/scene/scene_141fe4b00.h"
#include "americas/src/sub_story/game/scene/scene_141fe4c30.h"
#include "americas/src/sub_story/game/streaming/streaming_14226f5d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1426be430.h"
#include "americas/src/sub_story/game/peds/peds_142caa0f0.h"
#include "americas/src/sub_story/game/peds/peds_142caa210.h"
#include "americas/src/sub_story/game/scene/scene_142e7f120.h"
#include "americas/src/sub_story/game/physics/physics_144687fb0.h"
#include "americas/src/sub_story/game/task/ai_14469baf0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_1453110b0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/text/text_1453f7240.h"
#include "americas/src/sub_story/game/audio/audio_145464da0.h"

int32_t sub_142e8c890(struct s_142e8c890_0 *a1)
{
    uint64_t rbx;
    void *v1;
    struct s_142e8c920_1 *v2, *v5;
    uint8_t v3;
    uint32_t v4;
    uint128_t local_28;

    v1 = (void *)a1->f0xe8_64;
    v2 = (struct s_142e8c920_1 *)a1->f0xf0_64;
    v3 = (v2 != NULL) & (v1 != NULL);
    v4 = (rbx & 0xffffffffffffff00) | v3;
    if (v3 == 1) {
        sub_142e8c920(v1, v2);
        sub_142e8ca50(a1);
        v5 = (struct s_142e8c920_1 *)a1->f0xf0_64;
        local_28 = *(uint128_t *)(a1->f0xe8_64 + 112);
        sub_142e8cad0(&local_28, v5);
        sub_142e8cde0(a1);
        sub_142e8d2a0(a1);
        sub_142e8d3d0(a1);
        sub_142e8d870(a1);
        sub_142e8d970(a1);
    }
    return v4;
}

void sub_142e8c920(void *a1, struct s_142e8c920_1 *a2)
{
    struct s_142e8c920_1 *v1;
    uint128_t v2, v3, v6, v7, v8, v9;
    struct s_142e8c920_32 *v4, *v5;
    bool v10;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (a2 == NULL) {
        return;
    }
    v1 = a2;
    do {
        *(uint8_t *)(v1->f0x0_64 + 341) = 0;
        v1 = (struct s_142e8c920_1 *)v1->f0x8_64;
    } while (v1 != NULL);
    local_78 = *(uint128_t *)(a1 + 112);
    sub_144dc3790(&local_78, &local_68);
    v2 = local_68;
    v3 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v4 = NULL;
    for (;;) {
        v5 = (struct s_142e8c920_32 *)a2->f0x0_64;
        if (v5->f0x156_8 != 0) {
            v4 = v5;
            break;
        }
        if (v5->f0x154_8 != 1) goto continue_b9;
        local_98 = *(uint128_t *)(v5->f0x178_64 + 112);
        sub_144dc3790(&local_98, &local_88);
        v6 = v_fsub32x4(local_88, v2);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = (v_fcmp_uge32x4(v9, v3) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        v4 = v10 ? v5 : v4;
        if (!v10) {
            v9 = v3;
        }
        v3 = v9;
    continue_b9:
        a2 = (struct s_142e8c920_1 *)a2->f0x8_64;
        if (a2 == NULL) {
            if (v4 != NULL) break;
            return;
        }
    }
    v4->f0x155_8 = 1;
    return;
}

void sub_142e8ca50(struct s_142e8ca50_0 *a1)
{
    struct s_142e8ca50_32 *v1;
    struct s_142e8ca50_34 *v2;
    struct s_142e8ca50_35 *v3;

    v1 = (struct s_142e8ca50_32 *)a1->f0xf0_64;
    if (v1 == NULL) {
        return;
    }
    for (;;) {
        v2 = *(ptr_u *)(v1->f0x0_64 + 376);
        v3 = (struct s_142e8ca50_35 *)sub_144dd7540(v2->f0x9c_32);
        if (v3 != NULL && (v3->f0x11_8 & 8) != 0 && v3->f0x8e8_64 != 0) break;
        v1 = (struct s_142e8ca50_32 *)v1->f0x8_64;
        if (v1 == NULL) {
            return;
        }
    }
    sub_14469bfc0((void *)a1 + 56, *(uint32_u *)&g_14abbef4c, v2, a1->f0xe8_64); return;
}

void sub_142e8cad0(void *a1, struct s_142e8cad0_1 *a2)
{
    uint128_t v1, v8, v9, v10, v11, v12, v13, v15, v18, v19, v20, v21;
    struct s_142e8cad0_32 *v2;
    struct s_142e8cad0_33 *v3;
    struct s_142e8cad0_34 *v4;
    float v5, v7, v14, v16, v17;
    struct s_1453110b0_0 *v6;
    bool v22, v23;
    uint8_t v24;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    local_c8 = *(uint128_t *)a1;
    sub_144dc3790(&local_c8, &local_128);
    if (a2 == NULL) {
        return;
    }
    v1 = local_128;
    do {
        v2 = (struct s_142e8cad0_32 *)a2->f0x0_64;
        v3 = (struct s_142e8cad0_33 *)v2->f0x178_64;
        local_118 = *(uint128_t *)((void *)v3 + 112);
        sub_144dc3790(&local_118, &local_138);
        v2->f0x110_32 = 0;
        v4 = (struct s_142e8cad0_34 *)sub_145311f50(v3->f0x9c_32);
        if (v4 == NULL) {
            v5 = 0.0f;
        } else {
            v6 = (struct s_1453110b0_0 *)v4->f0xe0_64;
            if (v6 == NULL || v4->f0x110_32 != 1 || v4->f0x124_8 != 1) {
                v5 = 0.0f;
            } else if ((uint8_t)sub_145311e60((void *)v4 + 80) == 0) {
                v5 = 0.0f;
            } else {
                v7 = v4->f0x120_f32;
                if (v7 > 0.0f) {
                    v8 = (uint128_t)as_u32(v7);
                    goto L_b12;
                }
                local_d8 = local_128;
                v9 = local_138;
                local_e8 = v9;
                if ((uint8_t)sub_1405bb530(v6, &local_e8, &local_d8, 2.0f, 0x40000000) != 0) {
                    local_f8 = local_128;
                    local_108 = local_138;
                    v8 = sub_140f3db90(v6, &local_108, &local_f8);
                    goto L_b12;
                }
                v5 = v2->f0x110_f32;
            }
        }
        v10 = v_fsub32x4(local_138, v1);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = as_f32(rsqrtss((uint32_t)v13));
        v15 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v13)), 0, 32) & insert128(v13, as_u32(f32_fma(f32_fma(-0.5f, v14 * v14 * as_f32((uint32_t)v13), 0.5f), v14, v14) * as_f32((uint32_t)v13)), 0, 32);
        v8 = insert128(v15, as_u32(as_f32((uint32_t)v15) + v5), 0, 32);
    L_b12:
        v2->f0x110_32 = v8;
        v16 = as_f32((uint32_t)v8) / *(float_u *)&g_149e3f418;
        v2->f0x114_f32 = v16;
        v17 = *(float_u *)&g_149e3f41c;
        v18 = v_fsub32x4(local_138, *(uint128_u *)((void *)v2 + 320));
        v19 = (uint128_t)as_u32(v17 * v17);
        v20 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = (v_fcmp_uge32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        v2->f0x118_8 = v22;
        if (v22) {
            v23 = v16 > *(float_u *)((void *)v2 + ((uint64_t)v2->f0x119_8 << 2) + 108);
            v2->f0x119_8 = v23;
            v24 = v23;
        } else {
            v2->f0x119_8 = 0;
            v24 = 0;
        }
        v2->f0x11a_8 = v24;
        a2 = (struct s_142e8cad0_1 *)a2->f0x8_64;
    } while (a2 != NULL);
    return;
}

uint64_t sub_142e8cde0(struct s_142e8cde0_0 *a1)
{
    uint64_t rsi;
    struct s_142e8cde0_32 *v1, *v4, *v5, *v8, *v10, *v16, *v18, *v25, *v29, *v37, *v39, *v44, *v55, *v58;
    void *v2, *v13, *v34, *v35, *v46, *v48, *v53;
    uint64_t v3, v7, v11, v12, v22, v23, v24, v27, v28, v30, v36, v38, v40, v42, v43, v50, v52;
    uint32_t v6, v14, v15, v17, v41, v47, v49, v56;
    bool v9;
    uint8_t v19, v26, v57;
    struct s_142e8cde0_34 *v20, *v54;
    struct s_142e8cde0_35 *v21;
    struct s_142e8cde0_33 *v31, *v45;
    float v32, v33, v51;
    struct s_142e8cde0_36 *v59;
    uint32_t local_94;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (struct s_142e8cde0_32 *)a1->f0xf0_64;
    v2 = (void *)a1 + 16;
    local_78 = (uint64_t)a1;
    local_70 = (uint64_t)v2;
    local_90 = (uint64_t)v1;
    v3 = 0;
    v4 = v1;
    v5 = v1;
    v6 = (rsi & 0xffffffffffffff00) | 1;
    v7 = 0;
    v8 = v1;
    for (;;) {
        v9 = v1 == NULL;
        if (!v9) {
            v10 = v1;
            do {
                v11 = v10->f0x0_64 + v3 * 20;
                *(uint8_t *)(v11 + 146) = 0;
                *(uint8_t *)(v11 + 140) = 0;
                *(uint8_t *)(v11 + 148) = 0;
                v10 = (struct s_142e8cde0_32 *)v10->f0x8_64;
            } while (v10 != NULL);
        }
        v12 = v3 * 20;
        v13 = v2 + v12;
        v14 = *(uint32_u *)v13;
        if (v14 == 0) {
            v15 = *(uint32_u *)(v13 + 4);
            if (v15 != 0) {
                v3 = sub_144dc06c0(v15);
                if ((uint32_t)v3 <= *(uint32_u *)(v13 + 12)) {
                    if (v8 != NULL) {
                        v16 = v8;
                        do {
                            *(uint8_t *)(v16->f0x0_64 + v12 + 148) = 1;
                            v16 = (struct s_142e8cde0_32 *)v16->f0x8_64;
                        } while (v16 != NULL);
                        local_80 = (uint64_t)v5;
                        local_94 = v6;
                        local_88 = (uint64_t)v8;
                        v4 = v8;
                        v17 = v6;
                        v18 = v5;
                        v5 = v8;
                        goto L_b40;
                    }
                    local_90 = 0;
                    v8 = NULL;
                    v4 = NULL;
                    v1 = NULL;
                    goto continue_b59;
                }
            }
            if (((uint8_t)v7 & 1) == 0) {
                v19 = 1;
            } else {
                v20 = (struct s_142e8cde0_34 *)a1->f0xe8_64;
                if (((uint32_t)28 >> (v20->f0x30_32 & 0x1f)) & 1) {
                    v21 = (struct s_142e8cde0_35 *)((void * (*)(FD_ANYARGS))sub_145464da0)(v20, 28);
                    if (v21 == NULL) {
                        v19 = 0;
                    } else {
                        v22 = sub_144f3aef0(v21->f0x9c_32);
                        if (v22 == 0) {
                            v19 = 0;
                        } else {
                            v23 = sub_1450e52e0(v22 + 16, 118);
                            v24 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v23, 118);
                            v5 = (struct s_142e8cde0_32 *)a1->f0xf0_64;
                            v19 = (uint32_t)v24 < 1500;
                        }
                    }
                } else {
                    v19 = 0;
                }
            }
            if (__builtin_expect(!!(v5 == NULL), 0)) {
                local_90 = 0;
                v8 = NULL;
                goto L_b57;
            }
            local_94 = v6;
            local_80 = (uint64_t)v5;
            v25 = v5;
            v26 = 0;
            for (;;) {
                v27 = v25->f0x0_64 + v12;
                if (*(uint8_t *)(v27 + 142) != 0) {
                    *(uint8_t *)(v27 + 146) = 1;
                    v25 = (struct s_142e8cde0_32 *)v25->f0x8_64;
                    if (v25 != NULL) {
                        v26 = 1;
                        continue;
                    }
                } else {
                    if (*(uint8_t *)(v27 + 144) == 0) {
                        *(uint8_t *)(v27 + 140) = v19;
                    }
                    v25 = (struct s_142e8cde0_32 *)v25->f0x8_64;
                    if (v25 != NULL) continue;
                    if ((v26 & 1) == 0) break;
                }
                v28 = ((uint64_t)((uint32_t)(uint8_t)v7 & 1) << 2) + 100;
                *(uint32_u *)v13 = *(uint32_u *)&g_14abbef40;
                v29 = v5;
                v30 = *(uint64_u *)&g_146df5b88;
                do {
                    v31 = (struct s_142e8cde0_33 *)v29->f0x0_64;
                    v32 = *(float_u *)((void *)v31 + v28);
                    v30 = (uint64_t)(uint32_t)v30 * 0x5cdcfaa7 + (v30 >> 32);
                    v33 = (float)(int32_t)((uint32_t)v30 & 0x7fff) * 3.051851e-5f;
                    v34 = (void *)v31 + v12;
                    *(uint8_t *)(v34 + 147) = v32 > v33;
                    v35 = v34 + 146;
                    *(uint8_t *)v35 = *(uint8_t *)v35 & !(v32 > v33);
                    v29 = (struct s_142e8cde0_32 *)v29->f0x8_64;
                } while (v29 != NULL);
                *(uint64_u *)&g_146df5b88 = v30;
                break;
            }
            local_90 = (uint64_t)v5;
            local_88 = (uint64_t)v5;
            v4 = v5;
            v17 = v6;
            v8 = v5;
            v18 = v5;
        } else {
            v36 = sub_144dc06c0(v14);
            if ((uint32_t)v36 >= *(uint32_u *)(v13 + 16)) {
                *(uint32_u *)v13 = 0;
                *(uint32_u *)(v13 + 4) = *(uint32_u *)&g_14abbef40;
                if (v9) {
                    v1 = NULL;
                    goto continue_b59;
                }
                local_94 = v6;
                v37 = v1;
                do {
                    v38 = v37->f0x0_64 + v12;
                    *(uint16_u *)(v38 + 141) = 0;
                    *(uint8_t *)(v38 + 147) = 0;
                    v37 = (struct s_142e8cde0_32 *)v37->f0x8_64;
                } while (v37 != NULL);
                local_88 = (uint64_t)v4;
                local_80 = (uint64_t)v5;
                v17 = v6;
                v18 = v5;
                v5 = v4;
                v4 = v1;
            } else {
                if (v4 == NULL) goto L_b57;
                local_80 = (uint64_t)v5;
                v39 = v4;
                do {
                    v40 = v39->f0x0_64 + v12;
                    if (*(uint8_t *)(v40 + 147) != 1) {
                        *(uint8_t *)(v40 + 140) = 1;
                        if (*(uint8_t *)(v40 + 142) == 1) {
                            *(uint8_t *)(v40 + 146) = 1;
                        }
                    } else {
                        *(uint8_t *)(v40 + 140) = 0;
                        *(uint8_t *)(v40 + 148) = 1;
                    }
                    v39 = (struct s_142e8cde0_32 *)v39->f0x8_64;
                } while (v39 != NULL);
                local_94 = v6;
                local_88 = (uint64_t)v4;
                v17 = v6;
                v18 = v5;
                v5 = v4;
            }
        }
    L_b40:
        v41 = *(uint32_u *)&g_14abbef40;
        v42 = *(uint64_u *)&g_146df5b88;
        local_68 = (uint64_t)v4;
        v43 = ((uint64_t)((uint32_t)(uint8_t)v7 & 1) << 2) + 100;
        local_60 = v43;
        v44 = v4;
        do {
            v45 = (struct s_142e8cde0_33 *)v44->f0x0_64;
            v46 = (void *)v45 + v12;
            v7 = (uint64_t)v46 + 132;
            if (*(uint8_t *)(v46 + 146) != 0 || *(uint8_t *)(v46 + 148) == 1) {
                *(uint8_t *)(v46 + 145) = 0;
                *(uint64_u *)v7 = 0;
            } else {
                v47 = *(uint32_u *)v7;
                if (__builtin_expect(!!(v47 == 0), 0)) {
                    v48 = v46 + 136;
                    v49 = *(uint32_u *)v48;
                    if (v49 != 0) {
                        v50 = sub_144dc06c0(v49);
                        if ((uint32_t)v50 <= *(uint32_u *)(v13 + 12)) goto continue_b44;
                    }
                    *(uint32_u *)v48 = 0;
                    if (*(uint8_t *)(v46 + 141) == 1) {
                        v42 = (uint64_t)(uint32_t)v42 * 0x5cdcfaa7 + (v42 >> 32);
                        v51 = *(float_u *)((void *)v45 + v43);
                        *(uint64_u *)&g_146df5b88 = v42;
                        *(uint8_t *)(v46 + 145) = (float)(int32_t)((uint32_t)v42 & 0x7fff) * 3.051851e-5f >= v51;
                        *(uint32_u *)v7 = v41;
                    }
                } else {
                    v52 = sub_144dc06c0(v47);
                    v53 = v46 + 141;
                    if (*(uint8_t *)v53 == 0) {
                        if ((~*(uint8_t *)(v46 + 144) & ((uint32_t)v52 > *(uint32_u *)(v13 + 8))) != 0) goto L_b50;
                    }
                    if ((uint32_t)v52 <= *(uint32_u *)(v13 + 16)) goto continue_b44;
                L_b50:
                    *(uint8_t *)v53 = 0;
                    *(uint8_t *)(v46 + 145) = 0;
                    *(uint32_u *)v7 = 0;
                    *(uint32_u *)(v46 + 136) = v41;
                }
            }
        continue_b44:
            v44 = (struct s_142e8cde0_32 *)v44->f0x8_64;
        } while (v44 != NULL);
        v6 = v17;
        v1 = v4;
        v4 = v5;
        v5 = v18;
        goto continue_b59;
    L_b57:
        v4 = NULL;
        v1 = NULL;
    continue_b59:
        if (((uint8_t)v6 & 1) != 0) {
            v3 = 1;
            v6 = 0;
            v7 = (v7 & 0xffffffffffffff00) | 1;
        } else {
            break;
        }
    }
    v54 = (struct s_142e8cde0_34 *)a1->f0xe8_64;
    v55 = (struct s_142e8cde0_32 *)a1->f0xf0_64;
    v56 = v54->f0x30_32;
    v57 = !(((uint32_t)28 >> (v56 & 0x1f)) & 1);
    if (((v55 == NULL) | v57) != 0) {
        return ((uint64_t)v56 & 0xffffffffffffff00) | v57;
    }
    v58 = v55;
    for (;;) {
        v59 = *(ptr_u *)(v58->f0x0_64 + 376);
        if (v59 != NULL) break;
        v58 = (struct s_142e8cde0_32 *)v58->f0x8_64;
        if (v58 == NULL) {
            return (uint64_t)v58;
        }
    }
    v58 = (struct s_142e8cde0_32 *)sub_14468cab0(v54, v59->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v58 != 0), 1)) {
        do {
            v58 = (struct s_142e8cde0_32 *)v55->f0x0_64;
            *(uint8_t *)((void *)v58 + 148) = 0;
            *(uint8_t *)((void *)v58 + 140) = 1;
            if (*(uint8_t *)((void *)v58 + 143) == 1) {
                *(uint8_t *)((void *)v58 + 146) = 1;
            }
            v55 = (struct s_142e8cde0_32 *)v55->f0x8_64;
        } while (v55 != NULL);
    }
    return (uint64_t)v58;
}

void sub_142e8d2a0(struct s_142e8d2a0_0 *a1)
{
    struct s_142e8d2a0_32 *v1, *v2;
    uint128_t v3, v8, v9, v10, v11;
    struct s_142e8d2a0_33 *v4;
    struct s_142e8d2a0_34 *v5, *v13;
    uint32_t v6, v14;
    uint64_t v7, v15;
    bool v12;

    v1 = (struct s_142e8d2a0_32 *)a1->f0xf0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1;
    v3 = u128(0xbf800000bf800000, 0xbf800000bf800000);
    v4 = NULL;
    do {
        v5 = (struct s_142e8d2a0_34 *)v2->f0x0_64;
        if (v5->f0xe4_8 != 1) goto continue_b8;
        v6 = v5->f0xdc_32;
        if (v6 == 0) goto continue_b8;
        v7 = sub_144dc06c0(v6);
        if ((uint32_t)v7 >= v5->f0xe0_32) goto continue_b8;
        v8 = *(uint128_t *)((void *)v5 + 240);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = (v_fcmp_uge32x4(v3, v11) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        v4 = (struct s_142e8d2a0_33 *)(v12 ? (uint64_t)v5 + 176 : (uint64_t)v4);
        if (__builtin_expect(!!(!v12), 0)) {
            v11 = v3;
        }
        v3 = v11;
    continue_b8:
        v2 = (struct s_142e8d2a0_32 *)v2->f0x8_64;
    } while (v2 != NULL);
    if (v4 != NULL) {
        v4->f0x34_8 = 0;
        do {
            v13 = (struct s_142e8d2a0_34 *)v1->f0x0_64;
            v14 = v13->f0xdc_32;
            if (v14 != 0) {
                v15 = sub_144dc06c0(v14);
                if ((uint32_t)v15 < v13->f0xe0_32) {
                    if ((uint8_t)sub_142e8db50(v13->f0xd0_64, v14, v4->f0x20_64, v4->f0x2c_32) != 0) goto continue_b15;
                }
            }
            sub_142e8dba0(v13, v4);
        continue_b15:
            v1 = (struct s_142e8d2a0_32 *)v1->f0x8_64;
        } while (v1 != NULL);
        v1 = (struct s_142e8d2a0_32 *)a1->f0xf0_64;
    }
    while (v1 != NULL) {
        sub_142e8de20(v1->f0x0_64);
        v1 = (struct s_142e8d2a0_32 *)v1->f0x8_64;
    }
    return;
}

void sub_142e8d3d0(struct s_142e8d3d0_0 *a1)
{
    uint32_t v1, v2, v5, v7, v13, v16, v17, v18, v19, v20, v23, v26, v34, v35, v36, v38, v39, v40, v41;
    uint64_t v3, v15, v22, v33;
    struct s_142e8d3d0_32 *v4, *v12, *v21, *v24, *v31;
    struct s_142e8d3d0_33 *v6, *v14, *v25, *v32, *v37;
    uint128_t v8, v9, v10, v11, v27, v28, v29, v30;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0xcc_32;
    if (v1 == 0) {
        v2 = a1->f0xc8_32;
        if (v2 != 0) {
            v3 = sub_144dc06c0(v2);
            if ((uint32_t)v3 <= *(uint32_u *)&g_149e3f504) goto L_b8;
        }
        local_58 = *(uint128_t *)(a1->f0xe8_64 + 112);
        sub_144dc3790(&local_58, &local_a8);
        v4 = (struct s_142e8d3d0_32 *)a1->f0xf0_64;
        v5 = *(uint32_u *)&g_149e3f508;
        while (v4 != NULL) {
            v6 = (struct s_142e8d3d0_33 *)v4->f0x0_64;
            if (v6->f0x12d_8 != 1) goto continue_b23;
            if (v6->f0x11c_32 != -1) goto continue_b23;
            v7 = v6->f0x128_32;
            if (v7 != 0) {
                if ((uint32_t)sub_144dc06c0(v7) <= v5) goto continue_b23;
            }
            v8 = local_a8;
            local_68 = *(uint128_t *)(v6->f0x178_64 + 112);
            sub_144dc3790(&local_68, &local_98);
            v9 = v_fsub32x4(local_98, v8);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b8;
            v6->f0x11c_64 = 0x200000000;
            a1->f0xcc_32 = *(uint32_u *)&g_149e3f510 + *(uint32_u *)&g_14abbef40;
            a1->f0xc8_32 = 0;
            goto L_b8;
        continue_b23:
            v4 = (struct s_142e8d3d0_32 *)v4->f0x8_64;
        }
    } else {
        v12 = (struct s_142e8d3d0_32 *)a1->f0xf0_64;
        for (;;) {
            if (v12 == NULL) {
                a1->f0xcc_32 = 0;
                v13 = *(uint32_u *)&g_14abbef40;
                break;
            }
            v14 = (struct s_142e8d3d0_33 *)v12->f0x0_64;
            if (v14->f0x11c_32 != 0) goto continue_142e8d41e;
            if (v14->f0x12d_8 == 0) goto continue_142e8d41e;
            if (a1->f0xd0_8 != 0) {
                v15 = v1;
            } else if (v14->f0x12c_8 != 1) {
                v15 = v1;
            } else {
                a1->f0xd0_8 = 1;
                v16 = *(uint32_u *)&g_149e3f50c + *(uint32_u *)&g_14abbef40;
                v17 = v1 >= v16 ? v16 : v1;
                a1->f0xcc_32 = v17;
                v15 = v17;
            }
            if ((uint8_t)sub_144db7770(v15) == 0) goto L_b8;
            v14->f0x11c_64 = 0xffffffffffffffff;
            v18 = *(uint32_u *)&g_14abbef40;
            v14->f0x128_32 = v18;
            a1->f0xcc_32 = 0;
            v13 = v18;
            break;
        continue_142e8d41e:
            v12 = (struct s_142e8d3d0_32 *)v12->f0x8_64;
        }
        a1->f0xc8_32 = v13;
    }
L_b8:
    v19 = a1->f0xd8_32;
    if (v19 == 0) {
        v20 = a1->f0xd4_32;
        if (v20 == 0) {
            v21 = (struct s_142e8d3d0_32 *)a1->f0xf0_64;
        } else {
            v22 = sub_144dc06c0(v20);
            v21 = (struct s_142e8d3d0_32 *)a1->f0xf0_64;
            if ((uint32_t)v22 <= *(uint32_u *)&g_149e3f504) goto L_b66;
        }
        local_78 = *(uint128_t *)(a1->f0xe8_64 + 112);
        sub_144dc3790(&local_78, &local_a8);
        v23 = *(uint32_u *)&g_149e3f508;
        v24 = v21;
        while (v24 != NULL) {
            v25 = (struct s_142e8d3d0_33 *)v24->f0x0_64;
            if (v25->f0x12d_8 != 1) goto continue_b35;
            if (v25->f0x11c_32 != -1) goto continue_b35;
            v26 = v25->f0x128_32;
            if (v26 != 0) {
                if ((uint32_t)sub_144dc06c0(v26) <= v23) goto continue_b35;
            }
            v27 = local_a8;
            local_88 = *(uint128_t *)(v25->f0x178_64 + 112);
            sub_144dc3790(&local_88, &local_98);
            v28 = v_fsub32x4(local_98, v27);
            v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b66;
            v25->f0x11c_64 = 0x200000001;
            a1->f0xd8_32 = *(uint32_u *)&g_149e3f510 + *(uint32_u *)&g_14abbef40;
            a1->f0xd4_32 = 0;
            goto L_b66;
        continue_b35:
            v24 = (struct s_142e8d3d0_32 *)v24->f0x8_64;
        }
    } else {
        v21 = (struct s_142e8d3d0_32 *)a1->f0xf0_64;
        v31 = v21;
        while (v31 != NULL) {
            v32 = (struct s_142e8d3d0_33 *)v31->f0x0_64;
            if (v32->f0x11c_32 != 1) goto continue_142e8d470;
            if (v32->f0x12d_8 == 0) goto continue_142e8d470;
            if (a1->f0xdc_8 != 0) {
                v33 = v19;
            } else if (v32->f0x12c_8 != 1) {
                v33 = v19;
            } else {
                a1->f0xdc_8 = 1;
                v34 = *(uint32_u *)&g_149e3f50c + *(uint32_u *)&g_14abbef40;
                v35 = v19 >= v34 ? v34 : v19;
                a1->f0xd8_32 = v35;
                v33 = v35;
            }
            if ((uint8_t)sub_144db7770(v33) == 0) goto L_b66;
            v32->f0x11c_64 = 0xffffffffffffffff;
            v36 = *(uint32_u *)&g_14abbef40;
            v32->f0x128_32 = v36;
            a1->f0xd8_32 = 0;
            a1->f0xd4_32 = v36;
            goto L_b66;
        continue_142e8d470:
            v31 = (struct s_142e8d3d0_32 *)v31->f0x8_64;
        }
        a1->f0xd8_32 = 0;
        a1->f0xd4_32 = *(uint32_u *)&g_14abbef40;
    }
L_b66:
    for (; v21 != NULL; v21 = v21->f0x8_64) {
        v37 = (struct s_142e8d3d0_33 *)v21->f0x0_64;
        if (v37->f0x12d_8 != 1) {
            sub_142e8db30((void *)v37 + 284);
        } else {
            v38 = v37->f0x120_32;
            if (!(v38 == -1)) {
                if (v38 == 0) {
                    v40 = v37->f0x124_32;
                    if (v40 == 0) continue;
                    if ((uint8_t)sub_144db7770(v40) == 0) continue;
                    v37->f0x120_32 = 1;
                } else {
                    if (v38 != 1) continue;
                    v41 = v37->f0x124_32;
                    if (v41 == 0) continue;
                    if ((uint8_t)sub_144db7770(v41) == 0) continue;
                    v37->f0x120_32 = 0;
                }
                v39 = *(uint32_u *)&g_149e3f518;
            } else {
                v39 = *(uint32_u *)&g_149e3f51c;
                v37->f0x120_32 = 0;
            }
            v37->f0x124_32 = v39 + *(uint32_u *)&g_14abbef40;
        }
    }
    return;
}

void sub_142e8d870(struct s_142e8d870_0 *a1)
{
    struct s_142e8dac0_0 *v1;
    uint128_t v2, v7, v8, v9;
    float v3, v5, v6;
    uint64_t v4;
    bool v10;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = (struct s_142e8dac0_0 *)a1->f0xe8_64;
    v2 = *(uint128_t *)((void *)v1 + 112);
    local_68 = v2;
    sub_144dc3790(&local_68, &local_88);
    if (a1->f0x105_8 != 1) {
        v3 = *(float_u *)&g_149e3f4bc;
        if ((uint8_t)sub_142e8dac0(v1) != 0) {
            a1->f0x105_8 = 0;
            *(uint128_t *)a1 = local_88;
            return;
        }
        v4 = (uint64_t)local_58;
        v5 = v3 * v3;
        v2 = *(uint128_t *)(a1->f0xe8_64 + 112);
    } else {
        v6 = *(float_u *)&g_149e3f4b8;
        v4 = (uint64_t)local_48;
        v5 = v6 * v6;
    }
    local_78 = v2;
    sub_144dc3790(&local_78, v4);
    v7 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)v4);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    a1->f0x105_8 = v10;
    if (__builtin_expect(!!(v10), 0)) {
        return;
    }
    *(uint128_t *)a1 = local_88;
    return;
}

void sub_142e8d970(struct s_142e8d970_0 *a1)
{
    struct s_142e8d970_32 *v1, *v2;
    struct s_142e8d970_0 *v3;
    uint32_t v4;
    uint64_t v5, v9;
    float v6, v7;
    struct s_142e8d970_33 *v8, *v10;

    v1 = (struct s_142e8d970_32 *)a1->f0xf0_64;
    if (a1->f0x100_32 == 0) {
        if (v1 == NULL) {
            return;
        }
        v2 = v1;
        v3 = a1;
        for (;;) {
            v3 = (struct s_142e8d970_0 *)(((uint64_t)v3 & 0xffffffffffffff00) | *(uint8_t *)(v2->f0x0_64 + 308));
            if ((uint8_t)sub_140005970(v3) != 0) break;
            v2 = (struct s_142e8d970_32 *)v2->f0x8_64;
            if (v2 == NULL) {
                return;
            }
        }
        v4 = *(uint32_u *)&g_14abbef40;
        a1->f0x100_32 = v4;
        if (v4 == 0) {
            return;
        }
        do {
            v5 = *(uint64_u *)&g_146df5b88;
            v6 = *(float_u *)&g_149e3f4d4;
            v7 = *(float_u *)&g_149e3f4d0;
            v8 = (struct s_142e8d970_33 *)v1->f0x0_64;
            v9 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
            *(uint64_u *)&g_146df5b88 = v9;
            sub_1426be430(v8, f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v9 & 0x7fff), (v6 - v7) * 3.051851e-5f, v7) * 1000.0f));
            v1 = (struct s_142e8d970_32 *)v1->f0x8_64;
        } while (v1 != NULL);
        v1 = (struct s_142e8d970_32 *)a1->f0xf0_64;
        if (((v1 == NULL) | (a1->f0x100_32 == 0)) == 0) goto L_b12;
        return;
    }
L_b11:
    if (v1 == NULL) {
        return;
    }
L_b12:
    v10 = (struct s_142e8d970_33 *)v1->f0x0_64;
    if ((uint8_t)sub_144f982f0(v10->f0x130_32 + a1->f0x100_32) == 0) {
        sub_142e8dab0(v10);
    }
    v1 = (struct s_142e8d970_32 *)v1->f0x8_64;
    goto L_b11;
}

void sub_142e8dab0(struct s_142e8dab0_0 *a1)
{
    a1->f0x135_8 = 1;
    return;
}

int32_t sub_142e8dac0(struct s_142e8dac0_0 *a1)
{
    uint64_t rbx;
    uint32_t v1;
    struct s_144e40a00_0 *v2;
    uint128_t v3, v4, v5;
    uint128_t local_28;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1) {
        v2 = (struct s_144e40a00_0 *)((uint64_t (*)(FD_ANYARGS))sub_1450bb780)(a1->f0x9c_32, 28);
        if (v2 != NULL) {
            sub_144e40a00(v2, &local_28);
            v3 = local_28;
            v4 = v_fmul32x4(v3, v3);
            v5 = (uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v1 = (rbx & 0xffffffffffffff00) | (uint8_t)((v_fcmp_uge32x4(u128(0x3c23d70b3c23d70b, 0x3c23d70b3c23d70b), v_shuffle32x4(v5, v5, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
        }
    }
    return v1;
}

void sub_142e8db30(struct s_142e8db30_0 *a1)
{
    a1->f0x0_64 = 0xffffffffffffffff;
    a1->f0x8_64 = 0;
    a1->f0x10_16 = 0;
    return;
}

int8_t sub_142e8db50(uint64_t a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    bool v1;
    uint8_t v2;

    v1 = (uint8_t)sub_144e3f250(a2, a4) != 0;
    v2 = (a1 == a3) & ((uint32_t)sub_144dc06d0(v1 ? a2 : a4, v1 ? a4 : a2) < 500);
    return v2;
}

void sub_142e8dba0(struct s_142e8dba0_0 *a1, struct s_142e8dba0_1 *a2)
{
    uint128_t v1, v2, v3, v4, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint32_t v5, v8, v21, v22;
    void *v6, *v9, *v11;
    uint64_t v7;
    float v23;
    uint128_t local_78;

    sub_142e8dea0(a1->f0x60_32, a1->f0x178_64, &local_78, a2);
    v1 = local_78;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if ((v_fcmp_ugt32x4(v4, u128(0x3400000034000000, 0x3400000034000000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return;
    }
    v5 = a1->f0xdc_32;
    v6 = (void *)a1 + 176;
    if (v5 != 0) {
        v7 = sub_144dc06c0(v5);
        v8 = a1->f0xe0_32;
        if ((uint32_t)v7 < v8) {
            if ((uint8_t)sub_142e8db50(a1->f0xd0_64, v5, a2->f0x20_64, a2->f0x2c_32) != 0) {
                return;
            }
            v9 = (void *)a1 + 240;
            v10 = *(uint128_t *)v9;
            v11 = (void *)a1 + 256;
            v12 = *(uint128_t *)v11;
            v13 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = rsqrtps(v15);
            v17 = rsqrtps(v4);
            v18 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v4);
            v19 = v_fmax_x86_32x4(v_fsub32x4(v18, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v15)), 0);
            v20 = rcpps(v18);
            v21 = (uint32_t)sub_144dc06c0(v5);
            v22 = v21 >= v8 ? v8 : v21;
            v23 = f32_min_x86((float)(int64_t)(uint64_t)v22 / (float)(int64_t)(uint64_t)v8, 1.0f);
            *(uint128_t *)v9 = v_fmuladd32x4(v_fmuladd32x4(v19, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20), v_shuffle32x4((uint128_t)as_u32(v23), (uint128_t)as_u32(v23), 0, 0, 0, 0)), v1, v12);
            a1->f0xd8_32 = a2->f0x28_32;
            *(uint128_t *)v11 = *(uint128_t *)v9;
            *(uint128_t *)v6 = *(uint128_t *)a2;
            a1->f0xd0_64 = a2->f0x20_64;
            *(uint128_t *)((void *)a1 + 192) = *(uint128_t *)((void *)a2 + 16);
            a1->f0xdc_32 = a2->f0x2c_32;
            a1->f0xe0_32 = (uint32_t)f32_to_i64_trunc(v23 * (float)(int64_t)(uint64_t)a2->f0x30_32) + (v8 - v22);
            a1->f0xe4_8 = a2->f0x34_8;
            return;
        }
    }
    a1->f0xd8_32 = a2->f0x28_32;
    *(uint128_t *)v6 = *(uint128_t *)a2;
    a1->f0xd0_64 = a2->f0x20_64;
    *(uint128_t *)((void *)a1 + 192) = *(uint128_t *)((void *)a2 + 16);
    a1->f0xdc_64 = a2->f0x2c_64;
    a1->f0xe4_8 = a2->f0x34_8;
    *(uint128_t *)((void *)a1 + 240) = local_78;
    *(uint128_t *)((void *)a1 + 256) = local_78;
    return;
}

void sub_142e8de20(struct s_142e8de20_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    int64_t v4;
    void *v5;
    uint128_t v6;

    v1 = a1->f0xdc_32;
    if (v1 != 0) {
        v2 = sub_144dc06c0(v1);
        v3 = a1->f0xe0_32;
        v4 = v3 - (uint32_t)v2;
        if (v3 <= (uint32_t)v2) {
            a1->f0xdc_32 = 0;
            v5 = (void *)a1 + 240;
            *(uint128_t *)v5 = 0;
            *(uint128_t *)((void *)a1 + 256) = *(uint128_t *)v5;
        } else {
            v6 = (uint128_t)as_u32((float)v4 / (float)(int64_t)(uint64_t)v3);
            *(uint128_t *)((void *)a1 + 256) = v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 240));
        }
    }
    return;
}

void sub_142e8dea0(float a1, void *a2, void *a3, struct s_142e8dea0_3 *a4)
{
    uint128_t v1, v4, v5, v7, v8, v9, v10, v11, v17, v18, v19, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50;
    float v2, v3, v6, v12, v13, v14, v15, v16, v20, v21;
    uint128_t local_c8;
    uint128_t local_b8;

    local_c8 = *(uint128_t *)(a2 + 112);
    sub_144dc3790(&local_c8, &local_b8);
    v1 = local_b8;
    if (a4->f0x20_64 == (uint64_t)a2) {
        v2 = 1.0f;
        v3 = 1.0f;
        v4 = 0;
    } else {
        v5 = v_fsub32x4(v1, *(uint128_u *)((void *)a4 + 16));
        v6 = *(float_u *)&g_149e3f3c8;
        v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        v11 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v9);
        v12 = *(float_u *)&g_149e3f3c4 - v6;
        if (v12 != 0.0f) {
            v13 = as_f32((uint32_t)v11) - v6;
            if (v13 != 0.0f) {
                v14 = v13 / v12;
                v15 = as_f32((uint32_t)~(int32_t)-(int32_t)(v14 < 0.0f) & as_u32(f32_min_x86(1.0f, v14)));
            } else {
                v15 = 0.0f;
            }
        } else {
            v15 = 0.0f;
        }
        v16 = f32_max_x86(0.0f, v15);
        if ((v_fcmp_uge32x4(0, v11) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v4 = 0;
        } else {
            v17 = rcpps(v11);
            v4 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17), v5);
        }
        v3 = *(float_u *)&g_149e3f3d0;
        v2 = v16 * *(float_u *)&g_149e3f3cc;
    }
    v18 = *(uint128_t *)(a2 + 80);
    v19 = v_fsub32x4(v1, *(uint128_u *)a4);
    v20 = f32_min_x86(v3, a1 * a1 * *(float_u *)&g_149e3f3d8);
    v21 = 1.0f - a1;
    v22 = *(uint128_t *)(a2 + 64);
    v23 = (uint128_t)as_u32(v20 + 1.0f);
    v24 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    v28 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27);
    v29 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_fmul32x4(v28, v18);
    v32 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v36 = rsqrtps(v34);
    v37 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v22);
    v38 = rsqrtps(v35);
    v39 = (uint128_t)as_u32(f32_fma(a1, *(float_u *)&g_149e3f3d4 + -1.0f, 1.0f) * v2 * *(float_u *)&g_149e3f3bc);
    v40 = v_fmul32x4(v_fsub32x4(v4, v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v35), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v35), u128(0x3f0000003f000000, 0x3f0000003f000000))), v38, v_fneg32x4(v38)), v19), v31)), v_shuffle32x4(v39, v39, 0, 0, 0, 0));
    v41 = *(uint32_u *)&g_149e3f3e0;
    v42 = v_shuffle32x4(v_fmul32x4(v40, v37), 0, 0, 1, 2, 7);
    v43 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v18), v28, u128(0x8000000080000000, 0x8000000080000000)), v40), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v45 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v46 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)), v_shuffle32x4(v23, v23, 0, 0, 0, 0));
    v47 = (uint128_t)as_u32(f32_fma(v21 * v21, *(float_u *)&g_149e3f3dc, v3) - v20);
    v48 = *(uint32_u *)&g_149e3f3e8;
    v49 = *(uint32_u *)&g_149e3f3e4;
    v50 = *(uint32_u *)&g_149e3f3ec;
    *(uint128_t *)a3 = v_fmuladd32x4(v_fcmp_une32x4(v46, 0) & ((v46 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmul32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v46 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v41, v41, 0, 0, 0, 0)), v_shuffle32x4(v49, v49, 0, 0, 0, 0)), v37), v_fneg32x4(v_fmul32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)), v_shuffle32x4(v47, v47, 0, 0, 0, 0)), v_shuffle32x4(v48, v48, 0, 0, 0, 0)), v_shuffle32x4(v50, v50, 0, 0, 0, 0)), v31)));
    return;
}

struct s_142e8e230_0 *sub_142e8e230(struct s_142e8e230_0 *a1)
{
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x30_16 = 0xffff;
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    *(uint128_u *)((void *)a1 + 72) = 0;
    a1->f0x58_32 = 0;
    a1->f0x60_32 = 0x358637bd;
    *(uint128_u *)((void *)a1 + 100) = 0;
    *(uint128_u *)((void *)a1 + 112) = 0;
    *(v256_u *)((void *)a1 + 132) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 142) = v256(0, 0, 0, 0);
    a1->f0xae_8 = (a1->f0xae_8 & 0xe0) + 1;
    a1->f0xb8_64 = (uint64_t)a1 + 192;
    a1->f0xb0_64 = 2;
    a1->f0xe0_16 = 0;
    a1->f0xe2_8 = 0;
    return a1;
}

void sub_142e8e2c0(struct s_142e8e2c0_0 *a1, void *a2)
{
    uint16_t v1;
    void *v2;

    if (__builtin_expect(!!(*(uint64_u *)a2 == 0), 1)) {
        v1 = a1->f0x58_16;
        if (v1 < a1->f0x5a_16) {
            *(ptr_u *)a2 = a1;
            v2 = (void *)a1->f0x50_64;
            a1->f0x58_16 = v1 + 1;
            *(ptr_u *)(v2 + ((uint64_t)v1 << 3)) = a2;
            a1->f0xae_8 = a1->f0xae_8 | 1;
        }
    }
    return;
}

void sub_142e8e2f0(struct s_142e8e2f0_0 *a1, struct s_142e8e2f0_1 *a2)
{
    int16_t v1;
    void *v2, *v4;
    uint64_t v3, v7;
    struct s_142e8e2f0_32 *v5;
    int32_t v6;

    if (a2->f0x0_64 != (uint64_t)a1) {
        return;
    }
    a2->f0x0_64 = 0;
    v1 = a1->f0x58_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x50_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 == a2) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return;
        }
    }
    sub_141fe4c30(a1, v4);
    v5 = (struct s_142e8e2f0_32 *)a2->f0x8_64;
    if (v5 != NULL) {
        if ((uint32_t)sub_144e23940(v5->f0x9c_32) >= 3) {
            a1->f0xe0_8 = a1->f0xe0_8 + 1;
            a1->f0xe1_8 = a1->f0xe1_8 + 1;
        }
    }
    v6 = (uint32_t)a1->f0x58_16 - 1;
    if (v6 > (uint16_t)v3) {
        do {
            v7 = a1->f0x50_64 + (v3 << 3);
            *(uint64_u *)v7 = *(uint64_u *)(v7 + 8);
            v3 = v3 + 1;
        } while (v3 < (uint32_t)v6);
    }
    a1->f0x58_16 = v6;
    a1->f0xae_8 = a1->f0xae_8 | 1;
    return;
}

uint64_t sub_142e8e3a0(void *a1, uint16_t a2, uint64_t a3)
{
    uint64_t v1, v2, v4;
    struct s_142e8e3a0_32 *v3;

    if (a2 == 0) {
        return 0;
    }
    v1 = (uint32_t)a2 << 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1 + v2);
        if (v3 != NULL && v3->f0x10_32 == 0xdd676155) {
            v4 = v3->f0x8_64;
            if (((v4 != 0) & (v4 != a3)) != 0) {
                return v4;
            }
        }
        v2 = v2 + 8;
    } while (v1 != v2);
    return 0;
}

int8_t sub_142e8e3f0(uint32_t a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_142e8e400(a1) ^ 1;
    return v1;
}

int8_t sub_142e8e400(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144dc06c0(a1);
    return (uint32_t)v1 < *(uint32_u *)(*(uint64_u *)&g_146dd5860 + 104);
}

void sub_142e8e420(struct s_142e8e420_0 *a1, int32_t a2, uint16_t a3, uint32_t a4)
{
    uint64_t v1, v3;
    uint32_t v2, v4;

    if (a2 < 0) {
        v1 = sub_144dc06c0(a4);
        if ((uint32_t)v1 < (uint32_t)sub_144dc06c0(a1->f0x84_32)) {
            v2 = *(uint32_u *)&g_14abbef40;
            a1->f0x84_32 = v2;
            if (*(uint8_t *)(*(uint64_u *)&g_146dd5860 + 127) == 1) {
                a1->f0x88_32 = v2;
            }
        }
    } else if ((a3 >> 10) & 1) {
        v3 = sub_144dc06c0(a4);
        if ((uint32_t)v3 < (uint32_t)sub_144dc06c0(a1->f0x88_32)) {
            v4 = *(uint32_u *)&g_14abbef40;
            a1->f0x88_32 = v4;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)&g_146dd5860 + 127) == 1), 0)) {
                a1->f0x84_32 = v4;
            }
        }
    }
    return;
}

void sub_142e8e4b0(struct s_142e8e4b0_0 *a1)
{
    a1->f0x90_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_142e8e4c0(struct s_142e8e4c0_0 *a1)
{
    a1->f0x90_32 = 0;
    return;
}

void sub_142e8e4d0(struct s_142e8e4d0_0 *a1)
{
    a1->f0x94_32 = *(uint32_u *)&g_14abbef40;
    return;
}

uint64_t sub_142e8e4e0(struct s_1416b91b0_0 *a1)
{
    return sub_1416b91b0(a1);
}

void *sub_142e8e4f0(struct s_142e8e4f0_0 *a1, struct s_145302dc0_1 *a2)
{
    void *v1, *v2, *v11, *v13;
    struct s_142e8e4f0_33 *v3;
    uint64_t v4, v5, v6, v7, v10, v12;
    bool v8;
    uint32_t v9;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(v1);
    v2 = (void *)sub_140a502e0(a1, a2);
    if (v2 != NULL) {
        sub_144d9dab0(v1);
        return v2;
    }
    v3 = *(ptr_u *)&g_147ed09c0;
    if (v3->f0xc_32 != v3->f0x10_32) {
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0xfffffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0xffffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (v4 == v7) {
                v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                v10 = v3->f0x28_64 + v5;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
                v11 = (void *)v3->f0x0_64;
                if (v11 == NULL) break;
                v2 = v11 + v3->f0x8_32 * (uint32_t)v4;
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v2);
                }
                sub_142e8e230(v2);
                sub_141fe4b00(v2, a2);
                v13 = (void *)a1->f0x50_64;
                v12 = a1->f0x58_16;
                a1->f0x58_16 = v12 + 1;
                *(ptr_u *)(v13 + (v12 << 3)) = v2;
                sub_144d9dab0(v1);
                return v2;
            }
            v4 = v8 ? v4 : v7;
        }
        __trap("bp");
    }
    v2 = NULL;
    sub_144d9dab0(v1);
    return v2;
}

void sub_142e8e5f0(struct s_142e8e5f0_0 *a1)
{
    uint32_t local_14;

    if (((a1 != NULL) & *(uint8_t *)&g_14a4a0133) == 1) {
        sub_140c29de0(&local_14, a1->f0x9c_32);
        (void)(sub_140c29e20(local_14) == 0);
    }
    return;
}

void sub_142e8e650(struct s_142e8e650_0 *a1, void *a2)
{
    uint64_t v1, v3;
    uint8_t v2;
    void *v4;
    uint32_t local_2c;

    v1 = *(uint64_u *)&g_14a4a01b8;
    v2 = (a1 != NULL) & *(uint8_t *)&g_14a4a0133;
    *(uint64_u *)a2 = v1;
    if (v2 != 1) {
        return;
    }
    sub_140c29de0(&local_2c, a1->f0x9c_32);
    v3 = sub_140c29e20(local_2c);
    if (v3 != 0) {
        v4 = *(ptr_u *)v3;
        if (v4 != NULL) {
            v1 = *(uint128_t *)(v4 + 304);
        }
        *(uint64_u *)a2 = v1;
    }
    return;
}

void *sub_142e8e6c0(struct s_1453f7240_0 *a1, void *a2, uint64_t a3)
{
    void *v1, *v3;
    struct s_142e8e6c0_33 *v2;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(v1);
    v2 = (struct s_142e8e6c0_33 *)sub_1453f7240(a1, a2);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (void *)sub_142e8e3a0(v2->f0x50_64, v2->f0x58_16, a3);
    }
    sub_144d9dab0(v1);
    return v3;
}

void sub_142e8e730(struct s_1453f7240_0 *a1, void *a2)
{
    void *v1;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(v1);
    sub_1453f7240(a1, a2);
    sub_144d9dab0(v1); return;
}

int32_t sub_142e8e770(struct s_1453f7240_0 *a1, void *a2)
{
    void *v1;
    struct s_142e8e770_33 *v2;
    uint32_t v3;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(v1);
    v2 = (struct s_142e8e770_33 *)sub_1453f7240(a1, a2);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = ((uint64_t)a2 & 0xffffffffffffff00) | ((v2->f0xae_8 & 8) >> 3);
    }
    sub_144d9dab0(v1);
    return v3;
}

int32_t sub_142e8e7d0(struct s_140ea4b40_0 *a1, void *a2)
{
    void *v1;
    struct s_1416b91b0_0 *v2;
    struct s_142e8e7d0_33 *v3;
    uint32_t v4;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(v1);
    v2 = (struct s_1416b91b0_0 *)sub_140ea4b30(a1, a2);
    if (v2 != NULL) {
        v3 = (struct s_142e8e7d0_33 *)sub_142e8e4e0(v2);
        if (v3 != NULL) {
            v4 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)(v3->f0x8_64 == (uint64_t)a2);
            sub_144d9dab0(v1);
            return v4;
        }
    }
    v4 = 0;
    sub_144d9dab0(v1);
    return v4;
}

int8_t sub_142e8e830(struct s_140613120_0 *a1, void *a2)
{
    bool v1;

    v1 = sub_140613120(a1, a2) != 0;
    return v1;
}

int32_t sub_142e8e850(struct s_140ea4b40_0 *a1, void *a2, void *a3)
{
    void *v1;
    uint64_t v2, v3;
    uint8_t v4;
    uint32_t v5;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(v1);
    v2 = sub_140ea4b30(a1, a2);
    v3 = sub_140ea4b30(a1, a3);
    v4 = (v3 != 0) & (v2 != 0);
    v5 = ((uint64_t)a1 & 0xffffffffffffff00) | ((v2 == v3) & v4);
    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(v1, v4);
    return v5;
}

void sub_142e8e8c0(struct s_1408d0cb0_0 *a1, uint64_t a2, uint8_t a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    void *v3;
    struct s_142e8e8c0_33 *v4;

    v1 = a5;
    v2 = a6;
    v3 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(v3);
    v4 = (struct s_142e8e8c0_33 *)sub_1408d0cb0(a1, a2);
    if (v4 != NULL) {
        sub_141cc6550(v4, a3, a4, v1);
        v4->f0x78_8 = (v4->f0x78_8 & 0xfd) | (v2 << 1);
    }
    sub_144d9dab0(v3); return;
}

void sub_142e8e950(struct s_140a502e0_0 *a1, void *a2)
{
    void *v1;
    struct s_142e8e4b0_0 *v2;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(v1);
    v2 = (struct s_142e8e4b0_0 *)sub_140a502e0(a1, a2);
    if (v2 != NULL) {
        sub_142e8e4b0(v2);
    }
    sub_144d9dab0(v1); return;
}

void sub_142e8e9a0(struct s_140a502e0_0 *a1, void *a2)
{
    void *v1;
    struct s_142e8e4c0_0 *v2;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(v1);
    v2 = (struct s_142e8e4c0_0 *)sub_140a502e0(a1, a2);
    if (v2 != NULL) {
        sub_142e8e4c0(v2);
    }
    sub_144d9dab0(v1); return;
}

void sub_142e8e9f0(struct s_140a502e0_0 *a1, void *a2)
{
    void *v1;
    struct s_142e8e4d0_0 *v2;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(v1);
    v2 = (struct s_142e8e4d0_0 *)sub_140a502e0(a1, a2);
    if (v2 != NULL) {
        sub_142e8e4d0(v2);
    }
    sub_144d9dab0(v1); return;
}

int32_t sub_142e8ea40(struct s_1453f7240_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1;
    struct s_142e8ea40_33 *v2;
    uint32_t v3;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(v1);
    v2 = (struct s_142e8ea40_33 *)sub_1453f7240(a1, a3);
    v3 = (a3 & 0xffffffffffffff00) | 1;
    if (v2 != NULL) {
        if ((uint8_t)sub_140625880(v2->f0x50_64, v2->f0x58_16, a2) != 0) {
            v3 = (uint32_t)sub_142e8e3f0(v2->f0x88_32);
        }
    }
    sub_144d9dab0(v1);
    return v3;
}

uint128_t sub_142e8eac0(struct s_142e8eac0_0 *a1)
{
    uint64_t v1, v4;
    float v2, v3, v5;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = a1->f0x4_f32;
    v3 = (v2 + a1->f0x8_f32) * 3.051851e-5f;
    v4 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    v5 = f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), v3, -v2) + a1->f0x0_f32;
    return ~(uint128_t)(uint32_t)-(int32_t)(v5 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v5)), 0, 32);
}

void sub_142e8eb20(struct s_142e8eb20_0 *a1, struct s_1450bc1b0_1 *a2)
{
    struct s_142e8dac0_0 *v1;
    uint128_t local_38;
    uint128_t local_28;

    a1->f0x104_8 = 1;
    sub_1450bc1b0((void *)a1 + 224, a2);
    v1 = (struct s_142e8dac0_0 *)a1->f0xe8_64;
    local_38 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_38, &local_28);
    *(uint128_t *)a1 = local_28;
    a1->f0x105_8 = (uint8_t)sub_142e8dac0(v1);
    a1->f0x100_32 = 0;
    return;
}

void sub_142e8eb90(void *a1, struct s_142e8eb90_1 *a2)
{
    uint128_t local_38;
    uint128_t local_28;

    a2->f0x158_64 = (uint64_t)a1;
    sub_142e8ec10(a1 + 240, (void *)a2 + 352);
    sub_142e8ec40(a2);
    sub_142e8ec90(a2);
    sub_142e8ed00((void *)a2 + 304);
    local_38 = *(uint128_t *)(a2->f0x178_64 + 112);
    sub_144dc3790(&local_38, &local_28);
    *(uint128_t *)((void *)a2 + 320) = local_28;
    return;
}

void sub_142e8ec10(struct s_142e8ec10_0 *a1, struct s_142e8ef90_0 *a2)
{
    struct s_142e8ef90_0 *v1;

    v1 = (struct s_142e8ef90_0 *)a1->f0x8_64;
    if (v1 == NULL) {
        a1->f0x0_64 = (uint64_t)a2;
    } else {
        sub_142e8ef90(v1, a2);
    }
    a1->f0x8_64 = (uint64_t)a2;
    return;
}

void sub_142e8ec40(struct s_142e8ec40_0 *a1)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    a1->f0x150_f32 = f32_fma((float)(int32_t)((uint32_t)v2 & 0x7fff), 0.00012207404f, -2.0f);
    return;
}

uint64_t sub_142e8ec90(struct s_142e8ec90_0 *a1)
{
    sub_142e8ed10(a1);
    a1->f0x84_64 = 0;
    a1->f0x98_64 = 0;
    a1->f0xd0_64 = 0;
    a1->f0x8d_64 = 0;
    a1->f0xa1_64 = 0;
    a1->f0xdc_64 = 0;
    a1->f0xe4_8 = 0;
    *(v256_u *)((void *)a1 + 240) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 251) = v256(0, 0, 0, 0);
    return ((uint64_t (*)(FD_ANYARGS))sub_142e8db30)((void *)a1 + 284);
}

void sub_142e8ed00(struct s_142e8ed00_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x4_16 = 0;
    return;
}

void sub_142e8ed10(struct s_142e8ed10_0 *a1)
{
    struct s_142e8ed10_33 *v1;
    uint32_t v2;
    uint16_t v3;
    struct s_142e8ed10_34 *v4, *v6;
    uint64_t v5, v11, v12;
    int64_t v7;
    void *v8, *v9, *v13, *v14;
    int32_t v10;
    uint128_t v15, v22;
    float v16, v18, v19, v20, v23, v24, v25, v26, v27, v28, v29, v30;
    uint8_t v17, v21;

    v1 = (struct s_142e8ed10_33 *)sub_14526f780(*(uint32_u *)(a1->f0x178_64 + 156));
    if (v1 != NULL) {
        v2 = v1->f0x1810_32;
        v3 = *(uint16_u *)&g_149e3f4b0;
        if (v3 != 0) {
            v4 = *(ptr_u *)&g_149e3f4a8;
            v5 = v3;
            v6 = v4;
            v7 = v3;
            do {
                v5 = v5 >> 1;
                v8 = (void *)v6 + v5 * 84;
                if (*(uint32_u *)v8 < v2) {
                    v5 = ~v5 + v7;
                    v6 = v8 + 84;
                }
                v7 = v5;
            } while (v7 > 0);
            if ((uint64_t)v6 != (uint64_t)v4 + (uint64_t)v3 * 84 && v6->f0x0_32 == v2) {
                if (v2 == 0x994edfe1) {
                    a1->f0x7c_8 = 0;
                    return;
                }
                v9 = (void *)v6 + 4;
                if (v9 != a1) {
                    v10 = v6->f0x4c_32;
                    a1->f0x48_32 = v10;
                    if (v10 != 0) {
                        v11 = ((int64_t)v10 << 2) + ((int64_t)v10 << 3);
                        v12 = 0;
                        do {
                            v13 = v9 + v12;
                            v14 = (void *)a1 + v12;
                            *(uint32_u *)(v14 + 8) = *(uint32_u *)(v13 + 8);
                            *(uint64_u *)v14 = *(uint64_u *)v13;
                            v12 = v12 + 12;
                        } while (v11 != v12);
                    }
                }
                a1->f0x4c_32 = v6->f0x50_32;
                a1->f0x7c_8 = 1;
                goto L_b16;
            }
        }
        if (v2 == 0x994edfe1) {
            a1->f0x7c_8 = 0;
            return;
        }
    }
L_b16:
    a1->f0x7d_32 = a1->f0x4c_32 ^ 0x1010101;
    if (a1->f0x48_32 != 0) {
        a1->f0x60_32 = (uint32_t)sub_142e8eac0(a1);
        if (__builtin_expect(!!(a1->f0x48_32 < 2), 0)) {
            a1->f0x64_32 = 0x3f000000;
            a1->f0x68_32 = 0x3f000000;
        } else {
            a1->f0x64_32 = (uint32_t)sub_142e8eac0((void *)a1 + 12);
            if (a1->f0x48_32 < 3) goto L_b23;
            a1->f0x68_32 = (uint32_t)sub_142e8eac0((void *)a1 + 24);
            if (a1->f0x48_32 >= 4) {
                v15 = sub_142e8eac0((void *)a1 + 36);
                v16 = as_f32((uint32_t)v15);
                v17 = a1->f0x48_32 > 4;
                goto L_b25;
            }
        }
        v16 = 0.5f;
        v17 = 0;
        goto L_b25;
    }
    a1->f0x60_32 = 0x3f000000;
    a1->f0x64_32 = 0x3f000000;
L_b23:
    a1->f0x68_32 = 0x3f000000;
    v16 = 0.5f;
    v17 = 0;
L_b25:
    v18 = *(float_u *)&g_149e3f424;
    a1->f0x58_f32 = f32_fma(v16, *(float_u *)&g_149e3f420 - v18, v18);
    v19 = *(float_u *)&g_149e3f428;
    a1->f0x5c_f32 = f32_fma(v16, *(float_u *)&g_149e3f42c - v19, v19);
    if (__builtin_expect(!!(v17 == 0), 0)) {
        v20 = 0.5f;
        v21 = 0;
    } else {
        v22 = sub_142e8eac0((void *)a1 + 48);
        v20 = as_f32((uint32_t)v22);
        v21 = a1->f0x48_32 > 5;
    }
    v23 = *(float_u *)&g_149e3f3f8;
    a1->f0x50_f32 = f32_fma(v20, *(float_u *)&g_149e3f3f0 - v23, v23);
    v24 = *(float_u *)&g_149e3f3fc;
    a1->f0x54_f32 = f32_fma(v20, *(float_u *)&g_149e3f3f4 - v24, v24) * 0.017453292f;
    if (v21 == 0) {
        v25 = 0.5f;
    } else {
        v25 = as_f32((uint32_t)sub_142e8eac0((void *)a1 + 60));
    }
    v26 = *(float_u *)&g_149e3f404;
    v27 = f32_fma(v25, *(float_u *)&g_149e3f408 - v26, v26);
    a1->f0x6c_f32 = v27;
    v28 = *(float_u *)&g_149e3f414;
    a1->f0x70_f32 = f32_max_x86(v27 - v28, 0.0f);
    v29 = *(float_u *)&g_149e3f40c;
    v30 = f32_fma(v25, *(float_u *)&g_149e3f410 - v29, v29);
    a1->f0x74_f32 = v30;
    a1->f0x78_f32 = f32_max_x86(v30 - v28, 0.0f);
    return;
}

void sub_142e8ef90(struct s_142e8ef90_0 *a1, struct s_142e8ef90_0 *a2)
{
    struct s_142e8ef90_0 *v1;

    v1 = (struct s_142e8ef90_0 *)a1->f0x8_64;
    a2->f0x8_64 = (uint64_t)v1;
    a2->f0x10_64 = (uint64_t)a1;
    if (v1 != NULL) {
        v1->f0x10_64 = (uint64_t)a2;
    }
    a1->f0x8_64 = (uint64_t)a2;
    return;
}

uint64_t sub_142e8efb0(struct s_142e8efb0_0 *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 < 1) {
        a1 = NULL;
        return (uint64_t)a1;
    }
    v1 = (uint32_t)a2;
    do {
        if (a1->f0x104_8 == 1 && a1->f0xe8_64 == (uint64_t)a3) {
            return (uint64_t)a1;
        }
        a1 = (void *)a1 + 272;
        v1 = v1 - 1;
    } while (v1 != 0);
    a1 = NULL;
    return (uint64_t)a1;
}

void *sub_142e8efe0(struct s_142e8efe0_0 *a1, struct s_1450bc1b0_1 *a2)
{
    struct s_142e8eb20_0 *v1;

    v1 = (struct s_142e8eb20_0 *)sub_142e8efb0(a1->f0x670_64, a1->f0x678_32, a2);
    if (v1 == NULL) {
        v1 = (struct s_142e8eb20_0 *)sub_142e8f040(a1);
        if (v1 != NULL) {
            sub_142e8eb20(v1, a2);
            a1->f0x67c_32 = a1->f0x67c_32 + 1;
        }
    }
    return (void *)v1;
}

void *sub_142e8f040(struct s_142e8f040_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x678_32;
    if (((v1 < 1) | ((int32_t)a1->f0x67c_32 >= v1)) == 0) {
        v2 = (void *)a1->f0x670_64;
        v3 = (uint32_t)v1;
        do {
            if (*(uint8_t *)(v2 + 260) == 0) {
                return v2;
            }
            v2 = v2 + 272;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    return NULL;
}

void sub_142e8f080(struct s_142e8f080_0 *a1, struct s_142e8f080_1 *a2)
{
    struct s_140b2fac0_0 *v1;
    uint16_t v2;

    a1->f0x54_8 = 0;
    a1->f0x59_8 = 1;
    if (a2 == NULL) {
        v1 = NULL;
    } else {
        if (a2->f0x2b58_32 == 1 && (a2->f0xb26f_8 & 8) != 0) {
            a1->f0x55_8 = 1;
            a1->f0x48_32 = 0;
            sub_145224ba0(a1, sub_1451ad2b0(a2->f0x2a78_32), 0);
        }
        v1 = (struct s_140b2fac0_0 *)sub_1451ad2b0(a2->f0x2a78_32);
    }
    v2 = *(uint32_u *)(sub_140b2fa30(v1) + 48);
    if ((v2 >> 12) & 1) {
        a1->f0x57_8 = 1;
    }
    if (((uint8_t)v2 & 1) != 0) {
        a1->f0x58_8 = 1;
    }
    return;
}

void sub_142e8f110(struct s_142e8f110_0 *a1, struct s_1450caf90_0 *a2, struct s_142caa210_2 *a3)
{
    uint32_t v1, v3;
    uint32_t v2;
    void *v4, *v5;
    struct s_1452e2b10_0 *v6;
    uint16_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[21];
    uint8_t local_80[67];

    if (a1->f0x0_32 == 0) {
        sub_142caa210(a1, a2, a3); return;
    }
    if (a1->f0xf0_32 == 0) {
        a1 = (void *)a1 + 240;
    } else if (a1->f0x1e0_32 == 0) {
        a1 = (void *)a1 + 480;
    } else {
        if (a1->f0x2d0_32 != 0) {
            if (a1->f0x668_32 == 6) {
                return;
            }
            local_a0 = (uint64_t)a2;
            local_a8 = (uint16_t)sub_1450caf90(a2, &local_a0);
            sub_145072400(local_98, a3);
            *(uint128_u *)&local_80[51] = *(uint128_u *)((void *)a3 + 75);
            *(uint128_t *)&local_80[40] = *(uint128_t *)((void *)a3 + 64);
            v1 = a1->f0x668_32;
            if (v1 <= 5) {
                v2 = a1->f0x660_32;
                v3 = v2 != 5 ? v2 + 1 : 0;
                v4 = (void *)a1 + (int64_t)v3 * 112;
                v5 = v4 + 960;
                if ((void *)v5 != &local_a8) {
                    sub_144fdb1c0(v5, local_a0);
                }
                *(uint64_u *)(v4 + 989) = *(uint64_u *)&local_98[13];
                *(uint128_t *)(v4 + 976) = *(uint128_t *)local_98;
                sub_1453c60b0(v4 + 1000, local_80);
                *(uint64_u *)(v4 + 1024) = *(uint64_u *)&local_80[24];
                *(uint128_u *)(v4 + 1051) = *(uint128_u *)&local_80[51];
                *(uint128_t *)(v4 + 1040) = *(uint128_t *)&local_80[40];
                a1->f0x660_32 = v3;
                a1->f0x668_32 = v1 + 1;
            }
            v6 = (struct s_1452e2b10_0 *)local_a0;
            if (v6 != NULL) {
                sub_1452e2b10(v6, local_a8);
            }
            return;
        }
        a1 = (void *)a1 + 720;
    }
    sub_142caa210(a1, a2, a3); return;
}

int8_t sub_142e8f290(struct s_142e8f290_0 *a1, void *a2)
{
    uint64_t v1, v6;
    uint32_t v2, v4;
    void *v3;
    uint32_t v5, v7;
    bool v8;
    uint8_t v9;

    if (a1->f0x0_32 != 0) {
        v1 = sub_1406aff30(a1);
        if (__builtin_expect(!!(*(uint64_u *)v1 == (uint64_t)a2), 0)) {
            return 1;
        }
    }
    if (a1->f0xf0_32 != 0) {
        v1 = sub_1406aff30((void *)a1 + 240);
        if (__builtin_expect(!!(*(uint64_u *)v1 == (uint64_t)a2), 0)) {
            return 1;
        }
    }
    if (a1->f0x1e0_32 != 0) {
        v1 = sub_1406aff30((void *)a1 + 480);
        if (__builtin_expect(!!(*(uint64_u *)v1 == (uint64_t)a2), 0)) {
            return 1;
        }
    }
    if (a1->f0x2d0_32 != 0) {
        v1 = sub_1406aff30((void *)a1 + 720);
        if (__builtin_expect(!!(*(uint64_u *)v1 == (uint64_t)a2), 0)) {
            return 1;
        }
    }
    v2 = a1->f0x668_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = (void *)a1 + 960;
    v4 = a1->f0x664_32 + 1;
    v5 = v2 - 1;
    for (;;) {
        v6 = (int64_t)(int32_t)(v4 - (mulhi_s32((uint32_t)v4, 0x2aaaaaab) + (uint32_t)((uint64_t)((int64_t)v4 * 715827883) >> 63)) * 6) * 112;
        v7 = v5 - 1;
        v8 = *(uint64_u *)(v3 + v6 + 8) == (uint64_t)a2;
        v9 = v8;
        if (__builtin_expect(!!(v8), 1)) {
            return v9;
        }
        if (v5 != 0) {
            v4 = v4 + 1;
            v5 = v7;
        } else {
            break;
        }
    }
    return v9;
}

void sub_142e8f380(struct s_142e8f380_0 *a1, void *a2)
{
    struct s_142e8f380_0 *v1;
    int32_t v2, v7, v9, v11, v12, v14;
    uint64_t v3, v5, v6, v10, v13;
    void *v4, *v15;
    bool v8;
    uint32_t v16;

    if (*(uint64_u *)sub_1406aff30(a1) != (uint64_t)a2) {
        v1 = (void *)a1 + 240;
        if (*(uint64_u *)sub_1406aff30(v1) == (uint64_t)a2) {
            v1->f0xe0_8 = v1->f0xe0_8 | 1;
            return;
        }
        v1 = (void *)a1 + 480;
        if (*(uint64_u *)sub_1406aff30(v1) == (uint64_t)a2) {
            v1->f0xe0_8 = v1->f0xe0_8 | 1;
            return;
        }
        v1 = (void *)a1 + 720;
        if (*(uint64_u *)sub_1406aff30(v1) == (uint64_t)a2) {
            v1->f0xe0_8 = v1->f0xe0_8 | 1;
            return;
        }
        v2 = a1->f0x668_32;
        if (v2 < 1) {
            return;
        }
        v3 = a1->f0x664_32;
        v4 = (void *)a1 + 960;
        v5 = (uint32_t)-v2;
        v6 = 1;
        for (;;) {
            v7 = v3 + v6;
            v8 = *(uint64_u *)(v4 + (int64_t)(int32_t)(v7 - (mulhi_s32((uint32_t)v7, 0x2aaaaaab) + (uint32_t)((uint64_t)((int64_t)v7 * 715827883) >> 63)) * 6) * 112 + 8) == (uint64_t)a2;
            if (v8) {
                v9 = v2;
                break;
            }
            if ((uint32_t)(v5 + v6 + 1) == 1) {
                return;
            }
            v6 = (uint32_t)v6 + 1;
        }
        for (;;) {
            if ((int32_t)v6 >= v9) break;
            v10 = v6 + a1->f0x664_32;
            v11 = v10 + 1;
            v12 = v11 - (mulhi_s32((uint32_t)v11, 0x2aaaaaab) + (uint32_t)((uint64_t)((int64_t)v11 * 715827883) >> 63)) * 6;
            v13 = (int64_t)v12 * 112 + (uint64_t)v4;
            v14 = (uint32_t)v10 - (mulhi_s32((uint32_t)v10, 0x2aaaaaab) + (uint32_t)((uint64_t)((int64_t)(int32_t)v10 * 715827883) >> 63)) * 6;
            v15 = v4 + (int64_t)v14 * 112;
            if (v14 != v12) {
                sub_144fdb1c0(v15, *(uint64_u *)(v13 + 8));
            }
            *(uint64_u *)(v15 + 29) = *(uint64_u *)(v13 + 29);
            *(uint128_t *)(v15 + 16) = *(uint128_t *)(v13 + 16);
            sub_1453c60b0(v15 + 40, v13 + 40);
            *(uint64_u *)(v15 + 64) = *(uint64_u *)(v13 + 64);
            *(uint128_u *)(v15 + 91) = *(uint128_u *)(v13 + 91);
            *(uint128_t *)(v15 + 80) = *(uint128_t *)(v13 + 80);
            v6 = (uint32_t)v6 + 1;
            v9 = a1->f0x668_32;
        }
        a1->f0x668_32 = v9 - 1;
        v16 = a1->f0x660_32;
        a1->f0x660_32 = v16 != 0 ? v16 - 1 : 5;
        return;
    }
    v1 = a1;
    v1->f0xe0_8 = v1->f0xe0_8 | 1;
    return;
}

struct s_142e8db30_0 *sub_142e8f560(struct s_142e8db30_0 *a1)
{
    sub_142e8db30(a1);
    return a1;
}

struct s_142e8ed00_0 *sub_142e8f580(struct s_142e8ed00_0 *a1)
{
    sub_142e8ed00(a1);
    return a1;
}

struct s_142e8f5a0_0 *sub_142e8f5a0(struct s_142e8f5a0_0 *a1)
{
    a1->f0x48_32 = 0;
    a1->f0x84_64 = 0;
    a1->f0x98_64 = 0;
    a1->f0xd0_64 = 0;
    a1->f0x8d_64 = 0;
    a1->f0xa1_64 = 0;
    a1->f0xdc_64 = 0;
    a1->f0xe4_8 = 0;
    *(v256_u *)((void *)a1 + 240) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 251) = v256(0, 0, 0, 0);
    sub_142e8f560((void *)a1 + 284);
    sub_142e8f580((void *)a1 + 304);
    a1->f0x158_64 = 0;
    a1->f0x178_64 = 0;
    *(uint128_u *)((void *)a1 + 360) = 0;
    a1->f0x160_64 = (uint64_t)a1;
    a1->f0x150_32 = 0;
    a1->f0x153_32 = 0;
    return a1;
}

int8_t sub_142e8f650(void *a1, struct s_142e8f650_1 *a2)
{
    uint8_t v1, v3, v4;
    uint128_t v2, v5;

    a2->f0x0_64 = 0xbf800000bf800000;
    a2->f0x9_8 = 0;
    if (*(uint8_t *)(a1 + 281) == 1) {
        a2->f0xa_8 = 1;
        a2->f0x8_8 = 1;
        v1 = *(uint8_t *)(a1 + 282);
        a2->f0x9_8 = v1;
        return v1;
    }
    a2->f0x8_8 = 0;
    if (*(uint8_t *)(a1 + 146) == 1) {
        v2 = u128(0xbf800000bf800000, 0xbf800000bf800000);
    } else {
        v3 = *(uint8_t *)(a1 + 145);
        v2 = v_select32x4(v_shl32x4(v_shuffle32x4((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0), 31), (uint128_t)*(uint64_u *)&g_149e3f4c8, u128(0xbf800000bf800000, 0xbf800000bf800000));
        if (*(uint8_t *)(a1 + 166) == 0) {
            v4 = *(uint8_t *)(a1 + 165);
            a2->f0xa_8 = v4 == 0 ? (uint32_t)v3 : 1;
            v5 = *(uint64_u *)&g_149e3f4c0;
            a2->f0x0_64 = v_select32x4(v_shl32x4(v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0), 31), v5, v2);
            return v3;
        }
    }
    a2->f0x0_64 = v2;
    a2->f0xa_8 = 1;
    a2->f0x8_8 = 1;
    return 1;
}

void sub_142e8f710(struct s_142e8f710_0 *a1, struct s_142e8f710_1 *a2)
{
    struct s_140cad790_1 *v1;
    struct s_142e8f710_32 *v2, *v4;
    uint64_t v3;
    uint32_t v5;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[37];

    v1 = (struct s_140cad790_1 *)VCALL(a2, 58)(a2);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_140cad6d0(a1->f0x178_64, v1, 1, 0, 0, 0, 1, 1, 1, 1) == 0) {
        return;
    }
    v2 = (struct s_142e8f710_32 *)a1->f0x178_64;
    if (VCALL(a2, 62)(a2)   != 0) {
        v2 = (struct s_142e8f710_32 *)VCALL(a2, 62)(a2);
        v3 = sub_144eb3780(v2->f0x9c_32);
        if (v3 != 0) {
            v4 = (struct s_142e8f710_32 *)sub_144eb37f0(v3 + 64);
            v2 = v4 != NULL ? v4 : v2;
        }
    }
    *(uint32_u *)&local_58[24] = a2->f0x10_32;
    local_78 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_78, local_68);
    *(ptr_u *)&local_58[16] = v2;
    local_88 = *(uint128_t *)((void *)v2 + 112);
    sub_144dc3790(&local_88, local_58);
    *(uint32_u *)&local_58[28] = *(uint32_u *)&g_14abbef40;
    v5 = *(uint32_u *)&g_149e3f484;
    *(uint32_u *)&local_58[32] = v5;
    *(uint8_t *)&local_58[36] = 1;
    sub_142e8dba0(a1, local_68);
    return;
}
