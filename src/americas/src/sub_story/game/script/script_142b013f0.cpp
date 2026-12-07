#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142b013f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f5270.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/script/script_140114460.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/script/script_140194250.h"
#include "americas/src/sub_story/game/stats/stats_1404e24f0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/frontend/frontend_140613e80.h"
#include "americas/src/sub_story/game/script/script_14061ba90.h"
#include "americas/src/sub_story/game/physics/physics_140656600.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/audio/audio_140d858d0.h"
#include "americas/src/sub_story/game/audio/audio_140d85950.h"
#include "americas/src/sub_story/game/audio/audio_140d85980.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/camera/camera_140f0e880.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/system/system_14193a530.h"
#include "americas/src/sub_story/game/system/system_14193ad60.h"
#include "americas/src/sub_story/game/script/script_141abf1e0.h"
#include "americas/src/sub_story/game/script/script_141bcc720.h"
#include "americas/src/sub_story/game/network/network_141d28d60.h"
#include "americas/src/sub_story/game/script/script_141fc50f0.h"
#include "americas/src/sub_story/game/peds/peds_1420251c0.h"
#include "americas/src/sub_story/game/script/script_1420862f0.h"
#include "americas/src/sub_story/game/script/script_1423dcd30.h"
#include "americas/src/sub_story/game/stats/stats_1426bbfe0.h"
#include "americas/src/sub_story/game/script/script_142711140.h"
#include "americas/src/sub_story/game/script/script_142711410.h"
#include "americas/src/sub_story/game/script/script_1427114d0.h"
#include "americas/src/sub_story/game/renderer/renderer_142822e70.h"
#include "americas/src/sub_story/game/script/script_142b06590.h"
#include "americas/src/sub_story/game/script/script_142b06640.h"
#include "americas/src/sub_story/game/script/script_142b066c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee6090.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee6510.h"
#include "americas/src/sub_story/game/peds/peds_14301bac0.h"
#include "americas/src/sub_story/game/peds/peds_14301c240.h"
#include "americas/src/sub_story/game/streaming/streaming_143336660.h"
#include "americas/src/sub_story/game/streaming/streaming_143336760.h"
#include "americas/src/sub_story/game/peds/peds_14399c030.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144efb5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/script/script_144fc0db0.h"
#include "americas/src/sub_story/game/physics/physics_144fd5ee0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/script/script_145592d60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/script/script_145d274d0.h"
#include "americas/src/sub_story/game/script/script_145d27c10.h"

int32_t sub_142b013f0(uint32_t a1)
{
    struct s_142b013f0_32 *v1;
    int32_t v2;
    void *v3;
    int64_t v4;
    uint32_t v5;
    struct s_142b013f0_33 *v6;
    int8_t v7;

    v1 = (struct s_142b013f0_32 *)sub_14515d910(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x94_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = (void *)v1->f0x98_64;
    v4 = 0;
    v5 = 0;
    do {
        v6 = ((struct s_142b013f0_33 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
        if (v6 != NULL) {
            v7 = v6->f0x11b2_8;
            v5 = v5 + ((v4 >= v7) | ((v2 <= v7) | (v7 < 0)));
        }
        v4 = v4 + 1;
    } while (v2 != v4);
    return v5;
}

int8_t sub_142b01460(struct s_142b01460_0 *a1, struct s_142b01460_1 *a2, void *a3, void *a4)
{
    uint32_t v1, v8, v11;
    struct s_144fe0120_0 *v2;
    struct s_144fc0db0_0 *v3;
    uint8_t v4, v7;
    float v5;
    struct s_142b01460_32 *v6;
    uint64_t v9, v10, v13;
    struct s_142b01460_33 *v12;
    void *v14;
    uint64_t local_168;
    uint8_t local_160[258];

    v1 = a2->f0x9c_32;
    v2 = (struct s_144fe0120_0 *)sub_140114460(v1);
    v3 = (struct s_144fc0db0_0 *)sub_144eb3750(v1);
    v4 = v3 == NULL;
    if (__builtin_expect(!!((((void *)v2 != v3) | v4) != 0), 0)) {
        if (((v2 == NULL) | v4) != 0) {
            v5 = 1.0f;
            goto L_b7;
        }
    } else if ((uint8_t)sub_144fc0db0(v3, a2) == 0) {
        v5 = 1.0f;
        goto L_b7;
    }
    if ((uint8_t)sub_1420862f0(v3, v2, 1, __noarg) != 0) {
        v5 = -1.0f;
    } else {
        v5 = 1.0f;
    }
L_b7:
    v6 = (struct s_142b01460_32 *)a2->f0x20_64;
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v7 = (v6->f0x407_8 & 8) >> 3;
    }
    v8 = a2->f0x9c_32;
    v9 = sub_14506c670(((struct s_14006bfa0_0 *)(v6)), v8);
    if (v7 == 0 && (uint8_t)v9 == 0) {
        local_168 = (uint64_t)a4;
        v10 = sub_142b013f0(v8);
        v11 = a1->f0x14_32;
        if (v11 == 0) {
            *(uint32_u *)a3 = 0;
            return 0;
        }
        v12 = (struct s_142b01460_33 *)a1->f0x18_64;
        v13 = ((uint64_t)v11 << 3) + ((uint64_t)v11 << 4);
        for (;;) {
            if ((uint32_t)v10 < v12->f0x8_32 || (uint32_t)v10 > v12->f0xc_32) goto continue_b18;
            if (v12->f0x0_64 == 0) break;
            *(uint16_u *)local_160 = 0;
            *(uint8_t *)&local_160[2] = 1;
            *(uint16_u *)&local_160[72] = 0;
            *(v256_u *)&local_160[40] = v256(0, 0, 0, 0);
            *(v256_u *)&local_160[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_160[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_160[112] = 0;
            *(v256_u *)&local_160[226] = v256(0, 0, 0, 0);
            *(v256_u *)&local_160[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_160[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_160[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_160[120] = v256(0, 0, 0, 0);
            sub_144ed0120(local_160, 0, a2);
            if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(v12->f0x0_64)), ((struct s_1400704c0_1 *)(local_160))) != 0) break;
        continue_b18:
            if (__builtin_expect(!!(v13 == 24), 0)) {
                *(uint32_u *)a3 = 0;
                return 0;
            }
            v12 = ((struct s_142b01460_33 *)(((char *)((void *)v12)) + 24));
            v13 = v13 - 24;
        }
        v14 = (void *)local_168;
        *(uint32_u *)v14 = 0;
        *(float_u *)a3 = v5 * v12->f0x10_f32;
        return 1;
    }
    *(uint32_u *)a3 = 0;
    *(uint32_u *)a4 = 0;
    return 0;
}

int8_t sub_142b01660(struct s_142b01660_0 *a1, struct s_142b01660_1 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v3;
    uint64_t v2, v6, v10;
    void *v4, *v7, *v9;
    struct s_142b01660_32 *v5;
    struct s_142b01660_33 *v8;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[258];

    v1 = a2->f0x9c_32;
    local_160 = a4;
    local_158 = a3;
    v2 = ((uint64_t)(sub_144f68b80(v1)));
    v3 = a1->f0x14_32;
    local_150 = v2;
    if (v3 == 0) {
        v4 = (void *)local_158;
        *(uint32_u *)v4 = 0;
        return a1->f0x20_8;
    }
    v5 = (struct s_142b01660_32 *)a1->f0x18_64;
    v6 = (uint64_t)v3 << 5;
    for (;;) {
        if (__builtin_expect(!!(v5->f0x0_64 != 0), 1)) {
            *(uint16_u *)local_148 = 0;
            *(uint8_t *)&local_148[2] = 1;
            *(uint16_u *)&local_148[72] = 0;
            *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_148[112] = 0;
            *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
            sub_144ed0120(local_148, 0, a2);
            if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(v5->f0x0_64)), ((struct s_1400704c0_1 *)(local_148))) == 0) goto continue_b6;
        }
        v7 = (void *)v5->f0x8_64;
        if (v7 == NULL) break;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 1))(v7, &g_14ab5cdc0)   != 0) break;
    continue_b6:
        if (v6 == 32) {
            v4 = (void *)local_158;
            *(uint32_u *)v4 = 0;
            return a1->f0x20_8;
        }
        v5 = ((struct s_142b01660_32 *)(((char *)((void *)v5)) + 32));
        v6 = v6 - 32;
    }
    v8 = (struct s_142b01660_33 *)local_150;
    if (__builtin_expect(!!(v8 == NULL), 1)) {
        *(uint32_u *)local_158 = v5->f0x18_32;
    } else if ((uint8_t)sub_141abf260(v8->f0x55c0_32, ((void *)(v8->f0x55c8_64)), a1->f0x2c_32) == 0) {
        *(uint32_u *)local_158 = 0;
    } else {
        *(uint32_u *)local_158 = v5->f0x18_32;
    }
    v9 = (void *)v5->f0x10_64;
    if (v9 == NULL) {
        v10 = 0;
    } else {
        v10 = VCALL(v9, 1)(v9);
    }
    *(uint32_u *)local_160 = v10;
    return 1;
}

