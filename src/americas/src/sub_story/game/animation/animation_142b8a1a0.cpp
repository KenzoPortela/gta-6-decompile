#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b8a1a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/audio/audio_140013840.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/scene/scene_14003a4c0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/audio/audio_140080c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/audio/audio_1400933f0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/physics/physics_14017d340.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/peds/peds_1401acbb0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140216230.h"
#include "americas/src/sub_story/game/system/system_14021ec30.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/animation/animation_140276630.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/peds/peds_1402f0770.h"
#include "americas/src/sub_story/game/streaming/streaming_140315750.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/text/text_140341750.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/animation/animation_1403dfe10.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/animation/animation_14048a190.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/audio/audio_1404b52b0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_140577cd0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/animation/animation_14087e0c0.h"
#include "americas/src/sub_story/game/audio/audio_14087ea40.h"
#include "americas/src/sub_story/game/animation/animation_14087ea60.h"
#include "americas/src/sub_story/game/system/system_1408bbbd0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/script/script_14093dff0.h"
#include "americas/src/sub_story/game/animation/animation_140a2c350.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6a600.h"
#include "americas/src/sub_story/game/control/control_140bda890.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/peds/peds_140c7cc80.h"
#include "americas/src/sub_story/game/animation/animation_140d28e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140d7c210.h"
#include "americas/src/sub_story/game/peds/peds_140dc4860.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/vfx/vfx_140efa960.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/system/system_140f36800.h"
#include "americas/src/sub_story/game/audio/audio_140fed570.h"
#include "americas/src/sub_story/game/animation/DefaultPosematcher.h"
#include "americas/src/sub_story/game/audio/audio_1411771a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141276510.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/task/ai_1412f1610.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fe380.h"
#include "americas/src/sub_story/game/animation/animation_141449570.h"
#include "americas/src/sub_story/game/animation/animation_1414d23f0.h"
#include "americas/src/sub_story/game/animation/animation_14154a010.h"
#include "americas/src/sub_story/game/scene/scene_14159b490.h"
#include "americas/src/sub_story/game/animation/animation_1415a3990.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/renderer/renderer_1415d5f40.h"
#include "americas/src/sub_story/game/renderer/renderer_1415d5f50.h"
#include "americas/src/sub_story/game/animation/animation_141657090.h"
#include "americas/src/sub_story/game/renderer/renderer_14175b490.h"
#include "americas/src/sub_story/game/animation/animation_141792f50.h"
#include "americas/src/sub_story/game/animation/animation_1417f3180.h"
#include "americas/src/sub_story/game/script/script_141970b20.h"
#include "americas/src/sub_story/game/animation/animation_141aee4c0.h"
#include "americas/src/sub_story/game/peds/peds_141b73c90.h"
#include "americas/src/sub_story/game/animation/animation_141b73cf0.h"
#include "americas/src/sub_story/game/animation/animation_141b75e60.h"
#include "americas/src/sub_story/game/system/system_141ba8980.h"
#include "americas/src/sub_story/game/animation/animation_141bb1da0.h"
#include "americas/src/sub_story/game/text/text_141be67e0.h"
#include "americas/src/sub_story/game/system/system_141c746a0.h"
#include "americas/src/sub_story/game/animation/animation_141fc8510.h"
#include "americas/src/sub_story/game/animation/animation_14211c6e0.h"
#include "americas/src/sub_story/game/camera/camera_142137390.h"
#include "americas/src/sub_story/game/animation/animation_142d30a00.h"
#include "americas/src/sub_story/game/peds/peds_14363f2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144822e20.h"
#include "americas/src/sub_story/game/animation/animation_1448311f0.h"
#include "americas/src/sub_story/game/animation/animation_144831480.h"
#include "americas/src/sub_story/game/animation/animation_144831540.h"
#include "americas/src/sub_story/game/animation/animation_1448316f0.h"
#include "americas/src/sub_story/game/animation/animation_144831d80.h"
#include "americas/src/sub_story/game/animation/animation_144832e70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/physics/physics_144da54f0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/system/system_144e3f360.h"
#include "americas/src/sub_story/game/peds/peds_144e3f570.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5130.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/animation/animation_14521d420.h"
#include "americas/src/sub_story/game/animation/animation_145220ed0.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/task/ai_1452446a0.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/peds/peds_14528f110.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/stats/stats_145961490.h"

void sub_142b8a1a0(void *a1, void *a2, uint32_t a3)
{
    v256_t v1;

    v1 = *(v256_u *)(((char *)(a2)) + 64);
    *(v256_u *)(((char *)(a1)) + 112) = *(v256_u *)(((char *)(a2)) + 96);
    *(v256_u *)(((char *)(a1)) + 80) = v1;
    *(uint8_t *)(((char *)(a1)) + 24) = a3 - 5 < 0xfffffffe;
    *(uint8_t *)(((char *)(a1)) + 144) = 0;
    return;
}

void sub_142b8a1d0(struct s_142b8a1d0_0 *a1, struct s_142b8a1d0_1 *a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2;
    void *v3;

    v1 = a5;
    v2 = a6;
    a1->f0xb30_64 = (uint64_t)a2;
    v3 = (void *)a2->f0x20_64;
    if (v3 != NULL) {
        sub_142b8a210(((struct s_1403c1960_0 *)(a1)), v3, a3, a4, v1, 5, v2);
    }
    return;
}

int32_t sub_142b8a210(struct s_142b8a210_0 *a1, void *a2, uint128_t a3, uint128_t a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    struct s_142b8a210_32 *v1, *v16;
    uint32_t v2, v13, v15, v18, v19, v24, v27, v29, v31, v33;
    void *v3, *v14, *v22;
    v256_t v4;
    uint128_t v5, v6, v8, v9;
    uint64_t v7, v11, v23, v25, v28;
    struct class_1463382e0 *v10;
    struct s_142b8a210_33 *v12;
    struct s_142b8a210_35 *v17;
    bool v20, v30, v35, v39;
    struct s_144da54f0_1 *v21;
    struct s_142b8a210_36 *v26;
    uint64_t v32, v34, v36, v37, v38;
    uint64_t local_120;
    uint8_t local_118[48];
    uint8_t local_e8[76];
    uint128_t local_98;

    v1 = (struct s_142b8a210_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = a6;
    v3 = ((char *)((void *)a1)) + 2928;
    memcpy(v3, ((void *)(a7 + 16)), 160);
    if (v2 != 3 && (*(uint8_t *)a1->f0x948_64 & 2) != 0) {
        v4 = *(v256_u *)(((char *)((void *)v1)) + 64);
        *(v256_u *)(((char *)((void *)a1)) + 3136) = *(v256_u *)(((char *)((void *)v1)) + 96);
        *(v256_u *)(((char *)((void *)a1)) + 3104) = v4;
    }
    a1->f0xb4c_32 = v2;
    a1->f0xb28_64 = 0;
    a1->f0xb50_32 = 1;
    a1->f0xafc_32 = 0x3f800000;
    v5 = VCALL(a2, 4)(a2);
    v6 = VCALL(a2, 4)(a2);
    *(uint64_u *)&local_e8[24] = 0;
    *(uint64_u *)&local_e8[56] = 0;
    *(ptr_u *)local_e8 = a2;
    *(uint32_u *)&local_e8[32] = a3;
    *(ptr_u *)&local_e8[40] = &local_98;
    *(uint32_u *)&local_e8[48] = 4;
    *(ptr_u *)&local_e8[16] = (void *)&g_14ab6cf90;
    local_98 = u128(0xe3e181a8801c767, 0x234df6f434ef1e62);
    v7 = class_1462e6510__vf21((struct class_1462e6510 *)a1->f0x18_64);
    v8 = v_shuffle32x4(v5, v6, 0, 4, 2, 3);
    *(uint64_u *)&local_e8[8] = v7;
    *(uint8_t *)&local_e8[64] = 1;
    v9 = v_fcmp_olt32x4(0, v8) & v_fdiv32x4(v_shuffle32x4(a3, a4, 0, 4, 2, 3), v8);
    *(uint64_u *)&local_e8[68] = v9;
    *(uint32_u *)&local_e8[36] = 0x56352445;
    v10 = (struct class_1463382e0 *)sub_144f97130(96);
    if (v10 == NULL) {
        sub_140433170(&local_120);
    } else {
        v11 = a5;
        ((struct class_146680680 *)((struct class_146680680 *)v10))->ctor(((struct s_1448311f0_1 *)(local_e8)));
        v10->vt = ((struct class_1463382e0_vtbl *)((void *)&g_1463382e0));
        v10->f0x8_64 = (uint64_t)&g_146338348;
        v10->f0x58_64 = v11;
        sub_1400f2130(&local_120, v10);
    }
    v12 = (struct s_142b8a210_33 *)a1->f0xaf0_64;
    a1->f0xaf0_64 = local_120;
    if (v12 != NULL) {
        v13 = atomic_add32((uint64_t)&v12->f0x18_32, 0xffffffff);
        if (v13 == 1) {
            VCALL(&v12->f0x8_64, 0)(((char *)((void *)v12)) + 8, 1);
        }
    }
    v14 = ((char *)((void *)a1)) + 192;
    if ((uint8_t)sub_141bb1da0(((struct s_1403c2530_0 *)(v14)), ((struct s_1400076c0_35 *)(*(uint64_u *)(((char *)(class_1462e6510__vf36((struct class_1462e6510 *)a1->f0x18_64))) + 128)))) == 0) {
        a1->f0xb48_32 = 0;
        return 0;
    }
    sub_14159b490(((struct s_1403c2530_0 *)(v14)), ((void *)(a1->f0xaf0_64)));
    v15 = a1->f0xb4c_32;
    v16 = (struct s_142b8a210_32 *)a1->f0x18_64;
    *(ptr_u *)&local_118[40] = v3;
    sub_142b8a1a0(v3, v16, v15);
    v17 = (struct s_142b8a210_35 *)class_1462e6510__vf36((struct class_1462e6510 *)a1->f0x18_64);
    v18 = v17->f0x90_32;
    for (;;) {
        if ((v18 & 0x1ff0000) == 0) {
            v19 = atomic_cas32((uint64_t)&v17->f0x90_32, v18, v18 + 1);
            v20 = v18 == v19;
            if (v18 != v19) {
                v18 = v20 ? (uint64_t)v18 : (uint64_t)v19;
                continue;
            }
            v21 = (struct s_144da54f0_1 *)sub_14048a190(*(uint32_u *)(a1->f0x18_64 + 156));
            v22 = ((char *)((void *)a1)) + 104;
            sub_144da54f0(((struct s_140034e90_1 *)(v22)), v21, 0, ((uint64_t)(&g_14abbebc8)));
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)v17)) + 144)));
            v23 = class_1462e6510__vf21((struct class_1462e6510 *)a1->f0x18_64);
            if (v23 == 0) break;
            local_120 = (uint64_t)&g_146204a50;
            ((struct class_146209118 *)((struct class_146209118 *)local_118))->ctor_14();
            *(uint32_u *)&local_118[16] = 1;
            local_120 = (uint64_t)&g_146338290;
            *(ptr_u *)local_118 = (void *)&g_1463382b0;
            *(ptr_u *)&local_118[24] = v22;
            v24 = atomic_add32((uint64_t)&a1->f0x98_32, 1);
            *(uint64_u *)&local_118[32] = v23;
            v25 = sub_144832e70(((struct s_1403c2530_0 *)(v14)), v9, ((uint64_t)(&local_120)), ((void *)(*(uint64_u *)&local_118[40])));
            if ((uint8_t)v25 == 0) {
                if (a1->f0xb48_32 != 0) {
                    sub_141b75e60(a1, 0.3f);
                }
            } else {
                sub_141fc8510(a1);
                a1->f0xb48_32 = 1;
            }
            local_120 = (uint64_t)&g_146338290;
            *(ptr_u *)local_118 = (void *)&g_1463382b0;
            v26 = ((struct s_140034e90_1 *)(*(ptr_u *)&local_118[24]));
            if (v26 != NULL) {
                v27 = atomic_add32((uint64_t)&v26->f0x30_32, 0xffffffff);
                if (v27 == 1) {
                    sub_144e3f350(v26);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v26, 64);
                }
            }
            *(ptr_u *)local_118 = (void *)&g_146209118;
            sub_144faf870(((struct class_146209118 *)(local_118)));
            return v25;
        }
        v28 = v18;
        v29 = atomic_cas32((uint64_t)&v17->f0x90_32, v18, v18 + 256);
        v30 = v18 == v29;
        if (v18 != v29) {
            v18 = v30 ? v28 : (uint64_t)v29;
            continue;
        }
        v31 = ((uint32_t)v17->f0x98_64 >> 7) & 0xffffff;
        if (v31 != 0) {
            v32 = v17->f0x98_64;
            v33 = v31;
            for (;;) {
                if (__builtin_expect(!!(v32 < 4294967296), 0)) {
                    pause();
                    v32 = v17->f0x98_64;
                } else {
                    v34 = atomic_cas64((uint64_t)&v17->f0x98_64, (uint64_t)v32, (uint64_t)(v32 + -4294967296));
                    v35 = v32 == v34;
                    v36 = v35 ? v32 : v34;
                    if (v32 == v36) goto L_b28;
                    v32 = v36;
                }
                if (v33 == 1) break;
                v33 = v33 - 1;
            }
        }
        v37 = v17->f0x98_64;
        do {
            local_120 = v37;
            for (; v37 <= 4294967295; v37 = local_120) {
                if ((uint8_t)sub_140006180(((char *)((void *)v17)) + 152, 1, &local_120) != 0) goto L_b28;
            }
            v38 = atomic_cas64((uint64_t)&v17->f0x98_64, (uint64_t)v37, (uint64_t)(v37 + -4294967296));
            v39 = v37 == v38;
            v37 = v39 ? v37 : v38;
        } while (local_120 != (uint64_t)v37);
    L_b28:
        v18 = v28;
    }
    a1->f0xb48_32 = 0;
    return 0;
}

