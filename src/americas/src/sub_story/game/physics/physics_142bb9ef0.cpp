#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142bb9ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"
#include "americas/src/sub_story/game/renderer/renderer_140034cb0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_140096210.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/renderer/renderer_1401139d0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/camera/camera_140117740.h"
#include "americas/src/sub_story/game/camera/camera_140117760.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14013f690.h"
#include "americas/src/sub_story/game/task/ai_14014b530.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/text/text_140343d20.h"
#include "americas/src/sub_story/game/audio/audio_1403e0520.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/script/script_140672310.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/task/ai_140695b10.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/network/network_1407d8de0.h"
#include "americas/src/sub_story/game/network/network_1407dad90.h"
#include "americas/src/sub_story/game/network/network_140867100.h"
#include "americas/src/sub_story/game/renderer/renderer_140976e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2c3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a77870.h"
#include "americas/src/sub_story/game/scene/scene_140a79920.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/network/network_140b58c40.h"
#include "americas/src/sub_story/game/physics/physics_140c02730.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/network/network_140d5c350.h"
#include "americas/src/sub_story/game/network/network_140d5c590.h"
#include "americas/src/sub_story/game/scene/scene_14139bd80.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/task/ai_14172d510.h"
#include "americas/src/sub_story/game/streaming/streaming_141c02f00.h"
#include "americas/src/sub_story/game/animation/animation_141fcb1c0.h"
#include "americas/src/sub_story/game/script/script_141fcb220.h"
#include "americas/src/sub_story/game/streaming/letterSpacing.h"
#include "americas/src/sub_story/game/scene/scene_142b98300.h"
#include "americas/src/sub_story/game/animation/animation_142ba5f20.h"
#include "americas/src/sub_story/game/audio/audio_143ef7c10.h"
#include "americas/src/sub_story/game/physics/physics_144289c40.h"
#include "americas/src/sub_story/game/renderer/renderer_14428a200.h"
#include "americas/src/sub_story/game/renderer/renderer_14428a770.h"
#include "americas/src/sub_story/game/system/system_14428ba90.h"
#include "americas/src/sub_story/game/physics/physics_1447b6140.h"
#include "americas/src/sub_story/game/physics/physics_144802420.h"
#include "americas/src/sub_story/game/physics/physics_144804040.h"
#include "americas/src/sub_story/game/physics/physics_144804610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/scene/scene_144fc3c00.h"
#include "americas/src/sub_story/game/scene/scene_144fc3ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/system/system_1451fb610.h"
#include "americas/src/sub_story/game/camera/camera_1453fb510.h"
#include "americas/src/sub_story/game/scene/scene_14556cf70.h"

void sub_142bb9ef0(struct s_142bb9ef0_0 *a1, uint64_t a2, struct s_142bbdf00_0 *a3)
{
    void *v1, *v19, *v25, *v33, *v35;
    uint64_t v2, v3, v4, v5, v9, v10, v12, v14, v20, v21, v26, v28, v29, v30, v31, v32;
    bool v6, v23, v37;
    uint32_t v7, v8, v18, v22, v24, v34;
    struct s_142bb9ef0_32 *v11, *v17, *v27;
    uint8_t v13, v15, v16;
    struct class_14633b810 *v36;
    struct s_1403e0bc0_0 *v38;
    uint8_t local_b5[5];
    uint64_t local_b0;
    uint8_t local_a8[17];
    uint64_t local_90;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint64_t local_60;
    uint8_t local_58[16];

    local_b0 = a2;
    *(uint8_t *)local_b5 = 0;
    *(uint128_t *)local_a8 = 0;
    *(uint128_t *)local_78 = 0;
    *(uint128_t *)local_88 = 0;
    *(uint128_t *)local_58 = 0;
    v1 = (void *)sub_142bbdf00(a3, ((struct s_140003fc0_0 *)(local_a8)), ((struct s_140003fc0_0 *)(local_78)), ((uint64_t)(local_88)), ((uint64_t)(local_58)), a1->f0x10_64, ((uint64_t)(local_b5)));
    v2 = *(uint64_u *)&local_58[8];
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v3 = *(uint64_u *)&local_88[8];
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    v4 = *(uint64_u *)&local_78[8];
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v5 = *(uint64_u *)&local_a8[8];
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    v6 = v1 == NULL;
    if (!v6 && *(uint8_t *)local_b5 == 0) {
        VCALL(v1, 0)(v1, 1); return;
    }
    if (v6) {
        return;
    }
    v7 = a1->f0x18_32;
    if (((a2 == 0) | (v7 == 0)) == 0) {
        v8 = v7 - 1;
        v9 = a1->f0x20_64;
        *(uint32_u *)&local_b5[1] = v8;
        v10 = v8 & (uint32_t)a2;
        v11 = (struct s_142bb9ef0_32 *)(v9 + (v10 << 4));
        v12 = v11->f0x0_64;
        v13 = v12 != 0;
        v14 = (__clobbered_r10 & 0xffffffffffffff00) | v13;
        v15 = v14;
        v16 = (v12 != a2) & v13;
        if (v16 != 1) {
            v17 = v11;
        } else {
            v18 = *(uint32_u *)&local_b5[1];
            v19 = (void *)(v9 + 16);
            v20 = v10;
            do {
                v20 = (uint32_t)(((v20 << 4) + (uint64_t)v19 - v9) >> 4) & v18;
                v17 = (struct s_142bb9ef0_32 *)(v9 + (v20 << 4));
                v21 = v17->f0x0_64;
                v15 = v21 != 0;
            } while (v21 != 0 && v21 != a2);
        }
        if (v15 != 0) {
            v22 = ((uint64_t)v17 - v9) >> 4;
            for (;;) {
                v23 = v7 == v22;
                if (v23) break;
                if (*(uint64_u *)(v9 + ((uint64_t)v22 << 4)) == 0) goto continue_142bba099;
                if (v23) break;
                if (v16 != 0) {
                    v24 = *(uint32_u *)&local_b5[1];
                    v25 = (void *)(v9 + 16);
                    do {
                        v10 = (uint32_t)(((v10 << 4) + (uint64_t)v25 - v9) >> 4) & v24;
                        v11 = (struct s_142bb9ef0_32 *)(v9 + (v10 << 4));
                        v26 = v11->f0x0_64;
                        v14 = (v14 & 0xffffffffffffff00) | (uint8_t)(v26 != 0);
                    } while (v26 != 0 && v26 != a2);
                }
                if ((uint8_t)v14 != 0) {
                    v27 = (struct s_142bb9ef0_32 *)(v9 + ((uint64_t)((uint32_t)(((uint64_t)v11 - v9 + 16) >> 4) & *(uint32_u *)&local_b5[1]) << 4));
                    v28 = v27->f0x0_64;
                    v29 = v7;
                    while (v28 != 0) {
                        v30 = (uint32_t)v29;
                        v31 = ((uint64_t)((uint32_t)(v29 - 1) & (uint32_t)v28) << 4) + v9;
                        if ((uint32_t)(((((uint64_t)v11 < v31 ? v30 : 0) << 4) + (uint64_t)v11 - v31) >> 4) >= (uint32_t)(((((uint64_t)v27 >= v31 ? 0 : v30) << 4) + (uint64_t)v27 - v31) >> 4)) goto continue_b33;
                        v11->f0x0_64 = v28;
                        v32 = v27->f0x8_64;
                        v33 = (void *)v11->f0x8_64;
                        v11->f0x8_64 = v32;
                        v27->f0x8_64 = 0;
                        if (v33 == NULL) {
                            v11 = v27;
                        } else {
                            VCALL(v33, 2)(v33, v32, v28, v31);
                            v11 = v27;
                        }
                    continue_b33:
                        v9 = a1->f0x20_64;
                        v34 = a1->f0x18_32;
                        v27 = (struct s_142bb9ef0_32 *)(v9 + ((uint64_t)((uint32_t)(((uint64_t)v27 - v9 + 16) >> 4) & (v34 - 1)) << 4));
                        v28 = v27->f0x0_64;
                        v29 = v34;
                    }
                    v11->f0x0_64 = 0;
                    v35 = (void *)v11->f0x8_64;
                    if (v35 != NULL) {
                        VCALL(v35, 2)(v35, v9, v28);
                    }
                    a1->f0x1c_32 = a1->f0x1c_32 - 1;
                    a2 = local_b0;
                }
                sub_1403e0bc0(((struct class_14633bd40 *)(a1->f0x8_64)), a2, 0);
                break;
            continue_142bba099:
                v22 = v22 + 1;
            }
        }
    }
    v36 = (struct class_14633b810 *)sub_144f97130(32);
    v37 = v36 == NULL;
    if (!v37) {
        local_60 = (uint64_t)v1;
        ((struct class_14633b810 *)(v36))->ctor(&local_60, 2);
        v36->vt->vf1(v36);
        v1 = NULL;
    }
    sub_1407d92c0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 24)), ((struct s_1400155c0_1 *)(local_a8)), &local_b0);
    if (*(uint8_t *)&local_a8[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_a8 + ((uint64_t)*(uint32_u *)&local_a8[12] << 4) + 8) = v36;
        if (!v37) {
            v36->vt->vf1(v36);
        }
    }
    *(uint8_t *)&local_a8[9] = *(uint8_t *)&local_a8[9] & 0xfc;
    *(uint64_u *)local_a8 = 0xffffffff;
    *(uint8_t *)&local_a8[8] = 255;
    v38 = (struct s_1403e0bc0_0 *)a1->f0x8_64;
    local_90 = (uint64_t)v36;
    if (v37) {
        sub_1407dad90(v38, ((struct s_140692f90_38 *)(*(uint64_u *)16)), &local_b0, ((struct s_1407a03d0_1 *)(local_a8)), 1, 0, ((uint64_t)(&local_90)), 0, 0x3fffff, 0);
    } else {
        v36->vt->vf1(v36);
        sub_1407dad90(v38, ((struct s_140692f90_38 *)(v36->f0x10_64)), &local_b0, ((struct s_1407a03d0_1 *)(local_a8)), 1, 0, ((uint64_t)(&local_90)), 0, 0x3fffff, 0);
        v36->vt->vf2(v36);
    }
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    return;
}

void sub_142bba340(void *a1)
{
    struct s_142bba340_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = ((struct s_142bba340_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_142bba340_32 *)(*(ptr_u *)a1));
            v3 = local_8;
        }
    }
    sub_142bb9ef0(((struct s_142bb9ef0_0 *)(v3 + 8)), v1->f0x8_64, ((struct s_142bbdf00_0 *)(v1->f0x10_64)));
    return;
}

uint64_t sub_142bba3d0(struct s_142bbde30_0 *a1, uint64_t a2, uint16_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    struct s_142bba3d0_32 *v1;
    uint32_t v2, v3, v5;
    struct s_142bba3d0_33 *v4;
    struct s_142bba3d0_34 *v6;
    struct s_144802db0_0 *v7;
    uint8_t local_6c[4];
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_60[16];
    uint8_t local_50[16];
    uint8_t local_40[16];

    sub_142bbde30(a1, ((struct s_142bbde30_1 *)(local_50)), a2);
    sub_142bbde30(a1, ((struct s_142bbde30_1 *)(local_60)), a4);
    v1 = ((struct s_142ba5f20_32 *)(*(ptr_u *)local_50));
    if (__builtin_expect(!!(v1 != NULL && (uint64_t)v1 == *(uint64_u *)local_60), 1)) {
        v2 = a7;
        v3 = a6;
        v4 = ((struct s_1400ff250_0 *)(*(ptr_u *)&local_60[8]));
        v5 = a5;
        v6 = ((struct s_1400ff250_0 *)(*(ptr_u *)&local_50[8]));
        *(uint64_u *)&local_40[8] = 0x7cf0bdc27e967699;
        *(uint32_u *)local_40 = v3;
        *(uint32_u *)&local_40[4] = v2;
        v7 = (struct s_144802db0_0 *)v1->f0x128_64;
        sub_140019da0(v4->f0xb8_32, &local_64);
        sub_140019da0(v6->f0xb8_32, &local_68);
        v1 = (struct s_142bba3d0_32 *)sub_1448039a0(v7, local_6c, local_68, a3, local_64, v5, ((uint64_t)(local_40)));
    }
    return (uint64_t)v1;
}

uint64_t sub_142bba4c0(void *a1)
{
    struct s_142bba4c0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_142bba4c0_33 *v3;
    uint64_t local_8;

    v1 = ((struct s_142bba4c0_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bba4c0_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_142bba4c0_32 *)(*(ptr_u *)a1));
            v3 = (struct s_142bba4c0_33 *)local_8;
        }
    }
    return sub_142bba3d0(((struct s_142bbc5e0_0 *)(v3->f0x10_64)), v1->f0x8_64, (uint16_t)v1->f0x10_32, v1->f0x18_64, v1->f0x20_32, v1->f0x28_32, v1->f0x30_32);
}

uint64_t sub_142bba570(struct s_142bbdd60_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    struct s_142bba570_32 *v1;
    uint32_t v2, v3;
    struct s_142bba570_33 *v4;
    void *v5;
    struct s_142bba570_34 *v6;
    struct s_144804610_0 *v7;
    struct s_142bba570_35 *v8;
    uint8_t local_84[4];
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;
    uint8_t local_40[16];

    sub_142bbde30(a1, ((struct s_142bbde30_1 *)(local_68)), a2);
    sub_142bbdd60(a1, ((struct s_140007b80_0 *)(local_78)), a4);
    v1 = ((struct s_142bba570_32 *)(*(ptr_u *)local_68));
    if (__builtin_expect(!!(v1 != NULL && (uint64_t)v1 == *(uint64_u *)local_78), 1)) {
        v2 = a7;
        v3 = a6;
        v4 = ((struct s_1400ff250_0 *)(*(ptr_u *)&local_68[8]));
        v5 = (void *)a5;
        v6 = ((struct s_142bba570_34 *)(*(ptr_u *)&local_78[8]));
        *(uint64_u *)&local_40[8] = 0x7cf0bdc27e967699;
        *(uint32_u *)local_40 = v3;
        *(uint32_u *)&local_40[4] = v2;
        v7 = (struct s_144804610_0 *)v1->f0x128_64;
        sub_140019da0(v4->f0xb8_32, &local_7c);
        local_58 = *(uint128_t *)v5;
        v8 = (struct s_142bba570_35 *)v6->f0x8_64;
        sub_14428adb0(((void *)(v8->f0x118_64)), ((void *)(*(uint64_u *)(v8->f0x2f8_64 + 8))), v6->f0x10_32, &local_80);
        v1 = (struct s_142bba570_32 *)sub_144804610(v7, ((uint64_t)(local_84)), local_80, &local_58, local_7c, a3, ((uint64_t)(local_40)));
    }
    return (uint64_t)v1;
}

uint64_t sub_142bba690(void *a1)
{
    struct s_142bba690_32 *v1;
    uint64_t v2, v4, v5;
    struct s_142bba690_33 *v3;
    uint32_t v6, v7;
    uint64_t local_20;
    uint128_t local_18;

    v1 = ((struct s_142bba690_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bba690_33 *)v1->f0x0_64;
    local_20 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_142bba690_32 *)(*(ptr_u *)a1));
            v3 = (struct s_142bba690_33 *)local_20;
        }
    }
    v6 = v1->f0x38_32;
    v7 = v1->f0x30_32;
    local_18 = *(uint128_u *)(((char *)((void *)v1)) + 32);
    return sub_142bba570(((struct s_142bbc5e0_0 *)(v3->f0x10_64)), v1->f0x8_64, v1->f0x10_32, v1->f0x18_64, ((uint64_t)(&local_18)), v7, v6);
}

uint64_t sub_142bba750(struct s_142bbdd60_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    struct s_142bba750_32 *v1;
    uint32_t v2, v3;
    void *v4;
    struct s_142bba750_33 *v5;
    struct s_142bba750_34 *v6;
    struct s_144804040_0 *v7;
    struct s_142bba750_35 *v8;
    struct s_142bba750_37 *v9;
    uint8_t local_94[4];
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_40[16];

    sub_142bbdd60(a1, ((struct s_140007b80_0 *)(local_78)), a2);
    sub_142bbdd60(a1, ((struct s_140007b80_0 *)(local_88)), a4);
    v1 = ((struct s_142bba750_32 *)(*(ptr_u *)local_78));
    if (__builtin_expect(!!(v1 != NULL && (uint64_t)v1 == *(uint64_u *)local_88), 1)) {
        v2 = a7;
        v3 = a6;
        v4 = (void *)a5;
        v5 = ((struct s_142bba750_33 *)(*(ptr_u *)&local_88[8]));
        v6 = ((struct s_142bba750_34 *)(*(ptr_u *)&local_78[8]));
        *(uint64_u *)&local_40[8] = 0x7cf0bdc27e967699;
        *(uint32_u *)local_40 = v3;
        v7 = (struct s_144804040_0 *)v1->f0x128_64;
        *(uint32_u *)&local_40[4] = v2;
        local_58 = *(uint128_t *)v4;
        v8 = (struct s_142bba750_35 *)v5->f0x8_64;
        sub_14428adb0(((void *)(v8->f0x118_64)), ((void *)(*(uint64_u *)(v8->f0x2f8_64 + 8))), v5->f0x10_32, &local_8c);
        local_68 = *(uint128_t *)a3;
        v9 = (struct s_142bba750_37 *)v6->f0x8_64;
        sub_14428adb0(((void *)(v9->f0x118_64)), ((void *)(*(uint64_u *)(v9->f0x2f8_64 + 8))), v6->f0x10_32, &local_90);
        v1 = (struct s_142bba750_32 *)sub_144804040(v7, ((uint64_t)(local_94)), local_90, &local_68, local_8c, ((uint64_t)(&local_58)), ((uint64_t)(local_40)));
    }
    return (uint64_t)v1;
}

uint64_t sub_142bba890(void *a1)
{
    struct s_142bba890_32 *v1;
    uint64_t v2, v4, v5, v8;
    struct s_142bba890_33 *v3;
    uint32_t v6, v7;
    uint64_t local_30;
    uint128_t local_28;
    uint128_t local_18;

    v1 = ((struct s_142bba890_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bba890_33 *)v1->f0x0_64;
    local_30 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_142bba890_32 *)(*(ptr_u *)a1));
            v3 = (struct s_142bba890_33 *)local_30;
        }
    }
    v6 = v1->f0x40_32;
    v7 = v1->f0x38_32;
    local_18 = *(uint128_u *)(((char *)((void *)v1)) + 40);
    v8 = v1->f0x20_64;
    local_28 = *(uint128_u *)(((char *)((void *)v1)) + 16);
    return sub_142bba750(((struct s_142bbc5e0_0 *)(v3->f0x10_64)), v1->f0x8_64, &local_28, v8, ((uint64_t)(&local_18)), v7, v6);
}

void sub_142bba950(struct s_142bbdd10_0 *a1)
{
    sub_142bbdd10(a1); return;
}

void sub_142bba960(void *a1)
{
    uint64_t v1, v3, v4;
    struct s_142bba960_32 *v2;
    uint64_t local_8;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = ((struct s_140a77870_33 *)(*(ptr_u *)*(uint64_u *)a1));
    local_8 = (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_8 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_8 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_142bba960_32 *)local_8;
        }
    }
    sub_142bba950(((struct class_14633bd40 *)(v2->f0x10_64)));
    return;
}

int8_t sub_142bba9e0(uint32_t a1, void *a2, uint64_t a3)
{
    return sub_142bbdce0(a1, a2, a3);
}

int8_t sub_142bba9f0(struct s_142bba9f0_0 *a1)
{
    struct s_142bba9f0_32 *v1;
    uint64_t v2, v4, v5, v7;
    struct s_142bba9f0_33 *v3;
    struct s_142bba9f0_34 *v6;
    uint64_t local_10;

    v1 = (struct s_142bba9f0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bba9f0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_142bba9f0_33 *)local_10;
            v1 = (struct s_142bba9f0_32 *)a1->f0x0_64;
        }
    }
    v6 = (struct s_142bba9f0_34 *)v3->f0x10_64;
    v7 = sub_142bba9e0(v6->f0x64_32, ((void *)(v6->f0x68_64)), v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v7;
    return v7;
}

void sub_142bbaa90(struct s_142bbaa90_0 *a1, uint64_t a2, void *a3)
{
    uint128_t v1;
    struct s_142bbaa90_32 *v2;
    uint8_t local_60[28];
    uint64_t local_40;

    v1 = *(uint128_t *)a3;
    sub_144fc3ce0(((struct s_140d1b0b0_1 *)(local_60)), 16);
    *(uint64_u *)&local_60[8] = a2;
    *(uint64_u *)&local_60[16] = v1;
    *(uint32_u *)&local_60[24] = (uint32_t)(v1 >> 64);
    sub_144fc3c00(((struct s_140d1b0b0_1 *)(local_60)));
    sub_140117760(((void *)(*(uint64_u *)&g_14ab83db8)), ((struct s_140117760_1 *)(&local_40)), a1->f0xd4_32, 32, ((uint64_t)(((char *)((void *)a1)) + 208)));
    v2 = (struct s_142bbaa90_32 *)local_40;
    if (v2 != NULL) {
        *(uint128_u *)&v2->f0x14_64 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 8) = 0;
        v2->f0x4_32 = *(uint32_u *)local_60;
        v2->f0xc_64 = *(uint64_u *)&local_60[8];
        v2->f0x14_64 = *(uint64_u *)&local_60[16];
        v2->f0x1c_32 = *(uint32_u *)&local_60[24];
    }
    sub_140117740(((struct s_140117740_0 *)(&local_40)));
    return;
}

void sub_142bbab50(void *a1)
{
    struct s_142bbab50_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_142bbab50_33 *v3;
    struct s_142bbaa90_0 *v7;
    uint64_t local_20;
    uint128_t local_18;

    v1 = ((struct s_142bbab50_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bbab50_33 *)v1->f0x0_64;
    local_20 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_142bbab50_32 *)(*(ptr_u *)a1));
            v3 = (struct s_142bbab50_33 *)local_20;
        }
    }
    v7 = (struct s_142bbaa90_0 *)v3->f0x10_64;
    v6 = v1->f0x8_64;
    local_18 = *(uint128_u *)(((char *)((void *)v1)) + 16);
    sub_142bbaa90(v7, v6, &local_18);
    return;
}

void sub_142bbabe0(struct s_142bbabe0_0 *a1, uint64_t a2, void *a3)
{
    uint128_t v1;
    struct s_142bbabe0_32 *v2;
    uint8_t local_60[28];
    uint64_t local_40;

    v1 = *(uint128_t *)a3;
    sub_144fc3ce0(((struct s_140d1b0b0_1 *)(local_60)), 17);
    *(uint64_u *)&local_60[8] = a2;
    *(uint64_u *)&local_60[16] = v1;
    *(uint32_u *)&local_60[24] = (uint32_t)(v1 >> 64);
    sub_144fc3c00(((struct s_140d1b0b0_1 *)(local_60)));
    sub_140117760(((void *)(*(uint64_u *)&g_14ab83db8)), ((struct s_140117760_1 *)(&local_40)), a1->f0xd4_32, 32, ((uint64_t)(((char *)((void *)a1)) + 208)));
    v2 = (struct s_142bbabe0_32 *)local_40;
    if (v2 != NULL) {
        *(uint128_u *)&v2->f0x14_64 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 8) = 0;
        v2->f0x4_32 = *(uint32_u *)local_60;
        v2->f0xc_64 = *(uint64_u *)&local_60[8];
        v2->f0x14_64 = *(uint64_u *)&local_60[16];
        v2->f0x1c_32 = *(uint32_u *)&local_60[24];
    }
    sub_140117740(((struct s_140117740_0 *)(&local_40)));
    return;
}

void sub_142bbaca0(void *a1)
{
    struct s_142bbaca0_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_142bbaca0_33 *v3;
    struct s_142bbabe0_0 *v7;
    uint64_t local_20;
    uint128_t local_18;

    v1 = ((struct s_142bbaca0_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bbaca0_33 *)v1->f0x0_64;
    local_20 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_142bbaca0_32 *)(*(ptr_u *)a1));
            v3 = (struct s_142bbaca0_33 *)local_20;
        }
    }
    v7 = (struct s_142bbabe0_0 *)v3->f0x10_64;
    v6 = v1->f0x8_64;
    local_18 = *(uint128_u *)(((char *)((void *)v1)) + 16);
    sub_142bbabe0(v7, v6, &local_18);
    return;
}

void sub_142bbad30(struct s_142bbad30_0 *a1, uint64_t a2, float a3, float a4)
{
    struct s_142bbad30_32 *v1;
    void *v2;
    uint8_t local_68[24];
    uint64_t local_50;

    sub_144fc3ce0(((struct s_140d1b0b0_1 *)(local_68)), 6);
    *(uint64_u *)&local_68[8] = a2;
    *(float_u *)&local_68[16] = a3;
    *(float_u *)&local_68[20] = a4;
    sub_144fc3c00(((struct s_140d1b0b0_1 *)(local_68)));
    sub_140117760(((void *)(*(uint64_u *)&g_14ab83db8)), ((struct s_140117760_1 *)(&local_50)), a1->f0xd4_32, 24, ((uint64_t)(((char *)((void *)a1)) + 208)));
    v1 = (struct s_142bbad30_32 *)local_50;
    if (v1 != NULL) {
        v1->f0x14_64 = 0;
        v2 = ((char *)((void *)v1)) + 4;
        *(uint128_u *)v2 = 0;
        *(uint128_u *)v2 = *(uint128_u *)local_68;
        v1->f0x14_64 = *(uint64_u *)&local_68[16];
    }
    sub_140117740(((struct s_140117740_0 *)(&local_50)));
    return;
}

void sub_142bbae00(void *a1)
{
    struct s_142bbae00_32 *v1;
    uint64_t v2, v4, v5;
    struct s_142bbae00_33 *v3;
    uint64_t local_8;

    v1 = ((struct s_142bbae00_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bbae00_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_142bbae00_32 *)(*(ptr_u *)a1));
            v3 = (struct s_142bbae00_33 *)local_8;
        }
    }
    sub_142bbad30(((struct s_1401139d0_34 *)(v3->f0x10_64)), v1->f0x8_64, v1->f0x10_32, v1->f0x18_32);
    return;
}

uint64_t sub_142bbae90(void *a1)
{
    uint64_t rax;
    uint64_t v1, v2, v3, v4;
    uint64_t local_8;

    local_8 = rax;
    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(uint64_u *)*(uint64_u *)a1;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= v2) & (v1 <= v2)) == 1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_8 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_8 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    return local_8;
}

void sub_142bbaef0(struct s_142bbaef0_0 *a1, float a2)
{
    struct s_142bbaef0_32 *v1;
    uint8_t local_48[8];
    uint64_t local_40;

    sub_144fc3ce0(((struct s_140d1b0b0_1 *)(local_48)), 7);
    *(float_u *)&local_48[4] = a2;
    sub_144fc3c00(((struct s_140d1b0b0_1 *)(local_48)));
    sub_140117760(((void *)(*(uint64_u *)&g_14ab83db8)), ((struct s_140117760_1 *)(&local_40)), a1->f0xd4_32, 8, ((uint64_t)(((char *)((void *)a1)) + 208)));
    v1 = (struct s_142bbaef0_32 *)local_40;
    if (v1 != NULL) {
        v1->f0x4_64 = 0;
        v1->f0x4_64 = *(uint64_u *)local_48;
    }
    sub_140117740(((struct s_140117740_0 *)(&local_40)));
    return;
}

void sub_142bbaf80(void *a1)
{
    struct s_142bbaf80_32 *v1;
    uint64_t v2, v4, v5;
    struct s_142bbaf80_33 *v3;
    uint64_t local_8;

    v1 = ((struct s_142bbaf80_32 *)(*(ptr_u *)a1));
    v3 = (struct s_142bbaf80_33 *)v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_142bbaf80_32 *)(*(ptr_u *)a1));
            v3 = (struct s_142bbaf80_33 *)local_8;
        }
    }
    sub_142bbaef0(((struct s_1401139d0_34 *)(v3->f0x10_64)), v1->f0x8_32);
    return;
}