int32_t sub_142b017e0(struct class_1462e6510 *a1, struct s_142b017e0_1 *a2)
{
    uint128_t v1, v2, v3, v5, v6, v10, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v29,
        v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41;
    uint32_t v4, v9, v14, v26, v31, v44;
    uint8_t v7, v25;
    float v8, v11, v28, v43, v46;
    bool v27, v42, v45;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[24];
    uint128_t local_78;

    local_78 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_78, &local_a8);
    VCALL(a2, 1)(a2, &local_b8);
    v1 = VCALL(a2, 3)(a2);
    v2 = cosf(v1);
    v3 = sinf(v1);
    v4 = a2->f0x24_32;
    v5 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    v6 = v_shuffle32x4(v_shuffle32x4(v5, v2, 0, 4, -1, -1), v5, 0, 1, -1, 4);
    if (((uint8_t)v4 & 6) == 0) {
        v7 = v4;
        v8 = 3.4028235e38f;
        v9 = 0;
    } else {
        v10 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
        VCALL(a2, 2)(a2, local_98, 1.0f, v10);
        v11 = *(float_u *)local_98;
        class_1462e6510__vf70(a1, local_98);
        v12 = local_b8;
        v13 = local_a8;
        v14 = a2->f0x24_32;
        v15 = (uint128_t)as_u32(f32_max_x86(0.0f, f32_fma(v11, 0.5f, -f32_max_x86(*(float_u *)&local_98[16], as_f32((uint32_t)*(uint128_u *)local_98 ^ 0x80000000)))));
        v16 = v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v6, v6, 2, 0, 5, 7), v_fmul32x4(v10, 0x3f800000)));
        v17 = v_fsub32x4(v13, v_fadd32x4(v12, v16));
        v18 = v_fadd32x4(v_fsub32x4(v16, v12), v13);
        v19 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v20 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        if (((uint8_t)~v14 & 6) != 0) {
            v25 = (uint8_t)v14 & 4;
            if (v25 != 0) {
                v24 = v23;
            }
            v26 = v25 != 0;
            v8 = as_f32((uint32_t)v24);
        } else {
            v27 = as_f32((uint32_t)v24) > as_f32((uint32_t)v23);
            if (__builtin_expect(!!(v27), 0)) {
                v8 = as_f32((uint32_t)v23);
            } else {
                v8 = as_f32((uint32_t)v24);
            }
            v26 = v27;
        }
        v7 = v14;
        v9 = v26 + 1;
    }
    if ((v7 & 0x18) == 0) {
        return v9;
    }
    VCALL(a2, 2)(a2, local_98);
    v28 = *(float_u *)&local_98[4];
    class_1462e6510__vf70(a1, local_98);
    v29 = local_b8;
    v30 = local_a8;
    v31 = a2->f0x24_32;
    v32 = (uint128_t)as_u32(f32_max_x86(0.0f, (v28 - *(float_u *)&local_98[20] + *(float_u *)&local_98[4]) * 0.5f));
    v33 = v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v6);
    v34 = v_fsub32x4(v30, v_fadd32x4(v29, v33));
    v35 = v_fadd32x4(v_fsub32x4(v33, v29), v30);
    v36 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
    v37 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v40 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v41 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    if (((uint8_t)~v31 & 0x18) != 0) {
        v42 = ((uint8_t)v31 & 8) == 0;
        if (__builtin_expect(!!(v42), 0)) {
            v43 = as_f32((uint32_t)v41);
        } else {
            v43 = as_f32((uint32_t)v40);
        }
        v44 = (uint32_t)v42 + 3;
        v45 = !(v8 > v43);
    } else {
        if (as_f32((uint32_t)v41) > as_f32((uint32_t)v40)) {
            v46 = as_f32((uint32_t)v40);
        } else {
            v46 = as_f32((uint32_t)v41);
        }
        v44 = (uint32_t)!(as_f32((uint32_t)v41) > as_f32((uint32_t)v40)) + 3;
        v45 = !(v8 > v46);
    }
    return v45 ? v9 : v44;
}

void sub_142b01a80(void *a1, struct class_1462e6510 *a2, struct s_142b017e0_1 *a3, void *a4)
{
    uint32_t local_3c;
    uint128_t local_38;

    local_3c = (uint32_t)sub_142b017e0(a2, a3);
    local_38 = *(uint128_t *)a4;
    sub_142b01ae0(a1, a2, a3, &local_3c, ((uint64_t)(&local_38)));
    return;
}

uint64_t sub_142b01ae0(void *a1, struct class_1462e6510 *a2, struct s_142b01ae0_2 *a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    int32_t v2, v3, v24, v30;
    float v4, v5, v13, v14, v15, v16, v17, v19, v22, v25, v27;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v20, v26, v28, v29, v32, v33, v34, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47;
    uint8_t v18, v21, v31;
    void *v23;
    bool v35;
    uint128_t local_118;
    uint8_t local_108[16];
    uint8_t local_f8[32];
    uint128_t local_d8;

    v1 = VCALL(a3, 1)(a3, &local_118);
    v2 = *(uint32_u *)a4;
    v3 = v2 - 1;
    if (!(v3 > 3)) {
        VCALL(a3, 2)(a3, local_f8);
        v4 = 0.5f * *(float_u *)&local_f8[4];
        VCALL(a3, 2)(a3, local_f8);
        v5 = 0.5f * *(float_u *)local_f8;
        v6 = VCALL(a3, 3)(a3);
        v7 = cosf(v6);
        v8 = as_u128(sinf(v6)) ^ u128(0x8000000080000000, 0x8000000080000000);
        v9 = v_shuffle32x4(v_shuffle32x4(v8, v7, 0, 4, -1, -1), v8, 0, 1, -1, 4);
        class_1462e6510__vf70(a2, local_f8);
        v10 = *(uint128_t *)local_f8;
        v11 = *(uint128_t *)&local_f8[16];
        v12 = v_fsub32x4(v11, v10);
        v13 = f32_max_x86(as_f32((uint32_t)v11), as_f32((uint32_t)v10 ^ 0x80000000));
        v14 = *(float_u *)&g_149e41d04;
        v15 = 0.5f * as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3));
        v16 = v4 - (v15 + v14);
        v17 = v5 - (v14 + v13);
        if (0.0f > v16) {
            v18 = a3->f0x24_32;
            if ((v18 & 0x18) != 0) {
                if ((v18 & 8) == 0) {
                    v19 = as_f32(as_u32(v16) ^ 0x80000000);
                } else {
                    v19 = v16;
                }
                local_118 = v_fmuladd32x4(v9, v_shuffle32x4((uint128_t)as_u32(v19), (uint128_t)as_u32(v19), 0, 0, 0, 0), local_118);
            }
        }
        v20 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7)), 0x3f80000000000000, v_fmul32x4(v_shuffle32x4(v9, v9, 1, 2, 4, 7), 0x3f800000));
        if (0.0f > v17) {
            v21 = a3->f0x24_32;
            if ((v21 & 6) != 0) {
                if ((v21 & 4) == 0) {
                    v22 = as_f32(as_u32(v17) ^ 0x80000000);
                } else {
                    v22 = v17;
                }
                local_118 = v_fmuladd32x4(v20, v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v22), 0, 0, 0, 0), local_118);
            }
        }
        v23 = (void *)a5;
        v24 = v2 - 3;
        if (v3 > 1) {
            if (v24 <= 1) {
                v25 = f32_max_x86(0.0f, v16);
            if (__builtin_expect(!!(v24 <= 1), 0)) {
                    v25 = as_f32(as_u32(v25) ^ 0x80000000);
                }
                v26 = v_fmuladd32x4(v9, v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0), local_118);
                local_118 = v26;
            }
        } else {
            v27 = f32_max_x86(0.0f, v17);
            if (*(uint32_u *)a4 != 2) {
                v27 = as_f32(as_u32(v27) ^ 0x80000000);
            }
            v28 = v_fmuladd32x4(v20, v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0), local_118);
            local_118 = v28;
        }
        local_d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_d8, local_108);
        v29 = *(uint128_t *)v23;
        v30 = movemask32x4(v_fcmp_oeq32x4(v29, 0));
        v31 = ~(uint8_t)v30;
        v1 = ((uint64_t)v30 & 0xffffffffffffff00) | v31;
        if ((v31 & 7) != 0) {
            v32 = v_shuffle32x4(v_shuffle32x4(v29, (uint128_t)*(uint32_u *)&local_108[8], 0, 1, 4, 3), v29, 0, 1, 2, 4);
        } else {
            v32 = *(uint128_t *)local_108;
        }
        v33 = local_118;
        v34 = v_fsub32x4(v32, v33);
        v35 = v24 < 2;
        if (!v35) {
            v20 = v9;
        }
        v36 = v_shuffle32x4(v_fmul32x4(v34, v20), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = v_select32x4(insert128(v38, (uint32_t)-(int32_t)(as_f32((uint32_t)v38) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v38, (uint32_t)-(int32_t)(as_f32((uint32_t)v38) == 0.0f), 0, 32) & 0x3f800000);
        if (!v35) {
            v5 = v4;
            v13 = v15;
        }
        v40 = (uint128_t)as_u32((v5 - v13) * as_f32((uint32_t)v39));
        v41 = v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v20);
        v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
        v43 = v_shuffle32x4(v_fmul32x4(v41, v34), 0, 0, 1, 2, 7);
        v44 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v45 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v46 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v47 = rcpps(v46);
        *(uint128_t *)a1 = v_fmuladd32x4(v41, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v46) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v46, v47, u128(0xbf800000bf800000, 0xbf800000bf800000))), v47, v47), v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v33);
    } else {
        *(uint128_t *)a1 = local_118;
    }
    return v1;
}