int32_t sub_142b8a6a0(struct s_142b8a6a0_0 *a1, uint64_t a2, void *a3)
{
    void *v1, *v3, *v4;
    struct s_142b8a6a0_32 *v2;
    struct s_142b8a6a0_35 *v5, *v6;
    uint32_t v7, v8, v10, v11, v12;
    struct s_142b8a6a0_36 *v9;
    uint64_t local_28;

    if (a1->f0x18_64 == 0) {
        return 0;
    }
    v1 = (void *)a1->f0xb20_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142b8a6a0_32 *)a1->f0xaa0_64;
    if (v2 == NULL) {
        return 0;
    }
    v2->f0x8_64 = (uint64_t)v1;
    if (VCALL(v1, 63)(v1)   == 0) {
        return 0;
    }
    v3 = (void *)a1->f0xb20_64;
    if (*(uint64_u *)(VCALL(v3, 63)(v3)   + 80) == 0) {
        return 0;
    }
    v4 = (void *)a1->f0xb20_64;
    v5 = ((struct s_1403c1960_32 *)(*(ptr_u *)(VCALL(v4, 63)(v4)   + 80)));
    v6 = (struct s_142b8a6a0_35 *)a1->f0xb18_64;
    if (v6 == v5) {
        v5 = v6;
    } else {
        if (v5 != NULL) {
            v7 = atomic_add32((uint64_t)&v5->f0x228_32, 1);
            v6 = (struct s_142b8a6a0_35 *)a1->f0xb18_64;
        }
        if (v6 != NULL) {
            v8 = atomic_add32((uint64_t)&v6->f0x228_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v6, 0)(v6, 1);
            }
        }
        a1->f0xb18_64 = (uint64_t)v5;
    }
    a1->f0xb28_64 = 0;
    if (__builtin_expect(!!((v5->f0x22c_8 & 2) != 0), 0)) {
        sub_14154a010(((struct s_14003bdc0_0 *)(((char *)((void *)v5)) + (uint64_t)v5->f0x78_32 * 48 + 128)), &local_28, 0xa79e42f6);
        v9 = (struct s_142b8a6a0_36 *)local_28;
        if ((uint8_t)sub_140299090(v9) == 0) {
            v10 = 0;
        } else {
            if ((uint8_t)sub_140299090(((void *)(v9->f0x18_64))) == 0) {
                v10 = 0;
                goto L_b26;
            }
            sub_141b73cf0(a1, ((void *)(a2)), v9, a1->f0xb4c_32, 0, ((uint64_t)(a3)));
            v9 = (struct s_142b8a6a0_36 *)local_28;
            v10 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        }
        if (v9 == NULL) {
            return v10;
        }
    L_b26:
        v11 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
        if (v11 != 1) {
            return v10;
        }
        VCALL(v9, 0)(v9, 1);
        return v10;
    }
    v12 = atomic_add32((uint64_t)&v5->f0x228_32, 0xffffffff);
    if (v12 == 1) {
        VCALL(v5, 0)(v5, 1);
    }
    a1->f0xb18_64 = 0;
    return 0;
}

void *sub_142b8a840(struct s_142b8a840_0 *a1)
{
    struct s_142b8a840_32 *v1;
    uint32_t v2;
    uint64_t local_10;

    sub_14154a010(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x78_32 * 48 + 128)), &local_10, 0xa79e42f6);
    v1 = (struct s_142b8a840_32 *)local_10;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    return (uint8_t)sub_140299090(v1) != 0 ? (void *)v1 : NULL;
}

struct class_146338350 *class_146338350::deleting_dtor(uint32_t a2)
{
    ((struct class_1466806f0 *)((struct class_1466806f0 *)this))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

struct s_1403c2660_1 *class_146338350::vf6(struct s_1403c2660_1 *a2, uint128_t a3)
{
    void *v1;
    uint128_t v2;

    v1 = (void *)this->f0x260_64;
    v2 = sub_142d30a00(this);
    if (v1 == NULL) {
        ((struct class_1466806f0 *)((struct class_1466806f0 *)this))->vf9(a2, v2, a3);
    } else {
        VCALL(v1, 0)(v1, a2, v2, a3);
    }
    return a2;
}

struct s_1403c2660_1 *class_146338350::vf7(struct s_1403c2660_1 *a2, uint128_t a3, uint128_t a4)
{
    void *v1;

    v1 = (void *)this->f0x260_64;
    if (v1 == NULL) {
        ((struct class_1466806f0 *)((struct class_1466806f0 *)this))->vf9(a2, a3, a4);
    } else {
        VCALL(v1, 0)(v1, a2);
    }
    return a2;
}

void *class_1463382b0::deleting_dtor(uint32_t a2)
{
    void *v1;
    struct s_142b8a980_32 *v2;
    uint32_t v3;

    v1 = ((char *)((void *)this)) - 8;
    *(ptr_u *)v1 = (void *)&g_146338290;
    this->vt = ((struct class_1463382b0_vtbl *)((void *)&g_1463382b0));
    v2 = (struct s_142b8a980_32 *)this->f0x18_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x30_32, 0xffffffff);
        if (v3 == 1) {
            ((void (*)(FD_ANYARGS))sub_144e3f350)(v2, 176);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 64);
        }
    }
    this->vt = ((struct class_1463382b0_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(v1)));
    }
    return v1;
}

struct class_146338290 *class_146338290::deleting_dtor(uint32_t a2)
{
    struct s_142b8aa00_32 *v1;
    uint32_t v2;

    this->vt = ((struct class_146338290_vtbl *)((void *)&g_146338290));
    this->f0x8_64 = (uint64_t)&g_1463382b0;
    v1 = (struct s_142b8aa00_32 *)this->f0x20_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (v2 == 1) {
            ((void (*)(FD_ANYARGS))sub_144e3f350)(v1, 176);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        }
    }
    this->f0x8_64 = (uint64_t)&g_146209118;
    sub_144faf870(((struct class_146209118 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

struct class_146680680 *sub_142b8aa80(void *a1, uint32_t a2)
{
    struct class_146680680 *v1;

    v1 = ((struct class_146680680 *)(((char *)(a1)) - 8));
    ((struct class_146680680 *)(v1))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(v1)));
    }
    return v1;
}

struct class_146680680 *class_146680680::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

int8_t class_1463382e0::vf5(void *a2, uint64_t a3)
{
    return ((struct class_146680680 *)((struct class_146680680 *)this))->vf5(a2, a3);
}

struct s_1403c2660_1 *class_1463382e0::vf6(struct s_1403c2660_1 *a2, uint128_t a3, uint8_t a4)
{
    void *v1;
    uint128_t v2;

    v1 = (void *)this->f0x58_64;
    v2 = sub_1405631c0(this);
    if (v1 == NULL) {
        ((struct class_146680680 *)((struct class_146680680 *)this))->vf9(a2, __noarg, a4);
    } else {
        VCALL(v1, 0)(v1, a2, v2, a3);
    }
    return a2;
}

struct s_1403c2660_1 *class_1463382e0::vf7(struct s_1403c2660_1 *a2, uint64_t a3, uint8_t a4)
{
    void *v1;

    v1 = (void *)this->f0x58_64;
    if (v1 == NULL) {
        ((struct class_146680680 *)((struct class_146680680 *)this))->vf9(a2, __noarg, a4);
    } else {
        VCALL(v1, 0)(v1, a2);
    }
    return a2;
}

void *class_1463382e0::vf8(void *a2)
{
    void *v1;
    v256_t v2;

    v1 = (void *)this->f0x58_64;
    if (v1 == NULL) {
        v2 = *(v256_u *)&g_145fc6f18;
        *(v256_u *)(((char *)(a2)) + 16) = *(v256_u *)&g_145fc6f28;
        *(v256_u *)a2 = v2;
    } else {
        VCALL(v1, 1)(v1);
    }
    return a2;
}

int32_t sub_142b8abd0(struct s_142b8abd0_0 *a1, struct s_142b8abd0_1 *a2, void *a3, void *a4)
{
    struct s_142b8abd0_32 *v1;
    void *v2, *v3, *v6;
    uint128_t v4;
    uint64_t v5, v7;

    a1->f0xb38_64 = (uint64_t)a2;
    v1 = (struct s_142b8abd0_32 *)sub_140813670(((void *)(a2->f0x780_64)), a2->f0x7c8_32);
    if (v1 != NULL) {
        v2 = (void *)sub_14528f110(v1, 0);
        if (v2 != NULL) {
            v3 = (void *)a1->f0x948_64;
            v4 = v1->f0x32c_32;
            v5 = *(uint32_u *)v3 & 0xfffffffd;
            *(uint32_u *)v3 = v5 + ((uint64_t)(a1->f0xb48_32 == 0) << 1);
            v6 = *(ptr_u *)v2;
            v7 = sub_142b8a210(a1, v2, v4, VTCALL(v6, 4)(v2, v6, v5), ((uint64_t)(a3)), 3, ((uint64_t)(a4)));
            return v7;
        }
    }
    return 0;
}

void sub_142b8ac90(struct s_142b8ac90_0 *a1, void *a2, void *a3, uint32_t a4, uint8_t a5, uint8_t a6, uint64_t a7)
{
    uint8_t v1, v2;
    void *v3, *v4;

    v1 = a6;
    v2 = a5;
    v3 = (void *)a7;
    a1->f0xaa0_64 = (uint64_t)a2;
    a1->f0xb20_64 = (uint64_t)a3;
    a1->f0xb4c_32 = a4;
    memcpy(((char *)((void *)a1)) + 2928, ((char *)(v3)) + 16, 160);
    if (v1 != 0) {
        sub_141fc8510(a1);
    }
    a1->f0xaa8_8 = 1;
    v4 = (void *)a1->f0x948_64;
    *(uint32_u *)v4 = (*(uint32_u *)v4 & 0xfffffffd) + ((uint64_t)((a1->f0xb48_32 == 0) & v2) << 1);
    return;
}

uint64_t sub_142b8ad20(struct s_142b8ad20_0 *a1, void *a2, void *a3, void *a4)
{
    void *v1;
    uint64_t v2;

    a1->f0xaa0_64 = (uint64_t)a2;
    a1->f0xb38_64 = (uint64_t)a3;
    a1->f0xb4c_32 = 3;
    memcpy(((char *)((void *)a1)) + 2928, ((char *)(a4)) + 16, 160);
    sub_141fc8510(a1);
    a1->f0xaa8_8 = 1;
    v1 = (void *)a1->f0x948_64;
    v2 = (*(uint32_u *)v1 & 0xfffffffd) + ((uint64_t)(a1->f0xb48_32 == 0) << 1);
    *(uint32_u *)v1 = v2;
    return v2;
}

void sub_142b8ad90(struct s_142b8ad90_0 *a1, struct s_142b8ad90_1 *a2, struct s_142b8ad90_2 *a3)
{
    uint64_t v1;
    struct s_140341750_0 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50;
    uint128_t local_88;

    if (a1 != NULL) {
        v1 = sub_144e6ea40(a1->f0x9c_32);
        if (v1 != 0) {
            v2 = (struct s_140341750_0 *)sub_144e6e9f0(((void *)(v1)));
            sub_1404b52b0(v2, 0x14deafe09, ((char *)((void *)a2)) + 48, 0x8000);
            sub_1404b52b0(v2, 0x140a721c9, ((char *)((void *)a3)) + 48, 0x8000);
            v3 = *(uint128_t *)a2;
            v4 = *(uint128_t *)(((char *)((void *)a2)) + 16);
            v5 = *(uint128_t *)(((char *)((void *)a2)) + 32);
            v6 = a2->f0x28_32;
            v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
            v8 = v_shuffle32x4(v5, v_shuffle32x4(v3, v4, 0, 5, 2, 3), 4, 5, 2, 3);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 6), v_shuffle32x4(v8, v8, 1, 2, 4, 5));
            v10 = v_fadd32x4(v9, v_shuffle32x4(v8, v8, 0, 1, 6, 4));
            v11 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v8, v9), v10, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v12 = rsqrtps(v11);
            v13 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v3, 2, 0, 5, 4);
            v14 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v5, 0, 5, 2, 3);
            v15 = v_shuffle32x4(v14, v14, 1, 2, 4, 4);
            v16 = v_fadd32x4(v13, v15);
            v17 = v_fsub32x4(v13, v15);
            v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v19 = v_shuffle32x4(v16, v17, 4, 1, 2, 3);
            v20 = v_shuffle32x4(v16, v17, 0, 5, 2, 3);
            v21 = (uint32_t)v18;
            v22 = a2->f0x0_32;
            v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
            v24 = a2->f0x14_32;
            v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
            v26 = (uint32_t)v_fcmp_olt32x4(0, v10);
            local_88 = v_select32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v_shuffle32x4(v17, v11, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v25, v7) & v_fcmp_olt32x4(v23, v7), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v16, v17, 1, 0, 6, 6), v11, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v23, v25), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v20, v20, 1, 2), v11, 0, 5, 2, 3), v_shuffle32x4(v18, v18, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v19, v19, 0, 2, 5, 4), v11, 4, 1, 2, 3)))));
            sub_140341750(v2, 0x189deff27, &local_88, 0x8000);
            v27 = *(uint128_t *)a3;
            v28 = *(uint128_t *)(((char *)((void *)a3)) + 16);
            v29 = *(uint128_t *)(((char *)((void *)a3)) + 32);
            v30 = v_shuffle32x4(v29, v_shuffle32x4(v27, v28, 0, 5, 2, 3), 4, 5, 2, 3);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 6), v_shuffle32x4(v30, v30, 1, 2, 4, 5));
            v32 = v_fadd32x4(v31, v_shuffle32x4(v30, v30, 0, 1, 6, 4));
            v33 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v30, v31), v32, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v34 = (uint32_t)v_fcmp_olt32x4(0, v32);
            v35 = rsqrtps(v33);
            v36 = v_shuffle32x4(v_shuffle32x4(v28, v29, 4, 5, 2, 3), v27, 2, 0, 5, 4);
            v37 = v_shuffle32x4(v_shuffle32x4(v27, v28, 4, 5, 2, 3), v29, 0, 5, 2, 3);
            v38 = v_shuffle32x4(v37, v37, 1, 2, 4, 4);
            v39 = v_fadd32x4(v36, v38);
            v40 = v_fsub32x4(v36, v38);
            v41 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v42 = a3->f0x28_32;
            v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
            v44 = v_shuffle32x4(v39, v40, 4, 1, 2, 3);
            v45 = v_shuffle32x4(v39, v40, 0, 5, 2, 3);
            v46 = (uint32_t)v41;
            v47 = a3->f0x0_32;
            v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
            v49 = a3->f0x14_32;
            v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
            local_88 = v_select32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v41, v41, 3, 3, 7, 7), v_shuffle32x4(v40, v33, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v48, v43) & v_fcmp_olt32x4(v50, v43), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v39, v40, 1, 0, 6, 6), v33, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v48, v50), v_fmul32x4(v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v45, v45, 1, 2), v33, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v44, v44, 0, 2, 5, 4), v33, 4, 1, 2, 3)))));
            sub_140341750(v2, 0x15fa279e0, &local_88, 0x8000);
        }
    }
    return;
}