void sub_142bbb000(struct s_142bbb000_0 *a1, uint128_t a2)
{
    struct s_142bbb000_32 *v1;
    uint8_t local_44[4];
    uint64_t local_40;

    sub_144fc3ce0(((struct s_140d1b0b0_1 *)(local_44)), 8);
    *(uint8_t *)&local_44[3] = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x437f0000, as_u32(f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)a2)), 255.0f, 0.5f)), 0, 32))));
    sub_144fc3c00(((struct s_140d1b0b0_1 *)(local_44)));
    sub_140117760(((void *)(*(uint64_u *)&g_14ab83db8)), ((struct s_140117760_1 *)(&local_40)), a1->f0xd4_32, 4, ((uint64_t)(((char *)((void *)a1)) + 208)));
    v1 = (struct s_142bbb000_32 *)local_40;
    if (v1 != NULL) {
        v1->f0x4_32 = *(uint32_u *)local_44;
    }
    sub_140117740(((struct s_140117740_0 *)(&local_40)));
    return;
}

void sub_142bbb0c0(void *a1)
{
    struct s_142bbb0c0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_142bbb0c0_33 *v3;
    uint64_t local_8;

    v1 = ((struct s_142bbb0c0_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bbb0c0_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_142bbb0c0_32 *)(*(ptr_u *)a1));
            v3 = (struct s_142bbb0c0_33 *)local_8;
        }
    }
    sub_142bbb000(((struct s_1401139d0_34 *)(v3->f0x10_64)), v1->f0x8_32);
    return;
}

void sub_142bbb140(struct s_142bbb140_0 *a1, uint128_t a2)
{
    struct s_142bbb140_32 *v1;
    uint8_t local_44[4];
    uint64_t local_40;

    sub_144fc3ce0(((struct s_140d1b0b0_1 *)(local_44)), 9);
    *(uint8_t *)&local_44[3] = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x437f0000, as_u32(f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)a2)), 255.0f, 0.5f)), 0, 32))));
    sub_144fc3c00(((struct s_140d1b0b0_1 *)(local_44)));
    sub_140117760(((void *)(*(uint64_u *)&g_14ab83db8)), ((struct s_140117760_1 *)(&local_40)), a1->f0xd4_32, 4, ((uint64_t)(((char *)((void *)a1)) + 208)));
    v1 = (struct s_142bbb140_32 *)local_40;
    if (v1 != NULL) {
        v1->f0x4_32 = *(uint32_u *)local_44;
    }
    sub_140117740(((struct s_140117740_0 *)(&local_40)));
    return;
}

void sub_142bbb200(void *a1)
{
    struct s_142bbb200_32 *v1;
    uint64_t v2, v4, v5;
    struct s_142bbb200_33 *v3;
    uint64_t local_8;

    v1 = ((struct s_142bbb200_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bbb200_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_142bbb200_32 *)(*(ptr_u *)a1));
            v3 = (struct s_142bbb200_33 *)local_8;
        }
    }
    sub_142bbb140(((struct s_1401139d0_34 *)(v3->f0x10_64)), v1->f0x8_32);
    return;
}

void sub_142bbb280(struct s_142bbb280_0 *a1, uint128_t a2)
{
    struct s_142bbb280_32 *v1;
    uint8_t local_44[4];
    uint64_t local_40;

    sub_144fc3ce0(((struct s_140d1b0b0_1 *)(local_44)), 10);
    *(uint8_t *)&local_44[3] = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x437f0000, as_u32(f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)a2)), 255.0f, 0.5f)), 0, 32))));
    sub_144fc3c00(((struct s_140d1b0b0_1 *)(local_44)));
    sub_140117760(((void *)(*(uint64_u *)&g_14ab83db8)), ((struct s_140117760_1 *)(&local_40)), a1->f0xd4_32, 4, ((uint64_t)(((char *)((void *)a1)) + 208)));
    v1 = (struct s_142bbb280_32 *)local_40;
    if (v1 != NULL) {
        v1->f0x4_32 = *(uint32_u *)local_44;
    }
    sub_140117740(((struct s_140117740_0 *)(&local_40)));
    return;
}

void sub_142bbb340(void *a1)
{
    struct s_142bbb340_32 *v1;
    uint64_t v2, v4, v5;
    struct s_142bbb340_33 *v3;
    uint64_t local_8;

    v1 = ((struct s_142bbb340_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bbb340_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_142bbb340_32 *)(*(ptr_u *)a1));
            v3 = (struct s_142bbb340_33 *)local_8;
        }
    }
    sub_142bbb280(((struct s_1401139d0_34 *)(v3->f0x10_64)), v1->f0x8_32);
    return;
}

void sub_142bbb3c0(struct s_142bbb3c0_0 *a1, uint128_t a2)
{
    struct s_142bbb3c0_32 *v1;
    uint8_t local_44[4];
    uint64_t local_40;

    sub_144fc3ce0(((struct s_140d1b0b0_1 *)(local_44)), 11);
    *(uint8_t *)&local_44[3] = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x437f0000, as_u32(f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)a2)), 255.0f, 0.5f)), 0, 32))));
    sub_144fc3c00(((struct s_140d1b0b0_1 *)(local_44)));
    sub_140117760(((void *)(*(uint64_u *)&g_14ab83db8)), ((struct s_140117760_1 *)(&local_40)), a1->f0xd4_32, 4, ((uint64_t)(((char *)((void *)a1)) + 208)));
    v1 = (struct s_142bbb3c0_32 *)local_40;
    if (v1 != NULL) {
        v1->f0x4_32 = *(uint32_u *)local_44;
    }
    sub_140117740(((struct s_140117740_0 *)(&local_40)));
    return;
}

void sub_142bbb480(void *a1)
{
    struct s_142bbb480_32 *v1;
    uint64_t v2, v4, v5;
    struct s_142bbb480_33 *v3;
    uint64_t local_8;

    v1 = ((struct s_142bbb480_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bbb480_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_142bbb480_32 *)(*(ptr_u *)a1));
            v3 = (struct s_142bbb480_33 *)local_8;
        }
    }
    sub_142bbb3c0(((struct s_1401139d0_34 *)(v3->f0x10_64)), v1->f0x8_32);
    return;
}

void sub_142bbb500(struct s_142bbb500_0 *a1, uint64_t a2, uint128_t a3)
{
    void *v1, *v2;
    uint8_t local_50[16];
    uint64_t local_40;

    sub_144fc3ce0(((struct s_140d1b0b0_1 *)(local_50)), 1);
    *(uint8_t *)&local_50[3] = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x437f0000, as_u32(f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)a3)), 255.0f, 0.5f)), 0, 32))));
    sub_144fc3c00(((struct s_140d1b0b0_1 *)(local_50)));
    *(uint64_u *)&local_50[8] = a2;
    sub_144fc3c00(((struct s_140d1b0b0_1 *)(local_50)));
    sub_140117760(((void *)(*(uint64_u *)&g_14ab83db8)), ((struct s_140117760_1 *)(&local_40)), a1->f0xd4_32, 16, ((uint64_t)(((char *)((void *)a1)) + 208)));
    v1 = (void *)local_40;
    if (v1 != NULL) {
        v2 = ((char *)(v1)) + 4;
        *(uint128_u *)v2 = 0;
        *(uint128_u *)v2 = *(uint128_u *)local_50;
    }
    sub_140117740(((struct s_140117740_0 *)(&local_40)));
    return;
}

void sub_142bbb5e0(void *a1)
{
    struct s_142bbb5e0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_142bbb5e0_33 *v3;
    uint64_t local_8;

    v1 = ((struct s_142bbb5e0_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bbb5e0_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_142bbb5e0_32 *)(*(ptr_u *)a1));
            v3 = (struct s_142bbb5e0_33 *)local_8;
        }
    }
    sub_142bbb500(((struct s_1401139d0_34 *)(v3->f0x10_64)), v1->f0x8_64, v1->f0x10_32);
    return;
}

uint64_t sub_142bbb670(struct s_142bbb670_0 *a1, uint64_t a2, struct s_142bbb670_2 *a3, struct s_142bbb670_3 *a4, uint64_t a5)
{
    void *v1, *v6, *v9, *v10, *v12, *v13, *v17, *v25, *v27, *v30, *v31, *v33, *v34, *v38, *v46, *v48,
        *v49, *v52, *v54, *v57, *v59, *v61, *v65, *v96, *v101, *v110, *v112, *v113;
    struct s_14014b540_0 *v2;
    struct class_1465c3740 *v3;
    uint128_t v4, v50, v72, v73, v74, v76, v77, v80, v81, v82;
    float v5, v69, v70, v71, v78, v79;
    uint32_t v7, v11, v15, v18, v19, v21, v28, v32, v36, v39, v40, v42, v55, v62, v67, v83, v85, v92,
        v99, v111;
    uint64_t v8, v16, v20, v29, v37, v41, v53, v60, v63, v64, v66, v84, v86, v87, v88, v90, v97, v98,
        v102, v103, v105, v106, v107, v108, v109;
    struct s_142bbb670_32 *v14;
    v256_t v22, v23, v24, v43, v44, v45;
    struct s_142bbb670_33 *v26;
    struct s_142bbb670_34 *v35;
    struct s_142bbb670_35 *v47;
    uint16_t v51, v58;
    struct s_142bbb670_36 *v56;
    struct s_142bbb670_38 *v68;
    struct s_142bbb670_37 *v75;
    struct s_142bbb670_39 *v89, *v95, *v104;
    uint8_t v91, v93, v94;
    bool v100, v115;
    struct class_14633b810 *v114;
    struct s_1403e0bc0_0 *v116;
    uint64_t local_130;
    uint64_t local_128;
    uint8_t local_120[16];
    uint64_t local_110;
    uint8_t local_108[152];
    uint64_t local_70;

    *(uint64_u *)local_120 = a2;
    local_130 = a2;
    v1 = (void *)a1->f0x10_64;
    v2 = (struct s_14014b540_0 *)VCALL(v1, 21)(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return (uint64_t)v2;
    }
    local_128 = (uint64_t)a1;
    v3 = (struct class_1465c3740 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(192, 16);
    if (v3 != NULL) {
        ((struct class_146209118 *)((struct class_146209118 *)v3))->ctor_14();
        v3->f0x10_64 = 0;
        v3->f0x18_16 = 0;
        v3->f0x1a_8 = 4;
        v3->f0x1b_64 = 0;
        v3->f0x20_64 = 0;
        v3->vt = ((struct class_1465c3740_vtbl *)((void *)&g_1465c3740));
        sub_14172d510(((struct s_140238170_38 *)(((char *)((void *)v3)) + 40)));
        *(v256_u *)&v3->f0x70_32 = v256(0, 0, 0, 0);
        *(uint64_u *)(((char *)((void *)v3)) + 144) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(((char *)((void *)v3)) + 152) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(((char *)((void *)v3)) + 160) = 0xff7fffffff7fffff;
        *(uint64_u *)(((char *)((void *)v3)) + 168) = 0xff7fffffff7fffff;
    }
    v4 = *(uint128_t *)(((char *)((void *)a3)) + 8);
    *(ptr_u *)&local_120[8] = a3;
    *(uint128_t *)(((char *)((void *)v3)) + 80) = v4;
    *(uint128_t *)(((char *)((void *)v3)) + 96) = *(uint128_t *)(((char *)((void *)a3)) + 24);
    v5 = a3->f0x50_f32;
    v3->f0x19_8 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 < 0.0f), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x437f0000, as_u32(f32_fma(f32_min_x86(1.0f, v5), 255.0f, 0.5f)), 0, 32))));
    v3->f0x24_32 = v3->f0x24_32 | a3->f0x54_8;
    v3->f0x1c_64 = a3->f0x48_64;
    if (a4->f0x8_32 != 0) {
        v6 = ((char *)((void *)a4)) + 40;
        *(ptr_u *)&local_108[144] = v2;
        v7 = 0;
        do {
            v8 = a4->f0x10_32 * v7;
            sub_144289c40(((struct s_140082b10_33 *)(local_108)));
            v9 = ((char *)((void *)a4)) + v8;
            *(uint64_u *)&local_108[32] = v_fmul32x4((uint128_t)*(uint64_u *)(((char *)(v9)) + 72), u128(0x459c4000459c4000, 0x459c4000459c4000));
            v10 = ((char *)(v6)) + v8;
            *(uint128_t *)local_108 = *(uint128_t *)v10;
            *(uint128_t *)&local_108[16] = *(uint128_t *)(((char *)(v10)) + 16);
            v11 = *(uint32_u *)(((char *)(v9)) + 80);
            *(uint32_u *)&local_108[40] = v11;
            if ((uint8_t)sub_14014b540(v2, v11) == 0) {
                v2 = (struct s_14014b540_0 *)v3->vt->vf0_deleting_dtor(v3, 1);
                return (uint64_t)v2;
            }
            v12 = *(ptr_u *)(((char *)(v10)) + 56);
            *(uint8_t *)&local_108[116] = v12 != NULL;
            if (v12 != NULL) {
                *(uint128_t *)&local_108[48] = *(uint128_t *)(((char *)(v12)) + 8);
                *(uint128_t *)&local_108[64] = *(uint128_t *)(((char *)(v12)) + 24);
            }
            v13 = *(ptr_u *)(((char *)(v10)) + 48);
            *(uint8_t *)&local_108[117] = v13 != NULL;
            if (v13 != NULL) {
                *(uint128_t *)&local_108[80] = *(uint128_t *)(((char *)(v13)) + 8);
                *(uint128_t *)&local_108[96] = *(uint128_t *)(((char *)(v13)) + 24);
            }
            v14 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v10)) + 64)));
            *(uint8_t *)&local_108[118] = v14 != NULL;
            if (v14 != NULL) {
                *(uint32_u *)&local_108[112] = v14->f0x8_32;
            }
            v15 = v3->f0x84_32;
            if (v15 != v3->f0x80_32) {
                v16 = v15;
                v17 = (void *)v3->f0x88_64;
            } else {
                v18 = (v15 < 2 ? 1 : v15 >> 1) + v15;
                v17 = (void *)sub_144d9c140(16, (uint64_t)v18 << 7);
                v19 = v3->f0x84_32;
                if (v19 != 0) {
                    memcpy(v17, ((void *)(v3->f0x88_64)), (uint64_t)v19 << 7);
                }
                v20 = v3->f0x88_64;
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
                v3->f0x88_64 = (uint64_t)v17;
                v3->f0x80_32 = v18;
                v16 = v3->f0x84_32;
                v2 = ((struct class_146699e40 *)(*(ptr_u *)&local_108[144]));
            }
            v21 = v7 + 1;
            v3->f0x84_32 = v16 + 1;
            v22 = *(v256_u *)local_108;
            v23 = *(v256_u *)&local_108[32];
            v24 = *(v256_u *)&local_108[64];
            v25 = ((char *)(v17)) + ((uint64_t)(uint32_t)v16 << 7);
            *(v256_u *)(((char *)(v25)) + 96) = *(v256_u *)&local_108[96];
            *(v256_u *)(((char *)(v25)) + 64) = v24;
            *(v256_u *)(((char *)(v25)) + 32) = v23;
            *(v256_u *)v25 = v22;
            v7 = v21;
        } while (v7 < a4->f0x8_32);
    }
    v26 = (struct s_142bbb670_33 *)a5;
    if (v26->f0x8_32 != 0) {
        v27 = ((char *)((void *)v26)) + 40;
        *(ptr_u *)&local_108[136] = v27;
        v28 = 0;
        do {
            v29 = v26->f0x10_32 * v28;
            sub_140096210(((struct s_140001830_35 *)(local_108)));
            v30 = ((char *)((void *)v26)) + v29;
            *(float_u *)&local_108[16] = 5000.0f * *(float_u *)(((char *)(v30)) + 56);
            v31 = ((char *)(v27)) + v29;
            *(uint128_t *)local_108 = *(uint128_t *)v31;
            v32 = *(uint32_u *)(((char *)(v30)) + 60);
            *(uint32_u *)&local_108[20] = v32;
            if (__builtin_expect(!!((uint8_t)sub_14014b540(v2, v32) == 0), 1)) {
                v2 = (struct s_14014b540_0 *)v3->vt->vf0_deleting_dtor(v3, 1);
                return (uint64_t)v2;
            }
            v33 = *(ptr_u *)(((char *)(v31)) + 32);
            *(uint8_t *)&local_108[100] = v33 != NULL;
            if (v33 != NULL) {
                *(uint128_t *)&local_108[32] = *(uint128_t *)(((char *)(v33)) + 8);
                *(uint128_t *)&local_108[48] = *(uint128_t *)(((char *)(v33)) + 24);
            }
            v34 = *(ptr_u *)(((char *)(v31)) + 24);
            *(uint8_t *)&local_108[101] = v34 != NULL;
            if (v34 != NULL) {
                *(uint128_t *)&local_108[64] = *(uint128_t *)(((char *)(v34)) + 8);
                *(uint128_t *)&local_108[80] = *(uint128_t *)(((char *)(v34)) + 24);
            }
            v35 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v31)) + 40)));
            *(uint8_t *)&local_108[102] = v35 != NULL;
            if (v35 != NULL) {
                *(uint32_u *)&local_108[96] = v35->f0x8_32;
            }
            v36 = v3->f0x74_32;
            if (v36 != v3->f0x70_32) {
                v37 = v36;
                v38 = (void *)v3->f0x78_64;
            } else {
                v39 = (v36 < 2 ? 1 : v36 >> 1) + v36;
                v38 = (void *)sub_144d9c140(16, (uint64_t)v39 * 112);
                v40 = v3->f0x74_32;
                if (v40 != 0) {
                    memcpy(v38, ((void *)(v3->f0x78_64)), (uint64_t)v40 * 112);
                }
                v41 = v3->f0x78_64;
                if (v41 != 0) {
                    sub_144d9c130(v41);
                }
                v3->f0x78_64 = (uint64_t)v38;
                v3->f0x70_32 = v39;
                v37 = v3->f0x74_32;
                v26 = (struct s_142bbb670_33 *)a5;
                v27 = *(ptr_u *)&local_108[136];
            }
            v42 = v28 + 1;
            v3->f0x74_32 = v37 + 1;
            v43 = *(v256_u *)local_108;
            v44 = *(v256_u *)&local_108[32];
            v45 = *(v256_u *)&local_108[64];
            v46 = ((char *)(v38)) + (uint64_t)(uint32_t)v37 * 112;
            *(v256_u *)(((char *)(v46)) + 80) = *(v256_u *)&local_108[80];
            *(v256_u *)(((char *)(v46)) + 64) = v45;
            *(v256_u *)(((char *)(v46)) + 32) = v44;
            *(v256_u *)v46 = v43;
            v28 = v42;
        } while (v28 < v26->f0x8_32);
    }
    v47 = ((struct s_1400ca9a0_35 *)(*(ptr_u *)&local_120[8]));
    v48 = ((char *)((void *)v47)) + 8;
    v49 = ((char *)((void *)v47)) + 24;
    v3->f0xb0_32 = v47->f0x28_32;
    v50 = *(uint128_t *)(((char *)((void *)v47)) + 56);
    *(uint128_t *)(((char *)((void *)v3)) + 144) = v50 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)((void *)v3)) + 160) = v50;
    v51 = v3->f0x30_16;
    v52 = (void *)v3->f0x28_64;
    if (v51 != v3->f0x32_16) {
        v53 = v51;
        v54 = v52;
    } else {
        v55 = (uint32_t)v51 + 16;
        v54 = (void *)sub_144d9c140(16, v55 << 6);
        memcpy(v54, v52, (uint32_t)v51 << 6);
        if (v52 != NULL) {
            sub_144d9c130(((uint64_t)(v52)));
        }
        v3->f0x32_16 = v55;
        v3->f0x28_64 = (uint64_t)v54;
        v53 = v3->f0x30_16;
    }
    v56 = (struct s_142bbb670_36 *)local_128;
    v3->f0x30_16 = v53 + 1;
    v57 = ((char *)(v54)) + ((uint32_t)(uint16_t)v53 << 6);
    *(uint128_t *)v57 = v_shuffle32x4(*(uint128_t *)v48, *(uint128_u *)v57, 0, 1, 2, 7);
    *(uint128_t *)(((char *)(v57)) + 16) = *(uint128_t *)v49;
    v58 = v3->f0x40_16;
    v59 = (void *)v3->f0x38_64;
    if (__builtin_expect(!!(v58 != v3->f0x42_16), 1)) {
        v60 = v58;
        v61 = v59;
    } else {
        v62 = (uint64_t)v58 + 16;
        v61 = (void *)sub_144d9c140(16, v62 << 4);
        if (v58 != 0) {
            v56 = (struct s_142bbb670_36 *)local_128;
            v63 = (uint32_t)v58 << 4;
            v64 = 0;
            for (;;) {
                v65 = ((char *)(v61)) + v64;
                if (v65 != NULL) {
                    *(uint128_t *)v65 = *(uint128_t *)(((char *)(v59)) + v64);
                }
                v64 = v64 + 16;
                if (v63 == v64) break;
            }
        }
        if (v59 != NULL) {
            sub_144d9c130(((uint64_t)(v59)));
        }
        v3->f0x42_16 = v62;
        v3->f0x38_64 = (uint64_t)v61;
        v60 = v3->f0x40_16;
    }
    v3->f0x40_16 = v60 + 1;
    v66 = ((uint32_t)(uint16_t)v60 << 4) + (uint64_t)v61;
    v67 = v3->f0xb0_32;
    if (!(v67 == 2)) {
        if (v67 != 1) goto L_b51;
        v74 = v_fmul32x4(v50, v50);
        v75 = ((struct s_140068c00_35 *)(*(ptr_u *)&local_120[8]));
        *(uint128_t *)v66 = v_shuffle32x4(v50, 6, 0, 1, 2, 4);
        v76 = v_shuffle32x4(v74, 0, 0, 1, 2, 7);
        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
        v78 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7)));
        v79 = as_f32(rsqrtss(as_u32(v78)));
        v80 = (uint32_t)v74;
        *(uint32_u *)(((char *)(v57)) + 12) = (uint32_t)-(int32_t)(1.1754944e-38f <= v78) & as_u32(f32_fma(f32_fma(v79 * v79 * v78, -0.5f, 0.5f), v79, v79) * v78);
        v81 = v75->f0x2c_32;
        v82 = v_shuffle32x4(v81, v81, 0, 0, 0, 0);
        v70 = as_f32((uint32_t)v82);
        v72 = insert128(0x40400000, as_u32(3.0f / (as_f32((uint32_t)v82) * (as_f32((uint32_t)v_shuffle32x4(v74, v74, 1, 1, 3, 3)) + as_f32((uint32_t)v_shuffle64x2(v74, v74, 1, 2))))), 0, 32);
        v73 = v_fdiv32x4(u128(0x4040000040400000, 0x4040000040400000), v_fmul32x4(v82, v_fadd32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_shuffle32x4(v74, v74, 1, 2, 6, 7))));
    } else {
        v68 = ((struct s_1405ed3e0_43 *)(*(ptr_u *)&local_120[8]));
        *(uint32_u *)v66 = v68->f0x38_32;
        *(uint32_u *)(v66 + 12) = 0;
        *(uint32_u *)(((char *)(v57)) + 12) = v68->f0x38_32;
        v69 = v68->f0x38_f32;
        v70 = v68->f0x2c_f32;
        v71 = 2.5f / (v69 * v69 * v70);
        v72 = insert128(0x40200000, as_u32(v71), 0, 32);
        v73 = v_shuffle32x4((uint128_t)as_u32(v71), (uint128_t)as_u32(v71), 0, 0, 0, 0);
    }
    *(uint128_t *)(((char *)(v57)) + 32) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v72, v73, 0, 0, 5, 4), v73, 0, 2, 4, 7), insert128(0x3f800000, as_u32(1.0f / v70), 0, 32), 0, 1, 2, 4);
L_b51:
    v83 = v56->f0x18_32;
    if (((local_130 == 0) | (v83 == 0)) == 0) {
        v84 = local_130;
        v85 = v83 - 1;
        v86 = v56->f0x20_64;
        v87 = v85 & (uint32_t)v84;
        v88 = v87 << 4;
        v89 = (struct s_142bbb670_39 *)(v86 + v88);
        v90 = v89->f0x0_64;
        v91 = v90 != 0;
        v92 = (v88 & 0xffffffffffffff00) | v91;
        v93 = v92;
        v94 = (v90 != v84) & v91;
        if (v94 != 1) {
            v95 = v89;
        } else {
            v96 = (void *)(v86 + 16);
            v97 = v87;
            do {
                v97 = (uint32_t)(((v97 << 4) + (uint64_t)v96 - v86) >> 4) & v85;
                v95 = (struct s_142bbb670_39 *)(v86 + (v97 << 4));
                v98 = v95->f0x0_64;
                v93 = v98 != 0;
            } while (v98 != 0 && v98 != local_130);
        }
        v56 = (struct s_142bbb670_36 *)local_128;
        if (v93 != 0) {
            v99 = ((uint64_t)v95 - v86) >> 4;
            for (;;) {
                v100 = v83 == v99;
                if (v100) break;
                if (*(uint64_u *)(v86 + ((uint64_t)v99 << 4)) == 0) goto continue_142bbbe7d;
                if (v100) break;
                if (v94 != 0) {
                    v101 = (void *)(v86 + 16);
                    do {
                        v87 = (uint32_t)(((v87 << 4) + (uint64_t)v101 - v86) >> 4) & v85;
                        v102 = v87 << 4;
                        v89 = (struct s_142bbb670_39 *)(v86 + v102);
                        v103 = v89->f0x0_64;
                        v92 = (v102 & 0xffffffffffffff00) | (uint8_t)(v103 != 0);
                    } while (v103 != 0 && v103 != local_130);
                }
                if ((uint8_t)v92 != 0) {
                    v104 = (struct s_142bbb670_39 *)(v86 + ((uint64_t)((uint32_t)(((uint64_t)v89 - v86 + 16) >> 4) & v85) << 4));
                    v105 = v104->f0x0_64;
                    v106 = v83;
                    while (v105 != 0) {
                        v107 = (uint32_t)v106;
                        v108 = ((uint64_t)((uint32_t)(v106 - 1) & (uint32_t)v105) << 4) + v86;
                        if ((uint32_t)(((((uint64_t)v89 < v108 ? v107 : 0) << 4) + (uint64_t)v89 - v108) >> 4) >= (uint32_t)(((((uint64_t)v104 >= v108 ? 0 : v107) << 4) + (uint64_t)v104 - v108) >> 4)) goto continue_b72;
                        v89->f0x0_64 = v105;
                        v109 = v104->f0x8_64;
                        v110 = (void *)v89->f0x8_64;
                        v89->f0x8_64 = v109;
                        v104->f0x8_64 = 0;
                        if (v110 == NULL) {
                            v89 = v104;
                        } else {
                            VCALL(v110, 2)(v110, v109, v105, v108);
                            v89 = v104;
                        }
                    continue_b72:
                        v86 = v56->f0x20_64;
                        v111 = v56->f0x18_32;
                        v104 = (struct s_142bbb670_39 *)(v86 + ((uint64_t)((uint32_t)(((uint64_t)v104 - v86 + 16) >> 4) & (v111 - 1)) << 4));
                        v105 = v104->f0x0_64;
                        v106 = v111;
                    }
                    v89->f0x0_64 = 0;
                    v112 = (void *)v89->f0x8_64;
                    if (v112 != NULL) {
                        VCALL(v112, 2)(v112, v86, v105);
                    }
                    v56->f0x1c_32 = v56->f0x1c_32 - 1;
                    local_130 = *(uint64_u *)local_120;
                }
                sub_1403e0bc0(((struct class_14633bd40 *)(v56->f0x8_64)), local_130, 0);
                break;
            continue_142bbbe7d:
                v99 = v99 + 1;
            }
        }
    }
    v113 = ((char *)((void *)v56)) + 24;
    v114 = (struct class_14633b810 *)sub_144f97130(32);
    v115 = v114 == NULL;
    if (!v115) {
        local_70 = (uint64_t)v3;
        ((struct class_14633b810 *)(v114))->ctor(&local_70, 2);
        v114->vt->vf1(v114);
        v3 = NULL;
    }
    sub_1407d92c0(((struct s_140003fc0_0 *)(v113)), ((struct s_1400155c0_1 *)(local_108)), local_120);
    if (*(uint8_t *)&local_108[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_108 + ((uint64_t)*(uint32_u *)&local_108[12] << 4) + 8) = v114;
        if (!v115) {
            v114->vt->vf1(v114);
        }
    }
    *(uint8_t *)&local_108[9] = *(uint8_t *)&local_108[9] & 0xfc;
    *(uint64_u *)local_108 = 0xffffffff;
    *(uint8_t *)&local_108[8] = 255;
    v116 = (struct s_1403e0bc0_0 *)v56->f0x8_64;
    local_110 = (uint64_t)v114;
    if (v115) {
        v2 = (struct s_14014b540_0 *)sub_1407dad90(v116, ((struct s_140692f90_38 *)(*(uint64_u *)16)), local_120, ((struct s_1407a03d0_1 *)(local_108)), 1, 0, ((uint64_t)(&local_110)), 0, 0x3fffff, 0);
    } else {
        v114->vt->vf1(v114);
        sub_1407dad90(v116, ((struct s_140692f90_38 *)(v114->f0x10_64)), local_120, ((struct s_1407a03d0_1 *)(local_108)), 1, 0, ((uint64_t)(&local_110)), 0, 0x3fffff, 0);
        v2 = (struct s_14014b540_0 *)v114->vt->vf2(v114);
    }
    if (v3 != NULL) {
        v2 = (struct s_14014b540_0 *)v3->vt->vf0_deleting_dtor(v3, 1);
    }
    return (uint64_t)v2;
}