void sub_142b01eb0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v6, v7, v8, v10, v11;
    float v4, v9;
    int32_t v5;
    uint128_t local_88;
    uint8_t local_78[8];

    VCALL(a3, 1)(a3, &local_88);
    v1 = VCALL(a3, 3)(a3);
    v2 = cosf(v1);
    v3 = sinf(v1);
    VCALL(a3, 2)(a3, local_78);
    v4 = 0.5f * *(float_u *)local_78;
    VCALL(a3, 2)(a3, local_78);
    v5 = *(uint32_u *)a2 - 1;
    if (__builtin_expect(!!(v5 > 3), 0)) {
        *(uint128_t *)a1 = *(uint128_t *)(((char *)(a3)) + 16);
    } else {
        v6 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
        v7 = v_shuffle32x4(v_shuffle32x4(v6, v2, 0, 4, -1, -1), v6, 0, 1, -1, 4);
        v8 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v7, v7, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 1, 2, 4, 7), 0x3f800000));
        v9 = 0.5f * *(float_u *)&local_78[4];
        switch ((uint64_t)v5) {
        case 0:
            v10 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0)), v8, local_88);
            *(uint128_t *)a1 = v10;
            return;
        case 1:
            v10 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), v8, local_88);
            *(uint128_t *)a1 = v10;
            return;
        case 2:
            v11 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0), v7, local_88);
            break;
        case 3:
            v11 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0)), v7, local_88);
            break;
        default:
            __unreachable();
        }
        *(uint128_t *)a1 = v11;
    }
    return;
}

void sub_142b02010(void *a1, struct class_1462e6510 *a2, struct s_142b02010_2 *a3)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint64_t v5;

    v1 = VCALL(a3, 3)(a3);
    v2 = cosf(v1);
    v3 = as_u128(sinf(v1)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v4 = v_shuffle32x4(v_shuffle32x4(v3, v2, 0, 4, -1, -1), v3, 0, 1, -1, 4);
    v5 = sub_142b017e0(a2, a3);
    if ((uint32_t)(v5 - 1) > 1) {
        if ((uint32_t)(v5 - 3) > 1) {
            v6 = 0;
            *(uint128_t *)a1 = v6;
            return;
        }
        v7 = *(uint32_u *)(g_14615eac0 + ((uint64_t)((uint32_t)v5 == 3) << 2));
        v8 = v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v4);
    } else {
        v9 = *(uint32_u *)(g_14615eac0 + ((uint64_t)((uint32_t)v5 == 2) << 2));
        v8 = v_fmul32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v4, v4, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v4, v4, 1, 2, 4, 7), 0x3f800000)), v_shuffle32x4(v9, v9, 0, 0, 0, 0));
    }
    v10 = v_shuffle32x4(v8, 0, 0, 1, 6, 3);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v6 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10);
    *(uint128_t *)a1 = v6;
    return;
}

uint64_t sub_142b02130(struct class_1462e6510 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    void *v1, *v7;
    struct s_142b02130_32 *v2;
    struct s_142b02130_33 *v3;
    uint16_t v4;
    uint64_t v5, v6, v8, v9;
    uint64_t local_88;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((char *)((void *)a1)) + 112;
    local_58 = *(uint128_t *)v1;
    v2 = (struct s_142b02130_32 *)sub_14193ad60(&local_58);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142b02130_33 *)sub_144f93d60(v2->f0x24_32, ((void *)(v2->f0x28_64)), 185);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x10_16;
    local_88 = a3;
    local_80 = a2;
    if (v4 != 0) {
        v5 = 0;
        v6 = 0;
        do {
            v7 = (void *)(v3->f0x8_64 + v5);
            local_68 = *(uint128_t *)v1;
            if ((uint8_t)sub_14193a530(&local_68, v7) != 0) goto L_b11;
            v6 = v6 + 1;
            v5 = v5 + 96;
        } while (v6 < v3->f0x10_16);
    }
    if (v3->f0x20_16 == 0) {
        return 0;
    }
    v8 = 0;
    v6 = 0;
    for (;;) {
        v7 = (void *)(v3->f0x18_64 + v8);
        local_78 = *(uint128_t *)v1;
        if ((uint8_t)sub_14193a530(&local_78, v7) != 0) break;
        v6 = v6 + 1;
        if (v6 >= v3->f0x20_16) {
            return 0;
        }
        v8 = v8 + 96;
    }
L_b11:
    *(uint32_u *)a4 = v6;
    v9 = VCALL(v7, 6)(v7);
    *(uint32_u *)local_88 = v9;
    *(uint32_u *)local_80 = v2->f0x14_32;
    return (uint64_t)v7;
}

int8_t class_146329430::vf3(struct s_1405cc050_32 *a2)
{
    struct s_142b02260_32 *v1;
    uint8_t v2;

    v1 = (struct s_142b02260_32 *)this->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = a2->f0x80_f32 > v1->f0x80_f32;
    } else {
        v2 = 1;
    }
    return v2;
}

void *sub_142b02290(struct s_142b02290_0 *a1)
{
    void *v1, *v5, *v9, *v12, *v13;
    int32_t v2, v10, v11;
    uint32_t v3, v18;
    int64_t v4;
    uint64_t v6, v8;
    int16_t v7;
    uint128_t v14, v15, v16, v17, v19;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    VCALL(a1, 15)(a1, &local_a8);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0xe63a0d71)   == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0x9fde1ac6)   == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0x27acc35b)   == 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0x6d766374)   == 0) {
                    return NULL;
                }
                v1 = (void *)sub_144f97130(24);
                if (v1 == NULL) {
                    return NULL;
                }
                ((struct class_1463246b0 *)((struct class_1463246b0 *)v1))->ctor();
                v2 = a1->f0x68_32;
                if (v2 < 1) {
                    return v1;
                }
                v3 = 0;
                v4 = (uint32_t)v2;
                do {
                    v5 = (void *)sub_14057d280(((struct s_14057d280_0 *)(a1->f0x60_64)), v4, v3);
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 7))(v5)   != 0) goto continue_b16;
                    v6 = ((uint64_t)(sub_142b02290(((struct s_14057b330_32 *)(v5)))));
                    v7 = *(uint16_u *)(((char *)(v1)) + 16);
                    if (__builtin_expect(!!(v7 == *(uint16_u *)(((char *)(v1)) + 18)), 0)) {
                        sub_14582c260(((struct s_14056f380_0 *)(((char *)(v1)) + 8)), (uint64_t)v7 + 16, v7);
                        v8 = *(uint16_u *)(((char *)(v1)) + 16);
                    } else {
                        v8 = v7;
                    }
                    v9 = *(ptr_u *)(((char *)(v1)) + 8);
                    *(uint16_u *)(((char *)(v1)) + 16) = v8 + 1;
                    *(uint64_u *)(((char *)(v9)) + ((uint64_t)(uint16_t)v8 << 3)) = v6;
                continue_b16:
                    v10 = a1->f0x68_32;
                    v11 = v3 + 1;
                    v3 = v11;
                    v4 = (uint32_t)v10;
                } while ((int32_t)v3 < v10);
                return v1;
            }
            VCALL(a1, 17)(a1, &local_b8);
            VCALL(a1, 20)(a1, local_98);
            v1 = (void *)sub_144f97130(64);
            if (v1 != NULL) {
                ((struct class_1463249b0 *)((struct class_1463249b0 *)v1))->ctor();
                v12 = *(ptr_u *)v1;
                local_58 = local_a8;
                ((struct class_1463249b0_vtbl *)v12)->vf7(v1, 0, &local_58, &local_b8);
                v13 = *(ptr_u *)v1;
                local_68 = local_a8;
                ((struct class_1463249b0_vtbl *)v13)->vf6(v1, 0, &local_68, local_98);
            }
        } else {
            VCALL(a1, 31)(a1, local_98, &local_b8, &local_48);
            v14 = local_48;
            v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(64,   &v15);
            if (v1 != NULL) {
                v16 = *(uint128_t *)local_98;
                v17 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), local_b8);
                *(ptr_u *)v1 = (void *)&g_1465368d0;
                *(uint128_t *)(((char *)(v1)) + 16) = v16;
                *(uint128_t *)(((char *)(v1)) + 48) = v17;
                *(uint128_t *)(((char *)(v1)) + 32) = v_shuffle32x4(v15, v14, -1, -1, 4, -1);
            }
        }
    } else {
        v1 = (void *)sub_144f97130(48);
        if (v1 != NULL) {
            sub_1423dcd30(a1, ((uint64_t)(local_98)));
            v18 = *(uint32_u *)local_98;
            v19 = local_a8;
            *(ptr_u *)v1 = (void *)&g_1466cdac0;
            *(uint128_t *)(((char *)(v1)) + 16) = v19;
            *(uint32_u *)(((char *)(v1)) + 32) = v18;
        }
    }
    return v1;
}