void sub_142b8b0e0(struct s_142b8b0e0_0 *a1)
{
    uint64_t v1;
    struct s_14017d340_0 *v2;

    if (a1 != NULL) {
        v1 = sub_144e6ea40(a1->f0x9c_32);
        if (v1 != 0) {
            v2 = (struct s_14017d340_0 *)sub_144e6e9f0(((void *)(v1)));
            sub_140d7dd50(v2, 0x14deafe09);
            sub_140d7dd50(v2, 0x140a721c9);
            sub_14017d340(v2, 0x189deff27);
            sub_14017d340(v2, 0x15fa279e0); return;
        }
    }
    return;
}

struct class_1463376c0 *class_1463376c0::ctor(uint64_t a2, void *a3, void *a4)
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->f0x10_32 = 1;
    this->vt = ((struct class_1463376c0_vtbl *)((void *)&g_1463376c0));
    this->f0x18_64 = a2;
    this->f0x20_64 = (uint64_t)a4;
    this->f0x28_64 = (uint64_t)a3;
    return this;
}

struct s_142b8b1b0_0 *sub_142b8b1b0(struct s_142b8b1b0_0 *a1)
{
    v256_t v1;

    *(uint128_t *)a1 = 0;
    a1->f0x10_64 = 0;
    ((struct class_146680790 *)((struct class_146680790 *)&a1->f0x20_64))->ctor();
    v1 = *(v256_t *)&g_146165f20;
    a1->f0x20_64 = (uint64_t)&g_1466807c0;
    a1->f0x28_64 = (uint64_t)&g_1466807e8;
    *(uint64_u *)(((char *)((void *)a1)) + 88) = 0x3c88ce703ecccccd;
    *(uint64_u *)(((char *)((void *)a1)) + 96) = 0;
    a1->f0x70_8 = 0;
    a1->f0x80_8 = 0;
    a1->f0xa0_8 = 0;
    a1->f0xb0_8 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 272) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 280) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 288) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 296) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 304) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 312) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 320) = 0;
    a1->f0x160_32 = 0x3d4ccccd;
    a1->f0x170_8 = 1;
    *(v256_u *)(((char *)((void *)a1)) + 372) = v1;
    a1->f0x194_32 = 0x1010101;
    a1->f0x198_16 = 257;
    a1->f0x19a_8 = 0;
    a1->f0x1a0_32 = 0x3d4ccccd;
    *(v256_u *)(((char *)((void *)a1)) + 424) = v256(0, 0, 0, 0);
    a1->f0x1c8_64 = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)a1)) + 464) = 0;
    a1->f0x1e0_64 = 0x3f8000003f800000;
    a1->f0x1e8_32 = 0x3f800000;
    *(v256_u *)(((char *)((void *)a1)) + 492) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 512) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 548) = 0x4116cbe43e4ccccd;
    *(uint64_u *)(((char *)((void *)a1)) + 556) = 0x42c80000428c0000;
    a1->f0x234_64 = 0x3ecccccd3e4ccccd;
    a1->f0x23c_8 = 1;
    a1->f0x240_64 = 0;
    a1->f0x54_32 = 0xd1cd0c7e;
    sub_144e3f570(((struct s_140034e90_1 *)(((char *)((void *)a1)) + 592)));
    ((struct class_146209118 *)((struct class_146209118 *)&a1->f0x290_64))->ctor_14();
    a1->f0x2a0_32 = 1;
    *(v256_u *)(((char *)((void *)a1)) + 680) = v256(0, 0, 0, 0);
    a1->f0x290_64 = (uint64_t)&g_14668c160;
    a1->f0x2c8_32 = 0;
    return a1;
}

struct class_14668c160 *class_14668c160::deleting_dtor(uint32_t a2)
{
    struct s_142b8b370_32 *v1;
    struct s_142b8b370_33 *v2;
    uint32_t v3, v4;

    this->vt = ((struct class_14668c160_vtbl *)((void *)&g_14668c160));
    this->vf3();
    this->vt = ((struct class_14668c160_vtbl *)((void *)&g_14669e9b0));
    v1 = (struct s_142b8b370_32 *)this->f0x28_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_142b8b370_33 *)v1->f0x18_64;
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
        if (v2 != NULL) {
            v4 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v2, 0)(v2, 1);
            }
        }
    }
    this->vt = ((struct class_14668c160_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

uint64_t sub_142b8b400(void)
{
    return (uint64_t)&g_149fee5f8;
}

struct s_14087ea60_0 *sub_142b8b410(struct s_142b8b410_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v3;
    struct s_14087ea60_0 *v4;

    v1 = (void *)a1->f0x1e0_64;
    if (v1 != NULL) {
        sub_14087ea40(v1);
        a1->f0x1f0_64 = 0;
        *(uint128_u *)&a1->f0x1e0_64 = 0;
    }
    v2 = (void *)a1->f0x1c8_64;
    if (v2 != NULL) {
        sub_14087ea40(v2);
        a1->f0x1d8_64 = 0;
        *(uint128_u *)&a1->f0x1c8_64 = 0;
    }
    v3 = (void *)a1->f0x180_64;
    v4 = ((struct class_146680760 *)(((char *)((void *)a1)) - 8));
    if (v3 != NULL) {
        sub_14087ea40(v3);
        a1->f0x190_64 = 0;
        *(uint128_u *)&a1->f0x180_64 = 0;
    }
    sub_14087ea60(v4);
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(v4)));
    }
    return v4;
}

void *sub_142b8b4c0(uint64_t a1, void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)&g_145fc6f18;
    *(v256_u *)(((char *)(a2)) + 16) = *(v256_u *)&g_145fc6f28;
    *(v256_u *)a2 = v1;
    return a2;
}

void sub_142b8b4e0(struct s_142b8b4e0_0 *a1)
{
    uint32_t v1, v4, v5, v11, v14, v15, v19, v20;
    struct s_142b8b4e0_32 *v2;
    struct s_142b8b4e0_39 *v3;
    void *v6, *v7, *v8, *v9;
    struct s_142b8b4e0_33 *v10;
    struct s_142b8b4e0_34 *v12;
    struct s_142b8b4e0_35 *v13;
    struct s_142b8b4e0_36 *v16;
    struct s_142b8b4e0_37 *v17;
    struct s_142b8b4e0_38 *v18;

    v1 = atomic_add32((uint64_t)&a1->f0x38_32, 0xffffffff);
    a1->f0x290_64 = (uint64_t)&g_14668c160;
    ((struct class_14668c160 *)((struct class_14668c160 *)&a1->f0x290_64))->vf3();
    a1->f0x290_64 = (uint64_t)&g_14669e9b0;
    v2 = (struct s_142b8b4e0_32 *)a1->f0x2b8_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (struct s_142b8b4e0_39 *)v2->f0x18_64;
        v4 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v2, 0)(v2, 1);
        }
        if (v3 != NULL) {
            v5 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            if (v5 == 1) {
                VCALL(v3, 0)(v3, 1);
            }
        }
    }
    a1->f0x290_64 = (uint64_t)&g_146209118;
    sub_144faf870(((struct class_146209118 *)(((char *)((void *)a1)) + 656)));
    sub_144e3f350(((struct s_140034e90_1 *)(((char *)((void *)a1)) + 592)));
    v6 = (void *)a1->f0x208_64;
    if (v6 != NULL) {
        sub_14087ea40(v6);
        a1->f0x218_64 = 0;
        *(uint128_u *)&a1->f0x208_64 = 0;
    }
    v7 = (void *)a1->f0x1f0_64;
    if (v7 != NULL) {
        sub_14087ea40(v7);
        a1->f0x200_64 = 0;
        *(uint128_t *)&a1->f0x1f0_64 = 0;
    }
    v8 = (void *)a1->f0x1a8_64;
    v9 = ((char *)((void *)a1)) + 32;
    if (v8 != NULL) {
        sub_14087ea40(v8);
        a1->f0x1b8_64 = 0;
        *(uint128_u *)&a1->f0x1a8_64 = 0;
    }
    sub_14087ea60(((struct class_146680760 *)(v9)));
    v10 = (struct s_142b8b4e0_33 *)a1->f0x10_64;
    if (v10 != NULL) {
        v11 = atomic_add32((uint64_t)&v10->f0x18_32, 0xffffffff);
        if (v11 == 1) {
            VCALL(&v10->f0x8_64, 0)(((char *)((void *)v10)) + 8, 1);
        }
    }
    v12 = (struct s_142b8b4e0_34 *)a1->f0x8_64;
    if (v12 != NULL) {
        v13 = (struct s_142b8b4e0_35 *)v12->f0x18_64;
        v14 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
        if (v14 == 1) {
            VCALL(v12, 0)(v12, 1);
        }
        if (v13 != NULL) {
            v15 = atomic_add32((uint64_t)&v13->f0x10_32, 0xffffffff);
            if (v15 == 1) {
                VCALL(v13, 0)(v13, 1);
            }
        }
    }
    v16 = (struct s_142b8b4e0_36 *)a1->f0x0_64;
    if (v16 == NULL) {
        return;
    }
    v17 = (struct s_142b8b4e0_37 *)v16->f0x20_64;
    if (v17 == NULL) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 48); return;
    }
    v18 = (struct s_142b8b4e0_38 *)v17->f0x18_64;
    v19 = atomic_add32((uint64_t)&v17->f0x10_32, 0xffffffff);
    if (v19 == 1) {
        VCALL(v17, 0)(v17, 1);
    }
    if (v18 != NULL) {
        v20 = atomic_add32((uint64_t)&v18->f0x10_32, 0xffffffff);
        if (__builtin_expect(!!(v20 == 1), 0)) {
            VCALL(v18, 0)(v18, 1);
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 48); return;
}

void sub_142b8b6e0(struct s_142b8b6e0_0 *a1, struct s_142b8b6e0_1 *a2, uint64_t a3)
{
    uint32_t v1, v5, v12, v13, v14, v16, v17, v18;
    void *v2, *v4, *v7;
    struct s_144e3f3b0_1 *v3;
    struct s_142b8b6e0_35 *v6;
    v256_t v8;
    struct class_1463376c0 *v9;
    struct s_142b8b6e0_36 *v10, *v11, *v15;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint128_t local_1a8;
    uint8_t local_198[8];
    uint8_t local_188[228];

    if (a1->f0x0_64 == 0) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = ((char *)((void *)a1)) + 592;
    local_1b0 = a3;
    v3 = ((struct s_140075a70_38 *)(*(ptr_u *)(sub_144db7870(((void *)(sub_144d9fa40(v1)))) + 136)));
    local_1b8 = (uint64_t)v2;
    sub_14521d420(((struct s_140034e90_1 *)(v2)), v3, 0, 0, 1);
    v4 = ((char *)((void *)a1)) + 32;
    a1->f0x260_64 = (uint64_t)&g_14ab6cf90;
    v5 = *(uint32_u *)(a1->f0x0_64 + 8);
    *(uint8_t *)&g_147bdd23a = 0;
    *(uint8_t *)&g_147bdd210 = 1;
    sub_144826260(((struct s_144826260_0 *)(v4)));
    v6 = ((struct s_142b8b6e0_35 *)(*(ptr_u *)(((char *)(sub_144f12500(a2->f0x9c_32))) + 2608)));
    *(uint64_u *)local_188 = 0x3ca3d70a3dcccccd;
    *(uint8_t *)&local_188[8] = 0;
    *(uint32_u *)&local_188[12] = 0;
    *(uint16_u *)&local_188[16] = 257;
    *(uint64_u *)&local_188[20] = 0x100000141a00000;
    *(uint8_t *)&local_188[28] = 0;
    *(uint64_u *)&local_188[32] = 0x427000003f800000;
    *(uint32_u *)&local_188[40] = 0x41700000;
    *(uint16_u *)&local_188[44] = 0;
    *(uint64_u *)&local_188[48] = 0x3dcccccd3f800000;
    *(uint32_u *)&local_188[56] = 0x3e4ccccd;
    *(uint8_t *)&local_188[60] = 0;
    *(uint32_u *)&local_188[64] = 0x3e4ccccd;
    *(uint8_t *)&local_188[68] = 1;
    *(uint64_u *)&local_188[80] = 0x3f800000;
    *(uint64_u *)&local_188[88] = 0;
    *(uint64_u *)&local_188[104] = 0;
    *(uint64_u *)&local_188[96] = 0x3f80000000000000;
    *(uint64_u *)&local_188[112] = 0;
    *(uint8_t *)&local_188[144] = 0;
    *(uint64_u *)&local_188[120] = 0x3f800000;
    *(uint128_t *)&local_188[128] = 0;
    *(ptr_u *)local_198 = (void *)&g_1466e1668;
    sub_141b73c90(((struct s_141b73c90_0 *)(local_188)));
    VCALL(local_198, 1)(local_198, __noarg, 1099511887872.0);
    sub_142b8a1d0(((struct s_142b8a1d0_0 *)(v6)), ((struct s_140026960_0 *)(a1->f0x0_64)), v5, a1->f0x2c8_32, ((uint64_t)(v4)), ((uint64_t)(local_198)));
    sub_14159b490(((struct s_1403c2530_0 *)(v4)), ((void *)(v6->f0xaf0_64)));
    v7 = (void *)local_1b0;
    *(uint8_t *)local_198 = 0;
    *(uint8_t *)local_188 = 0;
    *(uint8_t *)&local_188[32] = 0;
    *(uint8_t *)&local_188[48] = 0;
    *(uint64_u *)&local_188[144] = 0x3f800000;
    *(uint64_u *)&local_188[160] = 0x3f80000000000000;
    *(uint64_u *)&local_188[152] = 0;
    *(uint64_u *)&local_188[168] = 0;
    *(uint64_u *)&local_188[176] = 0;
    *(uint64_u *)&local_188[184] = 0x3f800000;
    *(uint128_t *)&local_188[192] = 0;
    *(uint32_u *)&local_188[224] = 0x3d4ccccd;
    sub_142b8bab0(local_198, v7);
    *(uint8_t *)&local_188[128] = 1;
    *(uint32_u *)&local_188[80] = v5;
    *(uint32_u *)&local_188[84] = a1->f0x2c8_32;
    v8 = *(v256_u *)(((char *)((void *)a2)) + 64);
    *(v256_u *)&local_188[176] = *(v256_u *)(((char *)((void *)a2)) + 96);
    *(v256_u *)&local_188[144] = v8;
    sub_145404590(a2->f0x9c_32, &local_1a8);
    *(uint128_t *)&local_188[208] = local_1a8;
    *(uint64_u *)&local_188[96] = 0;
    *(uint64_u *)&local_188[104] = 0x3f80000000000000;
    *(uint128_t *)&local_188[112] = 0;
    sub_144826340(((struct s_144826340_0 *)(v4)), ((struct s_144826340_1 *)(local_198)));
    v9 = (struct class_1463376c0 *)sub_144f97130(48);
    if (v9 == NULL) {
        sub_140433170(local_198);
    } else {
        ((struct class_1463376c0 *)(v9))->ctor(local_1b8, v4, a2);
        sub_1400f2130(local_198, v9);
    }
    v10 = ((struct s_1400189b0_35 *)(*(ptr_u *)local_198));
    if (v10 == NULL) {
        v11 = (struct s_142b8b6e0_36 *)v6->f0xb40_64;
        if (v11 != NULL) {
            v12 = atomic_add32((uint64_t)&v11->f0x10_32, 0xffffffff);
            if (v12 == 1) {
                VCALL(v11, 0)(v11, 1);
            }
            v6->f0xb40_64 = 0;
        }
    } else {
        v13 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
        if (v6->f0xb40_64 != (uint64_t)v10) {
            v14 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
            v15 = (struct s_142b8b6e0_36 *)v6->f0xb40_64;
            if (v15 != NULL) {
                v16 = atomic_add32((uint64_t)&v15->f0x10_32, 0xffffffff);
                if (v16 == 1) {
                    VCALL(v15, 0)(v15, 1);
                }
            }
            v6->f0xb40_64 = (uint64_t)v10;
        }
        v17 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
        if (v17 == 1) {
            VCALL(v10, 0)(v10, 1);
        }
        v18 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
        if (v18 == 1) {
            VCALL(v10, 0)(v10, 1);
        }
    }
    return;
}