uint64_t sub_142bbc1b0(void *a1)
{
    struct s_142bbc1b0_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = ((struct s_142bbc1b0_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_142bbc1b0_32 *)(*(ptr_u *)a1));
            v3 = local_8;
        }
    }
    return sub_142bbb670(((struct s_1400065c0_32 *)(v3 + 8)), v1->f0x8_64, ((struct s_142bbb670_2 *)(v1->f0x10_64)), ((struct s_14020a340_34 *)(v1->f0x18_64)), v1->f0x20_64);
}

void sub_142bbc250(struct s_142bbc250_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2;
    struct s_142bbc250_32 *v3;
    uint64_t local_98;
    uint8_t local_80[49];

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a5;
    sub_144fc3ce0(((struct s_140d1b0b0_1 *)(local_80)), 13);
    *(uint64_u *)&local_80[8] = a2;
    *(uint32_u *)&local_80[16] = a3;
    *(uint8_t *)&local_80[48] = 0;
    *(uint64_u *)&local_80[36] = v2;
    *(uint32_u *)&local_80[44] = (uint32_t)(v2 >> 64);
    *(uint128_u *)&local_80[20] = v1;
    sub_144fc3c00(((struct s_140d1b0b0_1 *)(local_80)));
    sub_140117760(((void *)(*(uint64_u *)&g_14ab83db8)), ((struct s_140117760_1 *)(&local_98)), a1->f0xd4_32, 56, ((uint64_t)(((char *)((void *)a1)) + 208)));
    v3 = (struct s_142bbc250_32 *)local_98;
    if (v3 != NULL) {
        *(v256_u *)(((char *)((void *)v3)) + 28) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v3)) + 8) = v256(0, 0, 0, 0);
        v3->f0x4_32 = *(uint32_u *)local_80;
        v3->f0xc_64 = *(uint64_u *)&local_80[8];
        v3->f0x14_32 = *(uint32_u *)&local_80[16];
        *(uint128_u *)(((char *)((void *)v3)) + 24) = *(uint128_u *)&local_80[20];
        v3->f0x28_64 = *(uint64_u *)&local_80[36];
        v3->f0x30_32 = *(uint32_u *)&local_80[44];
        v3->f0x34_8 = *(uint8_t *)&local_80[48];
    }
    sub_140117740(((struct s_140117740_0 *)(&local_98)));
    return;
}

void sub_142bbc370(void *a1)
{
    struct s_142bbc370_32 *v1;
    uint64_t v2, v4, v5, v9;
    struct s_142bbc370_33 *v3;
    uint128_t v6;
    uint32_t v7;
    struct s_142bbc250_0 *v8;
    uint64_t local_30;
    uint128_t local_28;
    uint128_t local_18;

    v1 = ((struct s_142bbc370_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bbc370_33 *)v1->f0x0_64;
    local_30 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_142bbc370_32 *)(*(ptr_u *)a1));
            v3 = (struct s_142bbc370_33 *)local_30;
        }
    }
    v6 = *(uint128_u *)(((char *)((void *)v1)) + 24);
    v7 = v1->f0x10_32;
    v8 = (struct s_142bbc250_0 *)v3->f0x10_64;
    v9 = v1->f0x8_64;
    local_28 = *(uint128_u *)(((char *)((void *)v1)) + 40);
    local_18 = v6;
    sub_142bbc250(v8, v9, v7, &local_18, ((uint64_t)(&local_28)));
    return;
}

void sub_142bbc420(struct s_142bbc420_0 *a1, uint64_t a2, uint32_t a3, struct s_142bbc420_3 *a4)
{
    uint32_t v1, v4;
    uint128_t v2;
    uint8_t v3;
    struct s_142bbc420_32 *v5;
    uint64_t local_a8;
    uint8_t local_90[52];

    v1 = a4->f0x2c_32;
    v2 = *(uint128_t *)(((char *)((void *)a4)) + 16);
    v4 = a4->f0x0_32;
    v3 = a4->f0x20_8;
    sub_144fc3ce0(((struct s_140d1b0b0_1 *)(local_90)), 14);
    *(uint64_u *)&local_90[8] = a2;
    *(uint32_u *)&local_90[16] = a3;
    *(uint32_u *)&local_90[20] = v4;
    *(uint8_t *)&local_90[36] = v3;
    *(uint64_u *)&local_90[40] = a4->f0x24_64;
    *(uint32_u *)&local_90[48] = v1;
    *(uint64_u *)&local_90[24] = v2;
    *(uint32_u *)&local_90[32] = (uint32_t)(v2 >> 64);
    sub_144fc3c00(((struct s_140d1b0b0_1 *)(local_90)));
    sub_140117760(((void *)(*(uint64_u *)&g_14ab83db8)), ((struct s_140117760_1 *)(&local_a8)), a1->f0xd4_32, 56, ((uint64_t)(((char *)((void *)a1)) + 208)));
    v5 = (struct s_142bbc420_32 *)local_a8;
    if (v5 != NULL) {
        *(v256_u *)&v5->f0x1c_64 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 8) = v256(0, 0, 0, 0);
        v5->f0x4_32 = *(uint32_u *)local_90;
        *(uint128_u *)(((char *)((void *)v5)) + 12) = *(uint128_u *)&local_90[8];
        v5->f0x1c_64 = *(uint64_u *)&local_90[24];
        v5->f0x24_32 = *(uint32_u *)&local_90[32];
        *(uint128_u *)(((char *)((void *)v5)) + 40) = *(uint128_u *)&local_90[36];
    }
    sub_140117740(((struct s_140117740_0 *)(&local_a8)));
    return;
}

void sub_142bbc550(void *a1)
{
    struct s_142bbc550_32 *v1;
    uint64_t v2, v4, v5;
    struct s_142bbc550_33 *v3;
    uint64_t local_8;

    v1 = ((struct s_142bbc550_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bbc550_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_142bbc550_32 *)(*(ptr_u *)a1));
            v3 = (struct s_142bbc550_33 *)local_8;
        }
    }
    sub_142bbc420(((struct s_1401139d0_34 *)(v3->f0x10_64)), v1->f0x8_64, v1->f0x10_32, ((struct s_142bbc420_3 *)(v1->f0x18_64)));
    return;
}

uint64_t sub_142bbc5e0(struct s_142bbc5e0_0 *a1, uint64_t a2, uint32_t a3, uint128_t a4)
{
    uint32_t v1;
    void *v2, *v3, *v5;
    uint64_t v4;
    struct s_142bbc5e0_33 *v6;
    struct s_14139bd80_0 *v7;
    uint32_t local_2c;

    v1 = a1->f0x64_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return v1;
    }
    v2 = (void *)a1->f0x68_64;
    v3 = v2;
    v4 = 0;
    while (*(uint64_u *)(((char *)(v3)) + 24) != a2 || *(uint8_t *)(*(uint64_u *)v3 + 26) != 2) {
        v4 = v4 + 1;
        if (v4 >= v1) {
            return v1;
        }
        v3 = ((char *)(v3)) + 56;
    }
    v5 = (void *)a1->f0x8_64;
    v6 = (struct s_142bbc5e0_33 *)sub_140695b10(v5, 255, *(uint32_u *)(((char *)(v2)) + v4 * 56 + 20));
    if (v6 == NULL) {
        v6 = (struct s_142bbc5e0_33 *)sub_140695b10(v5, 255, 0x7d8f3db3);
        if (v6 == NULL) {
            return (uint64_t)v6;
        }
    }
    v7 = (struct s_14139bd80_0 *)v6->f0x40_64;
    local_2c = a3;
    v6 = (struct s_142bbc5e0_33 *)sub_14139bd80(v7, &local_2c, a4);
    return (uint64_t)v6;
}

uint64_t sub_142bbc680(void *a1)
{
    struct s_142bbc680_32 *v1;
    uint64_t v2, v4, v5;
    struct s_142bbc680_33 *v3;
    uint64_t local_8;

    v1 = ((struct s_142bbc680_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bbc680_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_142bbc680_32 *)(*(ptr_u *)a1));
            v3 = (struct s_142bbc680_33 *)local_8;
        }
    }
    return sub_142bbc5e0(((struct s_142bbc5e0_0 *)(v3->f0x10_64)), v1->f0x8_64, v1->f0x10_32, v1->f0x18_32);
}

uint64_t sub_142bbc710(struct s_142bbc710_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1;
    void *v2, *v3, *v5;
    uint64_t v4;
    struct s_142bbc710_33 *v6;

    v1 = a1->f0x64_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return v1;
    }
    v2 = (void *)a1->f0x68_64;
    v3 = v2;
    v4 = 0;
    while (*(uint64_u *)(((char *)(v3)) + 24) != a2 || *(uint8_t *)(*(uint64_u *)v3 + 26) != 2) {
        v4 = v4 + 1;
        if (v4 >= v1) {
            return v1;
        }
        v3 = ((char *)(v3)) + 56;
    }
    v5 = (void *)a1->f0x8_64;
    v6 = (struct s_142bbc710_33 *)sub_140695b10(v5, 255, *(uint32_u *)(((char *)(v2)) + v4 * 56 + 20));
    if (v6 == NULL) {
        v6 = (struct s_142bbc710_33 *)sub_140695b10(v5, 255, 0x7d8f3db3);
        if (v6 == NULL) {
            return (uint64_t)v6;
        }
    }
    return sub_1442a7a60(((struct s_1400277e0_0 *)(v6->f0x40_64)), a3);
}

uint64_t sub_142bbc790(void *a1)
{
    struct s_142bbc790_32 *v1;
    uint64_t v2, v4, v5;
    struct s_142bbc790_33 *v3;
    uint64_t local_8;

    v1 = ((struct s_142bbc790_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bbc790_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_142bbc790_32 *)(*(ptr_u *)a1));
            v3 = (struct s_142bbc790_33 *)local_8;
        }
    }
    return sub_142bbc710(((struct s_142bbc5e0_0 *)(v3->f0x10_64)), v1->f0x8_64, v1->f0x10_32);
}

void sub_142bbc820(struct s_142bbc820_0 *a1, uint32_t a2, uint128_t a3)
{
    struct s_142bbc820_32 *v1;
    uint8_t local_48[8];
    uint64_t local_40;

    sub_144fc3ce0(((struct s_140d1b0b0_1 *)(local_48)), 3);
    *(uint8_t *)&local_48[3] = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x437f0000, as_u32(f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)a3)), 255.0f, 0.5f)), 0, 32))));
    sub_144fc3c00(((struct s_140d1b0b0_1 *)(local_48)));
    *(uint32_u *)&local_48[4] = a2;
    sub_144fc3c00(((struct s_140d1b0b0_1 *)(local_48)));
    sub_140117760(((void *)(*(uint64_u *)&g_14ab83db8)), ((struct s_140117760_1 *)(&local_40)), a1->f0xd4_32, 8, ((uint64_t)(((char *)((void *)a1)) + 208)));
    v1 = (struct s_142bbc820_32 *)local_40;
    if (v1 != NULL) {
        v1->f0x4_64 = 0;
        v1->f0x4_64 = *(uint64_u *)local_48;
    }
    sub_140117740(((struct s_140117740_0 *)(&local_40)));
    return;
}

void sub_142bbc900(void *a1)
{
    struct s_142bbc900_32 *v1;
    uint64_t v2, v4, v5;
    struct s_142bbc900_33 *v3;
    uint64_t local_8;

    v1 = ((struct s_142bbc900_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bbc900_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_142bbc900_32 *)(*(ptr_u *)a1));
            v3 = (struct s_142bbc900_33 *)local_8;
        }
    }
    sub_142bbc820(((struct s_1401139d0_34 *)(v3->f0x10_64)), v1->f0x8_32, v1->f0x10_32);
    return;
}

void sub_142bbc990(struct s_142bbc990_0 *a1, uint32_t a2)
{
    struct s_142bbc990_32 *v1;
    uint8_t local_38[8];
    uint64_t local_30;

    sub_144fc3ce0(((struct s_140d1b0b0_1 *)(local_38)), 3);
    *(uint8_t *)&local_38[3] = 0;
    sub_144fc3c00(((struct s_140d1b0b0_1 *)(local_38)));
    *(uint32_u *)&local_38[4] = a2;
    sub_144fc3c00(((struct s_140d1b0b0_1 *)(local_38)));
    sub_140117760(((void *)(*(uint64_u *)&g_14ab83db8)), ((struct s_140117760_1 *)(&local_30)), a1->f0xd4_32, 8, ((uint64_t)(((char *)((void *)a1)) + 208)));
    v1 = (struct s_142bbc990_32 *)local_30;
    if (v1 != NULL) {
        v1->f0x4_64 = 0;
        v1->f0x4_64 = *(uint64_u *)local_38;
    }
    sub_140117740(((struct s_140117740_0 *)(&local_30)));
    return;
}

void sub_142bbca20(void *a1)
{
    struct s_142bbca20_32 *v1;
    uint64_t v2, v4, v5;
    struct s_142bbca20_33 *v3;
    uint64_t local_8;

    v1 = ((struct s_142bbca20_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bbca20_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_142bbca20_32 *)(*(ptr_u *)a1));
            v3 = (struct s_142bbca20_33 *)local_8;
        }
    }
    sub_142bbc990(((struct s_1401139d0_34 *)(v3->f0x10_64)), v1->f0x8_32);
    return;
}

void sub_142bbcaa0(struct s_142bbcaa0_0 *a1, uint64_t a2, uint8_t a3, uint8_t a4, uint32_t a5)
{
    float v1;
    struct s_142bbcaa0_32 *v2;
    void *v3;
    uint8_t local_68[24];
    uint64_t local_50;

    v1 = as_f32(a5);
    sub_144fc3ce0(((struct s_140d1b0b0_1 *)(local_68)), 15);
    *(uint64_u *)&local_68[8] = a2;
    *(uint16_u *)&local_68[16] = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < 0.0f), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x477fff00, as_u32(f32_fma(f32_min_x86(1.0f, v1), 65535.0f, 0.5f)), 0, 32))));
    *(uint8_t *)&local_68[19] = a4;
    *(uint8_t *)&local_68[18] = a3;
    sub_144fc3c00(((struct s_140d1b0b0_1 *)(local_68)));
    sub_140117760(((void *)(*(uint64_u *)&g_14ab83db8)), ((struct s_140117760_1 *)(&local_50)), a1->f0xd4_32, 24, ((uint64_t)(((char *)((void *)a1)) + 208)));
    v2 = (struct s_142bbcaa0_32 *)local_50;
    if (v2 != NULL) {
        v2->f0x14_64 = 0;
        v3 = ((char *)((void *)v2)) + 4;
        *(uint128_u *)v3 = 0;
        *(uint128_u *)v3 = *(uint128_u *)local_68;
        v2->f0x14_64 = *(uint64_u *)&local_68[16];
    }
    sub_140117740(((struct s_140117740_0 *)(&local_50)));
    return;
}

void sub_142bbcba0(void *a1)
{
    struct s_142bbcba0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_142bbcba0_33 *v3;
    uint64_t local_8;

    v1 = ((struct s_142bbcba0_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bbcba0_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_142bbcba0_32 *)(*(ptr_u *)a1));
            v3 = (struct s_142bbcba0_33 *)local_8;
        }
    }
    sub_142bbcaa0(((struct s_1401139d0_34 *)(v3->f0x10_64)), v1->f0x8_64, (uint8_t)v1->f0x10_32, (uint8_t)v1->f0x18_32, v1->f0x20_32);
    return;
}

uint64_t sub_142bbcc40(struct s_142b9fb00_0 *a1, uint64_t a2, uint32_t a3, void *a4)
{
    struct s_142bbcc40_32 *v1;
    struct s_142bbcc40_33 *v2;
    uint32_t v3, v5, v6, v9, v10, v13, v15, v16, v17, v18, v21, v24, v26, v27, v29, v30, v31;
    void *v4, *v11, *v14, *v22, *v25, *v28;
    uint128_t v7, v8, v12, v23;
    bool v19;
    uint64_t v20;

    v1 = (struct s_142bbcc40_32 *)sub_142b9fb00(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = (struct s_142bbcc40_33 *)((struct class_14650f240 *)((struct class_14650f240 *)v1->f0x80_64))->class_146543760__vf16_off1();
    v3 = v2->f0x0_32;
    if (v3 != 0) {
        v4 = (void *)v2->f0x8_64;
        v5 = v3 - 1;
        v6 = a3 >> 7;
        v7 = (uint8_t)a3 & 0x7f;
        v8 = v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v9 = v6;
        for (;;) {
            v10 = v9 & v5;
            v11 = ((char *)(v4)) + (uint64_t)v10 * 400;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v8));
            if (v13 != 0) {
                v14 = ((char *)(v11)) + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(((char *)(v14)) + (uint64_t)v16 * 24) == a3) {
                        v17 = v16 | (v10 << 4);
                        goto break_b10;
                    }
                    v18 = (v15 - 1) & v15;
                    v15 = v18;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                v17 = 0xffffffff;
                break;
            }
            v9 = v10 + 1;
        }
    break_b10:
        v19 = v17 == -1;
        v20 = v19 ? 0 : (v19 ? 0 : (uint64_t)(v17 >> 4) * 400 + (uint64_t)v4 + (uint64_t)(v17 & 0xf) * 24 + 16) + 8;
        for (;;) {
            v21 = v6 & v5;
            v22 = ((char *)(v4)) + (uint64_t)v21 * 400;
            v23 = *(uint128_t *)v22;
            v24 = movemask8x16(v_eq8x16(v23, v8));
            if (__builtin_expect(!!(v24 != 0), 0)) {
                v25 = ((char *)(v22)) + 16;
                v26 = (uint16_t)v24;
                do {
                    v27 = ctz32(v26);
                    if (*(uint32_u *)(((char *)(v25)) + (uint64_t)v27 * 24) != a3) goto continue_142bbcd5c;
                    if ((v27 | (v21 << 4)) == -1) goto break_b21;
                    v28 = (void *)(v20 + 4);
                    v29 = *(uint32_u *)v28;
                    v1 = ((struct s_142bbcc40_32 *)(*(ptr_u *)a4));
                    if (v1 == NULL || *(uint32_u *)(((char *)((void *)v1)) + 12) < v29) {
                        v1 = (struct s_142bbcc40_32 *)sub_1414a2360(a4, ((uint64_t)(sub_140aeb590(v29, v29, ((struct s_1408f6da0_32 *)(&g_14abc4200))))));
                        v30 = *(uint32_u *)v28;
                    } else {
                        *(uint32_u *)(((char *)((void *)v1)) + 8) = v29;
                        v30 = v29;
                    }
                    if (v30 == 0) {
                        return (uint64_t)v1;
                    }
                    return sub_141c03350(((struct s_1406b19e0_16 *)(*(uint64_u *)a4)), ((void *)(*(uint64_u *)(v20 + 8))));
                continue_142bbcd5c:
                    v31 = (v26 - 1) & v26;
                    v26 = v31;
                } while (v26 != 0);
            }
            if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
            v6 = v21 + 1;
        }
    }
break_b21:
    v1 = ((struct s_142bbcc40_32 *)(*(ptr_u *)a4));
    if (v1 == NULL) {
        return sub_1414a2360(a4, ((uint64_t)(sub_140aeb590(0, 0, ((struct s_1408f6da0_32 *)(&g_14abc4200))))));
    }
    *(uint32_u *)(((char *)((void *)v1)) + 8) = 0;
    return (uint64_t)v1;
}

uint64_t sub_142bbce10(void *a1)
{
    struct s_142bbce10_32 *v1;
    uint64_t v2, v4, v5;
    struct s_142bbce10_33 *v3;
    uint64_t local_8;

    v1 = ((struct s_142bbce10_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bbce10_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_142bbce10_32 *)(*(ptr_u *)a1));
            v3 = (struct s_142bbce10_33 *)local_8;
        }
    }
    return sub_142bbcc40(((struct class_14633bd40 *)(v3->f0x10_64)), v1->f0x8_64, v1->f0x10_32, ((void *)(v1->f0x18_64)));
}

void *sub_142bbcea0(struct s_142b9d4f0_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    uint64_t v1;
    uint64_t local_20;

    if (sub_142b9d4f0(a1, a2) == 0) {
        local_20 = 0;
        v1 = (uint64_t)&local_20;
    } else {
        sub_140976e40(0, &local_20, a3);
        v1 = (uint64_t)&local_20;
    }
    return (void *)sub_143ef7c10(a4, ((void *)(v1)));
}

void *sub_142bbcef0(void *a1)
{
    struct s_142bbcef0_32 *v1;
    uint64_t v2, v4, v5, v6, v8, v9;
    struct s_142bbcef0_33 *v3;
    void *v7;
    uint64_t local_18;
    uint64_t local_10;

    v1 = ((struct s_142bbcef0_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bbcef0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_142bbcef0_32 *)(*(ptr_u *)a1));
            v2 = *(uint64_u *)&g_14abce178;
            v3 = (struct s_142bbcef0_33 *)local_10;
        }
    }
    v6 = v1->f0x20_64;
    v7 = (void *)v1->f0x28_64;
    local_18 = v6;
    if (((v2 + 0x1fffff >= v6) & (v2 <= v6)) == 1) {
        v8 = *(uint64_u *)&g_14abce1e8;
        v9 = (uint64_t)&local_18 - v8;
        if (((v9 > 0xffffff) | ((uint64_t)&local_18 < v8)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v9 >> 9)) = 1;
            v1 = ((struct s_142bbcef0_32 *)(*(ptr_u *)a1));
            v6 = local_18;
        }
    }
    return (void *)sub_142bbcea0(((struct class_14633bd40 *)(v3->f0x10_64)), v1->f0x8_64, v6, v7);
}

uint64_t sub_142bbcfe0(struct s_142bbcfe0_0 *a1)
{
    uint64_t rax;
    uint64_t v1, v2, v3, v4;
    uint64_t local_8;

    local_8 = rax;
    v2 = *(uint64_u *)a1->f0x0_64;
    v1 = *(uint64_u *)&g_14abce178;
    if (((v1 + 0x1fffff >= v2) & (v1 <= v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_8 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_8 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    *(uint64_u *)a1->f0x8_64 = 0;
    return local_8;
}

void sub_142bbd040(uint32_t a1, struct s_142bbdaf0_1 *a2, uint32_t a3, void *a4)
{
    uint32_t v1;
    struct s_140aeb590_16 *v2;
    uint64_t v3, v4, v5;
    void *v6;
    uint8_t local_28[16];

    *(uint128_t *)local_28 = 0;
    sub_142bbdaf0(a1, a2, a3, ((struct s_140003fc0_0 *)(local_28)));
    v1 = *(uint32_u *)&local_28[4];
    v2 = (struct s_140aeb590_16 *)sub_140aeb590(v1, v1, ((struct s_1408f6da0_32 *)(&g_14abc4310)));
    *(ptr_u *)a4 = v2;
    v3 = *(uint64_u *)&g_14abce178;
    if (((v3 + 0x1fffff >= (uint64_t)v2) & (v3 <= (uint64_t)v2)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)a4 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)a4 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
        }
    }
    if (v1 == 0) {
        v6 = *(ptr_u *)&local_28[8];
    } else {
        v6 = *(ptr_u *)&local_28[8];
        sub_141c03350(((struct s_1406b19e0_16 *)(*(uint64_u *)a4)), v6);
    }
    if (v6 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v6))); return;
}

void sub_142bbd100(void *a1)
{
    struct s_142bbd100_32 *v1;
    uint64_t v2, v4, v5;
    struct s_142bbd100_33 *v3;
    struct s_142bbd100_34 *v6;
    uint64_t local_8;

    v1 = ((struct s_142bbd100_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bbd100_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_142bbd100_33 *)local_8;
            v1 = ((struct s_142bbd100_32 *)(*(ptr_u *)a1));
        }
    }
    v6 = (struct s_142bbd100_34 *)v3->f0x10_64;
    sub_142bbd040(v6->f0x64_32, ((struct s_142bbdaf0_1 *)(v6->f0x68_64)), v1->f0x8_32, ((void *)(v1->f0x10_64)));
    return;
}

uint64_t sub_142bbd190(struct s_142b9d4f0_0 *a1, uint64_t a2, uint32_t a3, void *a4)
{
    struct s_142bbd190_32 *v1;
    struct s_142bbd190_33 *v2;
    uint32_t v3, v5, v6, v9, v10, v13, v15, v16, v17, v18, v21, v24, v26, v27, v29, v30, v31;
    void *v4, *v11, *v14, *v22, *v25, *v28;
    uint128_t v7, v8, v12, v23;
    bool v19;
    uint64_t v20;

    v1 = (struct s_142bbd190_32 *)sub_142b9d4f0(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = (struct s_142bbd190_33 *)((struct class_14632faf0 *)((struct class_14632faf0 *)v1->f0x8_64))->sub_140d5c590();
    v3 = v2->f0x0_32;
    if (v3 != 0) {
        v4 = (void *)v2->f0x8_64;
        v5 = v3 - 1;
        v6 = a3 >> 7;
        v7 = (uint8_t)a3 & 0x7f;
        v8 = v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v9 = v6;
        for (;;) {
            v10 = v9 & v5;
            v11 = ((char *)(v4)) + (uint64_t)v10 * 400;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v8));
            if (v13 != 0) {
                v14 = ((char *)(v11)) + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(((char *)(v14)) + (uint64_t)v16 * 24) == a3) {
                        v17 = v16 | (v10 << 4);
                        goto break_b10;
                    }
                    v18 = (v15 - 1) & v15;
                    v15 = v18;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                v17 = 0xffffffff;
                break;
            }
            v9 = v10 + 1;
        }
    break_b10:
        v19 = v17 == -1;
        v20 = v19 ? 0 : (v19 ? 0 : (uint64_t)(v17 >> 4) * 400 + (uint64_t)v4 + (uint64_t)(v17 & 0xf) * 24 + 16) + 8;
        for (;;) {
            v21 = v6 & v5;
            v22 = ((char *)(v4)) + (uint64_t)v21 * 400;
            v23 = *(uint128_t *)v22;
            v24 = movemask8x16(v_eq8x16(v23, v8));
            if (__builtin_expect(!!(v24 != 0), 0)) {
                v25 = ((char *)(v22)) + 16;
                v26 = (uint16_t)v24;
                do {
                    v27 = ctz32(v26);
                    if (*(uint32_u *)(((char *)(v25)) + (uint64_t)v27 * 24) != a3) goto continue_142bbd2a9;
                    if ((v27 | (v21 << 4)) == -1) goto break_b21;
                    v28 = (void *)(v20 + 4);
                    v29 = *(uint32_u *)v28;
                    v1 = ((struct s_140d5c350_32 *)(*(ptr_u *)a4));
                    if (v1 == NULL || *(uint32_u *)(((char *)((void *)v1)) + 12) < v29) {
                        v1 = (struct s_142bbd190_32 *)sub_1414a2360(a4, ((uint64_t)(sub_140aeb590(v29, v29, ((struct s_1408f6da0_32 *)(&g_14abc4200))))));
                        v30 = *(uint32_u *)v28;
                    } else {
                        *(uint32_u *)&v1->f0x8_64 = v29;
                        v30 = v29;
                    }
                    if (v30 == 0) {
                        return (uint64_t)v1;
                    }
                    return sub_141c03350(((struct s_1406b19e0_16 *)(*(uint64_u *)a4)), ((void *)(*(uint64_u *)(v20 + 8))));
                continue_142bbd2a9:
                    v31 = (v26 - 1) & v26;
                    v26 = v31;
                } while (v26 != 0);
            }
            if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
            v6 = v21 + 1;
        }
    }