int32_t sub_142b02500(struct s_142b02500_0 *a1, struct s_142b02500_1 *a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_142b02500_32 *v2;
    struct s_142b02500_33 *v3;
    void *v4, *v5;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((void *)a1 == a2) {
        return v1;
    }
    v2 = (struct s_142b02500_32 *)sub_1450ab0d0(a1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142b02500_33 *)sub_1450ab0d0(a2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144fd5ee0(v2) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144fd5ee0(v3) != 0) {
        v4 = *(ptr_u *)(v2->f0x10_64 + 112);
        if (v4 != NULL) {
            v5 = *(ptr_u *)(v3->f0x10_64 + 112);
            if (v5 != NULL) {
                if (*(uint128_u *)(((char *)(v5)) + 32) == *(uint128_u *)(((char *)(v4)) + 32)) {
                    return v1;
                }
            }
        }
    }
    return 0;
}

int32_t sub_142b02590(uint64_t a1, struct s_142b02590_1 *a2, struct s_142b02590_2 *a3)
{
    uint64_t rsi;
    uint32_t v1, v3, v8, v10, v12, v13, v16, v17, v18, v19;
    struct s_142b02590_32 *v2;
    uint16_t v4;
    void *v5, *v9, *v14;
    uint64_t v6, v7;
    uint128_t v11, v15;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2->f0x14_32 == 0) {
        return v1;
    }
    v2 = (struct s_142b02590_32 *)sub_144f93d60(a3->f0x24_32, ((void *)(a3->f0x28_64)), 156);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return 0;
    }
    v3 = a2->f0x14_32;
    if (v2->f0x8_32 == v3) {
        return v1;
    }
    v4 = v2->f0x18_16;
    if (v4 != 0) {
        v5 = (void *)v2->f0x10_64;
        v6 = (uint32_t)v4 << 2;
        v7 = 0;
        do {
            if (*(uint32_u *)(((char *)(v5)) + v7) == v3) {
                return v1;
            }
            v7 = v7 + 4;
        } while (v6 != v7);
    }
    v8 = v2->f0x20_32;
    if (v8 == 0) {
        return 0;
    }
    v9 = (void *)v2->f0x28_64;
    v10 = v8 - 1;
    v11 = (uint8_t)v3 & 0x7f;
    v12 = v3 >> 7;
    for (;;) {
        v13 = v12 & v10;
        v14 = ((char *)(v9)) + (uint64_t)v13 * 80;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v16 != 0) {
            v17 = (uint16_t)v16;
            do {
                v18 = ctz32(v17);
                if (*(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 2) + 16) == v3) {
                    if ((v18 | (v13 << 4)) != -1) {
                        return v1;
                    }
                    return 0;
                }
                v19 = (v17 - 1) & v17;
                v17 = v19;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
        v12 = v13 + 1;
    }
    return 0;
}

void sub_142b02680(uint64_t a1, struct s_142b02680_1 *a2)
{
    uint32_t v1, v2, v3, v5;
    struct class_1462b03e0 *v4;
    uint8_t local_f8[196];

    v1 = *(uint32_u *)(a2->f0x20_64 + 16);
    if (v1 != 0) {
        v2 = a2->f0x0_32;
        v3 = a2->f0x10_32;
        v4 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        v5 = *(uint32_u *)(a2->f0x8_64 + 16);
        ((struct class_146209880 *)((struct class_146209880 *)local_f8))->ctor();
        *(uint128_u *)&local_f8[160] = 0;
        *(uint32_u *)&local_f8[176] = v3;
        *(uint32_u *)&local_f8[180] = v2;
        *(uint32_u *)&local_f8[184] = v1;
        *(uint8_t *)&local_f8[188] = 0;
        *(uint32_u *)&local_f8[16] = 422;
        *(ptr_u *)local_f8 = (void *)&g_14632d0b0;
        *(uint32_u *)&local_f8[192] = v5;
        *(uint8_t *)&local_f8[32] = *(uint8_t *)&local_f8[32] | 8;
        v4->vt->vf1(v4, local_f8, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_f8))->dtor();
    }
    return;
}

uint64_t sub_142b02730(uint64_t a1, struct s_142b02730_1 *a2)
{
    struct s_142b02730_32 *v1;
    struct s_142b02730_33 *v2;
    uint32_t v3, v4, v6, v7, v8, v9, v10, v15, v16, v18, v19, v22, v23, v24, v25, v26, v28, v30, v33;
    void *v5, *v12, *v20;
    uint16_t v11;
    uint64_t v13, v14;
    uint128_t v17, v21;
    struct class_1462b03e0 *v27;
    struct s_142b02730_35 *v29;
    uint8_t v31;
    struct s_142b02730_36 *v32;
    uint8_t local_100[196];

    v1 = (struct s_142b02730_32 *)a2->f0x18_64;
    v2 = (struct s_142b02730_33 *)sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), 156);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = *(uint32_u *)(a2->f0x8_64 + 20);
    v4 = v2->f0x8_32;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        if (v4 == 0) {
            if (v2->f0x24_32 == 0) {
                return (uint64_t)v2;
            }
            v6 = v2->f0x20_32 << 4;
            v5 = (void *)v2->f0x28_64;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 80 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v2 = ((struct s_142b02730_33 *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 80));
            v9 = *(uint32_u *)(((char *)((void *)v2)) + ((uint64_t)(v7 & 0xf) << 2) + 16);
            if (v9 == 0) {
                return (uint64_t)v2;
            }
            v10 = v9;
        } else {
            v10 = v4;
        }
    } else if (v4 == v3) {
        v10 = v3;
    } else {
        v11 = v2->f0x18_16;
        if (__builtin_expect(!!(v11 != 0), 0)) {
            v12 = (void *)v2->f0x10_64;
            v13 = (uint32_t)v11 << 2;
            v14 = 0;
            do {
                if (*(uint32_u *)(((char *)(v12)) + v14) == v3) {
                    v10 = v3;
                    goto L_b16;
                }
                v14 = v14 + 4;
            } while (v13 != v14);
        }
        v15 = v2->f0x20_32;
        if (v15 == 0) {
            return (uint64_t)v2;
        }
        v2 = (struct s_142b02730_33 *)v2->f0x28_64;
        v16 = v15 - 1;
        v17 = (uint8_t)v3 & 0x7f;
        v18 = v3 >> 7;
        for (;;) {
            v19 = v18 & v16;
            v20 = ((char *)((void *)v2)) + (uint64_t)v19 * 80;
            v21 = *(uint128_t *)v20;
            v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v22 != 0) {
                v23 = (uint16_t)v22;
                do {
                    v24 = ctz32(v23);
                    if (*(uint32_u *)(((char *)(v20)) + ((uint64_t)v24 << 2) + 16) != v3) goto continue_142b027fe;
                    if ((v24 | (v19 << 4)) != -1) {
                        v10 = v3;
                        goto L_b16;
                    }
                    return (uint64_t)v2;
                continue_142b027fe:
                    v25 = (v23 - 1) & v23;
                    v23 = v25;
                } while (v23 != 0);
            }
            if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) {
                return (uint64_t)v2;
            }
            v18 = v19 + 1;
        }
    }