void *sub_142b8bab0(void *a1, void *a2)
{
    if (*(uint8_t *)a1 == 0) {
        *(uint8_t *)a1 = 1;
    }
    *(v256_u *)(((char *)(a1)) + 16) = *(v256_u *)a2;
    return a1;
}

void sub_142b8bad0(struct s_142b8bad0_0 *a1)
{
    struct s_144830a20_0 *v1;
    uint64_t v2;
    struct s_142b8bad0_32 *v3;
    struct s_142b8bad0_33 *v4;
    struct s_142b8bad0_34 *v5;
    uint32_t v6, v7;
    uint32_t local_28;

    v1 = (struct s_144830a20_0 *)a1->f0x8_64;
    local_28 = 0;
    v2 = ((uint64_t)(sub_144830a20(v1, &local_28)));
    v3 = (struct s_142b8bad0_32 *)a1->f0x0_64;
    if (v3 == NULL) {
        a1->f0x0_64 = v2;
        return;
    }
    v4 = (struct s_142b8bad0_33 *)v3->f0x20_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = (struct s_142b8bad0_34 *)v4->f0x18_64;
        v6 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v4, 0)(v4, 1);
        }
        if (v5 != NULL) {
            v7 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v5, 0)(v5, 1);
            }
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 48);
    a1->f0x0_64 = v2;
    return;
}

int32_t sub_142b8bb60(struct s_142b8bb60_0 *a1, struct s_140efaa80_0 *a2)
{
    struct s_142b8bb60_32 *v1;
    void *v2, *v3;
    uint32_t v4, v6, v12, v13;
    uint8_t v5;
    struct s_142b8bb60_33 *v7;
    uint64_t v8;
    struct s_142b8bb60_34 *v9;
    struct s_142b8bb60_35 *v10;
    struct s_142b8bb60_36 *v11;
    uint32_t local_68;
    uint8_t local_58[12];
    uint32_t local_4c;
    uint8_t local_44[28];

    v1 = (struct s_142b8bb60_32 *)a1->f0x2b8_64;
    v2 = ((char *)((void *)a1)) + 656;
    if (v1 == NULL) {
        ((struct class_14668c160 *)((struct class_14668c160 *)v2))->vf2(((struct s_140f369f0_1 *)(*(uint64_u *)(a1->f0x8_64 + 32) + 8)), 1, 1);
        v1 = (struct s_142b8bb60_32 *)a1->f0x2b8_64;
    }
    sub_14211c6e0(((void *)(*(uint64_u *)(a1->f0x8_64 + 32))), a2, a1->f0x2b0_64, v1->f0x7a_16);
    v3 = *(ptr_u *)(a1->f0x8_64 + 32);
    local_68 = 0x7f7fffff;
    sub_1413fe380(v3);
    v4 = *(uint32_u *)local_58;
    v5 = (*(float_u *)&local_58[8] >= 0.0f) & (v4 != -1);
    v6 = ((uint64_t)local_58 & 0xffffffffffffff00) | v5;
    if (v5 != 1) {
        return v6;
    }
    v7 = (struct s_142b8bb60_33 *)a1->f0x8_64;
    local_4c = v4;
    v8 = ((uint64_t)(sub_144830a20(((struct s_140075a70_38 *)(v7)), &local_4c)));
    v9 = (struct s_142b8bb60_34 *)a1->f0x0_64;
    if (v9 != NULL) {
        v10 = (struct s_142b8bb60_35 *)v9->f0x20_64;
        if (v10 != NULL) {
            v11 = (struct s_142b8bb60_36 *)v10->f0x18_64;
            v12 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
            if (v12 == 1) {
                VCALL(v10, 0)(v10, 1);
            }
            if (v11 != NULL) {
                v13 = atomic_add32((uint64_t)&v11->f0x10_32, 0xffffffff);
                if (v13 == 1) {
                    VCALL(v11, 0)(v11, 1);
                }
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 48);
    }
    a1->f0x0_64 = v8;
    *(uint32_u *)&local_44[24] = 0xbf800000;
    sub_1448309a0(((void *)(a1->f0x8_64)), *(uint32_u *)local_58, ((struct s_14482b1e0_2 *)(local_44)));
    a1->f0x2c8_32 = *(uint32_u *)&local_44[24];
    return v6;
}

int8_t sub_142b8bcc0(struct s_142b8bcc0_0 *a1, float a2)
{
    if (a1 == NULL) {
        return 0;
    }
    return *(float_u *)&g_14abbef4c + a1->f0x8_f32 >= a2;
}

int32_t class_146680810::sub_142b8bce0(float a2)
{
    float v1;
    uint32_t v2;

    if (this != NULL) {
        v1 = a2 - this->f0x8_f32;
        v2 = 2 - (uint32_t)!(1e-6f >= v1);
        if (__builtin_expect(!!(1e-6f >= v1 || 1.0f >= v1), 0)) {
            return v2;
        }
    }
    return 0;
}

struct class_1463376d0 *class_1463376d0::ctor()
{
    uint64_t v1, v2;
    struct s_144e3f570_0 *v3;
    struct s_142b8bd20_32 *v4;
    uint32_t v5, v9, v10;
    struct class_14633ab50 *v6;
    bool v7;
    struct class_14633d7c0 *v8, *v11;
    uint64_t local_30;

    ((struct class_1466503a0 *)((struct class_1466503a0 *)this))->ctor();
    this->vt = ((struct class_1463376d0_vtbl *)((void *)&g_1463376d0));
    this->f0x230_64 = (uint64_t)&g_146337c00;
    this->f0x260_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 568) = v256(0, 0, 0, 0);
    this->f0x258_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 688) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 696) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 704) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 720) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 728) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 736) = 0;
    this->f0x2f0_32 = 0x1ffff;
    this->f0x2f4_64 = 0;
    this->f0x2fc_16 = 255;
    this->f0x2fe_8 = 0;
    sub_14525fbb0(((char *)((void *)this)) + 768);
    this->f0x308_32 = 0;
    this->f0x310_32 = 0;
    this->f0x314_64 = 0x3d4ccccd3d4ccccd;
    this->f0x31c_16 = 256;
    this->f0x320_32 = 0x3f800000;
    this->f0x324_8 = 0;
    sub_1402d8ce0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 808)));
    sub_1402d8ce0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 824)));
    *(uint128_u *)(((char *)((void *)this)) + 840) = 0;
    this->f0x358_32 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x140;
    if ((*(uint8_t *)&g_14a955038 & 1) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955038, 1);
    }
    if ((*(uint8_t *)&g_14a9550b8 & 1) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b8, 1);
    }
    v3 = (struct s_144e3f570_0 *)sub_144f97130(64);
    if (v3 == NULL) {
        sub_140433170(&local_30);
    } else {
        sub_144e3f570(v3);
        sub_1400f2130(&local_30, v3);
    }
    v4 = (struct s_142b8bd20_32 *)this->f0x260_64;
    this->f0x260_64 = local_30;
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x30_32, 0xffffffff);
        if (v5 == 1) {
            sub_144e3f350(v4);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 64);
        }
    }
    v6 = (struct class_14633ab50 *)sub_1401379f0(96);
    v7 = v6 == NULL;
    if (!v7) {
        ((struct class_14633ab50 *)(v6))->ctor();
    }
    v8 = (struct class_14633d7c0 *)this->f0x250_64;
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        v9 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
        if (v9 == 1) {
            v8->vt->vf1(v8);
            v10 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
            if (v10 == 1) {
                v8->vt->vf2(v8);
            }
        }
    }
    this->f0x248_64 = (uint64_t)v6;
    if (v7) {
        v11 = NULL;
    } else {
        v11 = (struct class_14633d7c0 *)sub_144f97130(24);
        if (v11 != NULL) {
            v11->f0x8_64 = 0x100000001;
            v11->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
            v11->f0x10_64 = (uint64_t)v6;
        }
    }
    this->f0x250_64 = (uint64_t)v11;
    this->f0xc5_8 = this->f0xc5_8 | 2;
    return this;
}

struct class_1463376d0 *class_1463376d0::deleting_dtor(uint32_t a2)
{
    struct s_142b8bf70_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_1463376d0 *class_1463376d0__vf4(void)
{
    struct s_142b8c040_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1463376d0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1463376d0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463376d0 *)(v10))->ctor();
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_1463376d0::vf21()
{
    if (this->f0x31c_8 == 1) {
        sub_142b8d7b0(this, 0);
    }
    return 1;
}

int32_t class_1463376d0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((this->f0xc0_8 & 8) != 0) {
        sub_142b8c380(this, 5);
    }
    if (__builtin_expect(!!(this->f0x324_8 != 0), 0)) {
        return 1;
    }
    if ((int32_t)a2 >= 0) {
        if (__builtin_expect(!!(a2 > 5), 0)) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                return ((int32_t (*)(FD_ANYARGS))sub_142b8c420)(this, 252);
            }
            if (a3 != 0) {
                return 0;
            }
            this->f0x30c_8 = 255;
            ((void (*)(FD_ANYARGS))sub_142b8c3b0)(this, 252);
            return 0;
        case 1:
            return 1;
        case 2:
            if (a3 == 2) {
                ((void (*)(FD_ANYARGS))sub_142b8c6b0)(this, 252);
                return 0;
            }
            if (a3 == 1) {
                ((void (*)(FD_ANYARGS))sub_142b8c600)(this, 252);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            this->f0x30c_8 = 255;
            return 0;
        case 3:
            if (a3 == 1) {
                ((void (*)(FD_ANYARGS))sub_142b8c7c0)(this, 252);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            this->f0x30c_8 = 255;
            ((void (*)(FD_ANYARGS))sub_142b8c710)(this, 252);
            return 0;
        case 4:
            if (a3 == 2) {
                ((void (*)(FD_ANYARGS))sub_142b8c880)(this, 252);
                return 0;
            }
            if (a3 == 1) {
                ((void (*)(FD_ANYARGS))sub_142b8c7c0)(this, 252);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            this->f0x30c_8 = 255;
            ((void (*)(FD_ANYARGS))sub_142b8c7d0)(this, 252);
            return 0;
        case 5:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        v1 = 0;
    } else {
        v1 = 0;
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
    }
    return v1;
}

struct s_140f1af60_33 *class_1463376d0::vf31()
{
    struct s_142b8c240_32 *v1;
    struct s_142b8c240_33 *v2;
    struct s_141b75e60_0 *v3;
    uint32_t v4;
    struct s_140dc4860_0 *v5;
    uint64_t v6;
    struct s_1412f1610_0 *v7;
    uint8_t local_30[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    sub_142b8c330(this);
    v1 = (struct s_142b8c240_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_142b8c240_33 *)sub_144f12500(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_141b75e60_0 *)v2->f0xa30_64;
            if (v3 != NULL) {
                sub_141b75e60(v3, 0.3f);
            }
        }
        v4 = this->f0x300_32;
        if (v4 != 0) {
            v5 = (struct s_140dc4860_0 *)sub_144e63d10(v1->f0x9c_32);
            if (v5 != NULL) {
                sub_140073530(((struct class_14670d520 *)(local_30)), v4, this->f0x304_32);
                v6 = sub_141114ad0(((struct s_140014c20_0 *)(local_30)));
                sub_140dc4860(v5, (uint32_t)v6);
            }
        }
    }
    v7 = (struct s_1412f1610_0 *)sub_144e63d10(*(uint32_u *)(this->f0x10_64 + 156));
    if (v7 != NULL) {
        sub_1412f1610(v7, 0x79bd6e0c);
    }
    sub_140c30d20(((struct class_14632f570 *)(this)));
    return (struct s_144ecf9b0_16 *)sub_144ecf9b0();
}