break_b21:
    v1 = ((struct s_140d5c350_32 *)(*(ptr_u *)a4));
    if (v1 == NULL) {
        return sub_1414a2360(a4, ((uint64_t)(sub_140aeb590(0, 0, ((struct s_1408f6da0_32 *)(&g_14abc4200))))));
    }
    *(uint32_u *)&v1->f0x8_64 = 0;
    return (uint64_t)v1;
}

uint64_t sub_142bbd350(void *a1)
{
    struct s_142bbd350_32 *v1;
    uint64_t v2, v4, v5;
    struct s_142bbd350_33 *v3;
    uint64_t local_8;

    v1 = ((struct s_142bbd350_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bbd350_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_142bbd350_32 *)(*(ptr_u *)a1));
            v3 = (struct s_142bbd350_33 *)local_8;
        }
    }
    return sub_142bbd190(((struct class_14633bd40 *)(v3->f0x10_64)), v1->f0x8_64, v1->f0x10_32, ((void *)(v1->f0x18_64)));
}

int8_t sub_142bbd3e0(uint32_t a1, void *a2, uint64_t a3, uint32_t a4)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_20[12];

    sub_142bbdab0(a1, a2, ((struct s_14001b020_1 *)(local_20)), a3);
    v1 = *(ptr_u *)local_20;
    v2 = *(uint32_u *)&local_20[8];
    v3 = (uint64_t)v2 << 2;
    v4 = ((char *)(v1)) + v3;
    if (v2 == 0) {
        return v1 != v4;
    }
    do {
        if (__builtin_expect(!!(*(uint32_u *)v1 == a4), 1)) {
            return v1 != v4;
        }
        v1 = ((char *)(v1)) + 4;
        v3 = v3 - 4;
    } while (v3 != 0);
    return v4 != v4;
}

int8_t sub_142bbd430(struct s_142bbd430_0 *a1)
{
    struct s_142bbd430_32 *v1;
    uint64_t v2, v4, v5, v7;
    struct s_142bbd430_33 *v3;
    struct s_142bbd430_34 *v6;
    uint64_t local_10;

    v1 = (struct s_142bbd430_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bbd430_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_142bbd430_33 *)local_10;
            v1 = (struct s_142bbd430_32 *)a1->f0x0_64;
        }
    }
    v6 = (struct s_142bbd430_34 *)v3->f0x10_64;
    v7 = sub_142bbd3e0(v6->f0x64_32, ((void *)(v6->f0x68_64)), v1->f0x8_64, v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v7;
    return v7;
}

int8_t sub_142bbd4d0(uint32_t a1, void *a2, uint64_t a3, uint16_t a4, uint32_t a5)
{
    uint32_t v1, v3, v5, v7, v8, v11, v13, v14, v15, v18, v21;
    struct s_142bbd4d0_32 *v2;
    void *v4, *v9, *v12, *v17, *v20;
    uint128_t v6, v10;
    uint64_t v16, v19;

    v1 = a5;
    v2 = (struct s_142bbd4d0_32 *)sub_142bbda80(a1, a2, a3);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x0_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v2->f0x8_64;
    v5 = v3 - 1;
    v6 = (uint8_t)v1 & 0x7f;
    v7 = v1 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v4)) + (uint64_t)v8 * 400;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 24) != v1) goto continue_142bbd549;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    return 0;
                }
                v16 = (uint64_t)v4 + (uint64_t)(v15 >> 4) * 400 + (uint64_t)(v14 & 0xf) * 24;
                v17 = *(ptr_u *)(v16 + 32);
                v18 = *(uint32_u *)(v16 + 28);
                v19 = (uint64_t)v18 << 1;
                v20 = ((char *)(v17)) + v19;
                if (__builtin_expect(!!(v18 == 0), 1)) {
                    return v17 != v20;
                }
                do {
                    if (*(uint16_u *)v17 == a4) {
                        return v17 != v20;
                    }
                    v17 = ((char *)(v17)) + 2;
                    v19 = v19 - 2;
                } while (v19 != 0);
                v17 = v20;
                return v17 != v20;
            continue_142bbd549:
                v21 = (v13 - 1) & v13;
                v13 = v21;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return 0;
}

int8_t sub_142bbd5c0(struct s_142bbd5c0_0 *a1)
{
    struct s_142bbd5c0_32 *v1;
    uint64_t v2, v4, v5, v7;
    struct s_142bbd5c0_33 *v3;
    struct s_142bbd5c0_34 *v6;
    uint64_t local_10;

    v1 = (struct s_142bbd5c0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bbd5c0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_142bbd5c0_33 *)local_10;
            v1 = (struct s_142bbd5c0_32 *)a1->f0x0_64;
        }
    }
    v6 = (struct s_142bbd5c0_34 *)v3->f0x10_64;
    v7 = sub_142bbd4d0(v6->f0x64_32, ((void *)(v6->f0x68_64)), v1->f0x8_64, (uint16_t)v1->f0x10_32, v1->f0x18_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v7;
    return v7;
}

int32_t sub_142bbd660(uint32_t a1, void *a2, uint64_t a3, uint32_t a4)
{
    struct s_142bbd660_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v16, v17;
    void *v3, *v8, *v11;
    uint128_t v5, v9;
    uint64_t v15;

    v1 = (struct s_142bbd660_32 *)sub_142bbda80(a1, a2, a3);
    if (v1 == NULL) {
        return 0xffffffff;
    }
    v2 = v1->f0x0_32;
    if (v2 == 0) {
        return 0xffffffff;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = v2 - 1;
    v5 = (uint8_t)a4 & 0x7f;
    v6 = a4 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 24) != a4) goto continue_142bbd6df;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return 0xffffffff;
                }
                v15 = (uint64_t)v3 + (uint64_t)(v14 >> 4) * 400 + (uint64_t)(v13 & 0xf) * 24;
                if (*(uint32_u *)(v15 + 28) == 0) {
                    return 0xffffffff;
                }
                return (uint32_t)*(uint16_u *)*(uint64_u *)(v15 + 32);
            continue_142bbd6df:
                v16 = (v12 - 1) & v12;
                v12 = v16;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v17 = 0xffffffff;
            break;
        }
        v6 = v7 + 1;
    }
    return v17;
}

int32_t sub_142bbd740(struct s_142bbd740_0 *a1)
{
    struct s_142bbd740_32 *v1;
    uint64_t v2, v4, v5;
    struct s_142bbd740_33 *v3;
    struct s_142bbd740_34 *v6;
    int64_t v7;
    uint64_t local_10;

    v1 = (struct s_142bbd740_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bbd740_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_142bbd740_33 *)local_10;
            v1 = (struct s_142bbd740_32 *)a1->f0x0_64;
        }
    }
    v6 = (struct s_142bbd740_34 *)v3->f0x10_64;
    v7 = sub_142bbd660(v6->f0x64_32, ((void *)(v6->f0x68_64)), v1->f0x8_64, v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v7;
    return v7;
}

int32_t sub_142bbd7e0(struct s_142bbd880_0 *a1, uint64_t a2)
{
    return sub_140343d20(a1, a2);
}

int8_t sub_142bbd7f0(struct s_142bbd7f0_0 *a1)
{
    struct s_142bbd7f0_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_142bbd7f0_33 *v3;
    uint64_t local_10;

    v1 = (struct s_142bbd7f0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bbd7f0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_142bbd7f0_32 *)a1->f0x0_64;
            v3 = (struct s_142bbd7f0_33 *)local_10;
        }
    }
    v6 = sub_142bbd7e0(((struct class_14633bd40 *)(v3->f0x10_64)), v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int32_t sub_142bbd880(struct s_142bbd880_0 *a1, void *a2)
{
    uint64_t v1, v3, v6;
    uint32_t v2, v4, v5;
    struct s_142bbd880_32 *v7;
    void *v8;
    struct s_1407dad90_1 *v9;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[4];
    uint8_t local_64[14];
    uint8_t local_50[10];
    uint64_t local_38;

    v1 = *(uint64_u *)a2;
    if (v1 == 0) {
        return 0;
    }
    sub_142b9ff20(&local_6c, v1);
    v2 = local_6c;
    if ((~v2 & 0x3fffff) == 0) {
        return 0;
    }
    if ((uint8_t)sub_141fcb1c0(v2) == 0) {
        v3 = sub_141fcb220(&local_6c);
        v4 = ((uint64_t)&local_6c & 0xffffffffffffff00) | 1;
        if ((uint8_t)v3 == 0) {
            return v4;
        }
        v5 = *(uint32_u *)&g_149251184;
        local_70 = 0xfffffff;
        sub_1451d0a60(local_50, v2, v5);
        sub_144fefc40(&local_70, *(uint32_u *)local_50, (__clobbered_r8 & 0xffffffffffff0000) | 16);
        sub_144f16940(&local_70, local_50);
        if ((~*(uint32_u *)local_50 & 0xfffffff) != 0) {
            v6 = *(uint64_u *)a2;
            sub_144fc3ce0(((struct s_140d1b0b0_1 *)(local_68)), 26);
            sub_1451fb610(local_64, &local_70);
            *(uint64_u *)&local_64[4] = v6;
            *(uint16_u *)&local_64[12] = 256;
            sub_144fc3c00(((struct s_140d1b0b0_1 *)(local_68)));
            sub_140117760(((void *)(*(uint64_u *)&g_14ab83db8)), ((struct s_140117760_1 *)(local_50)), a1->f0xd4_32, 24, ((uint64_t)(((char *)((void *)a1)) + 208)));
            v7 = ((struct s_140a79920_44 *)(*(ptr_u *)local_50));
            if (v7 != NULL) {
                v8 = ((char *)((void *)v7)) + 4;
                v7->f0x14_64 = 0;
                *(uint128_u *)v8 = 0;
                sub_144fc3ce0(((struct s_140d1b0b0_1 *)(v8)), 26);
                sub_1451fb610(((char *)((void *)v7)) + 8, local_64);
                v7->f0xc_64 = *(uint64_u *)&local_64[4];
                v7->f0x14_8 = *(uint8_t *)&local_64[12];
                v7->f0x15_8 = *(uint8_t *)&local_64[13];
                sub_144fc3c00(((struct s_140d1b0b0_1 *)(v8)));
            }
            sub_140117740(((struct s_140117740_0 *)(local_50)));
            sub_144fefc30(local_64);
        }
        sub_144fefc30(&local_70);
        return v4;
    }
    v9 = (struct s_1407dad90_1 *)sub_14556cf70(v2);
    if (v9 != NULL) {
        *(uint64_u *)local_50 = 0xffffffff;
        *(uint16_u *)&local_50[8] = 255;
        local_38 = 0;
        sub_1407dad90(a1, v9, a2, ((struct s_1407a03d0_1 *)(local_50)), 0, 0, ((uint64_t)(&local_38)), 0, 0x3fffff, 1);
        return ((uint64_t)&local_6c & 0xffffffffffffff00) | 1;
    }
    return 0;
}

void *sub_142bbda80(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2;
    void *v3;
    struct s_142bbda80_32 *v4;

    if (a1 == 0) {
        return NULL;
    }
    v1 = (uint64_t)a1 * 56;
    v2 = 0;
    for (;;) {
        v3 = ((char *)(a2)) + v2;
        v4 = ((struct s_14000bb40_32 *)(*(ptr_u *)v3));
        if (v4->f0x1a_8 == 5 && *(uint64_u *)(((char *)(v3)) + 24) == a3) break;
        v2 = v2 + 56;
        if (v1 == v2) {
            return NULL;
        }
    }
    return ((char *)((void *)v4)) + 56;
}

void sub_142bbdab0(uint32_t a1, void *a2, struct s_142bbdab0_2 *a3, uint64_t a4)
{
    uint64_t v1;
    struct s_142bbdab0_32 *v2;
    uint32_t v3;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        *(uint128_u *)a3 = 0;
        return;
    }
    v1 = a1;
    for (;;) {
        if (*(uint64_u *)(((char *)(a2)) + 24) == a4) break;
        if (v1 == 1) {
            *(uint128_u *)a3 = 0;
            return;
        }
        a2 = ((char *)(a2)) + 56;
        v1 = v1 - 1;
    }
    v2 = ((struct s_140030e90_1 *)(*(ptr_u *)a2));
    v3 = v2->f0x18_8;
    a3->f0x0_64 = v2->f0x10_64;
    a3->f0x8_32 = v3;
    return;
}

void sub_142bbdaf0(uint32_t a1, struct s_142bbdaf0_1 *a2, uint64_t a3, struct s_142bbdaf0_3 *a4)
{
    uint64_t v1, v2, v5, v11, v12, v14, v18;
    struct s_142bbdaf0_32 *v3;
    uint8_t v4, v6, v8, v9;
    bool v7;
    void *v10, *v15;
    uint32_t v13, v16, v17;

    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 * 56 + (uint64_t)a2;
    v2 = a3;
    do {
        v3 = (struct s_142bbdaf0_32 *)a2->f0x0_64;
        if (v3->f0x1a_8 != 2) goto continue_b18;
        v4 = a2->f0x29_8;
        v5 = (v2 & 0xffffffffffffff00) | v4;
        v6 = a2->f0x30_64 != 0;
        v7 = (uint8_t)(v5 - 5) < 254;
        if (v4 == 5) {
            v2 = v5;
            goto continue_b18;
        }
        v8 = (a2->f0x28_8 >> 4) & v6;
        v2 = (v2 & 0xffffffffffffff00) | v8;
        if ((v7 | v8) == 0) goto continue_b18;
        v9 = v3->f0x18_8;
        if (v9 == 0) goto continue_b18;
        v10 = (void *)v3->f0x10_64;
        v11 = (uint32_t)v9 << 2;
        v12 = 0;
        while (*(uint32_u *)(((char *)(v10)) + v12) != (uint32_t)a3) {
            v12 = v12 + 4;
            if (v11 == v12) goto continue_b18;
        }
        v13 = a4->f0x4_32;
        if (v13 != a4->f0x0_32) {
            v14 = v13;
            v15 = (void *)a4->f0x8_64;
        } else {
            v16 = (v13 < 2 ? 1 : v13 >> 1) + v13;
            v15 = (void *)sub_144d9c140(8, (uint64_t)v16 << 3);
            v17 = a4->f0x4_32;
            if (v17 == 0) {
                v2 = v17;
            } else {
                memcpy(v15, ((void *)(a4->f0x8_64)), (uint64_t)v17 << 3);
                v2 = __clobbered_r8;
            }
            v18 = a4->f0x8_64;
            if (v18 != 0) {
                sub_144d9c130(v18);
                v2 = __clobbered_r8;
            }
            a4->f0x8_64 = (uint64_t)v15;
            a4->f0x0_32 = v16;
            v14 = a4->f0x4_32;
        }
        a4->f0x4_32 = v14 + 1;
        *(uint64_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v14 << 3)) = a2->f0x18_64;
    continue_b18:
        a2 = ((struct s_142bbdaf0_1 *)(((char *)((void *)a2)) + 56));
    } while ((uint64_t)a2 != v1);
    return;
}

struct class_1465c3740 *class_1465c3740::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3, v4;

    this->vt = ((struct class_1465c3740_vtbl *)((void *)&g_1465c3740));
    this->f0x84_32 = 0;
    v1 = this->f0x88_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x80_32 = 0;
    this->f0x88_64 = 0;
    this->f0x74_32 = 0;
    v2 = this->f0x78_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x70_32 = 0;
    this->f0x78_64 = 0;
    if (this->f0x42_16 != 0) {
        v3 = this->f0x38_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (this->f0x32_16 != 0) {
        v4 = this->f0x28_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    this->vt = ((struct class_1465c3740_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

int8_t sub_142bbdce0(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2;
    void *v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 * 56;
    v2 = 0;
    for (;;) {
        v3 = ((char *)(a2)) + v2;
        if (*(uint64_u *)(((char *)(v3)) + 24) == a3 && (uint8_t)(*(uint8_t *)(((char *)(v3)) + 41) - 1) < 2) break;
        v2 = v2 + 56;
        if (v1 == v2) {
            return 0;
        }
    }
    return 1;
}

void sub_142bbdd10(struct s_142bbdd10_0 *a1)
{
    uint32_t v1;
    struct s_140867100_1 *v2;
    uint64_t v3;

    a1->f0x1f1_8 = a1->f0x1f1_8 | 8;
    v1 = a1->f0x64_32;
    if (v1 != 0) {
        v2 = (struct s_140867100_1 *)a1->f0x68_64;
        v3 = (uint64_t)v1 * 56;
        do {
            sub_140867100(a1, v2, 0);
            v2 = ((struct s_1403e0bc0_32 *)(((char *)((void *)v2)) + 56));
            v3 = v3 - 56;
        } while (v3 != 0);
    }
    sub_1453fb510(a1); return;
}

void sub_142bbdd60(struct s_142bbdd60_0 *a1, struct s_142bbdd60_1 *a2, uint64_t a3)
{
    uint32_t v1;
    void *v2, *v3, *v6;
    uint64_t v4, v5, v9, v12, v13;
    struct s_142bbdd60_32 *v7;
    struct s_142bbdd60_33 *v8;
    struct s_142bbdd60_34 *v10;
    int32_t v11;

    v1 = a1->f0x64_32;
    if (v1 == 0) {
        *(uint128_u *)a2 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (void *)a1->f0x68_64;
    v4 = (uint64_t)v1 * 56;
    v5 = 0;
    for (;;) {
        v6 = ((char *)(v3)) + v5;
        if (*(uint64_u *)(((char *)(v6)) + 24) != a3) goto continue_b6;
        v7 = ((struct s_14000bb40_32 *)(*(ptr_u *)v6));
        if (v7->f0x1a_8 != 4) goto continue_b6;
        v8 = (struct s_142bbdd60_33 *)sub_140695b10(v2, 255, *(uint32_u *)(((char *)(v6)) + 20));
        if (v8 != NULL) break;
        v8 = (struct s_142bbdd60_33 *)sub_140695b10(v2, 255, 0x7d8f3db3);
        if (v8 != NULL) break;
    continue_b6:
        v5 = v5 + 56;
        if (v4 == v5) {
            *(uint128_u *)a2 = 0;
            return;
        }
    }
    v9 = v8->f0x40_64;
    v10 = (struct s_142bbdd60_34 *)sub_142a60f90(((void *)(v9)));
    v11 = v10->f0x4_32;
    if (v11 == 0) {
        v12 = 0;
    } else {
        v12 = v10->f0x8_64;
        v13 = (int64_t)v11 * 176;
        while (*(uint64_u *)v12 != (uint64_t)v7) {
            if (v13 == 176) {
                v12 = 0;
                break;
            }
            v12 = v12 + 176;
            v13 = v13 - 176;
        }
    }
    a2->f0x0_64 = v9;
    a2->f0x8_64 = v12;
    return;
}

void sub_142bbde30(struct s_142bbde30_0 *a1, struct s_142bbde30_1 *a2, uint64_t a3)
{
    uint32_t v1;
    void *v2, *v3, *v6;
    uint64_t v4, v5, v12, v13;
    struct s_142bbde30_32 *v7;
    struct s_142bbde30_33 *v8;
    struct class_14640b1a0 *v9;
    struct s_142bbde30_34 *v10;
    int32_t v11;

    v1 = a1->f0x64_32;
    if (v1 == 0) {
        *(uint128_u *)a2 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (void *)a1->f0x68_64;
    v4 = (uint64_t)v1 * 56;
    v5 = 0;
    for (;;) {
        v6 = ((char *)(v3)) + v5;
        if (*(uint64_u *)(((char *)(v6)) + 24) != a3) goto continue_b6;
        v7 = ((struct s_14000bb40_32 *)(*(ptr_u *)v6));
        if (v7->f0x1a_8 != 1) goto continue_b6;
        v8 = (struct s_142bbde30_33 *)sub_140695b10(v2, 255, *(uint32_u *)(((char *)(v6)) + 20));
        if (v8 != NULL) break;
        v8 = (struct s_142bbde30_33 *)sub_140695b10(v2, 255, 0x7d8f3db3);
        if (v8 != NULL) break;
    continue_b6:
        v5 = v5 + 56;
        if (v4 == v5) {
            *(uint128_u *)a2 = 0;
            return;
        }
    }
    v9 = (struct class_14640b1a0 *)v8->f0x40_64;
    v10 = (struct s_142bbde30_34 *)((struct class_14640b1a0 *)(v9))->vf0();
    v11 = v10->f0x4_32;
    if (v11 == 0) {
        v12 = 0;
    } else {
        v12 = v10->f0x8_64;
        v13 = ((int64_t)v11 << 6) + ((int64_t)v11 << 8);
        while (*(uint64_u *)(v12 + 128) != (uint64_t)v7) {
            if (v13 == 320) {
                v12 = 0;
                break;
            }
            v12 = v12 + 320;
            v13 = v13 - 320;
        }
    }
    a2->f0x0_64 = (uint64_t)v9;
    a2->f0x8_64 = v12;
    return;
}

void *sub_142bbdf00(struct s_142bbdf00_0 *a1, struct s_142bbdf00_1 *a2, struct s_142bbdf00_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v7, *v9, *v12, *v16, *v25, *v37, *v46, *v49, *v56, *v60, *v69, *v80, *v82, *v83, *v84,
        *v85, *v86, *v87, *v88, *v101, *v106, *v108, *v109, *v112, *v113, *v160, *v169, *v196, *v200,
        *v209, *v210, *v219, *v225, *v265, *v270, *v276, *v281, *v290, *v293, *v294, *v298, *v311, *v314,
        *v315, *v319, *v337, *v340, *v341, *v345, *v361, *v364, *v365, *v369, *v384, *v387, *v388, *v389,
        *v392, *v393, *v396, *v397, *v399, *v400, *v403, *v408, *v412, *v415, *v417, *v418, *v421, *v430,
        *v432, *v434, *v435, *v436, *v437, *v439, *v441, *v442, *v444, *v445, *v447, *v448, *v451, *v454,
        *v455, *v458, *v459, *v464, *v467, *v469, *v472, *v474, *v475, *v476, *v478, *v480, *v492, *v493,
        *v496, *v497, *v500, *v501, *v503, *v505, *v506, *v509, *v510, *v512, *v513, *v517, *v520, *v526,
        *v529, *v531, *v534, *v536, *v537, *v539, *v541, *v551, *v554, *v555, *v556, *v559, *v560, *v563,
        *v564, *v566, *v567, *v569, *v570, *v575, *v579, *v582, *v584, *v585, *v587, *v589, *v599, *v601,
        *v603, *v604, *v606, *v607, *v609, *v611, *v612, *v614, *v615, *v617, *v618, *v621, *v623, *v624,
        *v629, *v632, *v634, *v637, *v639, *v640, *v642, *v644;
    struct s_14014b540_0 *v3;
    bool v4, v195;
    struct s_142bbdf00_32 *v5, *v45;
    uint64_t v6, v11, v14, v26, v28, v30, v31, v32, v34, v36, v39, v41, v42, v43, v52, v55, v59, v72,
        v76, v77, v78, v81, v103, v104, v105, v162, v165, v166, v167, v170, v171, v180, v181, v188, v198,
        v199, v201, v204, v206, v207, v215, v217, v221, v237, v263, v264, v268, v269, v274, v275, v279,
        v280, v285, v286, v287, v291, v292, v297, v303, v306, v307, v308, v312, v313, v318, v321, v332,
        v333, v334, v338, v339, v344, v356, v357, v358, v362, v363, v368, v375, v379, v380, v381, v385,
        v386, v394, v395, v398, v401, v402, v410, v416, v420, v426, v427, v428, v431, v433, v443, v446,
        v449, v450, v466, v468, v473, v484, v488, v489, v490, v494, v495, v507, v508, v511, v514, v515,
        v528, v530, v535, v546, v547, v548, v552, v553, v561, v562, v565, v568, v577, v578, v583, v594,
        v595, v596, v597, v600, v602, v613, v616, v619, v620, v631, v633, v638;
    uint32_t v8, v10, v13, v23, v24, v27, v38, v54, v57, v58, v61, v65, v66, v67, v68, v71, v98, v99,
        v100, v102, v111, v114, v116, v117, v119, v120, v122, v123, v125, v126, v128, v129, v131, v132,
        v134, v135, v137, v138, v140, v141, v143, v144, v146, v148, v150, v152, v154, v156, v157, v158,
        v159, v161, v183, v184, v185, v186, v187, v190, v192, v193, v205, v208, v212, v214, v222, v231,
        v236, v242, v243, v244, v247, v262, v266, v267, v273, v277, v278, v284, v288, v289, v300, v301,
        v305, v309, v310, v322, v323, v325, v326, v327, v329, v331, v335, v336, v350, v353, v355, v359,
        v360, v371, v374, v377, v378, v382, v383, v390, v391, v405, v407, v409, v411, v413, v414, v419,
        v422, v423, v425, v429, v438, v440, v461, v463, v465, v470, v471, v477, v481, v482, v483, v485,
        v487, v491, v502, v504, v516, v523, v525, v527, v532, v533, v538, v542, v544, v545, v549, v550,
        v557, v558, v572, v574, v576, v580, v581, v586, v590, v592, v593, v598, v608, v610, v626, v628,
        v630, v635, v636, v641, v645;
    struct class_1465c3410 *v15;
    uint128_t v17, v18, v19, v20, v21, v22, v44, v62, v94, v95, v177, v202, v203, v229, v230, v234, v238,
        v239, v240, v241, v246, v249, v250, v253, v254, v255, v256, v257, v258, v259, v260, v320, v324,
        v346, v347, v348, v349, v351, v372, v456, v460, v521, v625;
    struct class_1465c3410 *v29;
    struct s_142bbdf00_33 *v33;
    struct class_1465c3410 *v35;
    struct class_1465c3410 *v40;
    struct class_1465c3410 *v47;
    struct class_1465c3410 *v48;
    float v50, v51, v53, v235, v248, v251, v252, v271, v282, v299, v370, v404, v452, v518, v571, v622;
    struct s_142bbdf00_36 *v63;
    struct s_142bbdf00_37 *v64, *v97;
    struct s_142bbdf00_38 *v70;
    struct s_142bbdf00_39 *v73;
    v256_t v74, v75, v79, v89, v90, v91, v92, v93, v163, v164, v168, v172, v173, v174, v175, v176, v178,
        v295, v296, v316, v317, v342, v343, v366, v367, v498, v499, v605;
    struct s_142bbdf00_41 *v96;
    uint16_t v107, v223, v228, v302, v328, v352, v373;
    struct s_142bbdf00_43 *v110;
    struct s_142bbdf00_44 *v115;
    struct s_142bbdf00_47 *v118;
    struct s_142bbdf00_50 *v121;
    struct s_142bbdf00_55 *v124;
    struct s_142bbdf00_60 *v127;
    struct s_142bbdf00_62 *v130;
    struct s_142bbdf00_63 *v133;
    struct s_142bbdf00_64 *v136;
    struct s_142bbdf00_65 *v139;
    struct s_142bbdf00_66 *v142;
    struct s_142bbdf00_67 *v145;
    struct s_142bbdf00_68 *v147;
    struct s_142bbdf00_69 *v149;
    struct s_142bbdf00_70 *v151;
    struct s_142bbdf00_71 *v153;
    struct s_142bbdf00_72 *v155;
    struct s_142bbdf00_74 *v179;
    struct s_142bbdf00_75 *v182;
    struct s_142bbdf00_76 *v189;
    struct s_142bbdf00_77 *v191;
    struct s_142bbdf00_78 *v194, *v197;
    struct s_142bbdf00_79 *v211;
    int32_t v213, v218;
    struct s_142bbdf00_80 *v216;
    uint8_t v220, v224, v226, v227, v245;
    struct s_142bbdf00_82 *v232;
    struct class_1465c3410 *v233;
    struct class_1465c3410 *v261;
    struct class_1465c3410 *v272;
    struct class_1465c3410 *v283;
    struct class_1465c3410 *v304;
    struct class_1465c3410 *v330;
    struct class_1465c3410 *v354;
    struct class_1465c3410 *v376;
    struct s_142bbdf00_61 *v406;
    struct class_1465c3410 *v424;
    struct s_142bbdf00_56 *v453;
    struct s_142bbdf00_57 *v457;
    struct s_142bbdf00_58 *v462;
    struct s_142bbdf00_59 *v479;
    struct class_1465c3410 *v486;
    struct s_142bbdf00_51 *v519;
    struct s_142bbdf00_52 *v522;
    struct s_142bbdf00_53 *v524;
    struct s_142bbdf00_54 *v540;
    struct class_1465c3410 *v543;
    struct s_142bbdf00_48 *v573;
    struct s_142bbdf00_49 *v588;
    struct class_1465c3410 *v591;
    struct s_142bbdf00_45 *v627;
    struct s_142bbdf00_46 *v643;
    uint64_t local_160;
    uint8_t local_158[8];
    uint8_t local_150[8];
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint8_t local_130[8];
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_118[60];

    v1 = (void *)a7;
    v2 = (void *)a6;
    local_140 = a4;
    *(uint8_t *)v1 = 1;
    v3 = (struct s_14014b540_0 *)VCALL(v2, 21)(v2);
    v4 = v3 == NULL;
    if (__builtin_expect(!!(v4), 0)) {
        *(uint8_t *)a7 = 0;
    }
    v5 = (struct s_142bbdf00_32 *)a1->f0x8_64;
    local_128 = (uint64_t)a3;
    if (v5 == NULL) {
        a2->f0x4_32 = 0;
        v6 = 0;
        v7 = ((char *)((void *)a3)) + 4;
    } else {
        v8 = v5->f0x8_32;
        if (a2->f0x4_32 < v8 && a2->f0x0_32 < v8) {
            v9 = (void *)sub_144d9c140(16, (uint64_t)v8 << 4);
            v10 = a2->f0x4_32;
            if (v10 != 0) {
                memcpy(v9, ((void *)(a2->f0x8_64)), (uint64_t)v10 << 4);
            }
            v11 = a2->f0x8_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            a2->f0x8_64 = (uint64_t)v9;
            a2->f0x0_32 = v8;
        }
        a2->f0x4_32 = v8;
        if (a3->f0x4_32 >= v8 || a3->f0x0_32 >= v8) {
            v6 = v8;
            v7 = ((char *)((void *)a3)) + 4;
        } else {
            v12 = (void *)sub_144d9c140(4, (uint64_t)v8 << 2);
            v13 = a3->f0x4_32;
            if (v13 != 0) {
                memcpy(v12, ((void *)(a3->f0x8_64)), (uint64_t)v13 << 2);
            }
            v14 = a3->f0x8_64;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            a3->f0x8_64 = (uint64_t)v12;
            a3->f0x0_32 = v8;
            v6 = v8;
            v7 = ((char *)((void *)a3)) + 4;
        }
    }
    *(uint32_u *)v7 = v6;
    *(uint64_u *)local_150 = (uint32_t)v6;
    v15 = (struct class_1465c3410 *)sub_144f97130(576);
    local_160 = (uint64_t)v15;
    if (v15 == NULL) {
        v16 = (void *)332;
    } else {
        ((struct class_146209118 *)((struct class_146209118 *)v15))->ctor_14();
        v15->f0x10_64 = 0;
        v15->f0x18_16 = 0;
        v15->f0x1a_8 = 1;
        v15->f0x1b_64 = 0;
        v15->f0x20_64 = 0;
        v15->vt = ((struct class_1465c3410_vtbl *)((void *)&g_1465c3410));
        sub_1447b6140(((struct s_1401d4770_34 *)(((char *)((void *)v15)) + 40)));
        *(v256_u *)(((char *)((void *)v15)) + 488) = v256(0, 0, 0, 0);
        *(v256_u *)&v15->f0x148_32 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v15)) + 360) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v15)) + 392) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v15)) + 424) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v15)) + 456) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v15)) + 504) = v256(0, 0, 0, 0);
        sub_140b598e0(((char *)((void *)v15)) + 536);
        v15->f0x220_64 = 0;
        __unknown("unlifted vcvtps2ph",   0.2f,   &v17);
        v15->f0x228_16 = v17;
        __unknown("unlifted vcvtps2ph",   0.05f,   &v18);
        v15->f0x22a_16 = v18;
        __unknown("unlifted vcvtps2ph",   1.0f,   &v19);
        v15->f0x22c_16 = v19;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v20);
        v15->f0x232_16 = v20;
        __unknown("unlifted vcvtps2ph",   0.0,   &v21);
        v22 = (uint16_t)v21;
        v15->f0x234_32 = v_shuffle16x8(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0);
        v15->f0x238_16 = 0xffff;
        v15->f0x23a_8 = 255;
        v23 = v15->f0x14c_32;
        if (v23 >= (uint32_t)v6) {
            v16 = ((char *)((void *)v15)) + 332;
        } else {
            if (v15->f0x148_32 >= (uint32_t)v6) {
                v24 = v23;
                v25 = (void *)v15->f0x150_64;
            } else {
                v26 = *(uint64_u *)local_150;
                v25 = (void *)sub_144d9c140(4, (v26 << 2) + (v26 << 3));
                v27 = v15->f0x14c_32;
                if (v27 != 0) {
                    memcpy(v25, ((void *)(v15->f0x150_64)), ((uint64_t)v27 << 2) + ((uint64_t)v27 << 3));
                }
                v28 = v15->f0x150_64;
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
                v29 = (struct class_1465c3410 *)local_160;
                v29->f0x150_64 = (uint64_t)v25;
                v29->f0x148_32 = v6;
                v24 = v29->f0x14c_32;
            }
            if (v24 == (uint32_t)v6) {
                v16 = ((char *)((void *)v15)) + 332;
            } else {
                v30 = v24;
                v31 = (v30 << 2) + (v30 << 3);
                v32 = *(uint64_u *)local_150;
                v33 = ((struct s_142bbdf00_33 *)(((char *)(v25)) + v31));
                v34 = (v32 << 2) + (v32 << 3) - v31;
                do {
                    if (v33 != NULL) {
                        v33->f0x0_64 = 0;
                        v33->f0x8_32 = 0;
                    }
                    v33 = ((struct s_142bbdf00_33 *)(((char *)((void *)v33)) + 12));
                    v34 = v34 - 12;
                } while (v34 != 0);
                v16 = ((char *)((void *)v15)) + 332;
            }
        }
    }
    v35 = (struct class_1465c3410 *)local_160;
    *(uint32_u *)v16 = v6;
    local_148 = (uint64_t)a1;
    local_120 = (uint64_t)a2;
    local_138 = v6;
    if (__builtin_expect(!!(v35->f0x158_32 >= (uint32_t)v6), 0)) {
        if ((uint32_t)v6 == 0) {
            v36 = 0;
            goto L_b51;
        }
    } else {
        v37 = (void *)sub_144d9c140(16, *(uint64_u *)local_150 << 6);
        v38 = v35->f0x15c_32;
        if (v38 != 0) {
            memcpy(v37, ((void *)(v35->f0x160_64)), (uint64_t)v38 << 6);
        }
        v39 = v35->f0x160_64;
        if (v39 != 0) {
            sub_144d9c130(v39);
        }
        v40 = (struct class_1465c3410 *)local_160;
        v40->f0x160_64 = (uint64_t)v37;
        v40->f0x158_32 = v6;
    }
    v41 = 0;
    v42 = 0;
    v43 = 2;
    v44 = 0;
    do {
        v45 = (struct s_142bbdf00_32 *)a1->f0x8_64;
        v46 = ((char *)((void *)v45)) + v45->f0x10_32 * (uint32_t)v41;
        if (*(uint8_t *)(((char *)(v46)) + 109) != 1) {
            v47 = (struct class_1465c3410 *)local_160;
            v47->vt->vf0_deleting_dtor(v47, 1);
            return NULL;
        }
        v48 = (struct class_1465c3410 *)local_160;
        v49 = ((char *)(v46)) + 56;
        *(uint128_t *)(*(uint64_u *)(local_120 + 8) + v42) = *(uint128_t *)v49;
        v50 = *(float_u *)(((char *)(v46)) + 44);
        *(uint32_u *)(*(uint64_u *)(local_128 + 8) + (v41 << 2)) = (uint32_t)~(int32_t)-(int32_t)(v50 == 0.0f) & as_u32(1.0f / v50);
        v51 = *(float_u *)(((char *)(v46)) + 40);
        v52 = v48->f0x150_64 + (v43 << 2);
        *(float_u *)(v52 - 8) = v51;
        v53 = 1.5f * v51;
        *(uint32_u *)(v52 - 4) = *(uint32_u *)(((char *)(v46)) + 104);
        *(uint32_u *)v52 = *(uint32_u *)v52 | *(uint8_t *)(((char *)(v46)) + 110);
        v54 = v48->f0x15c_32;
        *(uint32_u *)local_158 = *(uint32_u *)(((char *)(v46)) + 92);
        if (__builtin_expect(!!(v54 != v48->f0x158_32), 0)) {
            v55 = v54;
            v56 = (void *)v48->f0x160_64;
        } else {
            v57 = (v54 < 2 ? 1 : v54 >> 1) + v54;
            v56 = (void *)sub_144d9c140(16, (uint64_t)v57 << 6);
            v58 = v48->f0x15c_32;
            if (v58 != 0) {
                memcpy(v56, ((void *)(v48->f0x160_64)), (uint64_t)v58 << 6);
            }
            v59 = v48->f0x160_64;
            if (v59 != 0) {
                sub_144d9c130(v59);
            }
            v48 = (struct class_1465c3410 *)local_160;
            v48->f0x160_64 = (uint64_t)v56;
            v48->f0x158_32 = v57;
            v55 = v48->f0x15c_32;
        }
        v48->f0x15c_32 = v55 + 1;
        v60 = ((char *)(v56)) + ((uint64_t)(uint32_t)v55 << 6);
        if (v56 != NULL) {
            sub_14428a200(v60);
        }
        v61 = *(uint32_u *)local_158;
        v44 = insert128(v44, as_u32(f32_max_x86(as_f32((uint32_t)v44), v53)), 0, 32);
        *(uint32_u *)(((char *)(v60)) + 32) = *(uint32_u *)(((char *)(v46)) + 88);
        *(uint32_u *)(((char *)(v60)) + 36) = v61;
        *(uint128_t *)v60 = *(uint128_t *)v49;
        *(uint128_t *)(((char *)(v60)) + 16) = *(uint128_t *)(((char *)(v46)) + 72);
        *(uint16_u *)(((char *)(v60)) + 40) = v41;
        *(uint8_t *)(((char *)(v60)) + 42) = (*(uint8_t *)(((char *)(v46)) + 108) ^ 1) << 1;
        *(uint8_t *)(((char *)(v60)) + 43) = v61 == 0;
        v62 = expf(0.1f * *(float_u *)(((char *)(v46)) + 96));
        v41 = v41 + 1;
        *(float_u *)(((char *)(v60)) + 44) = f32_fma(0.5819767f, as_f32((uint32_t)v62), -0.5819767f);
        *(uint32_u *)(((char *)(v60)) + 48) = *(uint32_u *)(((char *)(v46)) + 100);
        a1 = (struct s_142bbdf00_0 *)local_148;
        v42 = v42 + 16;
        v43 = v43 + 3;
    } while (*(uint64_u *)local_150 != v41);
    v36 = v44;