L_b16:
    v26 = a2->f0x0_32;
    v27 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v28 = *(uint32_u *)(a2->f0x18_64 + 20);
    v29 = (struct s_142b02730_35 *)a2->f0x10_64;
    if (v29 == NULL) {
        v30 = 0x1ffff;
    } else {
        v31 = v29->f0x30_8;
        v32 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v31 << 3))));
        v33 = (uint32_t)(((uint64_t)v29 - v32->f0x0_64) / v32->f0x8_32) & 0x1ffff;
        v30 = (((uint32_t)v31 & 0x1f) << 17) | v33 | ((*(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2)) << 5) & 0xffc00000);
    }
    ((struct class_146209880 *)((struct class_146209880 *)local_100))->ctor();
    *(uint128_u *)&local_100[160] = 0;
    *(uint32_u *)&local_100[176] = v28;
    *(uint32_u *)&local_100[180] = v26;
    *(uint32_u *)&local_100[184] = v10;
    *(uint8_t *)&local_100[188] = 1;
    *(uint32_u *)&local_100[16] = 422;
    *(ptr_u *)local_100 = (void *)&g_14632d0b0;
    *(uint32_u *)&local_100[192] = v30;
    *(uint8_t *)&local_100[32] = *(uint8_t *)&local_100[32] | 8;
    v27->vt->vf1(v27, local_100, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_100))->dtor();
    v2 = (struct s_142b02730_33 *)a2->f0x20_64;
    *(uint32_u *)&v2->f0x10_64 = v10;
    return (uint64_t)v2;
}

void sub_142b02980(uint64_t a1, struct s_142b02980_1 *a2)
{
    struct s_142b02980_33 *v1;
    struct s_145592d60_1 *v2;

    v1 = (struct s_142b02980_33 *)sub_1404e2c40(*(uint32_u *)(a2->f0x8_64 + 16));
    if (v1 != NULL && v1->f0x30_8 == 3) {
        v2 = (struct s_145592d60_1 *)a2->f0x18_64;
        if (v2 != NULL) {
            sub_145592d60(((struct s_1400016d0_33 *)(v1)), v2, 0); return;
        }
    }
    return;
}

void sub_142b029c0(uint64_t a1, struct s_142b029c0_1 *a2)
{
    struct s_142b029c0_32 *v1;

    v1 = (struct s_142b029c0_32 *)a2->f0x10_64;
    if (v1 == NULL || v1->f0x30_8 != 3) {
        return;
    }
    sub_145592d60(((struct s_1400016d0_33 *)(v1)), ((struct s_140613f30_0 *)(a2->f0x18_64)), 1); return;
}

void sub_142b029e0(uint64_t a1, struct s_142b029e0_1 *a2)
{
    struct s_142b029e0_32 *v1;
    struct s_142b029e0_34 *v2;
    uint8_t v3, v4;
    uint32_t v5, v9;
    uint64_t v6;
    struct s_142b029e0_35 *v7;
    struct s_142b029e0_36 *v8;

    v1 = (struct s_142b029e0_32 *)a2->f0x20_64;
    if (v1->f0x10_8 != 1) {
        return;
    }
    v2 = (struct s_142b029e0_34 *)sub_1404e2c40(*(uint32_u *)(a2->f0x8_64 + 16));
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x30_8;
    if (v3 != 3) {
        v4 = v3;
    } else {
        v5 = v1->f0x14_32;
        if (v5 != 0) {
            if ((uint8_t)sub_144da28f0(v2->f0x9c_32) != 0) {
                sub_143336760(v5);
            }
        }
        v6 = ((uint64_t)(sub_140d01e10(v2->f0x9c_32)));
        if (v6 != 0) {
            ((void (*)(FD_ANYARGS))sub_141bcc720)(v6 + 0x55a0, a2->f0x10_32, v2,   &v6);
        }
        v4 = v2->f0x30_8;
    }
    if (v4 != 4) {
        return;
    }
    v7 = (struct s_142b029e0_35 *)sub_144fc0920(v2->f0x9c_32);
    if (v7 == NULL) {
        return;
    }
    if ((v7->f0xe0_8 & 8) == 0) {
        return;
    }
    v8 = (struct s_142b029e0_36 *)sub_140113b30(v7->f0x14_32, ((void *)(v7->f0x18_64)));
    if (v8 == NULL) {
        return;
    }
    v9 = v8->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v9) != 0), 0)) {
        if ((uint8_t)sub_145d27c10(v8, v2) == 0) {
            if (sub_140d01e10(v9) != 0) {
                sub_14301bac0(a2->f0x10_32, v8, v2); return;
            }
        }
    }
    return;
}

void sub_142b02ae0(uint64_t a1, struct s_142b02ae0_1 *a2)
{
    struct s_142b02ae0_32 *v1;
    struct s_142b02ae0_33 *v2, *v5;
    uint8_t v3;
    uint32_t v4, v7;
    struct s_142b02ae0_35 *v6;
    uint64_t v8;

    v1 = (struct s_142b02ae0_32 *)a2->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    v2 = (struct s_142b02ae0_33 *)a2->f0x18_64;
    if ((v2->f0x57_8 & 0x40) != 0) {
        v3 = 1;
    } else {
        v4 = v2->f0x64_32 >> 30;
        v3 = (uint8_t)v4 & 1;
    }
    *(uint8_t *)(a2->f0x20_64 + 16) = v3;
    v5 = (struct s_142b02ae0_33 *)a2->f0x18_64;
    v6 = (struct s_142b02ae0_35 *)sub_144f93d60(v5->f0x24_32, ((void *)(v5->f0x28_64)), 30);
    if (v6 == NULL) {
        return;
    }
    if (v6->f0x30_32 == 0) {
        return;
    }
    v7 = v6->f0x2c_32;
    *(uint32_u *)(a2->f0x20_64 + 20) = v7;
    if (v7 != 0) {
        if ((uint8_t)sub_144da28f0(v1->f0x9c_32) != 0) {
            sub_143336660(v7, v6->f0x20_32);
        }
    }
    v8 = ((uint64_t)(sub_140d01e10(v1->f0x9c_32)));
    if (v8 != 0) {
        sub_145d274d0(((struct s_140641050_0 *)(v8 + 0x55a0)), *(uint32_u *)(a2->f0x18_64 + 20)); return;
    }
    return;
}