void class_1463376d0::vf33()
{
    this->f0x324_8 = 1;
    return;
}

void sub_142b8c320(uint64_t a1, struct s_142b8c320_1 *a2)
{
    a2->f0x52_8 = 0;
    return;
}

void sub_142b8c330(struct s_142b8c330_0 *a1)
{
    struct s_142b8c330_33 *v1;
    struct s_14049c360_0 *v2;

    if (a1->f0x258_8 == 1) {
        v1 = (struct s_142b8c330_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v1 != NULL) {
            v2 = (struct s_14049c360_0 *)v1->f0x6e68_64;
            if (v2 != NULL) {
                sub_14049c360(v2, 0x48d6e427);
                a1->f0x258_8 = 0;
            }
        }
    }
    return;
}

void sub_142b8c380(struct class_1463376d0 *a1, uint8_t a2)
{
    if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
        a1->f0xca_16 = a1->f0xca_16 | (uint16_t)(((uint64_t)(a2 != 4) << 1) + 2);
    }
    a1->f0x31c_8 = 0;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), a2); return;
}

void sub_142b8c3b0(struct class_1463376d0 *a1)
{
    uint64_t v1;

    sub_1408e2260(((void *)(a1->f0x248_64)), ((void *)(&g_146337c20)));
    v1 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    sub_141be67e0(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 808)), 0xb92b7067, 5, v1, 0xffff);
    sub_141be67e0(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 824)), 0x335f9147, 5, v1, 0xffff);
    return;
}

int32_t sub_142b8c420(struct class_1463376d0 *a1)
{
    uint32_t v1;
    struct s_142b8c420_33 *v2;
    struct s_142b8df70_0 *v3;
    struct s_1459617f0_1 *v4;
    struct s_142b8b1b0_0 *v5, *v6;
    struct s_142b8df70_0 *v7;
    struct s_1459617f0_1 *v8;
    struct s_142b8b1b0_0 *v9, *v10;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_1402130b0(((void *)(a1->f0x248_64))) == 0) {
        v1 = 0;
        sub_144ecf9b0();
        return v1;
    }
    if ((uint8_t)sub_1412eb0c0(((struct s_140003c10_0 *)(a1->f0x328_64))) == 0) {
        v1 = 0;
        sub_144ecf9b0();
        return v1;
    }
    if ((uint8_t)sub_1412eb0c0(((struct s_140003c10_0 *)(a1->f0x338_64))) == 0) {
        v1 = 0;
        sub_144ecf9b0();
        return v1;
    }
    v2 = (struct s_142b8c420_33 *)sub_144db7870(((void *)(sub_144d9fa40(*(uint32_u *)(a1->f0x10_64 + 156)))));
    sub_14521d420(((struct s_140034e90_1 *)(a1->f0x260_64)), ((struct s_140075a70_38 *)(v2->f0x88_64)), 0, 0, 1);
    *(ptr_u *)(a1->f0x260_64 + 16) = (void *)&g_14ab6cf90;
    sub_141178cd0(((struct s_141177610_33 *)(sub_144f12500(*(uint32_u *)(a1->f0x10_64 + 156)))));
    v3 = (struct s_142b8df70_0 *)sub_14093dff0(((struct s_140003c10_0 *)(a1->f0x328_64)));
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        v1 = 1;
        sub_144ecf9b0();
        return v1;
    }
    v4 = (struct s_1459617f0_1 *)sub_142b8df70(v3, 0xd112f9f1, 0);
    if (v4 == NULL) {
        v1 = 1;
        sub_144ecf9b0();
        return v1;
    }
    v5 = (struct s_142b8b1b0_0 *)sub_144f97130(720);
    if (v5 != NULL) {
        sub_142b8b1b0(v5);
    }
    v6 = (struct s_142b8b1b0_0 *)a1->f0x348_64;
    if (v6 != NULL) {
        sub_142b8b4e0(v6);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 208);
    }
    a1->f0x348_64 = (uint64_t)v5;
    sub_1459617f0(((char *)((void *)v5)) + 8, v4);
    v7 = (struct s_142b8df70_0 *)sub_14093dff0(((struct s_140003c10_0 *)(a1->f0x338_64)));
    if (v7 == NULL) {
        v1 = 1;
        sub_144ecf9b0();
        return v1;
    }
    v8 = (struct s_1459617f0_1 *)sub_142b8df70(v7, 0xb588281f, 0);
    if (v8 == NULL) {
        v1 = 1;
        sub_144ecf9b0();
        return v1;
    }
    v9 = (struct s_142b8b1b0_0 *)sub_144f97130(720);
    if (v9 != NULL) {
        sub_142b8b1b0(v9);
    }
    v10 = (struct s_142b8b1b0_0 *)a1->f0x350_64;
    if (v10 != NULL) {
        sub_142b8b4e0(v10);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 208);
    }
    a1->f0x350_64 = (uint64_t)v9;
    sub_1459617f0(((char *)((void *)v9)) + 8, v8);
    if (a1->f0x310_32 != 0) {
        v1 = 0;
    } else {
        sub_142b8c380(a1, 2);
        v1 = 0;
    }
    sub_144ecf9b0();
    return v1;
}

void sub_142b8c600(struct class_1463376d0 *a1)
{
    uint128_t v1, v2, v3, v4;
    float v5, v6;

    if (__builtin_expect(!!((uint8_t)sub_142b8ca20(a1) == 0), 1)) {
        v1 = *(uint128_t *)(a1->f0x10_64 + 112);
        v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v3 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1), *(uint128_u *)(((char *)((void *)a1)) + 672));
        v4 = v_fmul32x4(v3, v3);
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        v6 = as_f32(rsqrtss(as_u32(v5)));
        if (__builtin_expect(!!(1.8f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32)))), 1)) {
            sub_142b8c380(a1, 3); return;
        }
    }
    return;
}

void sub_142b8c6b0(struct class_1463376d0 *a1)
{
    struct s_142b8c6b0_32 *v1;
    struct s_142b8c6b0_34 *v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_142b8c6b0_32 *)a1->f0x10_64;
    if (a1->f0x18_64 != 0) {
        *(uint8_t *)(((char *)(sub_144e371c0(v1->f0x9c_32))) + 98) = 1;
    }
    v2 = (struct s_142b8c6b0_34 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL && v2->f0x1610_64 == (uint64_t)a1) {
        sub_14004f4b0(v2);
    }
    sub_142b8dea0(a1);
    sub_144ecf9b0(); return;
}

void sub_142b8c710(struct class_1463376d0 *a1)
{
    struct s_142b8c710_33 *v1;
    uint8_t local_14[4];

    *(uint8_t *)&g_147bdd210 = 1;
    sub_142b8ca50(a1, 3);
    v1 = (struct s_142b8c710_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        if ((uint64_t)v1 != 0x14aaf2b08) {
            v1->f0x1490_64 = *(uint64_u *)&g_14aaf3f98;
            v1->f0x1498_64 = *(uint64_u *)&g_14aaf3fa0;
        }
        v1->f0x14a0_32 = (uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(&g_14aaf3f98)), ((struct s_1400016d0_33 *)(v1->f0x8_64 & 0xfffffffffffffff0)), local_14, 0, 0);
    }
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    sub_142b8d7b0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1); return;
}

void sub_142b8c7c0(struct class_1463376d0 *a1)
{
    sub_142b8ca20(a1); return;
}

void sub_142b8c7d0(struct class_1463376d0 *a1)
{
    struct s_142b8c7d0_33 *v1;
    uint8_t local_14[4];

    *(uint8_t *)&g_147bdd210 = 1;
    sub_142b8ca50(a1, 4);
    v1 = (struct s_142b8c7d0_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        if ((uint64_t)v1 != 0x14aaf2b08) {
            v1->f0x1490_64 = *(uint64_u *)&g_14aaf3f98;
            v1->f0x1498_64 = *(uint64_u *)&g_14aaf3fa0;
        }
        v1->f0x14a0_32 = (uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(&g_14aaf3f98)), ((struct s_1400016d0_33 *)(v1->f0x8_64 & 0xfffffffffffffff0)), local_14, 0, 0);
    }
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    sub_142b8d7b0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1); return;
}

void sub_142b8c880(struct class_1463376d0 *a1)
{
    *(uint8_t *)&g_147bdd210 = 1;
    sub_142b8c890(a1); return;
}

void sub_142b8c890(struct class_1463376d0 *a1)
{
    sub_142b8c8a0(a1); return;
}