L_b51:
    v63 = (struct s_142bbdf00_36 *)a5;
    v64 = (struct s_142bbdf00_37 *)a1->f0x10_64;
    if (v64 == NULL) {
        *(uint64_u *)local_130 = 0;
    } else {
        v65 = v64->f0x8_32;
        v66 = v63->f0x4_32;
        v67 = local_138;
        if (v66 < v65) {
            if (__builtin_expect(!!(v63->f0x0_32 >= v65), 0)) {
                v68 = v66;
                v69 = (void *)v63->f0x8_64;
            } else {
                v69 = (void *)sub_144d9c140(4, (uint64_t)v65 << 4);
                v70 = (struct s_142bbdf00_38 *)a5;
                v71 = v70->f0x4_32;
                if (v71 != 0) {
                    memcpy(v69, ((void *)(v70->f0x8_64)), (uint64_t)v71 << 4);
                    v70 = (struct s_142bbdf00_38 *)a5;
                }
                v72 = v70->f0x8_64;
                if (v72 != 0) {
                    sub_144d9c130(v72);
                }
                v73 = (struct s_142bbdf00_39 *)a5;
                v73->f0x8_64 = (uint64_t)v69;
                v73->f0x0_32 = v65;
                v68 = v73->f0x4_32;
            }
            if (v68 != v65) {
                v74 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v75 = v_eq32x8(v74, v74);
                v76 = (uint64_t)v68 << 4;
                v77 = ((uint64_t)v65 << 4) - v76 - 16;
                v78 = ((v77 >> 4) + 8) & 0xfffffffffffffff8;
                v79 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v77), zext256_64(v77), 0, 0, 0, 0), 4), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v80 = ((char *)(v69)) + v76;
                v81 = 0;
                do {
                    v82 = ((char *)(v80)) + 32;
                    v83 = ((char *)(v80)) + 48;
                    v84 = ((char *)(v80)) + 16;
                    v85 = ((char *)(v80)) + 96;
                    v86 = ((char *)(v80)) + 112;
                    v87 = ((char *)(v80)) + 64;
                    v88 = ((char *)(v80)) + 80;
                    v89 = v_shuffle64x4(zext256_64(v81), zext256_64(v81), 0, 0, 0, 0);
                    v90 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v85, (uint128_t)(uint64_t)v86, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v87, (uint128_t)(uint64_t)v88, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v82, (uint128_t)(uint64_t)v83, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v80, (uint128_t)(uint64_t)v84, 0, 2)), v256(0, 0, 0, 0))));
                    v91 = xor256(v_shuffle64x4(v90, v90, 0, 2, 1, 3), v75);
                    v92 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v89, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v79)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v89, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v79)));
                    v93 = xor256(v_shuffle64x4(v92, v92, 0, 2, 1, 3), v75);
                    v94 = (((uint128_t)v_truncsats32to16x4(extract128_256(v93, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v93))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v91, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v91)));
                    if (((uint8_t)v94 & 1) != 0) {
                        *(uint32_u *)v80 = 0;
                    }
                    v95 = v_shuffle32x4(v94, v94, 0, 2, 1, 3);
                    if (((uint8_t)(v95 >> 16) & 1) != 0) {
                        *(uint32_u *)v84 = 0;
                    }
                    a1 = (struct s_142bbdf00_0 *)local_148;
                    if (((uint8_t)(v95 >> 32) & 1) != 0) {
                        *(uint32_u *)v82 = 0;
                    }
                    if (((uint8_t)(v95 >> 48) & 1) != 0) {
                        *(uint32_u *)v83 = 0;
                    }
                    if (((uint8_t)(v95 >> 64) & 1) != 0) {
                        *(uint32_u *)v87 = 0;
                    }
                    if (((uint8_t)(v95 >> 80) & 1) != 0) {
                        *(uint32_u *)v88 = 0;
                    }
                    if (((uint8_t)(v95 >> 96) & 1) != 0) {
                        *(uint32_u *)v85 = 0;
                    }
                    if (((uint8_t)(v95 >> 112) & 1) != 0) {
                        *(uint32_u *)v86 = 0;
                    }
                    v81 = v81 + 8;
                    v80 = ((char *)(v80)) + 128;
                } while (v78 != v81);
            }
        }
        v96 = (struct s_142bbdf00_41 *)local_140;
        *(uint32_u *)(a5 + 4) = v65;
        v97 = (struct s_142bbdf00_37 *)a1->f0x10_64;
        v98 = v97->f0x8_32;
        v99 = v98 << 1;
        if (v96->f0x4_32 >= v99 || v96->f0x0_32 >= v99) {
            v100 = v98;
        } else {
            v101 = (void *)sub_144d9c140(2, (uint64_t)v99 << 1);
            v96 = (struct s_142bbdf00_41 *)local_140;
            v102 = v96->f0x4_32;
            if (__builtin_expect(!!(v102 != 0), 0)) {
                memcpy(v101, ((void *)(*(uint64_u *)(local_140 + 8))), (uint64_t)v102 << 1);
                v96 = (struct s_142bbdf00_41 *)local_140;
            }
            v103 = v96->f0x8_64;
            if (__builtin_expect(!!(v103 != 0), 0)) {
                sub_144d9c130(v103);
                v96 = (struct s_142bbdf00_41 *)local_140;
            }
            v96->f0x8_64 = (uint64_t)v101;
            v96->f0x0_32 = v99;
            v97 = (struct s_142bbdf00_37 *)a1->f0x10_64;
            v100 = v97->f0x8_32;
        }
        v96->f0x4_32 = v99;
        if (v100 != 0) {
            *(uint64_u *)local_130 = 0;
            v104 = 0;
            v105 = 0;
            for (;;) {
                v106 = ((char *)((void *)v97)) + v97->f0x10_32 * (uint32_t)v104;
                if (*(uint8_t *)(((char *)(v106)) + 60) == 0) break;
                v107 = *(uint16_u *)(((char *)(v106)) + 44);
                if (v67 <= v107) break;
                v108 = ((char *)(v106)) + 46;
                if (v67 <= *(uint16_u *)v108) break;
                v109 = *(ptr_u *)(local_140 + 8);
                *(uint16_u *)(((char *)(v109)) + ((uint64_t)(uint32_t)v105 << 1)) = v107;
                *(uint16_u *)(((char *)(v109)) + ((uint64_t)(uint32_t)(v105 + 1) << 1)) = *(uint16_u *)v108;
                v110 = (struct s_142bbdf00_43 *)a5;
                v111 = *(uint32_u *)(((char *)(v106)) + 40);
                v112 = (void *)v110->f0x8_64;
                if (v111 != 0) {
                    *(uint32_u *)(((char *)(v112)) + (v105 << 3)) = v111;
                    v112 = (void *)v110->f0x8_64;
                    v97 = (struct s_142bbdf00_37 *)a1->f0x10_64;
                    *(uint64_u *)local_130 = ((uint64_t)v110 & 0xffffffffffffff00) | 1;
                }
                v104 = v104 + 1;
                v113 = ((char *)(v112)) + (v105 << 3);
                *(uint64_u *)(((char *)(v113)) + 4) = *(uint64_u *)(((char *)(v106)) + 48);
                *(uint32_u *)(((char *)(v113)) + 12) = *(uint32_u *)(((char *)(v106)) + 56);
                if (v104 >= v97->f0x8_32) goto L_b96;
                v105 = v105 + 2;
            }
            v47 = (struct class_1465c3410 *)local_160;
            *(uint8_t *)a7 = 0;
            if (__builtin_expect(!!(v47 != NULL), 1)) {
                v47->vt->vf0_deleting_dtor(v47, 1);
                return NULL;
            }
            return NULL;
        }
        *(uint64_u *)local_130 = 0;
    }