void sub_142b02ba0(struct s_142b02ba0_0 *a1)
{
    struct s_142b02ba0_33 *v1;
    struct s_142b02ba0_35 *v2;
    struct s_142b02ba0_36 *v3;
    struct s_142b02ba0_37 *v4;
    struct s_142b02ba0_38 *v5;
    void *v6, *v14, *v47;
    uint128_t v7, v8, v9, v28, v29, v34, v36, v37, v41, v42;
    float v10, v43;
    int64_t v11, v13, v17, v20, v23, v24, v25, v27, v45, v48, v49, v56, v58, v61, v62, v65, v67;
    uint32_t v12, v15, v16, v18, v21, v46, v51, v54, v55, v57, v60, v63, v64, v66, v68;
    struct s_14399c030_0 *v19;
    v256_t v22, v26, v30, v31, v32, v33, v35, v38, v39, v40;
    struct s_142b02ba0_39 *v44;
    int64_t v50;
    struct s_142b02ba0_42 *v52;
    struct s_142b02ba0_43 *v53;
    struct s_14399c030_0 *v59;
    uint32_t local_16c;
    uint8_t local_168[16];
    uint32_t local_150;
    uint8_t local_14c[4];
    uint8_t local_148[57];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[24];
    uint8_t local_b8[24];
    uint8_t local_98[32];

    v1 = (struct s_142b02ba0_33 *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x28_8 != 0), 0)) {
        return;
    }
    v2 = (struct s_142b02ba0_35 *)sub_1404e2c40(*(uint32_u *)(a1->f0x8_64 + 16));
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    if (__builtin_expect(!!(v2->f0x30_8 != 3), 0)) {
        return;
    }
    v3 = (struct s_142b02ba0_36 *)sub_144dd7540(v2->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_142b02ba0_37 *)v3->f0x898_64;
        if (((v4 == NULL) | ((v3->f0x10_8 & 0x20) == 0)) == 0) {
            if ((uint8_t)sub_144efb5e0(((struct class_1463e5de0 *)(v4->f0x20_64)), v4->f0xfa_8) != 0) {
                return;
            }
        }
    }
    v5 = (struct s_142b02ba0_38 *)sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), 74);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        return;
    }
    local_e8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_e8, &local_f8);
    v6 = *(ptr_u *)(a1->f0x18_64 + 24);
    if (v6 == NULL) {
        local_108 = 0;
        v7 = 0;
    } else {
        VCALL(v6, 4)(v6, &local_108);
        v7 = local_108;
    }
    v8 = v_fsub32x4(local_f8, v7);
    v9 = sub_144f7b090(v8, v_shuffle32x4(v8, v8, 1, 1, 3, 3));
    v10 = f32_fma(-57.295776f, as_f32((uint32_t)v9), -v5->f0x28_f32);
    if (!(80.0f > as_f32((uint32_t)(as_u128(sub_14061ba90(v10)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) || v5->f0x23_8 == 0) {
        return;
    }
    *(uint128_t *)local_168 = 0;
    local_150 = 0;
    local_16c = 0;
    v11 = sub_142b01660(v5, v2, ((uint64_t)(&local_150)), ((uint64_t)(&local_16c)));
    v12 = *(uint32_u *)&local_168[4];
    if (v12 != *(uint32_u *)local_168) {
        v13 = v12;
        v14 = *(ptr_u *)&local_168[8];
    } else {
        v15 = (v12 > 1 ? v12 >> 1 : 1) + v12;
        v14 = (void *)sub_144d9c140(4, (uint64_t)v15 << 2);
        v16 = *(uint32_u *)&local_168[4];
        if (v16 != 0) {
            memcpy(v14, ((void *)(*(uint64_u *)&local_168[8])), (uint64_t)v16 << 2);
        }
        v17 = *(uint64_u *)&local_168[8];
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        *(ptr_u *)&local_168[8] = v14;
        *(uint32_u *)local_168 = v15;
        v13 = *(uint32_u *)&local_168[4];
    }
    *(uint32_u *)&local_168[4] = v13 + 1;
    v18 = local_150;
    *(uint32_u *)(((char *)(v14)) + ((uint64_t)(uint32_t)v13 << 2)) = v18;
    if (v5->f0x21_8 == 1) {
        v19 = (struct s_14399c030_0 *)sub_145226dc0(v2->f0x9c_32);
        if (v19 != NULL) {
            *(ptr_u *)local_148 = v5;
            *(ptr_u *)local_98 = local_148;
            *(ptr_u *)&local_148[8] = local_168;
            *(ptr_u *)&local_98[8] = (void *)sub_142b06590;
            *(ptr_u *)&local_98[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_98[24] = (void *)sub_140004380;
            sub_14399c030(v19, ((struct s_140007b80_0 *)(local_98)));
        }
    }
    v20 = *(uint64_u *)&local_168[8];
    v21 = *(uint32_u *)&local_168[4];
    if (v21 == 0) {
        if ((uint8_t)v11 == 0) goto L_b60;
    } else {
        v22 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
        v23 = (uint64_t)v21 + 0x3fffffffffffffff;
        v24 = v23 & 0x3fffffffffffffff;
        v25 = v24 - ((uint32_t)v23 & 7) + 8;
        v26 = or256(v_shuffle64x4(zext256_64(v24), zext256_64(v24), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v27 = 0;
        v28 = 0;
        v29 = 0;
        do {
            v30 = v_shuffle64x4(zext256_64(v27), zext256_64(v27), 0, 0, 0, 0);
            v31 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v30, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v30, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26)));
            v32 = v_shuffle64x4(v31, v31, 0, 2, 1, 3);
            v33 = xor256(v32, v_eq32x8(v22, v22));
            v34 = ((uint128_t)v_truncsats32to16x4(extract128_256(v33, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v33));
            v35 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v34, v34, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=read",   v20,   v27,   trunc128_256(v35),   extract128_256(v35, 128),   &v36,   &v37);
            v27 = v27 + 8;
            v38 = concat256_128(v29, v28);
            v39 = v_fadd32x8(concat256_128(v36, v37), v38);
            v28 = trunc128_256(v39);
            v29 = extract128_256(v39, 128);
        } while (v25 != v27);
        if ((uint8_t)v11 == 0) goto L_b59;
        v40 = v_select32x8(v_shuffle64x4(v32, v32, 0, 2, 1, 3), v38, v39);
        v41 = v_fadd32x4(v_shuffle32x4(extract128_256(v40, 128), trunc128_256(v40), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v40, 128), trunc128_256(v40), 1, 3, 5, 7));
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)));
        if (__builtin_expect(!!(v43 > 0.0f), 0)) {
            v44 = (struct s_142b02ba0_39 *)sub_142ede700();
            if (v44 == NULL) goto L_b59;
            v45 = VCALL(v44, 1)(v44, v27, u128(0x5, 0x4), u128(0x8000000000000000, 0x8000000000000000));
            if ((int64_t)sub_142ee6510((uint32_t)v45, 0x545aa73a) < (int64_t)f32_to_i64_trunc(v43)) goto L_b59;
            v46 = *(uint32_u *)&local_168[4];
            if (v46 != 0) {
                v47 = *(ptr_u *)&local_168[8];
                v48 = (uint64_t)v46 << 2;
                v49 = 0;
                do {
                    v50 = f32_to_i64_trunc(*(float_u *)(((char *)(v47)) + v49));
                    *(uint64_u *)&local_148[8] = 0;
                    *(uint32_u *)&local_148[16] = 0x73988b76;
                    *(uint8_t *)&local_148[20] = 0;
                    *(ptr_u *)local_148 = (void *)&g_14655d140;
                    *(uint64_u *)&local_148[32] = v50;
                    *(uint64_u *)&local_148[24] = 0x39094f01b06864e;
                    *(uint8_t *)&local_148[56] = 0;
                    *(uint128_u *)&local_148[40] = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    sub_142ed4920(v44, local_14c, ((struct s_142ed4930_2 *)(local_148)), 0);
                    v49 = v49 + 4;
                } while (v48 != v49);
            }
            if ((uint8_t)sub_144da28f0(v2->f0x9c_32) != 0) {
                v51 = *(uint32_u *)(((char *)(sub_1404e2c40(*(uint32_u *)(a1->f0x8_64 + 16)))) + 156);
                v52 = (struct s_142b02ba0_42 *)sub_144da6540(v51);
                if (v52 != NULL) {
                    v53 = (struct s_142b02ba0_43 *)v52->f0x1080_64;
                    if (v53 != NULL) {
                        v53->f0x100_8 = v53->f0x100_8 | 0x80;
                    }
                }
                sub_141d28d60(((struct class_1465facf0 *)(&g_14ab43450)), 0x229093e8, 0xc39b8368, 1, 0, 0xc2c80000);
            }
            v54 = v5->f0x2c_32;
            if (v54 == 0) goto L_b59;
            v55 = v2->f0x9c_32;
            v56 = ((uint64_t)(sub_140d01e10(v55)));
            if (v56 == 0) {
                v57 = v55;
            } else {
                sub_14301c240(((struct s_14016e410_0 *)(v56 + 0x55a0)), v54, local_16c);
                v57 = v2->f0x9c_32;
            }
            v58 = sub_144f3aef0(v57);
            if (v58 != 0) {
                sub_145478af0(((void *)(v58 + 16)), 196, *(uint32_u *)&g_14abbef40);
            }
            if (v5->f0x21_8 != 1) goto L_b59;
            v59 = (struct s_14399c030_0 *)sub_145226dc0(v2->f0x9c_32);
            if (v59 == NULL) goto L_b59;
            v60 = local_16c;
            *(uint32_u *)local_148 = v54;
            *(uint32_u *)&local_148[4] = v60;
            *(ptr_u *)local_b8 = local_148;
            *(ptr_u *)&local_b8[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_b8[8] = (void *)sub_142b06640;
            v61 = (uint64_t)sub_140004380;
            v62 = (uint64_t)local_b8;
            goto L_b58;
        }
    }
    if (__builtin_expect(!!(v5->f0x20_8 == 1), 1)) {
        v63 = v5->f0x2c_32;
        if (v63 == 0) goto L_b59;
        v64 = v2->f0x9c_32;
        v65 = ((uint64_t)(sub_140d01e10(v64)));
        if (v65 == 0) {
            v66 = v64;
        } else {
            sub_14301c240(((struct s_14016e410_0 *)(v65 + 0x55a0)), v63, local_16c);
            v66 = v2->f0x9c_32;
        }
        v67 = sub_144f3aef0(v66);
        if (v67 != 0) {
            sub_145478af0(((void *)(v67 + 16)), 196, *(uint32_u *)&g_14abbef40);
        }
        if (v5->f0x21_8 != 1) goto L_b59;
        v59 = (struct s_14399c030_0 *)sub_145226dc0(v2->f0x9c_32);
        if (v59 == NULL) goto L_b59;
        v68 = local_16c;
        *(uint32_u *)local_148 = v63;
        *(uint32_u *)&local_148[4] = v68;
        *(ptr_u *)local_d8 = local_148;
        *(ptr_u *)&local_d8[8] = (void *)sub_142b06640;
        *(ptr_u *)&local_d8[16] = (void *)sub_1401167b0;
        v61 = (uint64_t)sub_140004380;
        v62 = (uint64_t)local_d8;
    L_b58:
        *(uint64_u *)(v62 + 24) = v61;
        sub_14399c030(v59, ((struct s_140007b80_0 *)(v62)));
    }
L_b59:
    v20 = *(uint64_u *)&local_168[8];
L_b60:
    *(uint32_u *)&local_168[4] = 0;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    return;
}

