#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d9a20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1414386e0.h"
#include "americas/src/sub_story/game/task/ai_1416a2860.h"
#include "americas/src/sub_story/game/scene/scene_1429688a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431aacb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431aacf0.h"
#include "americas/src/sub_story/game/camera/camera_143c81270.h"
#include "americas/src/sub_story/game/camera/camera_143c812a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143c812c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143c812f0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/network/network_14522cf70.h"

void sub_1405d9a20(struct s_1405d9a20_0 *a1, struct s_1405d9a20_1 *a2, struct s_1405d9a20_2 *a3, uint8_t a4)
{
    struct s_140380580_0 *v1;
    struct s_144d9e2f0_0 *v2;
    uint8_t v3;
    float v4, v11, v12, v16, v17, v18, v19, v20, v22, v24, v29, v35, v36, v40, v41, v43, v44, v45, v46,
        v47;
    uint64_t v5, v6, v30, v31;
    uint128_t v7, v8, v10, v14, v21, v23, v25, v26, v27, v28, v32, v33, v34, v39, v42, v48;
    struct s_14522cf70_0 *v9;
    struct s_1405d9a20_33 *v13;
    uint32_t v15;
    bool v37, v38;
    uint8_t local_b8[16];
    uint8_t local_a8[32];

    v1 = (struct s_140380580_0 *)a3->f0x50_64;
    if (v1 != NULL) {
        a1->f0x0_8 = 1;
        if (a2->f0x20_64 != 0) {
            if (class_1462e6510__vf21((struct class_1462e6510 *)a2) != 0) {
                if (sub_140380580(v1, 0x80de59e5) != 0) {
                    if ((*(uint8_t *)(sub_144e726b0(a2->f0x9c_32) + 16) & 1) != 0) {
                        *(ptr_u *)local_a8 = local_b8;
                        *(ptr_u *)&local_a8[8] = (void *)sub_143c81270;
                        *(ptr_u *)&local_a8[16] = (void *)sub_1401167b0;
                        *(ptr_u *)local_b8 = a2;
                        *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, local_a8);
                        v1 = (struct s_140380580_0 *)a3->f0x50_64;
                    }
                }
            }
        }
        v2 = (struct s_144d9e2f0_0 *)sub_140380580(v1, 0xfcb5af2f);
        v3 = a1->f0xc_8;
        if (((v2 == NULL) | v3) != 0) {
            if (((v2 != NULL) | (v3 ^ 1)) != 0) goto L_1405d9bc7;
            a1->f0xc_8 = 0;
            v4 = a1->f0x10_f32;
            if (!(v4 >= 0.0f)) goto L_1405d9bc7;
            *(ptr_u *)local_b8 = a2;
            *(ptr_u *)local_a8 = local_b8;
            *(float_u *)&local_b8[8] = v4;
            *(ptr_u *)&local_a8[8] = (void *)sub_143c812c0;
            *(ptr_u *)&local_a8[16] = (void *)sub_1408d04c0;
            v5 = (uint64_t)sub_140004380;
            v6 = (uint64_t)local_a8;
        } else {
            a1->f0xc_8 = 1;
            ((void (*)(FD_ANYARGS))sub_1431aacb0)(v2,   &v7);
            ((void (*)(FD_ANYARGS))sub_1431aacf0)(v2,   &v8);
            a1->f0x10_32 = v8;
            v9 = (struct s_14522cf70_0 *)sub_144e726b0(a2->f0x9c_32);
            ((uint64_t (*)(FD_ANYARGS))sub_14522cf70)(v9,   &v10);
            v11 = a1->f0x4_f32;
            v12 = a1->f0x8_f32;
            *(ptr_u *)local_a8 = local_b8;
            *(ptr_u *)&local_a8[8] = (void *)sub_143c812a0;
            *(ptr_u *)local_b8 = v9;
            *(ptr_u *)&local_a8[16] = (void *)sub_1408d04c0;
            *(uint32_u *)&local_b8[8] = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < v12), 0, 32), (uint128_t)as_u32(v12), (uint128_t)as_u32(f32_min_x86(v11, as_f32((uint32_t)v10))));
            *(uint32_u *)&local_b8[12] = v7;
            v5 = (uint64_t)sub_140004380;
            v6 = (uint64_t)local_a8;
        }
        *(uint64_u *)(v6 + 24) = v5;
        sub_1402e5b80(4, v6);
    L_1405d9bc7:
        *(uint64_u *)&local_a8[8] = 0x8000000000000000;
        v13 = (struct s_1405d9a20_33 *)sub_141439750(a3->f0x50_64, 0xa10eae8a, local_a8);
        if (v13 == NULL) {
            if (a1->f0x2d_8 == 0) {
                a1->f0x2c_8 = 0;
                if (1.0f > a1->f0x14_f32) {
                    if (a1->f0x20_32 > *(uint32_u *)&g_14abbef50) {
                        a1->f0x2d_8 = 1;
                        goto L_1405d9d8b;
                    }
                }
                v14 = a4;
                a1->f0x14_64 = v_select32x4(v_shl32x4(v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 0x3f80000000000000, 0x3f800000);
                goto L_b46;
            }
            if ((a1->f0x2c_8 & 1) != 0) goto L_b46;
        L_1405d9d8b:
            a1->f0x2c_8 = 1;
            a1->f0x1c_32 = a1->f0x14_32;
            v15 = *(uint32_u *)&g_14abbef40;
            a1->f0x24_32 = v15;
            a1->f0x28_32 = v15 + a1->f0x20_32;
        } else {
            a1->f0x2c_8 = 0;
            a1->f0x2d_8 = (uint8_t)sub_1416a28c0(v13);
            v16 = *(float_u *)&local_a8[12];
            v17 = *(float_u *)&local_a8[8];
            v18 = v13->f0x4c_f32;
            v19 = v13->f0x48_f32;
            if (0.0f > v16 || !(v18 >= v19)) {
                if (v19 > v18) {
                    v20 = v18 + 1.0f;
                    if (!(v18 > v17)) {
                        v21 = (uint128_t)as_u32(v17);
                    } else {
                        v21 = (uint128_t)as_u32(v17 + 1.0f);
                    }
                } else {
                    v21 = (uint128_t)as_u32(v17);
                    v20 = v18;
                }
                if (as_f32((uint32_t)v21) >= v19 && v20 >= as_f32((uint32_t)v21)) {
                    v22 = v20 - v19;
                    if (v22 != 0.0f) {
                        v23 = insert128(v21, as_u32((as_f32((uint32_t)v21) - v19) / v22), 0, 32);
                        goto L_b25;
                    }
                }
                v24 = (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v19 <= v18), (uint128_t)as_u32(v19), (uint128_t)as_u32(v19 + 1.0f))) + v18) * 0.5f;
                if (!(v18 >= v19)) {
                    v25 = (uint128_t)as_u32(v17);
                    v26 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v17 < v19), (uint128_t)as_u32(v17), v25);
                    v23 = insert128(v26, (uint32_t)-(int32_t)(as_f32((uint32_t)v26) < v24), 0, 32) & 0x3f800000;
                } else {
                    v27 = (uint128_t)as_u32(v17 + 1.0f);
                    v28 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v17 < v19), (uint128_t)as_u32(v17), v27);
                    v23 = insert128(v28, (uint32_t)-(int32_t)(as_f32((uint32_t)v28) < v24), 0, 32) & 0x3f800000;
                }
            } else if (v19 > v17) {
                v23 = 0;
            } else {
                v29 = v18 - v19;
                v23 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v18 < v17), 0x3f800000, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v29 == 0.0f), 0x3f800000, (uint128_t)as_u32((v17 - v19) / v29)));
            }
        L_b25:
            v30 = sub_144debca0(v13);
            v31 = sub_144debcd0(v13);
            ((void (*)(FD_ANYARGS))sub_144debdd0)(v13,   &v32);
            ((void (*)(FD_ANYARGS))sub_144debd00)(v13,   &v33);
            ((int8_t (*)(FD_ANYARGS))sub_144debda0)(v13,   &v34);
            if (as_f32((uint32_t)v23) > 1.0f || 0.0f > as_f32((uint32_t)v23)) {
                v32 = 0;
            } else {
                v35 = v13->f0x48_f32;
                v36 = v13->f0x4c_f32;
                if (v35 != v36) {
                    v37 = f32_unordered(as_f32((uint32_t)v33), 0.0f);
                    if (!f32_lessgreater(as_f32((uint32_t)v33), 0.0f) && !v37) {
                        v38 = f32_unordered(as_f32((uint32_t)v34), 0.0f);
                        if (!f32_lessgreater(as_f32((uint32_t)v34), 0.0f) && !v38) goto L_b34;
                    }
                    if (!(as_f32((uint32_t)v34) > as_f32((uint32_t)v23))) {
                        if (as_f32((uint32_t)v23) > 1.0f - as_f32((uint32_t)v33)) {
                            if ((uint8_t)v30 == 0) {
                                v32 = insert128(v32, as_u32(as_f32((uint32_t)v32) * (1.0f - as_f32((uint32_t)v23)) / as_f32((uint32_t)v33)), 0, 32);
                            }
                        }
                    } else if ((uint8_t)v31 == 0) {
                        v32 = insert128(v32, as_u32(as_f32((uint32_t)v32) * as_f32((uint32_t)v23) / as_f32((uint32_t)v34)), 0, 32);
                    }
                }
            }
        L_b34:
            if (!(1.0f - a1->f0x14_f32 > as_f32((uint32_t)v32))) {
                a1->f0x18_32 = v32;
            } else if ((uint8_t)sub_1416a2860(v13, v23) == 0) {
                ((void (*)(FD_ANYARGS))sub_144debdd0)(v13,   &v39);
                v40 = a1->f0x18_f32;
                v41 = as_f32((uint32_t)v32) + v40;
                a1->f0x18_f32 = f32_max_x86(v40, as_f32((uint32_t)v32));
                v32 = ~insert128(v32, (uint32_t)-(int32_t)(v41 < 0.0f), 0, 32) & insert128(v39, as_u32(f32_min_x86(as_f32((uint32_t)v39), v41)), 0, 32);
            } else {
                a1->f0x18_32 = v32;
            }
            if (a1->f0x2d_8 != 1) {
                ((void (*)(FD_ANYARGS))sub_144debd00)(v13,   &v42);
                v43 = f32_min_x86(1.0f - as_f32((uint32_t)v23), as_f32((uint32_t)v42));
                v44 = v13->f0x4c_f32;
                v45 = v13->f0x48_f32;
                v46 = v44 - v45;
                v47 = as_f32(as_u32(v16) & 0x7fffffff) * 1000.0f * as_f32((uint32_t)~(int32_t)-(int32_t)(v43 < 0.0f) & as_u32(f32_min_x86(1.0f, v43))) * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v45 <= v44), (uint128_t)as_u32(v46 + 1.0f), (uint128_t)as_u32(v46)));
            } else {
                ((void (*)(FD_ANYARGS))sub_1431aacf0)(v13,   &v48);
                v47 = as_f32((uint32_t)v48) * 1000.0f;
            }
            a1->f0x20_32 = f32_to_i64_trunc(v47);
            a1->f0x14_32 = v_select32x4(insert128(v32, (uint32_t)-(int32_t)(as_f32((uint32_t)v32) < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, as_f32((uint32_t)v32))), 0, 32));
        }
    }
L_b46:
    if (a1->f0x2d_8 == 1 && a1->f0x2c_8 == 1) {
        sub_143c812f0(a1);
    }
    return;
}
