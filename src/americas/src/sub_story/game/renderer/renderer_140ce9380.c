#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce9380.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad260.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/system/system_1408b82f0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/renderer/renderer_141416e10.h"
#include "americas/src/sub_story/game/task/ai_1416a2f10.h"
#include "americas/src/sub_story/game/system/system_1441af1f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/task/ai_14513c8c0.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"
#include "americas/src/sub_story/game/task/ai_1452445a0.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/task/ai_1453b78a0.h"

void sub_140ce9380(struct s_140ce9380_0 *a1)
{
    a1->f0x69_8 = 0;
    sub_140ce93b0(a1); return;
}

int8_t sub_140ce9390(void)
{
    if ((uint32_t)sub_144f86280() < 4) {
        return 1;
    }
    return sub_1451ed070();
}

void sub_140ce93b0(struct s_140ce93b0_0 *a1)
{
    uint32_t v1, v19;
    void *v2, *v33, *v36, *v40, *v42, *v44, *v45, *v46;
    uint64_t v3, v4, v5, v14, v16, v30, v37;
    uint128_t v6, v7, v8, v9, v18, v20, v21, v22, v23, v24, v26, v28, v31, v32, v34, v35, v41, v43;
    struct s_140ce93b0_32 *v10;
    struct s_140ce93b0_33 *v11;
    struct s_140ce93b0_34 *v12;
    struct s_144feb630_0 *v13;
    struct s_140ce93b0_35 *v15;
    float v17, v27, v29;
    struct s_140ce93b0_36 *v25;
    uint8_t v38, v39;
    uint8_t local_178[48];
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[10];
    uint8_t local_b8[32];

    *(uint32_u *)local_148 = 0;
    *(uint64_u *)&local_148[8] = 0;
    sub_1453b7790(local_148);
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v7 = 0xccbebc20;
        v8 = 0xccbebc20;
        v9 = u128(0x4cbebc204cbebc20, 0x4cbebc20ccbebc20);
        do {
            v10 = *(ptr_u *)&g_14ab5d000;
            v11 = (struct s_140ce93b0_33 *)sub_14513c8c0(v10->f0x0_32, v10->f0x8_64, *(uint64_u *)(v2 + v4));
            if (v11 == NULL) goto continue_b16;
            if ((v11->f0x71_8 & 0x1c) != 0) goto continue_b16;
            if ((uint8_t)sub_1453b7c60(v11) == 0) goto continue_b16;
            v12 = (struct s_140ce93b0_34 *)sub_14075a460(v11);
            if (v12 == NULL || v12->f0x30_8 != 3) goto continue_b16;
            v13 = (struct s_144feb630_0 *)sub_144e23bb0(v12->f0x9c_32);
            if (v13 == NULL) goto continue_b16;
            v14 = sub_144feb630(v13, 0);
            v15 = *(ptr_u *)&g_14ab83d78;
            v16 = sub_144f1ba00(v15->f0xc_32, v15->f0x10_64, (uint16_t)v14);
            if (v16 == 0 || (*(uint8_t *)(v16 + 55) & 2) == 0 || (*(uint8_t *)(v16 + 47) & 0x20) != 0) goto continue_b16;
            sub_144f92060(v11, local_178);
            v17 = 1.0f + *(float_u *)&local_178[8];
            v18 = *(uint128_t *)local_178;
            v19 = v5 + 1;
            if ((uint32_t)v5 == 0) {
                v6 = v18;
            } else if (v19 == 2) {
                v20 = v_fsub32x4(v6, v18);
                v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v6 = v_shuffle32x4(v_fcmp_olt32x4(0, v23) & v_fmul32x4(rsqrtps(v23), v20), 0, 0, 1, 6, 3);
            }
            v24 = v_shuffle32x4(v18, v18, 0, 1, 6, 4);
            v5 = v19;
            v7 = insert128(v7, as_u32(f32_max_x86(as_f32((uint32_t)v7), *(float_u *)&local_178[4])), 0, 32);
            v8 = insert128(v8, as_u32(f32_max_x86(as_f32((uint32_t)v8), v17)), 0, 32);
            v9 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v9, v24), v_fcmp_olt32x4(v24, v9), 4, 1, 2, 3), v9, v24);
        continue_b16:
            v4 = v4 + 8;
        } while (v3 != v4);
        if ((int32_t)v5 >= 2) {
            v25 = *(ptr_u *)&g_149ab14a8;
            v26 = v_fsub32x4(v9, v_shuffle32x4(v9, v9, 3, 3, 7, 7));
            v27 = as_f32((uint32_t)v7) - as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 3, 3));
            v28 = insert128(v7, as_u32(v27), 0, 32);
            v29 = v25->f0x10_f32;
            if (v29 * v29 > f32_fma(v27, v27, as_f32((uint32_t)v26) * as_f32((uint32_t)v26))) {
                v30 = v25->f0x14_64;
                v31 = v_fmax_x86_32x4(v_shuffle32x4(v28, insert128(v8, as_u32(as_f32((uint32_t)v8) - as_f32((uint32_t)v_shuffle64x2(v9, v9, 1, 2))), 0, 32), 0, 4, 2, 3), (uint128_t)v30);
                if ((uint32_t)v5 == 2) {
                    v32 = v30;
                } else {
                    v32 = insert128(v26, as_u32(f32_max_x86(as_f32((uint32_t)v26), as_f32((uint32_t)v30))), 0, 32);
                }
                v33 = (void *)a1->f0x48_64;
                v34 = v_fmul32x4(v_fadd32x4(v9, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v9, v9, 3, 1, 6, 4), v7, 0, 4, 2, 3), v8, 0, 1, 4, 3)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v35 = v_shuffle32x4(v_shuffle32x4(insert128(v32, (uint64_t)v31, 64, 64), v31, 0, 2, 5, 7), v32, 0, 1, 2, 4);
                if (v33 == NULL) {
                    v36 = (void *)a1 + 64;
                    *(v256_u *)local_178 = v256(0, 0, 0, 0);
                    *(v256_u *)&local_178[16] = v256(0, 0, 0, 0);
                    *(uint32_u *)local_178 = 0x3f800000;
                    *(uint32_u *)&local_178[20] = 0x3f800000;
                    *(uint32_u *)&local_178[40] = 0x3f800000;
                    if ((uint32_t)v5 == 2) {
                        local_138 = v6;
                        sub_1452445a0(local_178, &local_138);
                    }
                    local_108 = v35;
                    local_118 = v34;
                    sub_140a41210(v36, sub_1416a2f10(&local_118, local_178, &local_108));
                    v37 = a1->f0x48_64;
                    if (v37 == 0) goto L_b21;
                    v38 = a1->f0x5e_8;
                    v39 = a1->f0x68_8;
                    *(uint64_u *)local_c8 = v37;
                    *(uint8_t *)&local_c8[8] = v38 ^ 1;
                    *(uint8_t *)&local_c8[9] = v39;
                    *(ptr_u *)local_b8 = local_c8;
                    *(ptr_u *)&local_b8[8] = (void *)sub_1441af1f0;
                    *(ptr_u *)&local_b8[16] = (void *)sub_1408d04c0;
                    *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, local_b8);
                    goto L_b21;
                }
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v33, 1))(v33, 0x9fde1ac6, v31, u128(0x3f0000003f000000, 0x3f0000003f000000))   != 0) {
                    v40 = (void *)a1->f0x48_64;
                    VCALL(v40, 17)(v40, local_178);
                    v41 = *(uint128_t *)local_178;
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), v41), v35) & v_fcmp_ole32x4(v35, v_fadd32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v41))) & 7) == 0) {
                        v42 = (void *)a1->f0x48_64;
                        VCALL(v42, 15)(v42, &local_d8);
                        v43 = local_d8;
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), v43), v34) & v_fcmp_ole32x4(v34, v_fadd32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v43))) & 7) == 0) goto L_b21;
                    }
                }
                if ((uint32_t)v5 != 2) {
                    v44 = (void *)a1->f0x48_64;
                    *(uint64_u *)local_178 = 0x3f800000;
                    *(uint64_u *)&local_178[8] = 0;
                    *(uint64_u *)&local_178[16] = 0x3f80000000000000;
                    *(uint64_u *)&local_178[24] = 0;
                    *(uint64_u *)&local_178[32] = 0;
                    *(uint64_u *)&local_178[40] = 0x3f800000;
                } else {
                    local_128 = v6;
                    sub_1452445a0(local_178, &local_128);
                    v44 = (void *)a1->f0x48_64;
                }
                VCALL(v44, 19)(v44, local_178);
                v45 = (void *)a1->f0x48_64;
                local_e8 = v35;
                VCALL(v45, 18)(v45, &local_e8);
                v46 = (void *)a1->f0x48_64;
                local_f8 = v34;
                VCALL(v46, 16)(v46, &local_f8);
                if (a1->f0x5e_8 != 0) goto L_b21;
                sub_141416e80();
                goto L_b21;
            }
        }
    }
    if (a1->f0x48_64 != 0) {
        sub_1408b8450(a1);
    }
L_b21:
    while (*(uint32_u *)local_148 != 0) {
        sub_1453b77c0(local_148);
    }
    return;
}