void sub_142b03230(struct s_142b03230_0 *a1)
{
    struct s_142b03230_33 *v1;
    struct s_142b03230_34 *v2;
    struct s_142b03230_35 *v3;
    struct s_142b03230_36 *v4;
    struct s_142b03230_37 *v5;
    void *v6, *v13, *v46;
    uint128_t v7, v8, v27, v28, v33, v35, v36, v40, v41;
    float v9, v42;
    uint64_t v10, v12, v16, v20, v22, v23, v24, v26, v44, v47, v48, v54, v56, v59, v60, v62, v64;
    uint32_t v11, v14, v15, v17, v19, v45, v52, v53, v55, v58, v61, v63;
    struct s_14399c030_0 *v18;
    v256_t v21, v25, v29, v30, v31, v32, v34, v37, v38, v39;
    struct s_142b03230_39 *v43;
    int64_t v49;
    struct s_142b03230_41 *v50;
    struct s_142b03230_42 *v51;
    struct s_14399c030_0 *v57;
    uint32_t local_16c;
    uint8_t local_168[16];
    uint32_t local_150;
    uint8_t local_14c[4];
    uint8_t local_148[57];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[24];
    uint8_t local_b8[24];
    uint8_t local_98[32];

    v1 = (struct s_142b03230_33 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    v2 = (struct s_142b03230_34 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_142b03230_35 *)v2->f0x898_64;
        if (((v3 == NULL) | ((v2->f0x10_8 & 0x20) == 0)) == 0) {
            if ((uint8_t)sub_144efb5e0(((struct class_1463e5de0 *)(v3->f0x20_64)), v3->f0xfa_8) != 0) {
                return;
            }
        }
    }
    v4 = (struct s_142b03230_36 *)a1->f0x18_64;
    v5 = (struct s_142b03230_37 *)sub_144f93d60(v4->f0x24_32, ((void *)(v4->f0x28_64)), 74);
    if (v5 == NULL) {
        return;
    }
    local_e8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_e8, &local_f8);
    v6 = *(ptr_u *)(a1->f0x18_64 + 24);
    if (v6 == NULL) {
        local_108 = 0;
        v7 = 0;
    } else {
        VCALL(v6, 4)(v6, &local_108);
        v7 = local_108;
    }
    v8 = v_fsub32x4(local_f8, v7);
    v9 = f32_fma(as_f32((uint32_t)sub_144f7b090(v8, v_shuffle32x4(v8, v8, 1, 1, 3, 3))), -57.295776f, -180.0f);
    if (80.0f > as_f32((uint32_t)(as_u128(sub_14061ba90(v9 - v5->f0x28_f32)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        *(uint8_t *)(a1->f0x20_64 + 16) = 1;
    }
    if (v5->f0x22_8 != 1) {
        return;
    }
    if (!(80.0f > as_f32((uint32_t)(as_u128(sub_14061ba90(v9 - v5->f0x24_f32)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
        return;
    }
    *(uint128_t *)local_168 = 0;
    local_150 = 0;
    local_16c = 0;
    v10 = sub_142b01660(v5, v1, ((uint64_t)(&local_150)), ((uint64_t)(&local_16c)));
    v11 = *(uint32_u *)&local_168[4];
    if (v11 != *(uint32_u *)local_168) {
        v12 = v11;
        v13 = *(ptr_u *)&local_168[8];
    } else {
        v14 = (v11 > 1 ? v11 >> 1 : 1) + v11;
        v13 = (void *)sub_144d9c140(4, (uint64_t)v14 << 2);
        v15 = *(uint32_u *)&local_168[4];
        if (v15 != 0) {
            memcpy(v13, ((void *)(*(uint64_u *)&local_168[8])), (uint64_t)v15 << 2);
        }
        v16 = *(uint64_u *)&local_168[8];
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
        *(ptr_u *)&local_168[8] = v13;
        *(uint32_u *)local_168 = v14;
        v12 = *(uint32_u *)&local_168[4];
    }
    *(uint32_u *)&local_168[4] = v12 + 1;
    v17 = local_150;
    *(uint32_u *)(((char *)(v13)) + ((uint64_t)(uint32_t)v12 << 2)) = v17;
    if (v5->f0x21_8 == 1) {
        v18 = (struct s_14399c030_0 *)sub_145226dc0(v1->f0x9c_32);
        if (v18 != NULL) {
            *(ptr_u *)local_148 = v5;
            *(ptr_u *)&local_148[8] = local_168;
            *(ptr_u *)local_98 = local_148;
            *(ptr_u *)&local_98[8] = (void *)sub_142b06590;
            *(ptr_u *)&local_98[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_98[24] = (void *)sub_140004380;
            sub_14399c030(v18, ((struct s_140007b80_0 *)(local_98)));
        }
    }
    if ((uint8_t)v10 != 0) {
        v19 = *(uint32_u *)&local_168[4];
        if (v19 != 0) {
            v20 = *(uint64_u *)&local_168[8];
            v21 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
            v22 = (uint64_t)v19 + 0x3fffffffffffffff;
            v23 = v22 & 0x3fffffffffffffff;
            v24 = v23 - ((uint32_t)v22 & 7) + 8;
            v25 = or256(v_shuffle64x4(zext256_64(v23), zext256_64(v23), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v26 = 0;
            v27 = 0;
            v28 = 0;
            do {
                v29 = v_shuffle64x4(zext256_64(v26), zext256_64(v26), 0, 0, 0, 0);
                v30 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v29, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v25)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v29, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v25)));
                v31 = v_shuffle64x4(v30, v30, 0, 2, 1, 3);
                v32 = xor256(v31, v_eq32x8(v21, v21));
                v33 = ((uint128_t)v_truncsats32to16x4(extract128_256(v32, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v32));
                v34 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v33, v33, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=read",   v20,   v26,   trunc128_256(v34),   extract128_256(v34, 128),   &v35,   &v36);
                v26 = v26 + 8;
                v37 = concat256_128(v28, v27);
                v38 = v_fadd32x8(concat256_128(v35, v36), v37);
                v27 = trunc128_256(v38);
                v28 = extract128_256(v38, 128);
            } while (v24 != v26);
            v39 = v_select32x8(v_shuffle64x4(v31, v31, 0, 2, 1, 3), v37, v38);
            v40 = v_fadd32x4(v_shuffle32x4(extract128_256(v39, 128), trunc128_256(v39), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v39, 128), trunc128_256(v39), 1, 3, 5, 7));
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)));
            if (v42 > 0.0f) {
                v43 = (struct s_142b03230_39 *)sub_142ede700();
                if (v43 == NULL) goto L_b58;
                v44 = VCALL(v43, 1)(v43, v26, u128(0x5, 0x4), u128(0x8000000000000000, 0x8000000000000000));
                if ((int64_t)sub_142ee6510((uint32_t)v44, 0x545aa73a) < (int64_t)f32_to_i64_trunc(v42)) goto L_b58;
                v45 = *(uint32_u *)&local_168[4];
                if (v45 != 0) {
                    v46 = *(ptr_u *)&local_168[8];
                    v47 = (uint64_t)v45 << 2;
                    v48 = 0;
                    do {
                        v49 = f32_to_i64_trunc(*(float_u *)(((char *)(v46)) + v48));
                        *(uint64_u *)&local_148[8] = 0;
                        *(uint32_u *)&local_148[16] = 0x73988b76;
                        *(uint8_t *)&local_148[20] = 0;
                        *(ptr_u *)local_148 = (void *)&g_14655d140;
                        *(uint64_u *)&local_148[32] = v49;
                        *(uint64_u *)&local_148[24] = 0x39094f01b06864e;
                        *(uint8_t *)&local_148[56] = 0;
                        *(uint128_u *)&local_148[40] = 0;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        sub_142ed4920(v43, local_14c, ((struct s_142ed4930_2 *)(local_148)), 0);
                        v48 = v48 + 4;
                    } while (v47 != v48);
                }
                if ((uint8_t)sub_144da28f0(v1->f0x9c_32) != 0) {
                    v50 = (struct s_142b03230_41 *)sub_144da6540(*(uint32_u *)(a1->f0x10_64 + 156));
                    if (v50 != NULL) {
                        v51 = (struct s_142b03230_42 *)v50->f0x1080_64;
                        if (v51 != NULL) {
                            v51->f0x100_8 = v51->f0x100_8 | 0x80;
                        }
                    }
                    sub_141d28d60(((struct class_1465facf0 *)(&g_14ab43450)), 0x229093e8, 0xc39b8368, 1, 0, 0xc2c80000);
                }
                v52 = v5->f0x2c_32;
                if (v52 == 0) goto L_b58;
                v53 = v1->f0x9c_32;
                v54 = ((uint64_t)(sub_140d01e10(v53)));
                if (v54 == 0) {
                    v55 = v53;
                } else {
                    sub_14301c240(((struct s_14016e410_0 *)(v54 + 0x55a0)), v52, local_16c);
                    v55 = v1->f0x9c_32;
                }
                v56 = sub_144f3aef0(v55);
                if (v56 != 0) {
                    sub_145478af0(((void *)(v56 + 16)), 196, *(uint32_u *)&g_14abbef40);
                }
                if (v5->f0x21_8 != 1) goto L_b58;
                v57 = (struct s_14399c030_0 *)sub_145226dc0(v1->f0x9c_32);
                if (v57 == NULL) goto L_b58;
                v58 = local_16c;
                *(uint32_u *)local_148 = v52;
                *(uint32_u *)&local_148[4] = v58;
                *(ptr_u *)local_b8 = local_148;
                *(ptr_u *)&local_b8[8] = (void *)sub_142b06640;
                *(ptr_u *)&local_b8[16] = (void *)sub_1401167b0;
                v59 = (uint64_t)sub_140004380;
                v60 = (uint64_t)local_b8;
                goto L_b57;
            }
            if (v42 != 0.0f && v5->f0x20_8 != 1) goto L_b58;
        }
        v61 = v5->f0x2c_32;
        if (v61 == 0) goto L_b58;
        v62 = ((uint64_t)(sub_140d01e10(v1->f0x9c_32)));
        if (v62 != 0) {
            sub_14301c240(((struct s_14016e410_0 *)(v62 + 0x55a0)), v61, local_16c);
        }
        if (v5->f0x21_8 != 1) goto L_b58;
        v57 = (struct s_14399c030_0 *)sub_145226dc0(v1->f0x9c_32);
        if (v57 == NULL) goto L_b58;
        v63 = local_16c;
        *(uint32_u *)local_148 = v61;
        *(uint32_u *)&local_148[4] = v63;
        *(ptr_u *)local_d8 = local_148;
        *(ptr_u *)&local_d8[8] = (void *)sub_142b066c0;
        *(ptr_u *)&local_d8[16] = (void *)sub_1401167b0;
        v59 = (uint64_t)sub_140004380;
        v60 = (uint64_t)local_d8;
    L_b57:
        *(uint64_u *)(v60 + 24) = v59;
        sub_14399c030(v57, ((struct s_140007b80_0 *)(v60)));
    }
L_b58:
    *(uint32_u *)&local_168[4] = 0;
    v64 = *(uint64_u *)&local_168[8];
    if (v64 != 0) {
        sub_144d9c130(v64);
    }
    return;
}

int8_t sub_142b03890(uint64_t a1, uint64_t a2, struct s_142b03890_2 *a3)
{
    struct s_142b03890_32 *v1;
    uint8_t v2;

    v1 = (struct s_142b03890_32 *)sub_144f93d60(a3->f0x24_32, ((void *)(a3->f0x28_64)), 197);
    if (v1 == NULL) {
        v2 = 0;
    } else if (v1->f0x20_8 != 0) {
        v2 = 1;
    } else {
        v2 = v1->f0x2c_32 != 0;
    }
    return v2;
}

void sub_142b038d0(struct s_142b038d0_0 *a1)
{
    struct s_142b038d0_33 *v1;
    struct s_142b038d0_34 *v2;
    struct s_142b038d0_35 *v3;
    struct s_142b038d0_36 *v4;
    void *v5;
    uint128_t v6, v7;
    float v8, v9, v12;
    uint64_t v10, v11, v15, v17;
    struct s_142b038d0_37 *v13;
    int64_t v14, v16, v18;
    bool v19;
    uint32_t v20;
    struct s_142b038d0_39 *v21;
    struct s_142b038d0_40 *v22;
    struct s_1450cb0e0_0 *v23;
    uint32_t local_290;
    uint32_t local_288;
    uint32_t local_280;
    uint8_t local_27c[4];
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint8_t local_248[256];
    uint64_t local_148;
    uint8_t local_110[56];
    uint8_t local_d8[56];
    uint8_t local_a0[56];

    if (a1->f0x18_64 == 0) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x28_8 != 0), 0)) {
        return;
    }
    v1 = (struct s_142b038d0_33 *)sub_1404e2c40(*(uint32_u *)(a1->f0x8_64 + 16));
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!(v1->f0x30_8 != 3), 0)) {
        return;
    }
    v2 = (struct s_142b038d0_34 *)sub_144dd7510(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_142b02500(v1, ((struct s_1400016d0_33 *)(sub_144eb3750(v2->f0x9c_32)))) == 0) {
        return;
    }
    v3 = (struct s_142b038d0_35 *)a1->f0x18_64;
    v4 = (struct s_142b038d0_36 *)sub_144f93d60(v3->f0x24_32, ((void *)(v3->f0x28_64)), 197);
    if (v4 == NULL) {
        return;
    }
    local_258 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_258, &local_268);
    v5 = *(ptr_u *)(a1->f0x18_64 + 24);
    if (v5 == NULL) {
        local_278 = 0;
        v6 = 0;
    } else {
        VCALL(v5, 4)(v5, &local_278);
        v6 = local_278;
    }
    v7 = v_fsub32x4(local_268, v6);
    v8 = as_f32((uint32_t)sub_144f7b090(v7, v_shuffle32x4(v7, v7, 1, 1, 3, 3))) * -57.295776f;
    v9 = v4->f0x24_f32;
    if (!(80.0f > as_f32((uint32_t)(as_u128(sub_14061ba90(v8 - v9)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
        if (v4->f0x2c_32 == 0) {
            return;
        }
        if (*(uint8_t *)(a1->f0x20_64 + 16) != 0) {
            return;
        }
        if (!(80.0f > as_f32((uint32_t)(as_u128(sub_14061ba90(v8 + -180.0f - v9)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
            return;
        }
        ((struct class_14629d520 *)((struct class_14629d520 *)local_248))->ctor(v1);
        v10 = (uint64_t)local_110;
        v11 = (uint64_t)local_248;
    } else {
        if (v4->f0x20_8 != 1) {
            return;
        }
        local_280 = 0;
        if ((uint8_t)sub_142b01460(((struct s_142b01460_0 *)(v4)), v2, &local_280, local_27c) == 0) {
            if (__builtin_expect(!!(v4->f0x30_32 == 0), 1)) {
                return;
            }
            ((struct class_14629cfb0 *)((struct class_14629cfb0 *)local_248))->ctor(v1);
            v10 = (uint64_t)local_d8;
            v11 = (uint64_t)local_248;
        } else {
            v12 = as_f32(local_280);
            if (__builtin_expect(!!(!(v12 > 0.0f)), 0)) {
                return;
            }
            v13 = (struct s_142b038d0_37 *)sub_142ede700();
            if (v13 == NULL) {
                return;
            }
            v14 = f32_to_i64_trunc(v12);
            v15 = VCALL(v13, 1)(v13);
            v16 = sub_142ee6510((uint32_t)v15, 0x96f2de61);
            v17 = VCALL(v13, 1)(v13);
            v18 = sub_142ee6510((uint32_t)v17, 0x545aa73a);
            v19 = v16 >= v14;
            if (__builtin_expect(!!(v19 || v18 >= v14), 0)) {
                if (v19) {
                    local_288 = 0x73988b76;
                    local_290 = 0x96f2de61;
                } else {
                    if (v18 < v14) goto L_b34;
                    local_288 = 0x73988b76;
                    local_290 = 0x545aa73a;
                }
                sub_142ee6090(local_248, v13, 0xed5c756f, v14, 0x39094f0, local_290, local_288);
            L_b34:
                v20 = v1->f0x9c_32;
                if ((uint8_t)sub_144da28f0(v20) == 0) {
                    return;
                }
                v21 = (struct s_142b038d0_39 *)sub_144da6540(v20);
                if (v21 != NULL) {
                    v22 = (struct s_142b038d0_40 *)v21->f0x1080_64;
                    if (v22 != NULL) {
                        v22->f0x100_8 = v22->f0x100_8 | 0x80;
                    }
                }
                sub_141d28d60(((struct class_1465facf0 *)(&g_14ab43450)), 0x229093e8, 0xc39b8368, 1, 0, 0xc2c80000);
                return;
            }
            if (v4->f0x28_32 == 0) {
                return;
            }
            ((struct class_14629da90 *)((struct class_14629da90 *)local_248))->ctor(v1);
            v10 = (uint64_t)local_a0;
            v11 = (uint64_t)local_248;
        }
    }
    sub_140dbdf50(((struct s_140185da0_0 *)(v10)));
    sub_140dbe000(((struct class_14625c0a0 *)(v11)), ((struct s_140057960_0 *)(v10)));
    *(ptr_u *)v11 = (void *)&g_1467149b0;
    v23 = ((struct s_1400016d0_33 *)(*(ptr_u *)(v11 + 256)));
    if (v23 != NULL) {
        sub_1450cb0e0(v23, &local_148);
    }
    local_148 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)local_248))->dtor();
    return;
}