void sub_142b8c8a0(struct class_1463376d0 *a1)
{
    struct s_142b8c8a0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    struct s_1452216f0_0 *v16;
    uint8_t local_c8[48];
    uint8_t local_98[64];

    v1 = (struct s_142b8c8a0_32 *)a1->f0x10_64;
    sub_144fde390(((struct s_140380920_0 *)(((char *)((void *)a1)) + 688)), local_c8, 0);
    v2 = *(uint128_t *)local_c8;
    v3 = *(uint32_u *)&local_c8[12];
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = *(uint128_t *)&local_c8[32];
    v6 = *(uint128_t *)&local_c8[16];
    *(uint64_u *)&local_c8[16] = 0x3f00000000000000;
    v7 = v_fadd32x4(v2, v2);
    v8 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v10 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v12 = v_fmuladd32x4(v9, v7, v_fmul32x4(v10, v4));
    v13 = v_fmuladd32x4(v_fneg32x4(v4), v11, v_fmul32x4(v8, v7));
    v14 = v_fmuladd32x4(v_fneg32x4(v11), v9, v_fneg32x4(v_fmuladd32x4(v8, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_98 = v_fmul32x4(v_shuffle32x4(v13, v_shuffle32x4(v14, v12, 0, 5, 2, 3), 4, 5, 2, 3), v5);
    *(uint128_t *)&local_98[16] = v_fmul32x4(v_shuffle32x4(v12, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3), v5);
    *(uint128_t *)&local_98[32] = v_fmul32x4(v_shuffle32x4(v14, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3), v5);
    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)local_c8 = 0;
    *(uint8_t *)&local_c8[24] = 2;
    *(uint128_t *)&local_98[48] = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v6);
    sub_1452446a0(local_c8, local_98);
    v16 = (struct s_1452216f0_0 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v16 != NULL) {
        sub_144e2c700(v16, ((struct s_144e2c710_1 *)(local_c8)));
        sub_1452216f0(v16, ((struct s_140030e90_1 *)(local_c8)));
    }
    return;
}

int32_t sub_142b8ca20(struct class_1463376d0 *a1)
{
    uint64_t rbx;
    int8_t v1;

    v1 = a1->f0x30c_8;
    if (v1 >= 0) {
        sub_142b8c380(a1, (uint8_t)v1);
        a1->f0x30c_8 = 255;
    }
    return (rbx & 0xffffffffffffff00) | ((uint8_t)~v1 >> 7);
}

void sub_142b8ca50(struct class_1463376d0 *a1, uint32_t a2)
{
    struct s_142b8ca50_32 *v1;
    uint64_t v2, v3, v20, v46, v53, v151, v172, v174, v175;
    void *v4, *v122, *v123;
    uint8_t v5, v6, v7, v8, v9, v10, v11;
    struct s_142b8ca50_33 *v12;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v48, v49, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v117, v119,
        v120, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138,
        v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v152, v153, v154, v155,
        v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171;
    uint32_t v44, v47, v51, v54, v173;
    struct s_142b8ca50_34 *v45;
    struct s_1414d3680_1 *v50;
    struct s_142b8ca50_35 *v52;
    v256_t v55;
    float v113, v114, v115, v116, v118;
    struct s_142b8ca50_36 *v121;
    uint8_t local_3c8[64];
    uint8_t local_388[112];
    uint8_t local_318[60];
    uint8_t local_2d8[32];
    uint8_t local_2a8[40];
    uint8_t local_280[177];
    uint8_t local_1c8[24];
    uint8_t local_1a8[160];
    uint8_t local_108[48];

    if (a2 == 3 && a1->f0x310_32 == 0) {
        sub_1402104d0(((struct class_146657060 *)(a1->f0x248_64)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), ((void *)(&g_146337c20)), 0);
        sub_142b8daf0(a1);
    }
    v1 = (struct s_142b8ca50_32 *)a1->f0x10_64;
    v2 = sub_144d9fa40(v1->f0x9c_32);
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_1499a9fe8 << 1) * 3;
    v4 = (void *)(v2 + v3);
    v5 = *(uint8_t *)(((char *)(v4)) + 24);
    if (v5 != 30) {
        v6 = v5;
    } else {
        v7 = *(uint8_t *)(((char *)(v4)) + 25);
        if (v7 != 30) {
            v6 = v7;
        } else {
            v8 = *(uint8_t *)(((char *)(v4)) + 26);
            if (v8 != 30) {
                v6 = v8;
            } else {
                v9 = *(uint8_t *)(((char *)(v4)) + 27);
                if (v9 != 30) {
                    v6 = v9;
                } else {
                    v10 = *(uint8_t *)(((char *)(v4)) + 28);
                    if (v10 != 30) {
                        v6 = v10;
                    } else {
                        v11 = *(uint8_t *)(((char *)(v4)) + 29);
                        if (v11 == 30) {
                            sub_1402f0770(((struct class_14633aab0 *)(*(uint64_u *)(a1->f0x248_64 + 80))), 0xb97e1f1f, ((struct s_140034e90_1 *)(a1->f0x260_64)));
                            return;
                        }
                        v6 = v11;
                    }
                }
            }
        }
    }
    v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)(v2 + ((uint64_t)v6 << 3) + 160)));
    if (((v1 == NULL) | (v12 == NULL)) != 0) {
        sub_1402f0770(((struct class_14633aab0 *)(*(uint64_u *)(a1->f0x248_64 + 80))), 0xb97e1f1f, ((struct s_140034e90_1 *)(a1->f0x260_64)));
        return;
    }
    v13 = *(uint128_t *)(((char *)((void *)a1)) + 672);
    v14 = *(uint128_t *)&a1->f0x270_32;
    v15 = *(uint128_t *)(((char *)((void *)a1)) + 640);
    v16 = *(uint128_t *)(((char *)((void *)a1)) + 656);
    v17 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v18 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v17, v17);
    v19 = v_fround_rtz32x4(v_fmul32x4(v18, v13));
    v20 = v_truncsats32to16x4(v_ftosi_rtz32x4(v19));
    v21 = ((uint128_t)v20 << 64) | v20;
    v22 = v_shuffle32x4(v16, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 6), v_shuffle32x4(v22, v22, 1, 2, 4, 5));
    v24 = v_fadd32x4(v23, v_shuffle32x4(v22, v22, 0, 1, 6, 4));
    v25 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v22, v23), v24, 0, 1, 2, 7));
    v26 = rsqrtps(v25);
    v27 = v_shuffle32x4(v_shuffle32x4(v15, v16, 4, 5, 2, 3), v14, 2, 0, 5, 4);
    v28 = v_shuffle32x4(v_shuffle32x4(v14, v15, 4, 5, 2, 3), v16, 0, 5, 2, 3);
    v29 = v_shuffle32x4(v28, v28, 1, 2, 4, 4);
    v30 = v_fadd32x4(v27, v29);
    v31 = v_fsub32x4(v27, v29);
    v32 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v33 = v_shuffle32x4(v30, v31, 4, 1, 2, 3);
    v34 = v_shuffle32x4(v30, v31, 0, 5, 2, 3);
    v35 = (uint32_t)v32;
    v36 = a1->f0x270_32;
    v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
    v38 = a1->f0x284_32;
    v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
    v40 = a1->f0x298_32;
    v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
    v42 = v_select32x4(v_fcmp_olt32x4(v37, v41) & v_fcmp_olt32x4(v39, v41), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v30, v31, 1, 0, 6, 6), v25, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v37, v39), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v34, v34, 1, 2), v25, 0, 5, 2, 3), v_shuffle32x4(v32, v32, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v33, v33, 0, 2, 5, 4), v25, 4, 1, 2, 3))));
    v43 = (uint32_t)v_fcmp_olt32x4(0, v24);
    ((struct class_146209118 *)((struct class_146209118 *)local_2a8))->ctor_14();
    *(uint32_u *)&local_2a8[16] = 1;
    *(uint64_u *)&local_2a8[24] = 0;
    *(ptr_u *)local_2a8 = (void *)&g_14669d5a8;
    *(uint64_u *)&local_2a8[32] = 2;
    *(uint128_u *)&local_280[32] = 0;
    *(uint32_u *)&local_280[48] = 0;
    *(uint64_u *)&local_280[56] = 2;
    *(uint64_u *)&local_280[88] = 2;
    *(uint64_u *)&local_280[168] = 0x39a7c5ac3ea3d70a;
    *(uint8_t *)&local_280[176] = 0;
    *(ptr_u *)&local_1c8[16] = local_1a8;
    *(uint64_u *)local_1c8 = 2;
    sub_1414d3680(((struct s_1414d3680_0 *)(local_318)), ((struct s_140052c00_37 *)(sub_14175b490(((void *)(v12->f0x18_64)), 0))), 0.0f);
    v44 = *(uint32_u *)&local_2a8[36];
    *(uint32_u *)&local_2a8[36] = v44 + 1;
    v45 = ((struct s_140034e90_1 *)(*(ptr_u *)local_318));
    v46 = (uint64_t)local_3c8 + ((uint64_t)v44 << 4);
    *(ptr_u *)(v46 + 328) = v45;
    if (v45 != NULL) {
        v47 = atomic_add32((uint64_t)&v45->f0x30_32, 1);
    }
    v48 = v_shuffle32x4(v_shuffle32x4(v13, v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), v13), 4, 5, 2, 3), v21, 0, 1, 2, 4);
    v49 = v_select32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v32, v32, 3, 3, 7, 7), v_shuffle32x4(v31, v25, 0, 1, 2, 7)), v42);
    *(uint32_u *)(v46 + 336) = *(uint32_u *)&local_318[8];
    sub_1414d36a0(v45);
    v50 = (struct s_1414d3680_1 *)sub_14175b490(((void *)(v12->f0x18_64)), 1);
    sub_1414d3680(((struct s_1414d3680_0 *)(local_318)), v50, (uint128_t)*(uint32_u *)&g_14abbef4c ^ u128(0x8000000080000000, 0x8000000080000000));
    v51 = *(uint32_u *)&local_2a8[36];
    v52 = ((struct s_140034e90_1 *)(*(ptr_u *)local_318));
    *(uint32_u *)&local_2a8[36] = v51 + 1;
    v53 = (uint64_t)local_280 + ((uint64_t)v51 << 4);
    *(ptr_u *)v53 = v52;
    if (v52 != NULL) {
        v54 = atomic_add32((uint64_t)&v52->f0x30_32, 1);
    }
    *(uint32_u *)(v53 + 8) = *(uint32_u *)&local_318[8];
    sub_1414d36a0(v52);
    *(uint128_t *)local_108 = v49;
    *(uint128_t *)&local_108[16] = v48;
    *(uint64_u *)&local_108[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_108[40] = 0x3f8000003f800000;
    sub_141449570(((struct s_14003d350_38 *)(local_318)), local_108);
    sub_1414d36d0(((struct s_1400056a0_0 *)(local_1c8)), 0xe03de045, ((struct s_14003d350_38 *)(local_318)));
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x100000) {
        v55 = *(v256_u *)&g_14614f7a0;
        *(uint128_t *)&local_3c8[48] = v18;
        *(v256_u *)local_388 = v55;
        sub_140276e60(((struct s_140034e90_1 *)(sub_14175b490(((void *)(v12->f0x18_64)), 0))), 0x7e58c0a0, 0x103ca38a, 0, ((uint64_t)(local_388)), 1);
        v56 = *(uint128_t *)local_388;
        v57 = v_shuffle32x4(v56, v56, 1, 2, 4, 7);
        v58 = v_shuffle32x4(v56, v56, 2, 0, 5, 7);
        v59 = v_fmuladd32x4(v_fneg32x4(v58), u128(0x3f800000, 0x0), v_fmul32x4(v57, 0x3f80000000000000));
        v60 = v_fadd32x4(v59, v59);
        v61 = *(uint32_u *)&local_388[12];
        v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
        v63 = *(uint32_u *)&local_388[8];
        v64 = *(uint32_u *)local_388;
        v65 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v48, v48, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v66 = *(uint32_u *)&local_388[4];
        v67 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v58, v_shuffle32x4(v60, v60, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v60, v60, 2, 0, 5, 7), v57))), v_fmuladd32x4(v_fneg32x4(v62), v60, 0x80000000bf800000)), v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v65, v65, 1, 3)), 0x4200000042000000, v_fneg32x4(v48)), *(uint128_u *)&local_388[16]));
        v68 = v49 ^ u128(0x8000000080000000, 0x8000000080000000);
        v69 = v_shuffle32x4(v68, v49, 0, 5, 2, 7);
        v70 = v_shuffle32x4(v68, v49, 4, 1, 2, 7);
        *(uint128_t *)&local_388[48] = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        v71 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0)), v_shuffle32x4(v70, v70, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_shuffle64x2(v49, v68, 1, 2), v_fmuladd32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_shuffle32x4(v69, v69, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v49, v62))))));
        v72 = v_shuffle32x4(v71, v71, 1, 2, 4, 7);
        v73 = v_fneg32x4(v_shuffle32x4(v71, v71, 2, 0, 5, 7));
        v74 = v_fmuladd32x4(v73, 0x3f80000000000000, v_fmul32x4(v72, 0x3f800000));
        v75 = v_fadd32x4(v74, v74);
        v76 = v_fadd32x4(v_fmuladd32x4(v75, v_shuffle32x4(v71, v71, 3, 3, 7, 7), u128(0x3f800000, 0x0)), v_fmuladd32x4(v73, v_shuffle32x4(v75, v75, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v75, v75, 2, 0, 5, 7), v72)));
        v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
        v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
        v80 = rsqrtps(v79);
        v81 = v_fmul32x4(v76, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v80, v80), v79), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80));
        v82 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
        v83 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), u128(0x3f800000, 0x0));
        v84 = v_shuffle32x4(v_fmul32x4(v81, v83), 0, 0, 1, 2, 7);
        v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
        v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v86, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v87 = u128(0x3f80000000000000, 0x0);
        } else {
            v88 = v76 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v89 = (uint32_t)v88;
            v90 = v_shuffle32x4(v89, v89, 0, 0, 0, 0);
            v91 = v_shuffle32x4(v88, v88, 1, 1, 5, 5);
            v92 = v_shuffle32x4(v88, v88, 2, 2, 6, 6);
            v93 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v86, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v90, v91), v_select32x4(v_fcmp_olt32x4(v90, v92), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v91, v92), 0x3f80000000000000, u128(0x3f800000, 0x0))), v83);
            v94 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v81, v81, 2, 0, 5, 7)), v_shuffle32x4(v93, v93, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v93, v93, 2, 0, 5, 7), v_shuffle32x4(v81, v81, 1, 2, 4, 7))), v_fadd32x4(v86, 0x3f800000), 0, 1, 2, 4);
            v95 = v_fmul32x4(v94, v94);
            v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
            v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
            v98 = rsqrtps(v97);
            v87 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v98, v98), v97), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v98, v98), v94);
        }
        v99 = v71 ^ u128(0x8000000080000000, 0x8000000080000000);
        v100 = (uint32_t)v87;
        v101 = *(uint128_t *)&local_388[48];
        v102 = v_shuffle32x4(v99, v71, 0, 5, 2, 7);
        v103 = v_shuffle32x4(v99, v71, 4, 1, 2, 7);
        v104 = v_fmuladd32x4(v_shuffle32x4(v87, v87, 2, 2, 6, 6), v_shuffle32x4(v103, v103, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v87, v87, 1, 1, 5, 5), v_shuffle64x2(v71, v99, 1, 2), v_fmuladd32x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0), v_shuffle32x4(v102, v102, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v87, v87, 3, 3, 7, 7), v71))));
        v105 = v_shuffle32x4(v_fmul32x4(v104, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
        v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
        v108 = v_shuffle32x4(v104, v104, 3, 3, 7, 7);
        v109 = rcpps(v108);
        v110 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v108, v109, u128(0xbf800000bf800000, 0xbf800000bf800000))), v109, v109), v107);
        v111 = rcpps(v110);
        v112 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v110 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v113 = as_f32((uint32_t)v_select32x4(v112, v_fmuladd32x4(v_fmuladd32x4(v110, v111, u128(0xbf800000bf800000, 0xbf800000bf800000)), v111, v_fneg32x4(v111)), v110));
        v114 = v113 * v113;
        v115 = v114 * v114;
        v116 = f32_fma(v115 * v115 * v113, f32_fma(v114, f32_fma(v114, f32_fma(v114, f32_fma(v114, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v114 * v113, f32_fma(v114, f32_fma(v114, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v112 & (((uint32_t)v110 & 0x80000000) | 0x3fc90fdb)) + v113));
        v117 = v_select32x4(insert128(v108, (uint32_t)-(int32_t)(as_f32((uint32_t)v108) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v107)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v108, (uint32_t)-(int32_t)(as_f32((uint32_t)v108) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v116 + as_f32((uint32_t)v_select32x4(insert128(v107, (uint32_t)-(int32_t)(as_f32((uint32_t)v107) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v116), 0, 32)));
        v118 = as_f32((uint32_t)v117) + as_f32((uint32_t)v117);
        v119 = v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)(3.1415927f < v118), 0, 32), insert128(v117, as_u32(v118 + -6.2831855f), 0, 32), v_select32x4(insert128(v117, (uint32_t)-(int32_t)(v118 < -3.1415927f), 0, 32), insert128(v117, as_u32(v118 + 6.2831855f), 0, 32), insert128(v117, as_u32(v118), 0, 32)));
        if (!(0.0f > as_f32((uint32_t)v101))) {
            v120 = v_select32x4(insert128(v101, (uint32_t)-(int32_t)(as_f32((uint32_t)v101) < 0.0f), 0, 32), v119, v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f < as_f32((uint32_t)v119)), v119, insert128(v119, as_u32(as_f32((uint32_t)v119) + -6.2831855f), 0, 32)));
        } else if (!(0.0f > as_f32((uint32_t)v119))) {
            v120 = v_select32x4(insert128(v101, (uint32_t)-(int32_t)(as_f32((uint32_t)v101) < 0.0f), 0, 32), v119, v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f < as_f32((uint32_t)v119)), v119, insert128(v119, as_u32(as_f32((uint32_t)v119) + -6.2831855f), 0, 32)));
        } else {
            v120 = insert128(v119, as_u32(as_f32((uint32_t)v119) + 6.2831855f), 0, 32);
        }
        v18 = *(uint128_t *)&local_3c8[48];
        sub_142b8dc30(((struct s_14003d350_38 *)(local_318)), v120);
        sub_1414d36d0(((struct s_1400056a0_0 *)(local_1c8)), 0x15188cf, ((struct s_14003d350_38 *)(local_318)));
        v121 = ((struct s_140034e90_1 *)(*(ptr_u *)((a1->f0xd0_32 & 0x1fc0000) == 0x100000 ? (uint64_t)&a1->f0x350_64 : (uint64_t)a1 + 840)));
        v122 = ((char *)((void *)a1)) + 848;
    } else {
        v121 = (struct s_142b8ca50_36 *)a1->f0x350_64;
        v122 = ((char *)((void *)a1)) + 848;
    }
    if ((uint8_t)sub_142b8bb60(v121, ((struct s_140efaa80_0 *)(local_2a8))) != 0) {
        v123 = ((char *)((void *)a1)) + 688;
        sub_144fde390(((struct s_140380920_0 *)(v123)), local_388, 0);
        if ((a1->f0xd0_32 & 0x1fc0000) != 0xc0000) {
            v124 = *(uint128_t *)&local_388[16];
        } else {
            sub_142b8bad0(((struct s_140034e90_1 *)(*(uint64_u *)v122)));
            sub_140e569f0(((struct class_14655f2f0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_u *)v122 + 32))), 0.0, 1.0f, local_318, 0);
            v125 = *(uint128_t *)local_318;
            v126 = *(uint128_t *)&local_318[16];
            v127 = *(uint128_t *)&local_318[32];
            v128 = v_shuffle32x4(v125, v125, 1, 2, 4, 7);
            v129 = v_shuffle32x4(v126, v126, 2, 0, 5, 7);
            v130 = v_shuffle32x4(v125, v125, 2, 0, 5, 7);
            v131 = v_shuffle32x4(v126, v126, 1, 2, 4, 7);
            v132 = v_shuffle32x4(v127, v127, 1, 2, 4, 7);
            v133 = v_shuffle32x4(v127, v127, 2, 0, 5, 7);
            v134 = v_fmuladd32x4(v_fneg32x4(v131), v130, v_fmul32x4(v128, v129));
            v135 = v_fmuladd32x4(v_fneg32x4(v128), v133, v_fmul32x4(v132, v130));
            v136 = v_fmuladd32x4(v_fneg32x4(v132), v129, v_fmul32x4(v131, v133));
            v137 = v_shuffle32x4(v_fmul32x4(v134, v127), 0, 0, 1, 2, 7);
            v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
            v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
            v140 = rcpps(v139);
            v141 = v_shuffle32x4(v136, v134, 0, 4, 1, 5);
            v142 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v140, v139, u128(0xbf800000bf800000, 0xbf800000bf800000))), v140, v140);
            v143 = v_shuffle32x4(v135, 0, 0, 4, 1, 5);
            v144 = *(uint32_u *)&local_318[48];
            v145 = *(uint32_u *)&local_318[56];
            v146 = *(uint32_u *)&local_318[52];
            v147 = v_fmuladd32x4(v_fmul32x4(v142, v_shuffle32x4(v_shuffle32x4(v136, v134, 2, 6, 3, 7), v_shuffle32x4(v135, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v145, v145, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v142, v_shuffle32x4(v141, v143, 2, 6, 3, 7)), v_shuffle32x4(v146, v146, 0, 0, 0, 0), v_fmul32x4(v142, v_fmul32x4(v_shuffle32x4(v144, v144, 0, 0, 0, 0), v_shuffle32x4(v141, v143, 0, 4, 1, 5)))));
            v148 = v147 ^ u128(0x8000000080000000, 0x8000000080000000);
            v149 = v_fround_rtz32x4(v_fmul32x4(v18, v148));
            v150 = *(uint128_t *)&local_388[16];
            v151 = v_truncsats32to16x4(v_ftosi_rtz32x4(v149));
            v152 = v_shuffle32x4(v_shuffle32x4(v148, v_fmuladd32x4(v_fneg32x4(v149), u128(0x4200000042000000, 0x4200000042000000), v_fneg32x4(v147)), 4, 5, 2, 3), ((uint128_t)v151 << 64) | v151, 0, 1, 2, 4);
            v153 = *(uint128_t *)local_388;
            v154 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v152, v152, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v155 = v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v154, v154, 1, 3), v152), *(uint128_u *)&local_388[32]);
            v156 = v_shuffle32x4(v153, v153, 1, 2, 4, 7);
            v157 = v_fneg32x4(v_shuffle32x4(v153, v153, 2, 0, 5, 7));
            v158 = v_fmuladd32x4(v157, v_shuffle32x4(v155, v155, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v155, v155, 2, 0, 5, 7), v156));
            v159 = v_fadd32x4(v158, v158);
            v160 = *(uint32_u *)&local_388[12];
            *(uint128_t *)&local_388[96] = v150;
            v161 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v159, v_shuffle32x4(v160, v160, 0, 0, 0, 0), v_fadd32x4(v155, v150)), v_fmuladd32x4(v157, v_shuffle32x4(v159, v159, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v159, v159, 2, 0, 5, 7), v156))), *(uint128_u *)&local_388[96], 0, 1, 2, 7);
            v162 = v_fround_rtz32x4(v_fmul32x4(v161, v18));
            v163 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v162));
            v164 = v_shuffle32x4(v_shuffle32x4(v161, v_fmuladd32x4(v_fneg32x4(v162), u128(0x4200000042000000, 0x4200000042000000), v161), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v163, v163, 0, 0, 0, 0), v161), 0, 1, 2, 7);
            sub_144fde390(((struct s_140380920_0 *)(v123)), local_2d8, 0);
            v165 = *(uint128_t *)&local_2d8[16];
            *(uint128_t *)&local_388[80] = v_sub16x8(v164, v165);
            v166 = v_shuffle32x4(v_fsub32x4(v164, v165), *(uint128_u *)&local_388[80], 0, 1, 2, 7);
            *(uint128_t *)&local_388[64] = v165;
            v167 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v166, v166, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v168 = v_shuffle32x4(v_fmuladd32x4(0, v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v167, v167, 1, 3), v166), v165), *(uint128_u *)&local_388[64], 0, 1, 2, 7);
            v169 = v_fround_rtz32x4(v_fmul32x4(v168, v18));
            v170 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v169));
            v124 = v_shuffle32x4(v_shuffle32x4(v168, v_fmuladd32x4(v_fneg32x4(v169), u128(0x4200000042000000, 0x4200000042000000), v168), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v170, v170, 0, 0, 0, 0), v168), 0, 1, 2, 7);
        }
        v171 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v124, v124, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        sub_144fde390(((struct s_140380920_0 *)(v123)), local_318, 0);
        *(uint128_t *)local_2d8 = *(uint128_t *)local_318;
        *(uint128_t *)&local_2d8[16] = v_fmuladd32x4(v_shuffle64x2(v171, v171, 1, 3), 0x4200000042000000, v124);
        sub_142b8b6e0(v121, ((struct class_146657060 *)(a1->f0x10_64)), ((uint64_t)(local_2d8)));
        a1->f0x31c_8 = 1;
    }
    *(ptr_u *)local_2a8 = (void *)&g_14669d5a8;
    v172 = *(uint64_u *)&local_1c8[16];
    *(uint32_u *)&local_1c8[4] = 0;
    if (((v172 == 0) | ((uint64_t)local_1a8 == v172)) == 0) {
        sub_144d9c130(v172);
    }
    *(uint32_u *)local_1c8 = 2;
    *(uint64_u *)&local_1c8[16] = 0;
    *(uint64_u *)&local_280[88] = 2;
    *(uint64_u *)&local_280[56] = 2;
    v173 = *(uint32_u *)&local_2a8[36];
    if (v173 != 0) {
        v174 = (uint64_t)v173 << 4;
        v175 = 0;
        do {
            sub_1414d36a0(((struct s_140034e90_1 *)(*(uint64_u *)(local_3c8 + v175 + 328))));
            v175 = v175 + 16;
        } while (v174 != v175);
    }
    *(uint64_u *)&local_2a8[32] = 2;
    *(ptr_u *)local_2a8 = (void *)&g_146209118;
    sub_144faf870(((struct class_146209118 *)(local_2a8)));
    sub_1402f0770(((struct class_14633aab0 *)(*(uint64_u *)(a1->f0x248_64 + 80))), 0xb97e1f1f, ((struct s_140034e90_1 *)(a1->f0x260_64)));
    return;
}