L_b96:
    v114 = 0;
    for (;;) {
        v115 = (struct s_142bbdf00_44 *)a1->f0x38_64;
        if (v115 == NULL) {
            v116 = 0;
        } else {
            v116 = v115->f0x8_32;
        }
        if (v114 >= v116) {
            v117 = 0;
            for (;;) {
                v118 = (struct s_142bbdf00_47 *)a1->f0x40_64;
                if (__builtin_expect(!!(v118 == NULL), 1)) {
                    v119 = 0;
                } else {
                    v119 = v118->f0x8_32;
                }
                if (v117 >= v119) {
                    v120 = 0;
                    for (;;) {
                        v121 = (struct s_142bbdf00_50 *)a1->f0x28_64;
                        if (__builtin_expect(!!(v121 == NULL), 1)) {
                            v122 = 0;
                        } else {
                            v122 = v121->f0x8_32;
                        }
                        if (v120 >= v122) {
                            v123 = 0;
                            for (;;) {
                                v124 = (struct s_142bbdf00_55 *)a1->f0x30_64;
                                if (__builtin_expect(!!(v124 == NULL), 1)) {
                                    v125 = 0;
                                } else {
                                    v125 = v124->f0x8_32;
                                }
                                if (v123 >= v125) {
                                    v126 = 0;
                                    for (;;) {
                                        v127 = (struct s_142bbdf00_60 *)a1->f0x48_64;
                                        if (__builtin_expect(!!(v127 == NULL), 1)) {
                                            v128 = 0;
                                        } else {
                                            v128 = v127->f0x8_32;
                                        }
                                        if (v126 >= v128) {
                                            v129 = 0;
                                            for (;;) {
                                                v130 = (struct s_142bbdf00_62 *)a1->f0x50_64;
                                                if (v130 == NULL) {
                                                    v131 = 0;
                                                } else {
                                                    v131 = v130->f0x8_32;
                                                }
                                                if (v129 >= v131) {
                                                    v132 = 0;
                                                    for (;;) {
                                                        v133 = (struct s_142bbdf00_63 *)a1->f0x58_64;
                                                        if (v133 == NULL) {
                                                            v134 = 0;
                                                        } else {
                                                            v134 = v133->f0x8_32;
                                                        }
                                                        if (v132 >= v134) {
                                                            v135 = 0;
                                                            for (;;) {
                                                                v136 = (struct s_142bbdf00_64 *)a1->f0x60_64;
                                                                if (v136 == NULL) {
                                                                    v137 = 0;
                                                                } else {
                                                                    v137 = v136->f0x8_32;
                                                                }
                                                                if (v135 >= v137) {
                                                                    v138 = 0;
                                                                    for (;;) {
                                                                        v139 = (struct s_142bbdf00_65 *)a1->f0x68_64;
                                                                        if (v139 == NULL) {
                                                                            v140 = 0;
                                                                        } else {
                                                                            v140 = v139->f0x8_32;
                                                                        }
                                                                        if (v138 >= v140) {
                                                                            v141 = 0;
                                                                            for (;;) {
                                                                                v142 = (struct s_142bbdf00_66 *)a1->f0x18_64;
                                                                                if (v142 == NULL) {
                                                                                    v143 = 0;
                                                                                } else {
                                                                                    v143 = v142->f0x8_32;
                                                                                }
                                                                                if (v141 >= v143) {
                                                                                    v144 = 0;
                                                                                    for (;;) {
                                                                                        v145 = (struct s_142bbdf00_67 *)a1->f0x20_64;
                                                                                        if (v145 == NULL) {
                                                                                            v146 = 0;
                                                                                        } else {
                                                                                            v146 = v145->f0x8_32;
                                                                                        }
                                                                                        if (v144 >= v146) {
                                                                                            v147 = (struct s_142bbdf00_68 *)local_120;
                                                                                            v47 = (struct class_1465c3410 *)local_160;
                                                                                            v148 = v147->f0x4_32;
                                                                                            *(uint64_u *)local_118 = v147->f0x8_64;
                                                                                            *(uint32_u *)&local_118[8] = v148;
                                                                                            v149 = (struct s_142bbdf00_69 *)local_128;
                                                                                            v150 = v149->f0x4_32;
                                                                                            *(uint64_u *)&local_118[16] = v149->f0x8_64;
                                                                                            *(uint32_u *)&local_118[24] = v150;
                                                                                            v151 = (struct s_142bbdf00_70 *)local_140;
                                                                                            v152 = v151->f0x4_32;
                                                                                            *(uint64_u *)&local_118[32] = v151->f0x8_64;
                                                                                            *(uint32_u *)&local_118[40] = v152;
                                                                                            v153 = (struct s_142bbdf00_71 *)a5;
                                                                                            v154 = v153->f0x4_32;
                                                                                            *(uint64_u *)&local_118[48] = v153->f0x8_64;
                                                                                            *(uint32_u *)&local_118[56] = v154;
                                                                                            if ((uint8_t)sub_14428bb00(((struct s_14428bb00_0 *)(local_118)), ((struct s_1447e26d0_0 *)(((char *)((void *)v47)) + 40))) == 0) {
                                                                                                *(uint8_t *)a7 = 0;
                                                                                                if (v47 == NULL) {
                                                                                                    return NULL;
                                                                                                }
                                                                                                v47->vt->vf0_deleting_dtor(v47, 1);
                                                                                                return NULL;
                                                                                            }
                                                                                            v155 = (struct s_142bbdf00_72 *)a5;
                                                                                            if ((*(uint8_t *)local_130 & 1) != 0) {
                                                                                                v156 = v155->f0x4_32;
                                                                                                v157 = v47->f0x20c_32;
                                                                                                if (v157 >= v156) {
                                                                                                    v158 = v156;
                                                                                                } else {
                                                                                                    if (v47->f0x208_32 >= v156) {
                                                                                                        v159 = v157;
                                                                                                        v160 = (void *)v47->f0x210_64;
                                                                                                    } else {
                                                                                                        v160 = (void *)sub_144d9c140(4, (uint64_t)v156 << 2);
                                                                                                        v161 = v47->f0x20c_32;
                                                                                                        if (v161 != 0) {
                                                                                                            memcpy(v160, ((void *)(v47->f0x210_64)), (uint64_t)v161 << 2);
                                                                                                        }
                                                                                                        v162 = v47->f0x210_64;
                                                                                                        if (v162 != 0) {
                                                                                                            sub_144d9c130(v162);
                                                                                                        }
                                                                                                        v47->f0x210_64 = (uint64_t)v160;
                                                                                                        v47->f0x208_32 = v156;
                                                                                                        v159 = v47->f0x20c_32;
                                                                                                    }
                                                                                                    if (v159 != v156) {
                                                                                                        v163 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                                                                                                        v164 = v_eq32x8(v163, v163);
                                                                                                        v165 = (uint64_t)v159 << 2;
                                                                                                        v166 = ((uint64_t)v156 << 2) - v165 - 4;
                                                                                                        v167 = ((v166 >> 2) + 8) & 0xfffffffffffffff8;
                                                                                                        v168 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v166), zext256_64(v166), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                                                                                                        v169 = ((char *)(v160)) + v165;
                                                                                                        v170 = 0;
                                                                                                        do {
                                                                                                            v171 = v170 + 8;
                                                                                                            v172 = v_shuffle64x4(zext256_64(v170), zext256_64(v170), 0, 0, 0, 0);
                                                                                                            v173 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v169 + 24), (uint128_t)((uint64_t)v169 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v169 + 16), (uint128_t)((uint64_t)v169 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v169 + 8), (uint128_t)((uint64_t)v169 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v169, (uint128_t)((uint64_t)v169 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                                                                                            v174 = xor256(v_shuffle64x4(v173, v173, 0, 2, 1, 3), v164);
                                                                                                            v175 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v172, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v168)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v172, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v168)));
                                                                                                            v176 = xor256(v_shuffle64x4(v175, v175, 0, 2, 1, 3), v164);
                                                                                                            v177 = (((uint128_t)v_truncsats32to16x4(extract128_256(v176, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v176))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v174, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v174)));
                                                                                                            v178 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v177, v177, 0, 2, 1, 3)), 31);
                                                                                                            __unknown("unlifted vpmaskmovd mem=rw",   v169,   0,   trunc128_256(v178),   0,   extract128_256(v178, 128));
                                                                                                            v169 = ((char *)(v169)) + 32;
                                                                                                            v170 = v171;
                                                                                                        } while (v167 != v170);
                                                                                                    }
                                                                                                    v47 = (struct class_1465c3410 *)local_160;
                                                                                                    v158 = *(uint32_u *)(a5 + 4);
                                                                                                }
                                                                                                v179 = (struct s_142bbdf00_74 *)a5;
                                                                                                v47->f0x20c_32 = v156;
                                                                                                if (v158 != 0) {
                                                                                                    v180 = 0;
                                                                                                    v181 = 0;
                                                                                                    do {
                                                                                                        *(uint32_u *)(v47->f0x210_64 + (v181 << 2)) = *(uint32_u *)(v179->f0x8_64 + v180);
                                                                                                        v181 = v181 + 1;
                                                                                                        v180 = v180 + 16;
                                                                                                    } while (v181 < v179->f0x4_32);
                                                                                                }
                                                                                            }
                                                                                            v182 = (struct s_142bbdf00_75 *)a1->f0x70_64;
                                                                                            if (v182 != NULL) {
                                                                                                v183 = v182->f0x8_32;
                                                                                                if (v183 != 0) {
                                                                                                    v184 = v182->f0x10_32;
                                                                                                    v185 = 0;
                                                                                                    v186 = 0;
                                                                                                    v187 = 0;
                                                                                                    v188 = v183;
                                                                                                    do {
                                                                                                        v189 = ((struct s_14020a340_34 *)(*(ptr_u *)(((char *)((void *)v182)) + v185 + 40)));
                                                                                                        if (v189 == NULL) goto continue_b496;
                                                                                                        v190 = v189->f0x8_32;
                                                                                                        if (v190 != 0) {
                                                                                                            v186 = v186 + 1;
                                                                                                            v187 = v187 + v190;
                                                                                                        }
                                                                                                    continue_b496:
                                                                                                        v185 = v185 + v184;
                                                                                                        v188 = v188 - 1;
                                                                                                    } while (v188 != 0);
                                                                                                    if (v187 != 0) {
                                                                                                        v191 = (struct s_142bbdf00_77 *)sub_144f97130(12);
                                                                                                        if (v191 != NULL) {
                                                                                                            v191->f0x0_64 = 0x100000001;
                                                                                                            v191->f0x8_16 = 0;
                                                                                                        }
                                                                                                        v192 = v186 < 255 ? v186 : 255;
                                                                                                        v193 = v187 < 255 ? v187 : 255;
                                                                                                        *(ptr_u *)(local_160 + 536) = v191;
                                                                                                        v194 = (struct s_142bbdf00_78 *)sub_144f97130(v192 << 4);
                                                                                                        v195 = v186 == 0;
                                                                                                        if ((v195 | (v194 == NULL)) == 0) {
                                                                                                            v196 = ((char *)((void *)v194)) + ((uint64_t)v192 << 4);
                                                                                                            v197 = v194;
                                                                                                            do {
                                                                                                                v197->f0x6_64 = 0;
                                                                                                                v197->f0x0_64 = 0;
                                                                                                                v197->f0xe_8 = 255;
                                                                                                                v197 = ((struct s_142bbdf00_78 *)(((char *)((void *)v197)) + 16));
                                                                                                            } while (v197 != v196);
                                                                                                        }
                                                                                                        sub_142bc10c0(v191, v194);
                                                                                                        v198 = (uint64_t)v193 << 3;
                                                                                                        v199 = sub_144f97130(v198);
                                                                                                        if (v199 == 0) {
                                                                                                            v200 = ((char *)((void *)v191)) + 4;
                                                                                                            v199 = 0;
                                                                                                        } else {
                                                                                                            v201 = v199 + v198;
                                                                                                            __unknown("unlifted vcvtps2ph",   0.0,   &v202);
                                                                                                            __unknown("unlifted vcvtps2ph",   1.0f,   &v203);
                                                                                                            v204 = v199;
                                                                                                            do {
                                                                                                                *(uint32_u *)v204 = 0xffff;
                                                                                                                *(uint16_u *)(v204 + 4) = v202;
                                                                                                                *(uint16_u *)(v204 + 6) = v203;
                                                                                                                v204 = v204 + 8;
                                                                                                            } while (v204 != v201);
                                                                                                            v200 = ((char *)((void *)v191)) + 4;
                                                                                                        }
                                                                                                        sub_142bc10c0(v200, ((void *)(v199)));
                                                                                                        v191->f0x8_8 = v192;
                                                                                                        v191->f0x9_8 = v193;
                                                                                                        if (__builtin_expect(!!(!v195), 0)) {
                                                                                                            *(ptr_u *)local_150 = v191;
                                                                                                            local_128 = v192;
                                                                                                            v205 = 0;
                                                                                                            v206 = 0;
                                                                                                            v207 = 0;
                                                                                                            v208 = v192;
                                                                                                            do {
                                                                                                                v209 = ((char *)((void *)v182)) + v182->f0x10_32 * v205;
                                                                                                                v210 = ((char *)(v209)) + 40;
                                                                                                                v211 = ((struct s_14020a340_34 *)(*(ptr_u *)v210));
                                                                                                                if (v211 == NULL || v211->f0x8_32 == 0) {
                                                                                                                    v212 = v206;
                                                                                                                } else {
                                                                                                                    v213 = v191->f0x0_32;
                                                                                                                    v214 = *(uint32_u *)(((char *)(v209)) + 48);
                                                                                                                    *(uint32_u *)local_158 = v206 + 1;
                                                                                                                    v215 = (v213 != 1 ? v213 + (uint64_t)v191 : 0) + ((int64_t)(int32_t)v206 << 4);
                                                                                                                    *(uint32_u *)v215 = v214;
                                                                                                                    *(uint32_u *)(v215 + 4) = *(uint32_u *)(((char *)(v209)) + 52);
                                                                                                                    *(uint32_u *)(v215 + 8) = *(uint32_u *)(((char *)(v209)) + 56);
                                                                                                                    *(uint16_u *)(v215 + 12) = *(uint8_t *)(((char *)(v209)) + 61);
                                                                                                                    *(uint8_t *)(v215 + 14) = *(uint8_t *)(((char *)(v209)) + 60);
                                                                                                                    v216 = ((struct s_142bbdf00_80 *)(*(ptr_u *)v210));
                                                                                                                    if (v216->f0x8_32 != 0) {
                                                                                                                        if ((uint32_t)v207 < v193) {
                                                                                                                            v217 = 1;
                                                                                                                            v207 = (uint32_t)v207;
                                                                                                                            do {
                                                                                                                                v218 = *(uint32_u *)v200;
                                                                                                                                v219 = ((char *)((void *)v216)) + (uint32_t)(v217 - 1) * v216->f0x10_32;
                                                                                                                                v220 = *(uint8_t *)(((char *)(v219)) + 52);
                                                                                                                                v221 = (v218 != 1 ? v218 + (uint64_t)v200 : 0) + (v207 << 3);
                                                                                                                                *(uint8_t *)v221 = v220;
                                                                                                                                *(uint8_t *)(v221 + 1) = v206;
                                                                                                                                if (__builtin_expect(!!(v220 > 66), 0)) {
                                                                                                                                    *(uint16_u *)(v221 + 2) = 0xffff;
                                                                                                                                } else {
                                                                                                                                    v222 = *(uint32_u *)(g_14633ded8 + ((uint64_t)v220 << 2));
                                                                                                                                    if (v222 == 3) {
                                                                                                                                        v223 = *(uint16_u *)(((char *)(v219)) + 48);
                                                                                                                                        *(uint8_t *)(v221 + 2) = v223 > 254 ? 255 : (uint32_t)v223;
                                                                                                                                        v224 = *(uint8_t *)(((char *)(v219)) + 50);
                                                                                                                                        v225 = (void *)(v221 + 3);
                                                                                                                                        v226 = v224 > 14 ? 15 : (uint32_t)v224;
                                                                                                                                        *(uint8_t *)v225 = (*(uint8_t *)v225 & 0xf0) | v226;
                                                                                                                                        v227 = *(uint8_t *)(((char *)(v219)) + 51);
                                                                                                                                        *(uint8_t *)v225 = ((uint8_t)(v227 > 14 ? 15 : (uint32_t)v227) << 4) | v226;
                                                                                                                                    } else if (v222 == 2) {
                                                                                                                                        v228 = *(uint16_u *)(((char *)(v219)) + 48);
                                                                                                                                        *(uint8_t *)(v221 + 2) = v228 > 254 ? 255 : (uint32_t)v228;
                                                                                                                                        *(uint8_t *)(v221 + 3) = *(uint8_t *)(((char *)(v219)) + 50);
                                                                                                                                    } else if (v222 != 1) {
                                                                                                                                        *(uint16_u *)(v221 + 2) = 0xffff;
                                                                                                                                    } else {
                                                                                                                                        *(uint16_u *)(v221 + 2) = *(uint16_u *)(((char *)(v219)) + 48);
                                                                                                                                    }
                                                                                                                                }
                                                                                                                                __unknown("unlifted vcvtps2ph",   *(uint32_u *)(((char *)(v219)) + 40),   &v229);
                                                                                                                                *(uint16_u *)(v221 + 4) = v229;
                                                                                                                                __unknown("unlifted vcvtps2ph",   *(uint32_u *)(((char *)(v219)) + 44),   &v230);
                                                                                                                                *(uint16_u *)(v221 + 6) = v230;
                                                                                                                                v207 = v207 + 1;
                                                                                                                                v216 = ((struct s_142bbdf00_80 *)(*(ptr_u *)v210));
                                                                                                                                if ((uint32_t)v217 >= v216->f0x8_32) break;
                                                                                                                                v217 = (uint32_t)v217 + 1;
                                                                                                                            } while (v193 > (uint32_t)v207);
                                                                                                                            v208 = local_128;
                                                                                                                            v191 = ((struct s_142bbdf00_77 *)(*(ptr_u *)local_150));
                                                                                                                        }
                                                                                                                    }
                                                                                                                    v212 = *(uint32_u *)local_158;
                                                                                                                }
                                                                                                                v231 = v205 + 1;
                                                                                                                v182 = ((struct s_14020a340_34 *)(*(ptr_u *)(local_148 + 112)));
                                                                                                                if (v231 >= v182->f0x8_32) break;
                                                                                                                v205 = v231;
                                                                                                                v206 = v212;
                                                                                                            } while (v212 < v208);
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                            v232 = (struct s_142bbdf00_82 *)local_148;
                                                                                            v233 = (struct class_1465c3410 *)local_160;
                                                                                            __unknown("unlifted vcvtps2ph",   v36,   &v234);
                                                                                            v235 = v232->f0x80_f32;
                                                                                            v236 = v233->f0x24_32 & 0xfffffffd;
                                                                                            v233->f0x19_8 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v235 < 0.0f), 0x3f000000, insert128(0x3f800000, as_u32(f32_fma(255.0f, f32_min_x86(1.0f, v235), 0.5f)), 0, 32))));
                                                                                            v237 = v232->f0x78_64;
                                                                                            v238 = v232->f0x8c_32;
                                                                                            __unknown("unlifted vcvtps2ph",   v232->f0x84_32,   &v239);
                                                                                            v240 = v232->f0x88_32;
                                                                                            v233->f0x1c_64 = v237;
                                                                                            __unknown("unlifted vcvtps2ph",   v238,   &v241);
                                                                                            v242 = ((uint32_t)(v237 >> 32) << 2) & 0x20;
                                                                                            v243 = (uint32_t)v232->f0xab_8 << 3;
                                                                                            v244 = ((uint32_t)v232->f0xa8_8 << 2) | v236;
                                                                                            v245 = v232->f0xa9_8;
                                                                                            __unknown("unlifted vcvtps2ph",   v240,   &v246);
                                                                                            v247 = ((uint32_t)v232->f0xad_8 << 6) | (v243 | ((uint32_t)v245 << 4) | v244) | (v232->f0xaa_8 != 0 ? v242 : 0);
                                                                                            v248 = v232->f0x90_f32;
                                                                                            v249 = (uint16_t)v241;
                                                                                            v250 = (uint16_t)v246;
                                                                                            v233->f0x238_8 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v248 < 0.0f), 0x3f000000, insert128(0x3f800000, as_u32(f32_fma(255.0f, f32_min_x86(1.0f, v248), 0.5f)), 0, 32))));
                                                                                            v251 = v232->f0x94_f32;
                                                                                            v233->f0x239_8 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v251 < 0.0f), 0x3f000000, insert128(0x3f800000, as_u32(f32_fma(255.0f, f32_min_x86(1.0f, v251), 0.5f)), 0, 32))));
                                                                                            v252 = v232->f0x98_f32;
                                                                                            v233->f0x23a_8 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v252 < 0.0f), 0x3f000000, insert128(0x3f800000, as_u32(f32_fma(255.0f, f32_min_x86(1.0f, v252), 0.5f)), 0, 32))));
                                                                                            v253 = v232->f0xa0_32;
                                                                                            v254 = v232->f0xa4_32;
                                                                                            __unknown("unlifted vcvtps2ph",   v232->f0x9c_32,   &v255);
                                                                                            __unknown("unlifted vcvtps2ph",   v253,   &v256);
                                                                                            __unknown("unlifted vcvtps2ph",   v254,   &v257);
                                                                                            v258 = (uint16_t)v255;
                                                                                            v259 = (uint32_t)v256;
                                                                                            v260 = (uint16_t)v257;
                                                                                            *(uint128_u *)(((char *)((void *)v233)) + 552) = v_shuffle16x8(v_shuffle32x4(v_shuffle16x8(v_shuffle16x8(v_shuffle16x8(pshufb(v_shuffle16x8(v234, v239, 0, 8, 1, 9, 2, 10, 3, 11), u128(0xf0e0d0c07060100, 0x100030200000302)), v_shuffle16x8(v250, v250, 0, 0, 0, 0, 0, 0, 0, 0), 0, 9, 2, 3, 4, 5, 6, 7), v_shuffle16x8(v249, v249, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 10, 3, 4, 5, 6, 7), v_shuffle16x8(v258, v258, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), v_shuffle32x4(v259, v259, 0, 0, 0, 0), 0, 1, 2, 7), v_shuffle16x8(v260, v260, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15);
                                                                                            v233->f0x24_32 = v232->f0xac_8 | v247;
                                                                                            return (void *)v233;
                                                                                        }
                                                                                        v261 = (struct class_1465c3410 *)local_160;
                                                                                        v262 = v261->f0x1cc_32;
                                                                                        v263 = v145->f0x10_32 * v144;
                                                                                        if (v262 != v261->f0x1c8_32) {
                                                                                            v264 = v262;
                                                                                            v265 = (void *)v261->f0x1d0_64;
                                                                                        } else {
                                                                                            v266 = (v262 < 2 ? 1 : v262 >> 1) + v262;
                                                                                            v265 = (void *)sub_144d9c140(4, (uint64_t)v266 * 56);
                                                                                            v267 = v261->f0x1cc_32;
                                                                                            if (v267 != 0) {
                                                                                                memcpy(v265, ((void *)(v261->f0x1d0_64)), (uint64_t)v267 * 56);
                                                                                            }
                                                                                            v268 = v261->f0x1d0_64;
                                                                                            if (v268 != 0) {
                                                                                                sub_144d9c130(v268);
                                                                                            }
                                                                                            v261 = (struct class_1465c3410 *)local_160;
                                                                                            v261->f0x1d0_64 = (uint64_t)v265;
                                                                                            v261->f0x1c8_32 = v266;
                                                                                            v264 = v261->f0x1cc_32;
                                                                                        }
                                                                                        v261->f0x1cc_32 = v264 + 1;
                                                                                        v269 = (uint64_t)(uint32_t)v264 * 56 + (uint64_t)v265;
                                                                                        if (v265 != NULL) {
                                                                                            *(uint32_u *)(v269 + 8) = 0;
                                                                                            *(uint64_u *)(v269 + 12) = 0xffffffffffffffff;
                                                                                            *(uint64_u *)(((char *)((void *)(v269 + 12))) + 8) = 0xffffffffffffffff;
                                                                                            *(uint64_u *)(v269 + 40) = 0;
                                                                                            *(uint64_u *)(v269 + 46) = 0;
                                                                                        }
                                                                                        v270 = ((char *)((void *)v145)) + v263;
                                                                                        *(uint32_u *)v269 = *(uint32_u *)(((char *)(v270)) + 40);
                                                                                        *(uint32_u *)(v269 + 4) = *(uint32_u *)(((char *)(v270)) + 44);
                                                                                        *(uint32_u *)(v269 + 8) = *(uint32_u *)(((char *)(v270)) + 48);
                                                                                        *(uint128_u *)(v269 + 12) = *(uint128_u *)(((char *)(v270)) + 52);
                                                                                        *(uint64_u *)(v269 + 28) = *(uint64_u *)(((char *)(v270)) + 68);
                                                                                        *(uint64_u *)(v269 + 40) = *(uint64_u *)(((char *)(v270)) + 80);
                                                                                        *(uint8_t *)(v269 + 53) = *(uint8_t *)(((char *)(v270)) + 88);
                                                                                        v271 = *(float_u *)(((char *)(v270)) + 76);
                                                                                        *(uint32_u *)(v269 + 36) = ~(uint128_t)(uint32_t)-(int32_t)(v271 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v271)), 0, 32);
                                                                                        v144 = v144 + 1;
                                                                                    }
                                                                                }
                                                                                v272 = (struct class_1465c3410 *)local_160;
                                                                                v273 = v272->f0x1bc_32;
                                                                                v274 = v142->f0x10_32 * v141;
                                                                                if (v273 != v272->f0x1b8_32) {
                                                                                    v275 = v273;
                                                                                    v276 = (void *)v272->f0x1c0_64;
                                                                                } else {
                                                                                    v277 = (v273 < 2 ? 1 : v273 >> 1) + v273;
                                                                                    v276 = (void *)sub_144d9c140(4, (uint64_t)v277 * 56);
                                                                                    v278 = v272->f0x1bc_32;
                                                                                    if (v278 != 0) {
                                                                                        memcpy(v276, ((void *)(v272->f0x1c0_64)), (uint64_t)v278 * 56);
                                                                                    }
                                                                                    v279 = v272->f0x1c0_64;
                                                                                    if (v279 != 0) {
                                                                                        sub_144d9c130(v279);
                                                                                    }
                                                                                    v272 = (struct class_1465c3410 *)local_160;
                                                                                    v272->f0x1c0_64 = (uint64_t)v276;
                                                                                    v272->f0x1b8_32 = v277;
                                                                                    v275 = v272->f0x1bc_32;
                                                                                }
                                                                                v272->f0x1bc_32 = v275 + 1;
                                                                                v280 = (uint64_t)(uint32_t)v275 * 56 + (uint64_t)v276;
                                                                                if (v276 != NULL) {
                                                                                    *(uint32_u *)(v280 + 8) = 0;
                                                                                    *(uint64_u *)(v280 + 12) = 0xffffffffffffffff;
                                                                                    *(uint64_u *)(((char *)((void *)(v280 + 12))) + 8) = 0xffffffffffffffff;
                                                                                    *(uint64_u *)(v280 + 40) = 0;
                                                                                    *(uint64_u *)(v280 + 46) = 0;
                                                                                }
                                                                                v281 = ((char *)((void *)v142)) + v274;
                                                                                *(uint32_u *)v280 = *(uint32_u *)(((char *)(v281)) + 40);
                                                                                *(uint32_u *)(v280 + 4) = *(uint32_u *)(((char *)(v281)) + 44);
                                                                                *(uint32_u *)(v280 + 8) = *(uint32_u *)(((char *)(v281)) + 48);
                                                                                *(uint128_u *)(v280 + 12) = *(uint128_u *)(((char *)(v281)) + 52);
                                                                                *(uint64_u *)(v280 + 28) = *(uint64_u *)(((char *)(v281)) + 68);
                                                                                *(uint64_u *)(v280 + 40) = *(uint64_u *)(((char *)(v281)) + 80);
                                                                                *(uint8_t *)(v280 + 53) = *(uint8_t *)(((char *)(v281)) + 88);
                                                                                v282 = *(float_u *)(((char *)(v281)) + 76);
                                                                                *(uint32_u *)(v280 + 36) = ~(uint128_t)(uint32_t)-(int32_t)(v282 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v282)), 0, 32);
                                                                                v141 = v141 + 1;
                                                                            }
                                                                        }
                                                                        v283 = (struct class_1465c3410 *)local_160;
                                                                        v284 = v283->f0x1dc_32;
                                                                        v285 = v139->f0x10_32 * v138;
                                                                        if (v284 != v283->f0x1d8_32) {
                                                                            v286 = v284;
                                                                            v287 = v283->f0x1e0_64;
                                                                        } else {
                                                                            v288 = (v284 < 2 ? 1 : v284 >> 1) + v284;
                                                                            v287 = sub_144d9c140(4, ((uint64_t)v288 << 4) + ((uint64_t)v288 << 6));
                                                                            v289 = v283->f0x1dc_32;
                                                                            v290 = (void *)v283->f0x1e0_64;
                                                                            if (v289 != 0) {
                                                                                v291 = ((uint64_t)v289 << 4) + ((uint64_t)v289 << 6);
                                                                                v292 = 0;
                                                                                do {
                                                                                    v293 = (void *)(v287 + v292);
                                                                                    if (v293 != NULL) {
                                                                                        v294 = ((char *)(v290)) + v292;
                                                                                        v295 = *(v256_u *)v294;
                                                                                        v296 = *(v256_u *)(((char *)(v294)) + 32);
                                                                                        *(v256_u *)(((char *)(v293)) + 48) = *(v256_u *)(((char *)(v294)) + 48);
                                                                                        *(v256_u *)(((char *)(v293)) + 32) = v296;
                                                                                        *(v256_u *)v293 = v295;
                                                                                    }
                                                                                    v292 = v292 + 80;
                                                                                } while (v291 != v292);
                                                                                v290 = *(ptr_u *)(local_160 + 480);
                                                                            }
                                                                            if (v290 != NULL) {
                                                                                sub_144d9c130(((uint64_t)(v290)));
                                                                            }
                                                                            v283 = (struct class_1465c3410 *)local_160;
                                                                            v283->f0x1e0_64 = v287;
                                                                            v283->f0x1d8_32 = v288;
                                                                            v286 = v283->f0x1dc_32;
                                                                        }
                                                                        v283->f0x1dc_32 = v286 + 1;
                                                                        v297 = (uint64_t)(uint32_t)v286 * 80 + v287;
                                                                        if (v287 != 0) {
                                                                            *(uint8_t *)v297 = 0;
                                                                            *(v256_u *)(v297 + 34) = v256(0, 0, 0, 0);
                                                                            *(v256_u *)(v297 + 2) = v256(0, 0, 0, 0);
                                                                            *(v256_u *)(v297 + 48) = v256(0, 0, 0, 0);
                                                                        }
                                                                        v298 = ((char *)((void *)v139)) + v285;
                                                                        v299 = *(float_u *)(((char *)(v298)) + 56);
                                                                        v300 = *(uint32_u *)(((char *)(v298)) + 52);
                                                                        v301 = *(uint32_u *)(((char *)(v298)) + 60);
                                                                        v302 = *(uint16_u *)(((char *)(v298)) + 48);
                                                                        v303 = *(uint64_u *)(((char *)(v298)) + 40);
                                                                        *(uint8_t *)v297 = 4;
                                                                        *(uint64_u *)(v297 + 4) = v303;
                                                                        *(uint16_u *)(v297 + 12) = v302;
                                                                        *(uint32_u *)(v297 + 16) = v300;
                                                                        *(float_u *)(v297 + 20) = f32_fma(0.5819767f, as_f32((uint32_t)as_u128(expf(v299 * 0.1f))), -0.5819767f);
                                                                        *(uint32_u *)(v297 + 24) = v301;
                                                                        v138 = v138 + 1;
                                                                    }
                                                                }
                                                                v304 = (struct class_1465c3410 *)local_160;
                                                                v305 = v304->f0x1dc_32;
                                                                v306 = v136->f0x10_32 * v135;
                                                                if (v305 != v304->f0x1d8_32) {
                                                                    v307 = v305;
                                                                    v308 = v304->f0x1e0_64;
                                                                } else {
                                                                    v309 = (v305 < 2 ? 1 : v305 >> 1) + v305;
                                                                    v308 = sub_144d9c140(4, ((uint64_t)v309 << 4) + ((uint64_t)v309 << 6));
                                                                    v310 = v304->f0x1dc_32;
                                                                    v311 = (void *)v304->f0x1e0_64;
                                                                    if (v310 != 0) {
                                                                        v312 = ((uint64_t)v310 << 4) + ((uint64_t)v310 << 6);
                                                                        v313 = 0;
                                                                        do {
                                                                            v314 = (void *)(v308 + v313);
                                                                            if (v314 != NULL) {
                                                                                v315 = ((char *)(v311)) + v313;
                                                                                v316 = *(v256_u *)v315;
                                                                                v317 = *(v256_u *)(((char *)(v315)) + 32);
                                                                                *(v256_u *)(((char *)(v314)) + 48) = *(v256_u *)(((char *)(v315)) + 48);
                                                                                *(v256_u *)(((char *)(v314)) + 32) = v317;
                                                                                *(v256_u *)v314 = v316;
                                                                            }
                                                                            v313 = v313 + 80;
                                                                        } while (v312 != v313);
                                                                        v311 = *(ptr_u *)(local_160 + 480);
                                                                    }
                                                                    if (v311 != NULL) {
                                                                        sub_144d9c130(((uint64_t)(v311)));
                                                                    }
                                                                    v304 = (struct class_1465c3410 *)local_160;
                                                                    v304->f0x1e0_64 = v308;
                                                                    v304->f0x1d8_32 = v309;
                                                                    v307 = v304->f0x1dc_32;
                                                                }
                                                                v304->f0x1dc_32 = v307 + 1;
                                                                v318 = (uint64_t)(uint32_t)v307 * 80 + v308;
                                                                if (v308 != 0) {
                                                                    *(uint8_t *)v318 = 0;
                                                                    *(v256_u *)(v318 + 34) = v256(0, 0, 0, 0);
                                                                    *(v256_u *)(v318 + 2) = v256(0, 0, 0, 0);
                                                                    *(v256_u *)(v318 + 48) = v256(0, 0, 0, 0);
                                                                }
                                                                v319 = ((char *)((void *)v136)) + v306;
                                                                v320 = *(uint128_t *)(((char *)(v319)) + 56);
                                                                v321 = *(uint64_u *)(((char *)(v319)) + 96);
                                                                v322 = *(uint32_u *)(((char *)(v319)) + 40);
                                                                v323 = *(uint32_u *)(((char *)(v319)) + 104);
                                                                v324 = *(uint128_t *)(((char *)(v319)) + 72);
                                                                v325 = *(uint32_u *)(((char *)(v319)) + 48);
                                                                v326 = *(uint32_u *)(((char *)(v319)) + 52);
                                                                v327 = *(uint32_u *)(((char *)(v319)) + 44);
                                                                v328 = *(uint16_u *)(((char *)(v319)) + 88);
                                                                v329 = *(uint32_u *)(((char *)(v319)) + 92);
                                                                *(uint8_t *)v318 = 2;
                                                                *(uint32_u *)(v318 + 4) = v329;
                                                                *(uint16_u *)(v318 + 2) = v328;
                                                                *(uint64_u *)(v318 + 12) = v321;
                                                                *(uint64_u *)(((char *)((void *)(v318 + 12))) + 8) = v320;
                                                                *(uint32_u *)(v318 + 48) = (uint32_t)as_u128(cosf(v322));
                                                                *(uint32_u *)(v318 + 52) = (uint32_t)as_u128(sinf(v322));
                                                                *(uint32_u *)(v318 + 56) = (uint32_t)as_u128(cosf(v327));
                                                                *(uint32_u *)(v318 + 60) = (uint32_t)as_u128(sinf(v327));
                                                                *(uint32_u *)(v318 + 64) = (uint32_t)as_u128(cosf(v325));
                                                                *(uint32_u *)(v318 + 68) = (uint32_t)as_u128(sinf(v325));
                                                                *(uint32_u *)(v318 + 72) = (uint32_t)as_u128(cosf(v326));
                                                                *(uint32_u *)(v318 + 76) = (uint32_t)as_u128(sinf(v326));
                                                                *(uint32_u *)(v318 + 8) = v323;
                                                                *(uint32_u *)(v318 + 28) = (uint32_t)(v320 >> 64);
                                                                *(uint128_u *)(v318 + 32) = v324;
                                                                v135 = v135 + 1;
                                                            }
                                                        }
                                                        v330 = (struct class_1465c3410 *)local_160;
                                                        v331 = v330->f0x1dc_32;
                                                        v332 = v133->f0x10_32 * v132;
                                                        if (v331 != v330->f0x1d8_32) {
                                                            v333 = v331;
                                                            v334 = v330->f0x1e0_64;
                                                        } else {
                                                            v335 = (v331 < 2 ? 1 : v331 >> 1) + v331;
                                                            v334 = sub_144d9c140(4, ((uint64_t)v335 << 4) + ((uint64_t)v335 << 6));
                                                            v336 = v330->f0x1dc_32;
                                                            v337 = (void *)v330->f0x1e0_64;
                                                            if (v336 != 0) {
                                                                v338 = ((uint64_t)v336 << 4) + ((uint64_t)v336 << 6);
                                                                v339 = 0;
                                                                do {
                                                                    v340 = (void *)(v334 + v339);
                                                                    if (v340 != NULL) {
                                                                        v341 = ((char *)(v337)) + v339;
                                                                        v342 = *(v256_u *)v341;
                                                                        v343 = *(v256_u *)(((char *)(v341)) + 32);
                                                                        *(v256_u *)(((char *)(v340)) + 48) = *(v256_u *)(((char *)(v341)) + 48);
                                                                        *(v256_u *)(((char *)(v340)) + 32) = v343;
                                                                        *(v256_u *)v340 = v342;
                                                                    }
                                                                    v339 = v339 + 80;
                                                                } while (v338 != v339);
                                                                v337 = *(ptr_u *)(local_160 + 480);
                                                            }
                                                            if (v337 != NULL) {
                                                                sub_144d9c130(((uint64_t)(v337)));
                                                            }
                                                            v330 = (struct class_1465c3410 *)local_160;
                                                            v330->f0x1e0_64 = v334;
                                                            v330->f0x1d8_32 = v335;
                                                            v333 = v330->f0x1dc_32;
                                                        }
                                                        v330->f0x1dc_32 = v333 + 1;
                                                        v344 = (uint64_t)(uint32_t)v333 * 80 + v334;
                                                        if (v334 != 0) {
                                                            *(uint8_t *)v344 = 0;
                                                            *(v256_u *)(v344 + 34) = v256(0, 0, 0, 0);
                                                            *(v256_u *)(v344 + 2) = v256(0, 0, 0, 0);
                                                            *(v256_u *)(v344 + 48) = v256(0, 0, 0, 0);
                                                        }
                                                        v345 = ((char *)((void *)v133)) + v332;
                                                        v346 = *(uint128_t *)(((char *)(v345)) + 40);
                                                        v347 = *(uint128_t *)(((char *)(v345)) + 56);
                                                        v348 = *(uint128_t *)(((char *)(v345)) + 72);
                                                        v349 = *(uint64_u *)(((char *)(v345)) + 112);
                                                        v350 = *(uint32_u *)(((char *)(v345)) + 120);
                                                        v351 = *(uint128_t *)(((char *)(v345)) + 88);
                                                        v352 = *(uint16_u *)(((char *)(v345)) + 104);
                                                        v353 = *(uint32_u *)(((char *)(v345)) + 108);
                                                        *(uint8_t *)v344 = 1;
                                                        *(uint32_u *)(v344 + 4) = v353;
                                                        *(uint16_u *)(v344 + 2) = v352;
                                                        *(uint128_u *)(v344 + 12) = v_shuffle64x2(v349, v348, 0, 2);
                                                        *(uint128_u *)(v344 + 48) = v_shuffle32x4(v346, v347, 0, 1, 2, 4);
                                                        *(uint64_u *)(v344 + 64) = v_shuffle32x4(v347, v347, 1, 2, 6, 7);
                                                        *(uint32_u *)(v344 + 8) = v350;
                                                        *(uint32_u *)(v344 + 28) = (uint32_t)(v348 >> 64);
                                                        *(uint128_u *)(v344 + 32) = v351;
                                                        v132 = v132 + 1;
                                                    }
                                                }
                                                v354 = (struct class_1465c3410 *)local_160;
                                                v355 = v354->f0x1dc_32;
                                                v356 = v130->f0x10_32 * v129;
                                                if (v355 != v354->f0x1d8_32) {
                                                    v357 = v355;
                                                    v358 = v354->f0x1e0_64;
                                                } else {
                                                    v359 = (v355 < 2 ? 1 : v355 >> 1) + v355;
                                                    v358 = sub_144d9c140(4, ((uint64_t)v359 << 4) + ((uint64_t)v359 << 6));
                                                    v360 = v354->f0x1dc_32;
                                                    v361 = (void *)v354->f0x1e0_64;
                                                    if (v360 != 0) {
                                                        v362 = ((uint64_t)v360 << 4) + ((uint64_t)v360 << 6);
                                                        v363 = 0;
                                                        do {
                                                            v364 = (void *)(v358 + v363);
                                                            if (v364 != NULL) {
                                                                v365 = ((char *)(v361)) + v363;
                                                                v366 = *(v256_u *)v365;
                                                                v367 = *(v256_u *)(((char *)(v365)) + 32);
                                                                *(v256_u *)(((char *)(v364)) + 48) = *(v256_u *)(((char *)(v365)) + 48);
                                                                *(v256_u *)(((char *)(v364)) + 32) = v367;
                                                                *(v256_u *)v364 = v366;
                                                            }
                                                            v363 = v363 + 80;
                                                        } while (v362 != v363);
                                                        v361 = *(ptr_u *)(local_160 + 480);
                                                    }
                                                    if (v361 != NULL) {
                                                        sub_144d9c130(((uint64_t)(v361)));
                                                    }
                                                    v354 = (struct class_1465c3410 *)local_160;
                                                    v354->f0x1e0_64 = v358;
                                                    v354->f0x1d8_32 = v359;
                                                    v357 = v354->f0x1dc_32;
                                                }
                                                v354->f0x1dc_32 = v357 + 1;
                                                v368 = (uint64_t)(uint32_t)v357 * 80 + v358;
                                                if (v358 != 0) {
                                                    *(uint8_t *)v368 = 0;
                                                    *(v256_u *)(v368 + 34) = v256(0, 0, 0, 0);
                                                    *(v256_u *)(v368 + 2) = v256(0, 0, 0, 0);
                                                    *(v256_u *)(v368 + 48) = v256(0, 0, 0, 0);
                                                }
                                                v369 = ((char *)((void *)v130)) + v356;
                                                v370 = *(float_u *)(((char *)(v369)) + 60);
                                                v371 = *(uint32_u *)(((char *)(v369)) + 76);
                                                v372 = *(uint128_t *)(((char *)(v369)) + 40);
                                                v373 = *(uint16_u *)(((char *)(v369)) + 56);
                                                v374 = *(uint32_u *)(((char *)(v369)) + 64);
                                                v375 = *(uint64_u *)(((char *)(v369)) + 68);
                                                *(uint8_t *)v368 = 3;
                                                *(uint32_u *)(v368 + 4) = v374;
                                                *(uint16_u *)(v368 + 2) = v373;
                                                *(uint64_u *)(v368 + 12) = v375;
                                                *(float_u *)(v368 + 20) = v370;
                                                *(float_u *)(v368 + 24) = v370 * v370;
                                                *(uint32_u *)(v368 + 8) = v371;
                                                *(uint64_u *)(v368 + 28) = v372;
                                                *(uint32_u *)(v368 + 36) = (uint32_t)(v372 >> 64);
                                                v129 = v129 + 1;
                                            }
                                        }
                                        v376 = (struct class_1465c3410 *)local_160;
                                        v377 = v127->f0x10_32;
                                        *(uint32_u *)local_150 = v126;
                                        *(ptr_u *)local_158 = v127;
                                        v378 = v376->f0x16c_32;
                                        v379 = v377 * v126;
                                        if (v378 != v376->f0x168_32) {
                                            v380 = v378;
                                            v381 = v376->f0x170_64;
                                        } else {
                                            v382 = (v378 < 2 ? 1 : v378 >> 1) + v378;
                                            v381 = sub_144d9c140(8, (uint64_t)v382 << 5);
                                            v383 = v376->f0x16c_32;
                                            v384 = (void *)v376->f0x170_64;
                                            if (v383 != 0) {
                                                v385 = (uint64_t)v383 << 5;
                                                v386 = 0;
                                                do {
                                                    v387 = (void *)(v381 + v386);
                                                    if (v387 == NULL) goto continue_b341;
                                                    *(uint128_u *)v387 = 0;
                                                    v388 = ((char *)(v384)) + v386;
                                                    v389 = ((char *)(v388)) + 4;
                                                    v390 = *(uint32_u *)v389;
                                                    v391 = *(uint32_u *)v388;
                                                    if (((v391 != 0) | (v390 == 0)) != 1) {
                                                        v392 = (void *)sub_144d9c140(16, ((uint64_t)v390 << 4) + ((uint64_t)v390 << 6));
                                                        v393 = ((char *)(v387)) + 8;
                                                        *(ptr_u *)v393 = v392;
                                                        if (v392 == NULL) {
                                                            __trap("bp");
                                                        }
                                                        *(uint32_u *)v387 = v390;
                                                        v394 = *(uint32_u *)v389;
                                                        memcpy(v392, ((void *)(*(uint64_u *)(((char *)(v388)) + 8))), (v394 << 4) + (v394 << 6));
                                                        v395 = *(uint64_u *)v393;
                                                        *(uint64_u *)v387 = *(uint64_u *)v388;
                                                        *(uint64_u *)v388 = 0;
                                                        if (v395 != 0) {
                                                            sub_144d9c130(v395);
                                                        }
                                                    } else {
                                                        *(uint32_u *)v387 = v391;
                                                        *(uint32_u *)(((char *)(v387)) + 4) = v390;
                                                        *(uint32_u *)v389 = 0;
                                                    }
                                                    v127 = ((struct s_142bbdf00_60 *)(*(ptr_u *)local_158));
                                                    v396 = ((char *)(v387)) + 8;
                                                    *(uint64_u *)v396 = 0;
                                                    v397 = ((char *)(v388)) + 8;
                                                    *(uint64_u *)v396 = *(uint64_u *)v397;
                                                    *(uint64_u *)v397 = 0;
                                                    *(uint32_u *)v388 = 0;
                                                    *(uint128_u *)(((char *)(v387)) + 16) = *(uint128_u *)(((char *)(v388)) + 16);
                                                continue_b341:
                                                    v386 = v386 + 32;
                                                } while (v385 != v386);
                                                v398 = 0;
                                                do {
                                                    v399 = ((char *)(v384)) + v398;
                                                    *(uint32_u *)(((char *)(v399)) + 4) = 0;
                                                    v400 = ((char *)(v399)) + 8;
                                                    v401 = *(uint64_u *)v400;
                                                    if (v401 != 0) {
                                                        sub_144d9c130(v401);
                                                    }
                                                    *(uint32_u *)v399 = 0;
                                                    *(uint64_u *)v400 = 0;
                                                    v398 = v398 + 32;
                                                } while (v385 != v398);
                                                v384 = *(ptr_u *)(local_160 + 368);
                                            }
                                            if (v384 != NULL) {
                                                sub_144d9c130(((uint64_t)(v384)));
                                            }
                                            v376 = (struct class_1465c3410 *)local_160;
                                            v376->f0x170_64 = v381;
                                            v376->f0x168_32 = v382;
                                            v380 = v376->f0x16c_32;
                                        }
                                        v376->f0x16c_32 = v380 + 1;
                                        v402 = ((uint64_t)(uint32_t)v380 << 5) + v381;
                                        if (v381 != 0) {
                                            *(uint128_u *)v402 = 0;
                                            *(uint32_u *)(v402 + 16) = 0;
                                            *(uint32_u *)(v402 + 28) = 0;
                                        }
                                        v403 = ((char *)((void *)v127)) + v379;
                                        *(uint32_u *)(v402 + 16) = *(uint32_u *)(((char *)(v403)) + 40);
                                        *(uint16_u *)(v402 + 20) = *(uint16_u *)(((char *)(v403)) + 44);
                                        *(uint16_u *)(v402 + 22) = *(uint16_u *)(((char *)(v403)) + 46);
                                        v404 = *(float_u *)(((char *)(v403)) + 48);
                                        *(uint32_u *)(v402 + 24) = ~(uint128_t)(uint32_t)-(int32_t)(v404 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v404)), 0, 32);
                                        v405 = 0;
                                        for (;;) {
                                            v406 = ((struct s_142bbdf00_51 *)(*(ptr_u *)(((char *)((void *)v127)) + v379 + 56)));
                                            if (v406 == NULL) {
                                                v407 = 0;
                                            } else {
                                                v407 = v406->f0x8_32;
                                            }
                                            if (v405 >= v407) break;
                                            v408 = (void *)(v402 + 4);
                                            v409 = *(uint32_u *)v408;
                                            v410 = v406->f0x10_32 * v405;
                                            if (v409 != *(uint32_u *)v402) {
                                                v411 = v409;
                                                v412 = *(ptr_u *)(v402 + 8);
                                            } else {
                                                v413 = (v409 < 2 ? 1 : v409 >> 1) + v409;
                                                v412 = (void *)sub_144d9c140(16, ((uint64_t)v413 << 4) + ((uint64_t)v413 << 6));
                                                v414 = *(uint32_u *)v408;
                                                if (v414 != 0) {
                                                    memcpy(v412, ((void *)(*(uint64_u *)(v402 + 8))), ((uint64_t)v414 << 4) + ((uint64_t)v414 << 6));
                                                }
                                                v415 = (void *)(v402 + 8);
                                                v416 = *(uint64_u *)v415;
                                                if (v416 != 0) {
                                                    sub_144d9c130(v416);
                                                }
                                                *(ptr_u *)v415 = v412;
                                                *(uint32_u *)v402 = v413;
                                                v411 = *(uint32_u *)v408;
                                                v127 = ((struct s_142bbdf00_60 *)(*(ptr_u *)local_158));
                                            }
                                            v417 = ((char *)((void *)v406)) + v410;
                                            *(uint32_u *)v408 = v411 + 1;
                                            v418 = ((char *)(v412)) + (uint64_t)v411 * 80;
                                            *(v256_u *)(((char *)(v418)) + 48) = v256(0, 0, 0, 0);
                                            *(v256_u *)(((char *)(v418)) + 32) = v256(0, 0, 0, 0);
                                            *(v256_u *)v418 = v256(0, 0, 0, 0);
                                            *(uint128_t *)v418 = *(uint128_t *)(((char *)(v417)) + 40);
                                            v419 = *(uint32_u *)(((char *)(v417)) + 56);
                                            *(uint32_u *)(((char *)(v418)) + 16) = v419;
                                            *(uint32_u *)(((char *)(v418)) + 20) = 0;
                                            if (!v4) {
                                                if (v419 == 0) goto continue_b369;
                                                if ((uint8_t)sub_14014b540(v3, v419) != 0) goto continue_b369;
                                            }
                                            *(uint8_t *)a7 = 0;
                                        continue_b369:
                                            v405 = v405 + 1;
                                        }
                                        a1 = (struct s_142bbdf00_0 *)local_148;
                                        v126 = *(uint32_u *)local_150 + 1;
                                    }
                                }
                                v420 = v124->f0x10_32 * v123;
                                if (v4) {
                                    *(uint8_t *)a7 = 0;
                                } else {
                                    v421 = ((char *)((void *)v124)) + v420;
                                    v422 = *(uint32_u *)(((char *)(v421)) + 44);
                                    v423 = *(uint32_u *)(((char *)(v421)) + 48);
                                    if (v422 != 0) {
                                        if ((uint8_t)sub_14014b540(v3, v422) == 0) {
                                            *(uint8_t *)a7 = 0;
                                        }
                                    }
                                    if (v423 != 0) {
                                        if ((uint8_t)sub_14014b540(v3, v423) == 0) {
                                            *(uint8_t *)a7 = 0;
                                        }
                                    }
                                }
                                *(uint32_u *)local_150 = v123;
                                v424 = (struct class_1465c3410 *)local_160;
                                *(ptr_u *)local_158 = v124;
                                v425 = v424->f0x1ac_32;
                                if (v425 != v424->f0x1a8_32) {
                                    v426 = v425;
                                    v427 = v424->f0x1b0_64;
                                } else {
                                    v428 = (v425 < 2 ? 1 : v425 >> 1) + v425;
                                    v427 = sub_144d9c140(16, v428 * 208);
                                    v429 = v424->f0x1ac_32;
                                    v430 = (void *)v424->f0x1b0_64;
                                    if (v429 != 0) {
                                        local_138 = v428;
                                        v431 = (uint64_t)v429 * 208;
                                        v432 = ((char *)(v430)) + 160;
                                        v433 = 0;
                                        do {
                                            v434 = (void *)(v427 + v433);
                                            if (v434 == NULL) goto continue_b282;
                                            v435 = ((char *)(v432)) + v433;
                                            memcpy(v434, ((char *)(v435)) - 160, 144);
                                            v436 = ((char *)(v434)) + 144;
                                            *(uint128_u *)v436 = 0;
                                            v437 = ((char *)(v435)) - 16;
                                            v438 = *(uint32_u *)v437;
                                            v439 = ((char *)(v435)) - 12;
                                            v440 = *(uint32_u *)v439;
                                            if (v440 == 0 || v438 != 0) {
                                                *(uint32_u *)v436 = v438;
                                                *(uint32_u *)(((char *)(v434)) + 148) = v440;
                                                *(uint32_u *)v439 = 0;
                                            } else {
                                                v441 = (void *)sub_144d9c140(16, (uint64_t)v440 << 6);
                                                v442 = ((char *)(v434)) + 152;
                                                *(ptr_u *)v442 = v441;
                                                if (v441 == NULL) {
                                                    __trap("bp");
                                                }
                                                *(uint32_u *)v436 = v440;
                                                memcpy(v441, ((void *)(*(uint64_u *)(((char *)(v435)) - 8))), (uint64_t)*(uint32_u *)v439 << 6);
                                                v443 = *(uint64_u *)v442;
                                                *(uint64_u *)v436 = *(uint64_u *)v437;
                                                *(uint64_u *)v437 = 0;
                                                if (v443 != 0) {
                                                    sub_144d9c130(v443);
                                                }
                                            }
                                            v444 = ((char *)(v434)) + 152;
                                            *(uint64_u *)v444 = 0;
                                            v445 = ((char *)(v435)) - 8;
                                            *(uint64_u *)v444 = *(uint64_u *)v445;
                                            *(uint64_u *)v445 = 0;
                                            *(uint32_u *)v437 = 0;
                                            *(uint64_u *)(((char *)(v434)) + 189) = *(uint64_u *)(((char *)(v435)) + 29);
                                            *(v256_u *)(((char *)(v434)) + 160) = *(v256_u *)v435;
                                        continue_b282:
                                            v433 = v433 + 208;
                                        } while (v431 != v433);
                                        v124 = ((struct s_142bbdf00_55 *)(*(ptr_u *)local_158));
                                        v446 = 0;
                                        do {
                                            v447 = ((char *)(v430)) + v446;
                                            *(uint32_u *)(((char *)(v447)) + 148) = 0;
                                            v448 = ((char *)(v447)) + 152;
                                            v449 = *(uint64_u *)v448;
                                            if (v449 != 0) {
                                                sub_144d9c130(v449);
                                            }
                                            *(uint32_u *)(((char *)(v447)) + 144) = 0;
                                            *(uint64_u *)v448 = 0;
                                            v446 = v446 + 208;
                                        } while (v431 != v446);
                                        v430 = *(ptr_u *)(local_160 + 432);
                                        v428 = local_138;
                                    }
                                    if (v430 != NULL) {
                                        sub_144d9c130(((uint64_t)(v430)));
                                    }
                                    v424 = (struct class_1465c3410 *)local_160;
                                    v424->f0x1b0_64 = v427;
                                    v424->f0x1a8_32 = v428;
                                    v426 = v424->f0x1ac_32;
                                }
                                v424->f0x1ac_32 = v426 + 1;
                                v450 = (uint64_t)(uint32_t)v426 * 208 + v427;
                                if (v427 != 0) {
                                    *(v256_u *)(v450 + 152) = v256(0, 0, 0, 0);
                                    *(v256_u *)(v450 + 128) = v256(0, 0, 0, 0);
                                    *(v256_u *)(v450 + 96) = v256(0, 0, 0, 0);
                                    *(v256_u *)(v450 + 64) = v256(0, 0, 0, 0);
                                    *(v256_u *)(v450 + 32) = v256(0, 0, 0, 0);
                                    *(v256_u *)v450 = v256(0, 0, 0, 0);
                                    *(uint32_u *)(v450 + 188) = 0;
                                    *(uint16_u *)(v450 + 194) = 0;
                                    *(uint8_t *)(v450 + 196) = 0;
                                }
                                v451 = ((char *)((void *)v124)) + v420;
                                *(uint32_u *)(v450 + 160) = *(uint32_u *)(((char *)(v451)) + 40);
                                *(uint32_u *)(v450 + 164) = *(uint32_u *)(((char *)(v451)) + 44);
                                *(uint32_u *)(v450 + 168) = *(uint32_u *)(((char *)(v451)) + 48);
                                *(uint16_u *)(v450 + 192) = *(uint16_u *)(((char *)(v451)) + 52);
                                v452 = *(float_u *)(((char *)(v451)) + 56);
                                *(uint32_u *)(v450 + 184) = ~(uint128_t)(uint32_t)-(int32_t)(v452 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v452)), 0, 32);
                                v453 = ((struct s_142bbdf00_51 *)(*(ptr_u *)(((char *)(v451)) + 72)));
                                if (v453 != NULL) {
                                    *(uint8_t *)(v450 + 195) = 1;
                                    v454 = (void *)(v450 + 64);
                                    *(uint128_t *)v454 = *(uint128_t *)(((char *)((void *)v453)) + 8);
                                    v455 = (void *)(v450 + 80);
                                    *(uint128_t *)v455 = *(uint128_t *)(((char *)((void *)v453)) + 24);
                                    v456 = v_fsub32x4(*(uint128_t *)v455, *(uint128_u *)v454);
                                    *(uint128_t *)(v450 + 96) = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)(((char *)((void *)v453)) + 40), 0), v456);
                                    *(uint128_t *)(v450 + 112) = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)(((char *)((void *)v453)) + 56), 0), v456);
                                    *(uint32_u *)(v450 + 172) = v453->f0x48_32;
                                }
                                v457 = ((struct s_142bbdf00_57 *)(*(ptr_u *)(((char *)(v451)) + 80)));
                                if (v457 != NULL) {
                                    *(uint8_t *)(v450 + 196) = 1;
                                    *(uint64_u *)(v450 + 176) = v457->f0x18_64;
                                    *(uint128_t *)(v450 + 128) = *(uint128_t *)(((char *)((void *)v457)) + 8);
                                }
                                v458 = *(ptr_u *)(((char *)(v451)) + 88);
                                if (v458 != NULL) {
                                    *(uint8_t *)(v450 + 194) = 1;
                                    *(uint128_t *)v450 = *(uint128_t *)(((char *)(v458)) + 8);
                                    v459 = (void *)(v450 + 16);
                                    *(uint128_t *)v459 = *(uint128_t *)(((char *)(v458)) + 24);
                                    v460 = v_fsub32x4(*(uint128_t *)v459, *(uint128_u *)v450);
                                    *(uint128_t *)(v450 + 32) = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)(((char *)(v458)) + 40), 0), v460);
                                    *(uint128_t *)(v450 + 48) = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)(((char *)(v458)) + 56), 0), v460);
                                }
                                v461 = 0;
                                for (;;) {
                                    v462 = ((struct s_14020a340_34 *)(*(ptr_u *)(((char *)((void *)v124)) + v420 + 64)));
                                    if (v462 == NULL) {
                                        v463 = 0;
                                    } else {
                                        v463 = v462->f0x8_32;
                                    }
                                    if (v461 >= v463) break;
                                    v464 = (void *)(v450 + 148);
                                    v465 = *(uint32_u *)v464;
                                    v466 = v462->f0x10_32 * v461;
                                    v467 = (void *)(v450 + 144);
                                    if (v465 != *(uint32_u *)v467) {
                                        v468 = v465;
                                        v469 = *(ptr_u *)(v450 + 152);
                                    } else {
                                        v470 = (v465 < 2 ? 1 : v465 >> 1) + v465;
                                        v469 = (void *)sub_144d9c140(16, (uint64_t)v470 << 6);
                                        v471 = *(uint32_u *)v464;
                                        if (v471 != 0) {
                                            memcpy(v469, ((void *)(*(uint64_u *)(v450 + 152))), (uint64_t)v471 << 6);
                                        }
                                        v472 = (void *)(v450 + 152);
                                        v473 = *(uint64_u *)v472;
                                        if (v473 != 0) {
                                            sub_144d9c130(v473);
                                        }
                                        *(ptr_u *)v472 = v469;
                                        *(uint32_u *)v467 = v470;
                                        v468 = *(uint32_u *)v464;
                                        v124 = ((struct s_142bbdf00_55 *)(*(ptr_u *)local_158));
                                    }
                                    v474 = ((char *)((void *)v462)) + v466;
                                    *(uint32_u *)v464 = v468 + 1;
                                    v475 = ((char *)(v469)) + ((uint64_t)(uint32_t)v468 << 6);
                                    *(v256_u *)(((char *)(v475)) + 32) = v256(0, 0, 0, 0);
                                    *(v256_u *)v475 = v256(0, 0, 0, 0);
                                    *(uint128_t *)v475 = *(uint128_t *)(((char *)(v474)) + 40);
                                    v476 = ((char *)(v475)) + 16;
                                    *(uint32_u *)v476 = *(uint32_u *)(((char *)(v474)) + 56);
                                    v477 = *(uint32_u *)(((char *)(v474)) + 60);
                                    v478 = ((char *)(v475)) + 20;
                                    *(uint32_u *)v478 = v477;
                                    v479 = ((struct s_142bbdf00_59 *)(*(ptr_u *)(((char *)(v474)) + 64)));
                                    v480 = ((char *)(v475)) + 24;
                                    *(uint32_u *)v480 = 0;
                                    if (v479 != NULL) {
                                        if (v4) {
                                            *(uint8_t *)a7 = 0;
                                        } else if (v477 == 0) {
                                            *(uint8_t *)a7 = 0;
                                        } else if ((uint8_t)sub_14014b540(v3, v477) == 0) {
                                            *(uint8_t *)a7 = 0;
                                        }
                                        *(uint32_u *)v480 = v479->f0x8_32;
                                        *(uint128_u *)(((char *)(v475)) + 28) = *(uint128_u *)(((char *)((void *)v479)) + 20);
                                        *(uint64_u *)(((char *)(v475)) + 44) = v479->f0x24_64;
                                        *(uint64_u *)(((char *)(v475)) + 52) = v479->f0x2c_64;
                                        *(uint8_t *)(((char *)(v475)) + 61) = v479->f0x34_8;
                                    }
                                    if (!v4) {
                                        v481 = *(uint32_u *)v476;
                                        if (v481 != 0) {
                                            if ((uint8_t)sub_14014b540(v3, v481) == 0) {
                                                *(uint8_t *)a7 = 0;
                                            }
                                        }
                                        v482 = *(uint32_u *)v478;
                                        if (v482 == 0) goto continue_b324;
                                        if ((uint8_t)sub_14014b540(v3, v482) != 0) goto continue_b324;
                                    }
                                    *(uint8_t *)a7 = 0;
                                continue_b324:
                                    v461 = v461 + 1;
                                }
                                a1 = (struct s_142bbdf00_0 *)local_148;
                                v123 = *(uint32_u *)local_150 + 1;
                            }
                        }
                        v483 = v121->f0x10_32;
                        *(uint32_u *)local_150 = v120;
                        v484 = v483 * v120;
                        if (v4) {
                            *(uint8_t *)a7 = 0;
                        } else {
                            v485 = *(uint32_u *)(((char *)((void *)v121)) + v484 + 44);
                            if (v485 != 0) {
                                if ((uint8_t)sub_14014b540(v3, v485) == 0) {
                                    *(uint8_t *)a7 = 0;
                                }
                            }
                        }
                        v486 = (struct class_1465c3410 *)local_160;
                        *(ptr_u *)local_158 = v121;
                        v487 = v486->f0x19c_32;
                        if (v487 != v486->f0x198_32) {
                            v488 = v487;
                            v489 = v486->f0x1a0_64;
                        } else {
                            v490 = (v487 < 2 ? 1 : v487 >> 1) + v487;
                            v489 = sub_144d9c140(16, v490 << 7);
                            v491 = v486->f0x19c_32;
                            v492 = (void *)v486->f0x1a0_64;
                            if (v491 != 0) {
                                local_138 = v490;
                                v493 = ((char *)(v492)) + 96;
                                v494 = (uint64_t)v491 << 7;
                                v495 = 0;
                                do {
                                    v496 = (void *)(v489 + v495);
                                    if (v496 == NULL) goto continue_b219;
                                    v497 = ((char *)(v493)) + v495;
                                    v498 = *(v256_u *)(((char *)(v497)) - 96);
                                    v499 = *(v256_u *)(((char *)(v497)) - 64);
                                    *(v256_u *)(((char *)(v496)) + 48) = *(v256_u *)(((char *)(v497)) - 48);
                                    *(v256_u *)(((char *)(v496)) + 32) = v499;
                                    *(v256_u *)v496 = v498;
                                    v500 = ((char *)(v496)) + 80;
                                    *(uint128_u *)v500 = 0;
                                    v501 = ((char *)(v497)) - 16;
                                    v502 = *(uint32_u *)v501;
                                    v503 = ((char *)(v497)) - 12;
                                    v504 = *(uint32_u *)v503;
                                    if (v504 == 0 || v502 != 0) {
                                        *(uint32_u *)v500 = v502;
                                        *(uint32_u *)(((char *)(v496)) + 84) = v504;
                                        *(uint32_u *)v503 = 0;
                                    } else {
                                        v505 = (void *)sub_144d9c140(16, ((uint64_t)v504 << 4) + ((uint64_t)v504 << 6));
                                        v506 = ((char *)(v496)) + 88;
                                        *(ptr_u *)v506 = v505;
                                        if (v505 == NULL) {
                                            __trap("bp");
                                        }
                                        *(uint32_u *)v500 = v504;
                                        v507 = *(uint32_u *)v503;
                                        memcpy(v505, ((void *)(*(uint64_u *)(((char *)(v497)) - 8))), (v507 << 4) + (v507 << 6));
                                        v508 = *(uint64_u *)v506;
                                        *(uint64_u *)v500 = *(uint64_u *)v501;
                                        *(uint64_u *)v501 = 0;
                                        if (v508 != 0) {
                                            sub_144d9c130(v508);
                                        }
                                    }
                                    v121 = ((struct s_142bbdf00_50 *)(*(ptr_u *)local_158));
                                    v509 = ((char *)(v496)) + 88;
                                    *(uint64_u *)v509 = 0;
                                    v510 = ((char *)(v497)) - 8;
                                    *(uint64_u *)v509 = *(uint64_u *)v510;
                                    *(uint64_u *)v510 = 0;
                                    *(uint32_u *)v501 = 0;
                                    *(v256_u *)(((char *)(v496)) + 96) = *(v256_u *)v497;
                                continue_b219:
                                    v495 = v495 + 128;
                                } while (v494 != v495);
                                v490 = local_138;
                                v511 = 0;
                                do {
                                    v512 = ((char *)(v492)) + v511;
                                    *(uint32_u *)(((char *)(v512)) + 84) = 0;
                                    v513 = ((char *)(v512)) + 88;
                                    v514 = *(uint64_u *)v513;
                                    if (v514 != 0) {
                                        sub_144d9c130(v514);
                                    }
                                    *(uint32_u *)(((char *)(v512)) + 80) = 0;
                                    *(uint64_u *)v513 = 0;
                                    v511 = v511 + 128;
                                } while (v494 != v511);
                                v492 = *(ptr_u *)(local_160 + 416);
                            }
                            if (v492 != NULL) {
                                sub_144d9c130(((uint64_t)(v492)));
                            }
                            v486 = (struct class_1465c3410 *)local_160;
                            v486->f0x1a0_64 = v489;
                            v486->f0x198_32 = v490;
                            v488 = v486->f0x19c_32;
                        }
                        v486->f0x19c_32 = v488 + 1;
                        v515 = ((uint64_t)(uint32_t)v488 << 7) + v489;
                        if (v489 == 0) {
                            v516 = *(uint32_u *)(v515 + 120);
                        } else {
                            *(v256_u *)(v515 + 84) = v256(0, 0, 0, 0);
                            *(v256_u *)(v515 + 64) = v256(0, 0, 0, 0);
                            *(v256_u *)(v515 + 32) = v256(0, 0, 0, 0);
                            *(v256_u *)v515 = v256(0, 0, 0, 0);
                            *(uint16_u *)(v515 + 126) = 0;
                            v516 = 0;
                        }
                        v517 = ((char *)((void *)v121)) + v484;
                        *(uint32_u *)(v515 + 96) = *(uint32_u *)(((char *)(v517)) + 40);
                        *(uint32_u *)(v515 + 100) = *(uint32_u *)(((char *)(v517)) + 44);
                        *(uint16_u *)(v515 + 124) = *(uint16_u *)(((char *)(v517)) + 48);
                        v518 = *(float_u *)(((char *)(v517)) + 52);
                        *(uint32_u *)(v515 + 116) = ~(uint128_t)(uint32_t)-(int32_t)(v518 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v518)), 0, 32);
                        *(uint32_u *)(v515 + 120) = *(uint8_t *)(((char *)(v517)) + 50) | v516;
                        v519 = ((struct s_142bbdf00_51 *)(*(ptr_u *)(((char *)(v517)) + 64)));
                        if (v519 != NULL) {
                            *(uint8_t *)(v515 + 126) = 1;
                            *(uint128_t *)v515 = *(uint128_t *)(((char *)((void *)v519)) + 8);
                            v520 = (void *)(v515 + 16);
                            *(uint128_t *)v520 = *(uint128_t *)(((char *)((void *)v519)) + 24);
                            v521 = v_fsub32x4(*(uint128_t *)v520, *(uint128_u *)v515);
                            *(uint128_t *)(v515 + 32) = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)(((char *)((void *)v519)) + 40), 0), v521);
                            *(uint128_t *)(v515 + 48) = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)(((char *)((void *)v519)) + 56), 0), v521);
                            *(uint32_u *)(v515 + 104) = v519->f0x48_32;
                        }
                        v522 = ((struct s_142bbdf00_52 *)(*(ptr_u *)(((char *)(v517)) + 72)));
                        if (v522 != NULL) {
                            *(uint8_t *)(v515 + 127) = 1;
                            *(uint64_u *)(v515 + 108) = v522->f0x18_64;
                            *(uint128_t *)(v515 + 64) = *(uint128_t *)(((char *)((void *)v522)) + 8);
                        }
                        v523 = 0;
                        for (;;) {
                            v524 = ((struct s_14020a340_34 *)(*(ptr_u *)(((char *)((void *)v121)) + v484 + 56)));
                            if (v524 == NULL) {
                                v525 = 0;
                            } else {
                                v525 = v524->f0x8_32;
                            }
                            if (v523 >= v525) break;
                            v526 = (void *)(v515 + 84);
                            v527 = *(uint32_u *)v526;
                            v528 = v524->f0x10_32 * v523;
                            v529 = (void *)(v515 + 80);
                            if (v527 != *(uint32_u *)v529) {
                                v530 = v527;
                                v531 = *(ptr_u *)(v515 + 88);
                            } else {
                                v532 = (v527 < 2 ? 1 : v527 >> 1) + v527;
                                v531 = (void *)sub_144d9c140(16, ((uint64_t)v532 << 4) + ((uint64_t)v532 << 6));
                                v533 = *(uint32_u *)v526;
                                if (v533 != 0) {
                                    memcpy(v531, ((void *)(*(uint64_u *)(v515 + 88))), ((uint64_t)v533 << 4) + ((uint64_t)v533 << 6));
                                }
                                v534 = (void *)(v515 + 88);
                                v535 = *(uint64_u *)v534;
                                if (v535 != 0) {
                                    sub_144d9c130(v535);
                                }
                                *(ptr_u *)v534 = v531;
                                *(uint32_u *)v529 = v532;
                                v530 = *(uint32_u *)v526;
                                v121 = ((struct s_142bbdf00_50 *)(*(ptr_u *)local_158));
                            }
                            v536 = ((char *)((void *)v524)) + v528;
                            *(uint32_u *)v526 = v530 + 1;
                            v537 = ((char *)(v531)) + (uint64_t)(uint32_t)v530 * 80;
                            *(v256_u *)(((char *)(v537)) + 48) = v256(0, 0, 0, 0);
                            *(v256_u *)(((char *)(v537)) + 32) = v256(0, 0, 0, 0);
                            *(v256_u *)v537 = v256(0, 0, 0, 0);
                            *(uint128_t *)v537 = *(uint128_t *)(((char *)(v536)) + 40);
                            v538 = *(uint32_u *)(((char *)(v536)) + 56);
                            v539 = ((char *)(v537)) + 16;
                            *(uint32_u *)v539 = v538;
                            v540 = ((struct s_142bbdf00_54 *)(*(ptr_u *)(((char *)(v536)) + 64)));
                            v541 = ((char *)(v537)) + 20;
                            *(uint32_u *)v541 = 0;
                            if (v540 != NULL) {
                                if (v4) {
                                    *(uint8_t *)a7 = 0;
                                } else if (v538 == 0) {
                                    *(uint8_t *)a7 = 0;
                                } else if ((uint8_t)sub_14014b540(v3, v538) == 0) {
                                    *(uint8_t *)a7 = 0;
                                }
                                *(uint32_u *)v541 = v540->f0x8_32;
                                *(uint32_u *)(((char *)(v537)) + 24) = v540->f0xc_32;
                                *(uint128_u *)(((char *)(v537)) + 28) = *(uint128_u *)(((char *)((void *)v540)) + 16);
                                *(uint64_u *)(((char *)(v537)) + 44) = v540->f0x20_64;
                                *(uint32_u *)(((char *)(v537)) + 52) = v540->f0x28_32;
                                *(uint64_u *)(((char *)(v537)) + 56) = v540->f0x2c_64;
                                *(uint8_t *)(((char *)(v537)) + 65) = v540->f0x34_8;
                            }
                            if (!v4) {
                                v542 = *(uint32_u *)v539;
                                if (v542 == 0) goto continue_b258;
                                if ((uint8_t)sub_14014b540(v3, v542) != 0) goto continue_b258;
                            }
                            *(uint8_t *)a7 = 0;
                        continue_b258:
                            v523 = v523 + 1;
                        }
                        a1 = (struct s_142bbdf00_0 *)local_148;
                        v120 = *(uint32_u *)local_150 + 1;
                    }
                }
                v543 = (struct class_1465c3410 *)local_160;
                v544 = v118->f0x10_32;
                *(uint32_u *)local_150 = v117;
                *(ptr_u *)local_158 = v118;
                v545 = v543->f0x18c_32;
                v546 = v544 * v117;
                if (v545 != v543->f0x188_32) {
                    v547 = v545;
                    v548 = v543->f0x190_64;
                } else {
                    v549 = (v545 < 2 ? 1 : v545 >> 1) + v545;
                    v548 = sub_144d9c140(8, ((uint64_t)v549 << 3) + ((uint64_t)v549 << 5));
                    v550 = v543->f0x18c_32;
                    v551 = (void *)v543->f0x190_64;
                    if (v550 != 0) {
                        v552 = ((uint64_t)v550 << 3) + ((uint64_t)v550 << 5);
                        v553 = 0;
                        do {
                            v554 = (void *)(v548 + v553);
                            if (v554 == NULL) goto continue_b164;
                            *(uint128_u *)v554 = 0;
                            v555 = ((char *)(v551)) + v553;
                            v556 = ((char *)(v555)) + 4;
                            v557 = *(uint32_u *)v556;
                            v558 = *(uint32_u *)v555;
                            if (((v558 != 0) | (v557 == 0)) != 1) {
                                v559 = (void *)sub_144d9c140(16, ((uint64_t)v557 << 4) + ((uint64_t)v557 << 6));
                                v560 = ((char *)(v554)) + 8;
                                *(ptr_u *)v560 = v559;
                                if (v559 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v554 = v557;
                                v561 = *(uint32_u *)v556;
                                memcpy(v559, ((void *)(*(uint64_u *)(((char *)(v555)) + 8))), (v561 << 4) + (v561 << 6));
                                v562 = *(uint64_u *)v560;
                                *(uint64_u *)v554 = *(uint64_u *)v555;
                                *(uint64_u *)v555 = 0;
                                if (v562 != 0) {
                                    sub_144d9c130(v562);
                                }
                            } else {
                                *(uint32_u *)v554 = v558;
                                *(uint32_u *)(((char *)(v554)) + 4) = v557;
                                *(uint32_u *)v556 = 0;
                            }
                            v118 = ((struct s_142bbdf00_37 *)(*(ptr_u *)local_158));
                            v563 = ((char *)(v554)) + 8;
                            *(uint64_u *)v563 = 0;
                            v564 = ((char *)(v555)) + 8;
                            *(uint64_u *)v563 = *(uint64_u *)v564;
                            *(uint64_u *)v564 = 0;
                            *(uint32_u *)v555 = 0;
                            *(uint32_u *)(((char *)(v554)) + 32) = *(uint32_u *)(((char *)(v555)) + 32);
                            *(uint128_u *)(((char *)(v554)) + 16) = *(uint128_u *)(((char *)(v555)) + 16);
                        continue_b164:
                            v553 = v553 + 40;
                        } while (v552 != v553);
                        v565 = 0;
                        do {
                            v566 = ((char *)(v551)) + v565;
                            *(uint32_u *)(((char *)(v566)) + 4) = 0;
                            v567 = ((char *)(v566)) + 8;
                            v568 = *(uint64_u *)v567;
                            if (v568 != 0) {
                                sub_144d9c130(v568);
                            }
                            *(uint32_u *)v566 = 0;
                            *(uint64_u *)v567 = 0;
                            v565 = v565 + 40;
                        } while (v552 != v565);
                        v551 = *(ptr_u *)(local_160 + 400);
                    }
                    if (v551 != NULL) {
                        sub_144d9c130(((uint64_t)(v551)));
                    }
                    v543 = (struct class_1465c3410 *)local_160;
                    v543->f0x190_64 = v548;
                    v543->f0x188_32 = v549;
                    v547 = v543->f0x18c_32;
                }
                v543->f0x18c_32 = v547 + 1;
                v569 = (void *)(v548 + (uint64_t)(uint32_t)v547 * 40);
                if (v548 != 0) {
                    *(uint128_u *)v569 = 0;
                    *(uint32_u *)(((char *)(v569)) + 16) = 0;
                    *(uint32_u *)(((char *)(v569)) + 32) = 0;
                }
                v570 = ((char *)((void *)v118)) + v546;
                *(uint32_u *)(((char *)(v569)) + 16) = *(uint32_u *)(((char *)(v570)) + 40);
                *(uint64_u *)(((char *)(v569)) + 20) = *(uint64_u *)(((char *)(v570)) + 44);
                v571 = *(float_u *)(((char *)(v570)) + 52);
                *(uint32_u *)(((char *)(v569)) + 28) = ~(uint128_t)(uint32_t)-(int32_t)(v571 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v571)), 0, 32);
                v572 = 0;
                for (;;) {
                    v573 = ((struct s_14020a340_34 *)(*(ptr_u *)(((char *)((void *)v118)) + v546 + 56)));
                    if (v573 == NULL) {
                        v574 = 0;
                    } else {
                        v574 = v573->f0x8_32;
                    }
                    if (v572 >= v574) break;
                    v575 = ((char *)(v569)) + 4;
                    v576 = *(uint32_u *)v575;
                    v577 = v573->f0x10_32 * v572;
                    if (v576 != *(uint32_u *)v569) {
                        v578 = v576;
                        v579 = *(ptr_u *)(((char *)(v569)) + 8);
                    } else {
                        v580 = (v576 < 2 ? 1 : v576 >> 1) + v576;
                        v579 = (void *)sub_144d9c140(16, ((uint64_t)v580 << 4) + ((uint64_t)v580 << 6));
                        v581 = *(uint32_u *)v575;
                        if (v581 != 0) {
                            memcpy(v579, ((void *)(*(uint64_u *)(((char *)(v569)) + 8))), ((uint64_t)v581 << 4) + ((uint64_t)v581 << 6));
                        }
                        v582 = ((char *)(v569)) + 8;
                        v583 = *(uint64_u *)v582;
                        if (v583 != 0) {
                            sub_144d9c130(v583);
                        }
                        *(ptr_u *)v582 = v579;
                        *(uint32_u *)v569 = v580;
                        v578 = *(uint32_u *)v575;
                        v118 = ((struct s_142bbdf00_37 *)(*(ptr_u *)local_158));
                    }
                    v584 = ((char *)((void *)v573)) + v577;
                    *(uint32_u *)v575 = v578 + 1;
                    v585 = ((char *)(v579)) + (uint64_t)(uint32_t)v578 * 80;
                    *(v256_u *)(((char *)(v585)) + 48) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v585)) + 32) = v256(0, 0, 0, 0);
                    *(v256_u *)v585 = v256(0, 0, 0, 0);
                    *(uint128_t *)v585 = *(uint128_t *)(((char *)(v584)) + 40);
                    v586 = *(uint32_u *)(((char *)(v584)) + 56);
                    v587 = ((char *)(v585)) + 16;
                    *(uint32_u *)v587 = v586;
                    v588 = ((struct s_142bbdf00_49 *)(*(ptr_u *)(((char *)(v584)) + 64)));
                    v589 = ((char *)(v585)) + 20;
                    *(uint32_u *)v589 = 0;
                    if (v588 != NULL) {
                        if (v4) {
                            *(uint8_t *)a7 = 0;
                        } else if (v586 == 0) {
                            *(uint8_t *)a7 = 0;
                        } else if ((uint8_t)sub_14014b540(v3, v586) == 0) {
                            *(uint8_t *)a7 = 0;
                        }
                        *(uint32_u *)v589 = v588->f0x8_32;
                        *(uint32_u *)(((char *)(v585)) + 24) = v588->f0xc_32;
                        *(uint128_u *)(((char *)(v585)) + 28) = *(uint128_u *)(((char *)((void *)v588)) + 16);
                        *(uint64_u *)(((char *)(v585)) + 44) = v588->f0x20_64;
                        *(uint32_u *)(((char *)(v585)) + 52) = v588->f0x28_32;
                        *(uint64_u *)(((char *)(v585)) + 56) = v588->f0x2c_64;
                        *(uint8_t *)(((char *)(v585)) + 65) = v588->f0x34_8;
                    }
                    if (!v4) {
                        v590 = *(uint32_u *)v587;
                        if (v590 == 0) goto continue_b198;
                        if ((uint8_t)sub_14014b540(v3, v590) != 0) goto continue_b198;
                    }
                    *(uint8_t *)a7 = 0;
                continue_b198:
                    v572 = v572 + 1;
                }
                a1 = (struct s_142bbdf00_0 *)local_148;
                v117 = *(uint32_u *)local_150 + 1;
            }
        }
        v591 = (struct class_1465c3410 *)local_160;
        v592 = v115->f0x10_32;
        *(uint32_u *)local_150 = v114;
        *(ptr_u *)local_158 = v115;
        v593 = v591->f0x17c_32;
        v594 = v592 * v114;
        if (v593 != v591->f0x178_32) {
            v595 = v593;
            v596 = v591->f0x180_64;
        } else {
            v597 = (v593 < 2 ? 1 : v593 >> 1) + v593;
            v596 = sub_144d9c140(16, v597 * 112);
            v598 = v591->f0x17c_32;
            v599 = (void *)v591->f0x180_64;
            if (v598 != 0) {
                local_138 = v597;
                v600 = (uint64_t)v598 * 112;
                v601 = ((char *)(v599)) + 80;
                v602 = 0;
                do {
                    v603 = (void *)(v596 + v602);
                    if (v603 == NULL) goto continue_b112;
                    v604 = ((char *)(v601)) + v602;
                    v605 = *(v256_u *)(((char *)(v604)) - 80);
                    *(v256_u *)(((char *)(v603)) + 32) = *(v256_u *)(((char *)(v604)) - 48);
                    *(v256_u *)v603 = v605;
                    v606 = ((char *)(v603)) + 64;
                    *(uint128_u *)v606 = 0;
                    v607 = ((char *)(v604)) - 16;
                    v608 = *(uint32_u *)v607;
                    v609 = ((char *)(v604)) - 12;
                    v610 = *(uint32_u *)v609;
                    if (v610 == 0 || v608 != 0) {
                        *(uint32_u *)v606 = v608;
                        *(uint32_u *)(((char *)(v603)) + 68) = v610;
                        *(uint32_u *)v609 = 0;
                    } else {
                        v611 = (void *)sub_144d9c140(16, (uint64_t)v610 << 6);
                        v612 = ((char *)(v603)) + 72;
                        *(ptr_u *)v612 = v611;
                        if (v611 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v606 = v610;
                        memcpy(v611, ((void *)(*(uint64_u *)(((char *)(v604)) - 8))), (uint64_t)*(uint32_u *)v609 << 6);
                        v613 = *(uint64_u *)v612;
                        *(uint64_u *)v606 = *(uint64_u *)v607;
                        *(uint64_u *)v607 = 0;
                        if (v613 != 0) {
                            sub_144d9c130(v613);
                        }
                    }
                    v115 = ((struct s_1406ffbb0_33 *)(*(ptr_u *)local_158));
                    v614 = ((char *)(v603)) + 72;
                    *(uint64_u *)v614 = 0;
                    v615 = ((char *)(v604)) - 8;
                    *(uint64_u *)v614 = *(uint64_u *)v615;
                    *(uint64_u *)v615 = 0;
                    *(uint32_u *)v607 = 0;
                    *(uint8_t *)(((char *)(v603)) + 96) = *(uint8_t *)(((char *)(v604)) + 16);
                    *(uint128_t *)(((char *)(v603)) + 80) = *(uint128_t *)v604;
                continue_b112:
                    v602 = v602 + 112;
                } while (v600 != v602);
                v616 = 0;
                do {
                    v617 = ((char *)(v599)) + v616;
                    *(uint32_u *)(((char *)(v617)) + 68) = 0;
                    v618 = ((char *)(v617)) + 72;
                    v619 = *(uint64_u *)v618;
                    if (v619 != 0) {
                        sub_144d9c130(v619);
                    }
                    *(uint32_u *)(((char *)(v617)) + 64) = 0;
                    *(uint64_u *)v618 = 0;
                    v616 = v616 + 112;
                } while (v600 != v616);
                v599 = *(ptr_u *)(local_160 + 384);
                v597 = local_138;
            }
            if (v599 != NULL) {
                sub_144d9c130(((uint64_t)(v599)));
            }
            v591 = (struct class_1465c3410 *)local_160;
            v591->f0x180_64 = v596;
            v591->f0x178_32 = v597;
            v595 = v591->f0x17c_32;
        }
        v591->f0x17c_32 = v595 + 1;
        v620 = (uint64_t)(uint32_t)v595 * 112 + v596;
        if (v596 != 0) {
            *(v256_u *)(v620 + 52) = v256(0, 0, 0, 0);
            *(v256_u *)(v620 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v620 = v256(0, 0, 0, 0);
            *(uint32_u *)(v620 + 88) = 0;
            *(uint8_t *)(v620 + 96) = 0;
        }
        v621 = ((char *)((void *)v115)) + v594;
        *(uint32_u *)(v620 + 80) = *(uint32_u *)(((char *)(v621)) + 40);
        *(uint32_u *)(v620 + 92) = *(uint32_u *)(((char *)(v621)) + 44);
        v622 = *(float_u *)(((char *)(v621)) + 48);
        *(uint32_u *)(v620 + 84) = ~(uint128_t)(uint32_t)-(int32_t)(v622 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v622)), 0, 32);
        v623 = *(ptr_u *)(((char *)(v621)) + 64);
        if (v623 != NULL) {
            *(uint8_t *)(v620 + 96) = 1;
            *(uint128_t *)v620 = *(uint128_t *)(((char *)(v623)) + 8);
            v624 = (void *)(v620 + 16);
            *(uint128_t *)v624 = *(uint128_t *)(((char *)(v623)) + 24);
            v625 = v_fsub32x4(*(uint128_t *)v624, *(uint128_u *)v620);
            *(uint128_t *)(v620 + 32) = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)(((char *)(v623)) + 40), 0), v625);
            *(uint128_t *)(v620 + 48) = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)(((char *)(v623)) + 56), 0), v625);
        }
        v626 = 0;
        for (;;) {
            v627 = ((struct s_142bbdf00_41 *)(*(ptr_u *)(((char *)((void *)v115)) + v594 + 56)));
            if (v627 == NULL) {
                v628 = 0;
            } else {
                v628 = v627->f0x8_32;
            }
            if (v626 >= v628) break;
            v629 = (void *)(v620 + 68);
            v630 = *(uint32_u *)v629;
            v631 = v627->f0x10_32 * v626;
            v632 = (void *)(v620 + 64);
            if (v630 != *(uint32_u *)v632) {
                v633 = v630;
                v634 = *(ptr_u *)(v620 + 72);
            } else {
                v635 = (v630 < 2 ? 1 : v630 >> 1) + v630;
                v634 = (void *)sub_144d9c140(16, (uint64_t)v635 << 6);
                v636 = *(uint32_u *)v629;
                if (v636 != 0) {
                    memcpy(v634, ((void *)(*(uint64_u *)(v620 + 72))), (uint64_t)v636 << 6);
                }
                v637 = (void *)(v620 + 72);
                v638 = *(uint64_u *)v637;
                if (v638 != 0) {
                    sub_144d9c130(v638);
                }
                *(ptr_u *)v637 = v634;
                *(uint32_u *)v632 = v635;
                v633 = *(uint32_u *)v629;
                v115 = ((struct s_1406ffbb0_33 *)(*(ptr_u *)local_158));
            }
            v639 = ((char *)((void *)v627)) + v631;
            *(uint32_u *)v629 = v633 + 1;
            v640 = ((char *)(v634)) + ((uint64_t)(uint32_t)v633 << 6);
            *(v256_u *)(((char *)(v640)) + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v640 = v256(0, 0, 0, 0);
            *(uint128_t *)v640 = *(uint128_t *)(((char *)(v639)) + 40);
            *(uint32_u *)(((char *)(v640)) + 16) = *(uint32_u *)(((char *)(v639)) + 56);
            v641 = *(uint32_u *)(((char *)(v639)) + 60);
            v642 = ((char *)(v640)) + 20;
            *(uint32_u *)v642 = v641;
            v643 = ((struct s_142bbdf00_46 *)(*(ptr_u *)(((char *)(v639)) + 64)));
            v644 = ((char *)(v640)) + 24;
            *(uint32_u *)v644 = 0;
            if (v643 != NULL) {
                if (v4) {
                    *(uint8_t *)a7 = 0;
                } else if (v641 == 0) {
                    *(uint8_t *)a7 = 0;
                } else if ((uint8_t)sub_14014b540(v3, v641) == 0) {
                    *(uint8_t *)a7 = 0;
                }
                *(uint32_u *)v644 = v643->f0x8_32;
                *(uint128_u *)(((char *)(v640)) + 28) = *(uint128_u *)(((char *)((void *)v643)) + 20);
                *(uint64_u *)(((char *)(v640)) + 44) = v643->f0x24_64;
                *(uint64_u *)(((char *)(v640)) + 52) = v643->f0x2c_64;
                *(uint8_t *)(((char *)(v640)) + 61) = v643->f0x34_8;
            }
            if (!v4) {
                v645 = *(uint32_u *)v642;
                if (v645 == 0) goto continue_b148;
                if ((uint8_t)sub_14014b540(v3, v645) != 0) goto continue_b148;
            }
            *(uint8_t *)a7 = 0;
        continue_b148:
            v626 = v626 + 1;
        }
        a1 = (struct s_142bbdf00_0 *)local_148;
        v114 = *(uint32_u *)local_150 + 1;
    }
}

void *sub_142bc10c0(void *a1, void *a2)
{
    sub_142bc10e0(a1, ((uint64_t)(a2)));
    return a1;
}

void sub_142bc10e0(void *a1, uint64_t a2)
{
    *(uint32_u *)a1 = a2 != 0 ? (uint32_t)a2 - (uint32_t)(uint64_t)a1 : 1;
    return;
}
