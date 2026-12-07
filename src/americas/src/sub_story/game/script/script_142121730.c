#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142121730.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_140054280.h"
#include "americas/src/sub_story/game/task/ai_1402bae50.h"
#include "americas/src/sub_story/game/physics/physics_1409e21b0.h"
#include "americas/src/sub_story/game/stats/stats_140b4c230.h"
#include "americas/src/sub_story/game/animation/animation_1411037a0.h"
#include "americas/src/sub_story/game/scene/scene_141152320.h"
#include "americas/src/sub_story/game/audio/audio_14134a000.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7aff0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/audio/audio_145211c60.h"

void sub_142121730(void)
{
    float v1, v2, v5, v6, v9, v23, v24, v28, v33, v38, v42, v46, v49;
    uint128_t v3, v18, v19, v30, v35;
    uint32_t v4, v7, v8, v11, v47, v52;
    struct s_142121730_32 *v10;
    uint64_t v12, v13, v14, v20, v21;
    struct s_142121730_33 *v15;
    uint8_t v16, v31, v32, v37;
    struct s_142121730_34 *v17;
    struct s_142121730_35 *v22, *v25, *v29, *v34, *v39, *v43;
    bool v26, v27, v36, v40, v41, v44, v45;
    struct s_142121730_36 *v48;
    int32_t v50;
    struct s_142121730_37 *v51;
    uint32_t local_9c;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;

    *(uint8_t *)&g_14a9f3c7f = 0;
    sub_144ec37c0(local_98);
    v1 = *(float_u *)&local_98[4];
    v2 = *(float_u *)&g_149ed84a4;
    v3 = *(uint128_t *)local_98;
    if (!(v1 >= v2)) {
        v4 = 0xffffffff;
    } else {
        v5 = *(float_u *)&g_149ed84b4;
        if (!(f32_fma(v5, (float)(int64_t)(uint64_t)*(uint32_u *)&g_149ed84ac, v2) > v1)) {
            v4 = 0xffffffff;
        } else {
            v4 = f32_to_i64_trunc(f32_fma(f32_round_floor(v1 * 100.0f), 0.01f, -v2) / v5);
        }
    }
    v6 = *(float_u *)&g_149ed84a0;
    v7 = *(uint32_u *)&g_149ed84a8;
    if (!(as_f32((uint32_t)v3) >= v6)) {
        v8 = 0xffffffff;
    } else {
        v9 = *(float_u *)&g_149ed84b0;
        if (!(f32_fma(v9, (float)(int64_t)(uint64_t)v7, v6) > as_f32((uint32_t)v3))) {
            v8 = 0xffffffff;
        } else {
            v8 = f32_to_i64_trunc(f32_fma(f32_round_floor(as_f32((uint32_t)v3) * 100.0f), 0.01f, -v6) / v9);
        }
    }
    v10 = (struct s_142121730_32 *)sub_144e7a630(v7 <= v8 ? 0xffffffff : (*(uint32_u *)&g_149ed84ac <= v4 ? 0xffffffff : v7 * v4 + v8));
    if (v10 == NULL) {
        *(uint32_u *)&g_14a9f3c4c = 0x447a0000;
        v11 = 0;
        *(uint8_t *)&g_14a9f3c7f = 1;
    } else {
        v12 = v10->f0x8_64;
        v13 = sub_144e7aff0(4, v12);
        v14 = sub_144e7aff0(2, v12);
        if ((uint8_t)v13 < 100 || (uint8_t)v14 != 255) {
            v15 = (struct s_142121730_33 *)sub_1450c39a0(0);
            if (v15 == NULL) {
                v16 = 0;
            } else if ((uint8_t)sub_145211da0(v15->f0x24cc0_32) == 0) {
                v16 = 0;
            } else if (!(0.2f > v15->f0x12694_f32)) {
                if (0.2f > v15->f0x126d4_f32) {
                    v16 = 0;
                } else if (0.2f > v15->f0x12714_f32) {
                    v16 = 0;
                } else if (0.2f > v15->f0x12754_f32) {
                    v16 = 0;
                } else if (0.2f > v15->f0x12794_f32) {
                    v16 = 0;
                } else {
                    v16 = 1;
                }
            } else {
                v16 = 0;
            }
            v17 = (struct s_142121730_34 *)sub_1450c39a0(1);
            if (v17 != NULL) {
                if ((uint8_t)sub_145211da0(v17->f0x24cc0_32) != 0) {
                    if (!(0.2f > v17->f0x12694_f32) && !(0.2f > v17->f0x126d4_f32) && !(0.2f > v17->f0x12714_f32) && !(0.2f > v17->f0x12754_f32)) {
                        if ((!(0.2f > v17->f0x12794_f32) | v16) != 0) goto L_1421219e6;
                        v11 = 0;
                        goto L_b17;
                    }
                }
            }
            if (v16 == 0) {
                v11 = 0;
                goto L_b17;
            }
        }
    L_1421219e6:
        local_9c = 0xff7fffff;
        ((void (*)(FD_ANYARGS))sub_144de4b40)(v3, v1, __noarg, __noarg,   &v18);
        local_78 = *(uint128_t *)local_98;
        if ((uint8_t)sub_14134a000(&local_78, &local_9c, 6.0f, 0) != 0) {
            v19 = local_9c;
        } else {
            v19 = 0;
        }
        v20 = *(uint64_u *)&g_14a9f0408;
        v21 = *(uint64_u *)&g_14a9f03d8;
        v22 = *(ptr_u *)&g_14a9f03f0;
        if (v22 != NULL) {
            v23 = v22->f0xa4_f32;
            if (!(100000000.0f > v23)) {
                v24 = 100000000.0f;
                v22 = NULL;
            } else {
                v24 = v23;
            }
        } else {
            v24 = 100000000.0f;
            v22 = NULL;
        }
        v25 = *(ptr_u *)&g_14a9f03f8;
        v26 = (v20 | *(uint64_u *)&g_14a9f0410) != 0;
        v27 = (v21 | *(uint64_u *)&g_14a9f03e0) != 0;
        if (v25 != NULL) {
            v28 = v25->f0xa4_f32;
            if (v24 > v28) {
                v24 = v28;
                v22 = v25;
            }
        }
        v29 = *(ptr_u *)&g_14a9f0400;
        v30 = insert128(v19, as_u32(as_f32((uint32_t)v19) - as_f32((uint32_t)v18)), 0, 32);
        v31 = *(uint64_u *)&g_14a9f0418 != 0;
        v32 = *(uint64_u *)&g_14a9f03e8 != 0;
        if (v29 != NULL) {
            v33 = v29->f0xa4_f32;
            if (v24 > v33) {
                v24 = v33;
                v22 = v29;
            }
        }
        v34 = *(ptr_u *)&g_14a9f0438;
        v35 = v30 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v36 = *(uint64_u *)&g_14a9f0450 != 0;
        v37 = *(uint64_u *)&g_14a9f0420 != 0;
        if (v34 != NULL) {
            v38 = v34->f0xa4_f32;
            if (v24 > v38) {
                v24 = v38;
                v22 = v34;
            }
        }
        v39 = *(ptr_u *)&g_14a9f0440;
        v40 = *(uint64_u *)&g_14a9f0458 != 0;
        v41 = *(uint64_u *)&g_14a9f0428 != 0;
        if (v39 != NULL) {
            v42 = v39->f0xa4_f32;
            if (v24 > v42) {
                v24 = v42;
                v22 = v39;
            }
        }
        v43 = *(ptr_u *)&g_14a9f0448;
        v44 = *(uint64_u *)&g_14a9f0460 != 0;
        v45 = *(uint64_u *)&g_14a9f0430 != 0;
        if (v43 != NULL) {
            v46 = v43->f0xa4_f32;
            if (v24 > v46) {
                v22 = v43;
                v11 = -(int32_t)(as_f32((uint32_t)v18) < as_f32((uint32_t)v19)) & (uint32_t)v35;
                goto L_b44;
            }
        }
        v47 = insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) < as_f32((uint32_t)v19)), 0, 32) & v35;
        if (v22 == NULL) {
            if ((v27 | v32 | v37 | v41 | v45 | (v26 | v31 | v36 | v40 | v44)) != 0) {
                v11 = v47;
                goto L_b17;
            }
            v48 = (struct s_142121730_36 *)sub_1450c39a0(0);
            if (v48 == NULL) {
                v49 = 0.0f;
                v50 = 0;
            } else if ((uint8_t)sub_145211da0(v48->f0x24cc0_32) == 0) {
                v49 = 0.0f;
                v50 = 0;
            } else {
                v49 = v48->f0x24cc4_f32;
                v50 = 1;
            }
            v51 = (struct s_142121730_37 *)sub_1450c39a0(1);
            if (v51 != NULL) {
                if ((uint8_t)sub_145211da0(v51->f0x24cc0_32) != 0) {
                    v50 = v50 + 1;
                    v49 = v49 + v51->f0x24cc4_f32;
                }
            }
            if (v50 != 0) {
                v49 = v49 / (float)v50;
            }
            if (!(v49 > *(float_u *)&g_14a9f3c4c)) {
                v11 = v47;
                *(uint8_t *)&g_14a9f3c7f = 1;
                goto L_b17;
            }
            *(float_u *)&g_14a9f3c4c = v49;
            v11 = v47;
            *(uint8_t *)&g_14a9f3c7f = 1;
            goto L_b17;
        }
        v46 = v24;
        v11 = v47;
    L_b44:
        local_88 = v3;
        *(uint8_t *)&g_14a9f3c7f = (uint8_t)sub_1402baf20(v22, &local_88);
        *(uint32_u *)&g_14a9f3678 = (uint32_t)sub_140b4f6b0(v22->f0x8_64);
        *(float_u *)&g_14a9f3c4c = v46;
    }
L_b17:
    if (*(uint8_t *)&g_14a9f3c7f != 0) {
        v52 = *(uint32_u *)&g_14a9f3c4c;
    } else {
        v52 = 0;
    }
    *(uint32_u *)&g_14a9f3c48 = v52;
    *(uint32_u *)&g_14a9f3c50 = v11;
    return;
}