void sub_142b8d7b0(struct class_1463376d0 *a1, uint32_t a2)
{
    struct s_142b8d7b0_32 *v1, *v19;
    struct s_144e2dd40_0 *v2;
    uint128_t v3, v4, v5, v6, v7, v15, v16, v18;
    float v8, v17;
    struct s_142b8d7b0_33 *v9;
    struct class_146680810 *v10, *v11, *v13;
    uint32_t v12;
    struct class_146680810 *v14;
    uint64_t local_f0;
    uint8_t local_e8[36];
    uint128_t local_b8;
    uint8_t local_a8[12];
    uint8_t local_98[12];
    uint8_t local_88[24];

    v1 = (struct s_142b8d7b0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144e2dd40_0 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        *(uint128_t *)local_e8 = 0;
        *(uint64_u *)&local_e8[16] = 0x3f00000000000000;
        *(uint8_t *)&local_e8[24] = 2;
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        local_b8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
        sub_1452444e0(local_e8, &local_b8);
        sub_144e2c700(v2, ((struct s_144e2c710_1 *)(local_e8)));
        sub_144e2dd40(v2, ((struct s_144e2c710_1 *)(local_e8)));
        sub_145221720(v2, ((struct s_14004ef80_32 *)(local_e8)));
    }
    v8 = *(float_u *)&g_14abbef4c;
    v9 = ((struct s_142b8d7b0_33 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)((a1->f0xd0_32 & 0x1fc0000) == 0x100000) << 3) + 840)));
    v10 = (struct class_146680810 *)v9->f0x0_64;
    *(uint64_u *)local_88 = 0;
    *(uint64_u *)&local_88[16] = 0;
    ((struct class_146680810 *)(v10))->vf4(v8, ((struct s_140014c50_0 *)(local_88)), 1.0f);
    v11 = (struct class_146680810 *)v9->f0x0_64;
    v12 = (uint32_t)((struct class_146680810 *)(v11))->sub_142b8bce0(v9->f0x2c8_32);
    if (__builtin_expect(!!(v12 != 2), 1)) {
        a1->f0x358_f32 = f32_max_x86(0.0f, f32_fma(v8, -4.166667f, a1->f0x358_f32));
        local_f0 = class_1462e6510__vf22((struct class_1462e6510 *)a1->f0x10_64);
        ((struct class_14655f6c0 *)((struct class_14655f6c0 *)local_e8))->ctor_2(((void *)(a1->f0x260_64)), 0, ((uint64_t)(&g_14ab6cf90)), 1, 0);
        v13 = (struct class_146680810 *)v9->f0x0_64;
        *(ptr_u *)local_98 = &local_f0;
        *(uint32_u *)&local_98[8] = 1;
        ((struct class_146680810 *)(v13))->vf6(((uint64_t)(local_e8)), ((struct s_14001b020_1 *)(local_98)));
        if (a1->f0x358_f32 > 0.0f) {
            v14 = ((struct class_146680810 *)(*(ptr_u *)a1->f0x348_64));
            *(ptr_u *)local_a8 = &local_f0;
            *(uint32_u *)&local_a8[8] = 1;
            ((struct class_146680810 *)(v14))->vf6(((uint64_t)(local_e8)), ((struct s_14001b020_1 *)(local_a8)));
            ((struct class_14655f6c0 *)((struct class_14655f6c0 *)local_e8))->vf1(a1->f0x358_32);
        }
        ((struct class_14655f6c0 *)((struct class_14655f6c0 *)local_e8))->dtor();
        v11 = (struct class_146680810 *)v9->f0x0_64;
    }
    sub_1448316f0(((struct s_1448316f0_0 *)(((char *)((void *)v9)) + 32)), ((struct s_142179cd0_0 *)(local_e8)), v11->f0x8_f32 - v8, v8);
    v15 = *(uint128_u *)&local_e8[20];
    v16 = *(uint32_u *)&local_e8[16];
    v17 = 1.0f + *(float_u *)(a1->f0x10_64 + 92);
    *(uint128_t *)local_e8 = *(uint128_t *)local_e8;
    v18 = (uint128_t)as_u32(1.0f / v17);
    *(uint128_t *)&local_e8[16] = v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(insert128(v16, (uint64_t)v15, 64, 64), v15, 0, 2, 5, 7), v16, 0, 1, 2, 4));
    sub_140276630(((struct s_140034e90_1 *)(a1->f0x260_64)), 0x70977dd5, 0x70d27729, 0, ((uint64_t)(local_e8)), 1);
    if (v12 == 0 || v12 != 2 || a1->f0x310_32 != 0) {
        return;
    }
    if ((a1->f0xd0_32 & 0x1fc0000) != 0xc0000) {
        return;
    }
    a1->f0x358_32 = 0x3f800000;
    if ((uint8_t)a2 == 0) {
        a1->f0x30c_8 = 4;
    } else {
        sub_142b8c380(a1, 4);
    }
    v19 = (struct s_142b8d7b0_32 *)a1->f0x10_64;
    if (v19 != NULL) {
        *(uint8_t *)(((char *)(sub_144e371c0(v19->f0x9c_32))) + 98) = 1;
    }
    return;
}

void sub_142b8daf0(struct class_1463376d0 *a1)
{
    struct s_142b8daf0_33 *v1;
    struct s_14363f2b0_0 *v2;
    struct s_142b8daf0_34 *v3, *v7;
    uint32_t v4, v5, v9, v10, v11;
    uint64_t v6;
    struct class_1467137a0 *v8;
    uint8_t local_38[16];
    uint64_t local_28;

    if (__builtin_expect(!!(a1->f0x258_8 != 0), 0)) {
        return;
    }
    v1 = (struct s_142b8daf0_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14363f2b0_0 *)v1->f0x6e68_64;
    if (v2 == NULL) {
        return;
    }
    local_28 = (uint64_t)a1;
    sub_142b8dd70(((struct s_1405f0ff0_0 *)(local_38)), &local_28, ((struct s_142b8dd70_2 *)(((char *)((void *)a1)) + 584)));
    v3 = (struct s_142b8daf0_34 *)a1->f0x240_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 1)(v3);
            v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
            if (v5 == 1) {
                VCALL(v3, 2)(v3);
            }
        }
    }
    v6 = *(uint64_u *)local_38;
    a1->f0x238_64 = v6;
    v7 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_38[8]));
    a1->f0x240_64 = (uint64_t)v7;
    v8 = (struct class_1467137a0 *)sub_144f97130(24);
    if (v8 != NULL) {
        if (v7 == NULL) {
            v8->vt = ((struct class_1467137a0_vtbl *)((void *)&g_1467137a0));
            *(uint128_u *)&v8->f0x8_64 = 0;
            if (v6 != 0) {
                v8->f0x8_64 = v6;
            }
        } else {
            v9 = atomic_add32((uint64_t)&v7->f0xc_32, 1);
            v8->vt = ((struct class_1467137a0_vtbl *)((void *)&g_1467137a0));
            *(uint128_u *)&v8->f0x8_64 = 0;
            if (v6 != 0) {
                v8->f0x8_64 = v6;
                v8->f0x10_64 = (uint64_t)v7;
                v10 = atomic_add32((uint64_t)&v7->f0xc_32, 1);
            }
            v11 = atomic_add32((uint64_t)&v7->f0xc_32, 0xffffffff);
            if (v11 == 1) {
                VCALL(v7, 2)(v7);
            }
        }
    }
    sub_140315750(v2, 0x48d6e427, v8);
    a1->f0x258_8 = 1;
    return;
}

void sub_142b8dc30(struct s_142b8dc30_0 *a1, uint128_t a2)
{
    a1->f0x30_8 = 2;
    sub_141657090(a1, a2); return;
}

struct s_142b8dc40_0 *sub_142b8dc40(struct s_142b8dc40_0 *a1, struct s_142b8dc40_1 *a2)
{
    uint8_t v1;

    v1 = a2->f0x30_8;
    if (a1->f0x30_8 != v1) {
        a1->f0x30_8 = v1;
        sub_140d28e90(a1, a2);
    } else {
        sub_142b8dcb0(a1, a2);
    }
    return a1;
}

uint64_t sub_142b8dc70(struct s_142b8dc70_0 *a1)
{
    return ((uint64_t)(sub_1403df4b0(((void *)(a1->f0x0_64)), *(uint32_u *)a1->f0x8_64)));
}

uint64_t sub_142b8dc90(struct s_142b8dc90_0 *a1)
{
    return ((uint64_t)(sub_141657090(((void *)(a1->f0x0_64)), *(uint32_u *)a1->f0x8_64)));
}

void sub_142b8dcb0(struct s_142b8dcb0_0 *a1, void *a2)
{
    int8_t v1;
    uint8_t local_10[16];

    v1 = a1->f0x30_8;
    if (v1 != 255) {
        *(ptr_u *)local_10 = a1;
        *(ptr_u *)&local_10[8] = a2;
        ((fn_t)*(uint64_u *)(g_1463383c0 + ((uint64_t)v1 << 3)))(local_10, g_1463383c0, v1);
    }
    return;
}

uint64_t sub_142b8dcf0(struct s_142b8dcf0_0 *a1)
{
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1404610e0)(((void *)(a1->f0x0_64)), *(uint32_u *)a1->f0x8_64)));
}

uint64_t sub_142b8dd10(struct s_142b8dd10_0 *a1)
{
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140b6a600)(((void *)(a1->f0x0_64)), *(uint32_u *)a1->f0x8_64)));
}

uint128_t sub_142b8dd30(struct s_142b8dd30_0 *a1)
{
    return sub_1415d0f00(((void *)(a1->f0x0_64)), ((void *)(a1->f0x8_64)));
}

uint128_t sub_142b8dd40(struct s_142b8dd40_0 *a1)
{
    return sub_142b8dd50(((void *)(a1->f0x0_64)), ((void *)(a1->f0x8_64)));
}

uint128_t sub_142b8dd50(void *a1, void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)a2;
    *(v256_u *)(((char *)(a1)) + 16) = *(v256_u *)(((char *)(a2)) + 16);
    *(v256_u *)a1 = v1;
    return trunc128_256(v1);
}

uint64_t sub_142b8dd70(struct s_1405f0ff0_0 *a1, void *a2, struct s_142b8dd70_2 *a3)
{
    struct class_146719cb0 *v1;
    uint64_t v2, v4, v6, v7;
    struct class_14633d7c0 *v3;
    uint32_t v5, v8, v9, v10;

    v1 = (struct class_146719cb0 *)sub_144d9c140(8, 40);
    v2 = a3->f0x0_64;
    v3 = (struct class_14633d7c0 *)a3->f0x8_64;
    if (v3 == NULL) {
        v4 = *(uint64_u *)a2;
        v1->f0x10_64 = v4 == 0 ? v4 : v4 + 560;
        v1->f0x18_64 = v2;
        v1->f0x20_64 = 0;
    } else {
        v5 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
        v6 = *(uint64_u *)a2;
        v7 = v6 == 0 ? v6 : v6 + 560;
        v1->f0x10_64 = v7;
        v1->f0x18_64 = v2;
        v1->f0x20_64 = (uint64_t)v3;
        v8 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
        v9 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v9 == 1) {
            v3->vt->vf1(v3, v7);
            v10 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
            if (v10 == 1) {
                v3->vt->vf2(v3);
            }
        }
    }
    v1->f0x8_64 = 0x100000001;
    v1->vt = ((struct class_146719cb0_vtbl *)((void *)&g_146719cb0));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1405f0ff0)(a1, ((char *)((void *)v1)) + 16, v1)));
}

int8_t class_1467137a0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x33ed16e4) {
        v1 = 1;
    } else {
        v1 = (a2 == 0xb2be90a7) | (a2 == 0x730cd805);
    }
    return v1;
}

void *class_1467137a0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x33ed16e4;
    return a2;
}

void *sub_142b8de80(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x730cd805;
    return a2;
}

struct class_14659e650 *sub_142b8de90(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd7fc0));
}

void sub_142b8dea0(struct class_1463376d0 *a1)
{
    uint32_t v1, v2;
    struct s_141114980_0 *v3;
    uint64_t v4;
    struct s_1413b7360_1 *v5;
    struct s_1413b7360_0 *v6;
    uint8_t local_30[16];
    uint8_t local_1c[4];

    v1 = a1->f0x300_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        sub_140073530(((struct class_14670d520 *)(local_30)), v1, a1->f0x304_32);
        v3 = (struct s_141114980_0 *)sub_144e63d10(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v3 == NULL) {
            v2 = v1;
        } else {
            v4 = sub_141114ad0(((struct s_140014c20_0 *)(local_30)));
            sub_141114980(v3, (uint32_t)v4);
            v2 = a1->f0x300_32;
        }
    }
    sub_140073530(((struct class_14670d520 *)(local_30)), v2, a1->f0x304_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_30[8]) != 0) {
        v5 = (struct s_1413b7360_1 *)sub_141792f50(((struct class_14670d520 *)(local_30)), local_1c);
        v6 = (struct s_1413b7360_0 *)sub_144e63d10(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v5 != NULL && v6 != NULL) {
            sub_1413b7360(v6, v5, 0, 0x79bd6e0c);
        }
    }
    return;
}

void *sub_142b8df70(struct s_142b8df70_0 *a1, uint32_t a2, uint8_t a3)
{
    void *v1;

    if (__builtin_expect(!!((a3 & 1) == 0), 1)) {
        return ((void *)(sub_142b8dfc0(((struct s_142b8dfc0_0 *)(a1)), a2)));
    }
    for (;;) {
        v1 = (void *)sub_142b8dfc0(((struct s_142b8dfc0_0 *)(a1)), a2);
        if (v1 != NULL) break;
        a1 = (struct s_142b8df70_0 *)a1->f0x38_64;
        if (a1 == NULL) {
            v1 = NULL;
            break;
        }
    }
    return v1;
}

uint64_t sub_142b8dfc0(struct s_142b8dfc0_0 *a1, uint32_t a2)
{
    struct s_142b8dfc0_32 *v1;
    uint16_t v2, v3, v13;
    uint32_t v4, v6, v9, v22, v24, v26, v29, v30;
    struct s_142b8dfc0_37 *v5;
    struct s_142b8dfc0_38 *v7;
    uint64_t v8, v11, v15, v16, v18, v19, v20;
    void *v10, *v14, *v17, *v21;
    struct s_142b8dfc0_34 *v12;
    struct s_142b8dfc0_35 *v23;
    struct s_142b8dfc0_36 *v25;
    struct s_142b8dfc0_33 *v27;
    struct s_142b8dfc0_39 *v28;
    struct s_142b8dfc0_40 *v31;

    if (a2 == 0) {
        return 0;
    }
    v1 = (struct s_142b8dfc0_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        v2 = a1->f0x18_16;
        if (v2 == 0) {
            v3 = a1->f0x28_16;
            if (__builtin_expect(!!(v3 == 0), 1)) {
                return 0;
            }
            v4 = 0;
            do {
                v5 = (struct s_142b8dfc0_37 *)sub_1415d5f40(((void *)(a1->f0x20_64)), v4);
                if (v5 == NULL) goto continue_b39;
                v6 = v5->f0x50_32;
                if (v6 == 0) goto continue_b39;
                v7 = ((struct s_142b8dfc0_38 *)(*(ptr_u *)(v5->f0x48_64 + ((uint64_t)(a2 % v6) << 3))));
                for (; v7 != NULL; v7 = ((struct s_142b8dfc0_38 *)(v7->f0x10_64))) {
                    if (v7->f0x0_32 == a2) {
                        v8 = v7->f0x8_64;
                        if (v8 == 0) break;
                        return v8;
                    }
                }
            continue_b39:
                v9 = v4 + 1;
                v4 = v9;
            } while (v4 != v3);
        } else {
            v10 = (void *)a1->f0x10_64;
            v11 = 0;
            do {
                v12 = ((struct s_142b8dfc0_34 *)(*(ptr_u *)(((char *)(v10)) + (v11 << 3))));
                if (v12 == NULL) goto continue_142b8e0a9;
                v13 = v12->f0x10_16;
                if (v12->f0x0_8 == 0) {
                    if (v13 == 0) goto continue_142b8e0a9;
                    v14 = (void *)v12->f0x8_64;
                    v15 = (uint32_t)v13 << 4;
                    v16 = 0;
                    while (*(uint32_u *)(((char *)(v14)) + v16) != a2) {
                        v16 = v16 + 16;
                        if (v15 == v16) goto continue_142b8e0a9;
                    }
                } else {
                    if (v13 == 0) goto continue_142b8e0a9;
                    v17 = (void *)v12->f0x8_64;
                    v18 = v13;
                    v19 = (uint64_t)v17;
                    do {
                        v20 = v18 >> 1;
                        v21 = (void *)(v19 + (v20 << 4));
                        v22 = *(uint32_u *)v21;
                        v18 = v22 >= a2 ? v20 : ~v20 + v18;
                        v19 = v22 < a2 ? (uint64_t)v21 + 16 : v19;
                    } while ((int64_t)v18 > 0);
                    if (v19 == (uint64_t)v17 + ((uint32_t)v13 << 4) || *(uint32_u *)v19 != a2) goto continue_142b8e0a9;
                }
                v23 = (struct s_142b8dfc0_35 *)sub_1415d5f50(v12->f0x18_32);
                if (v23 == NULL) {
                    return 0;
                }
                v24 = v23->f0x50_32;
                if (v24 == 0) {
                    return 0;
                }
                v25 = ((struct s_142b8dfc0_36 *)(*(ptr_u *)(v23->f0x48_64 + ((uint64_t)(a2 % v24) << 3))));
                if (v25 == NULL) {
                    return 0;
                }
                while (v25->f0x0_32 != a2) {
                    v25 = (struct s_142b8dfc0_36 *)v25->f0x10_64;
                    if (v25 == NULL) {
                        return 0;
                    }
                }
                return v25->f0x8_64;
            continue_142b8e0a9:
                v11 = v11 + 1;
            } while (v11 != v2);
        }
    } else {
        v26 = v1->f0x28_32;
        if (v26 == 0) {
            return 0;
        }
        v27 = ((struct s_142b8dfc0_33 *)(*(ptr_u *)(v1->f0x20_64 + ((uint64_t)(a2 % v26) << 3))));
        for (; v27 != NULL; v27 = ((struct s_142b8dfc0_33 *)(v27->f0x10_64))) {
            if (v27->f0x0_32 != a2) continue;
            v28 = (struct s_142b8dfc0_39 *)sub_1415d5f40(((void *)(a1->f0x20_64)), v27->f0x4_32);
            if (v28 == NULL) break;
            v29 = v28->f0x50_32;
            if (v29 == 0) break;
            v30 = v27->f0x8_32;
            v31 = ((struct s_142b8dfc0_40 *)(*(ptr_u *)(v28->f0x48_64 + ((uint64_t)(v30 % v29) << 3))));
            for (;;) {
                if (__builtin_expect(!!(v31 == NULL), 1)) {
                    return 0;
                }
                if (v31->f0x0_32 == v30) {
                    v8 = v31->f0x8_64;
                    if (v8 != 0) {
                        return v8;
                    }
                    return 0;
                }
                v31 = (struct s_142b8dfc0_40 *)v31->f0x10_64;
            }
        }
    }
    return 0;
}

void class_1463376d0::dtor()
{
    struct s_142b8b4e0_0 *v1;
    struct s_142b8b4e0_0 *v2;
    struct s_142b8e1c0_32 *v3;
    uint32_t v4, v6, v7, v9, v10;
    struct class_14633d7c0 *v5;
    struct s_142b8e1c0_33 *v8;

    this->vt = ((struct class_1463376d0_vtbl *)((void *)&g_1463376d0));
    this->f0x230_64 = (uint64_t)&g_146337c00;
    v1 = (struct s_142b8b4e0_0 *)this->f0x350_64;
    if (v1 != NULL) {
        ((void (*)(FD_ANYARGS))sub_142b8b4e0)(v1, 0);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 208);
    }
    v2 = (struct s_142b8b4e0_0 *)this->f0x348_64;
    if (v2 != NULL) {
        sub_142b8b4e0(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 208);
    }
    sub_1417f3180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 824)));
    sub_1417f3180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 808)));
    v3 = (struct s_142b8e1c0_32 *)this->f0x260_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x30_32, 0xffffffff);
        if (v4 == 1) {
            sub_144e3f350(v3);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 64);
        }
    }
    v5 = (struct class_14633d7c0 *)this->f0x250_64;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
        if (v6 == 1) {
            v5->vt->vf1(v5);
            v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
            if (v7 == 1) {
                v5->vt->vf2(v5);
            }
        }
    }
    v8 = (struct s_142b8e1c0_33 *)this->f0x240_64;
    if (v8 != NULL) {
        v9 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
        if (v9 == 1) {
            VCALL(v8, 1)(v8);
            v10 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
            if (v10 == 1) {
                VCALL(v8, 2)(v8);
            }
        }
    }
    ((struct class_1466503a0 *)((struct class_1466503a0 *)this))->dtor(); return;
}

void sub_142b8e2d0(struct class_1463376d0 *a1, uint64_t a2, uint32_t a3)
{
    a1->f0x300_64 = a2;
    a1->f0x308_32 = a3;
    return;
}

int32_t sub_142b8e2e0(uint32_t a1, struct s_142b8e2e0_1 *a2)
{
    if ((a1 & 0x1fc0000) != 0x100000) {
        return 0;
    }
    return sub_142b8bcc0(((struct s_142b8b4e0_36 *)(a2->f0x0_64)), a2->f0x2c8_32);
}
