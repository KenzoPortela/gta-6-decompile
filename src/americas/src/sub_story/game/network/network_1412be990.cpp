#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412be990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_140062b20.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/script/script_140114460.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/system/system_1401f1590.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/peds/peds_140225460.h"
#include "americas/src/sub_story/game/peds/peds_14023ca10.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/audio/audio_140272b90.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ab5e0.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/animation/animation_140471330.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/task/ai_140571bc0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/script/script_140748680.h"
#include "americas/src/sub_story/game/network/network_14079e3b0.h"
#include "americas/src/sub_story/game/network/network_1407a03d0.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408fc920.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/audio/audio_140adea70.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/peds/peds_140c3d4e0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/network/network_140d660f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e04ea0.h"
#include "americas/src/sub_story/game/peds/peds_140e7b640.h"
#include "americas/src/sub_story/game/peds/peds_140f57fb0.h"
#include "americas/src/sub_story/game/audio/audio_1410c6480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113d760.h"
#include "americas/src/sub_story/game/frontend/frontend_14120ab50.h"
#include "americas/src/sub_story/game/network/network_1412129c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141285cc0.h"
#include "americas/src/sub_story/game/network/network_1412c4d70.h"
#include "americas/src/sub_story/game/weapons/weapons_14150cd60.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b83c0.h"
#include "americas/src/sub_story/game/physics/physics_1416bf110.h"
#include "americas/src/sub_story/game/task/ai_14170c7a0.h"
#include "americas/src/sub_story/game/task/ai_14180d440.h"
#include "americas/src/sub_story/game/animation/animation_141a43da0.h"
#include "americas/src/sub_story/game/network/network_141bc1cd0.h"
#include "americas/src/sub_story/game/physics/physics_141e09120.h"
#include "americas/src/sub_story/game/task/ai_142cb6250.h"
#include "americas/src/sub_story/game/task/ai_142cb6520.h"
#include "americas/src/sub_story/game/audio/audio_142cb7520.h"
#include "americas/src/sub_story/game/task/ai_142d07810.h"
#include "americas/src/sub_story/game/task/ai_142d08cd0.h"
#include "americas/src/sub_story/game/task/ai_142d08d00.h"
#include "americas/src/sub_story/game/task/ai_142d091b0.h"
#include "americas/src/sub_story/game/task/ai_142d09530.h"
#include "americas/src/sub_story/game/peds/peds_142db63a0.h"
#include "americas/src/sub_story/game/audio/audio_142e46940.h"
#include "americas/src/sub_story/game/script/script_1430fda50.h"
#include "americas/src/sub_story/game/camera/camera_1438cfa60.h"
#include "americas/src/sub_story/game/camera/camera_143b6a930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144defd30.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e72c70.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/system/system_145122560.h"
#include "americas/src/sub_story/game/audio/audio_1451a4ca0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/network/network_14522b4e0.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/peds/peds_145298520.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/camera/camera_1453ff470.h"
#include "americas/src/sub_story/game/text/text_145403690.h"
#include "americas/src/sub_story/game/scene/scene_14542a130.h"
#include "americas/src/sub_story/game/audio/audio_145513db0.h"
#include "americas/src/sub_story/game/peds/peds_145572340.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_1456c8610.h"
#include "americas/src/sub_story/game/vfx/vfx_14574dfc0.h"
#include "americas/src/sub_story/game/vfx/vfx_14574e100.h"
#include "americas/src/sub_story/game/vfx/vfx_14574e220.h"
#include "americas/src/sub_story/game/text/text_1458b5b70.h"
#include "americas/src/sub_story/game/script/script_1459b0130.h"
#include "americas/src/sub_story/game/script/script_1459b0300.h"

void sub_1412be990(void)
{
    sub_1412be9a0(); return;
}

void sub_1412be9a0(void)
{
    uint32_t v1;
    uint8_t v2, v3;
    void *v4;

    if ((uint8_t)sub_144f862d0() != 0) {
        return;
    }
    sub_1412bea10();
    sub_1412bec50();
    v1 = *(uint32_u *)&g_149e42b20;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint8_t *)&g_149e43134;
    if (__builtin_expect(!!(v1 <= v2), 0)) {
        *(uint8_t *)&g_149e43134 = 0;
        v3 = 0;
    } else {
        v3 = v2;
    }
    v4 = *(ptr_u *)(g_149e42688 + ((uint64_t)*(uint8_t *)(g_149e42b24 + v3) << 3));
    if (v4 != NULL) {
        VCALL(v4, 11)(v4, &g_149e42260);
        v3 = *(uint8_t *)&g_149e43134;
    }
    *(uint8_t *)&g_149e43134 = v3 + 1;
    return;
}

void sub_1412bea10(void)
{
    uint32_t v1, v2, v4, v7, v8, v11, v13, v15, v23, v25, v27;
    bool v3, v9, v12, v17, v21, v24, v29, v33;
    uint64_t v5, v6, v10, v22;
    int64_t v14, v16, v18, v19, v20, v26, v28, v30, v31, v32;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_149e43150;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e43150, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_149e43594;
            if (v4 == 0) {
                sub_140323580(((struct s_14002cd70_36 *)(&g_149e43150))); return;
            }
            v5 = (uint64_t)v4 << 3;
            v6 = 0;
            do {
                sub_142d08180(((struct s_14180d550_0 *)(*(uint64_u *)(g_149e43598 + v6))));
                v6 = v6 + 8;
            } while (v5 != v6);
            sub_140323580(((struct s_14002cd70_36 *)(&g_149e43150)));
            v7 = *(uint32_u *)&g_149e43150;
            for (;;) {
                if ((v7 & 0x10000ff) == 0) {
                    v8 = atomic_cas32((uint64_t)&g_149e43150, v7, v7 | 0x1000000);
                    v9 = v7 == v8;
                    if (v7 == v8) {
                        *(uint32_u *)&g_149e43594 = 0;
                        sub_140465670(((struct s_14002cd70_36 *)(&g_149e43150))); return;
                    }
                    v7 = v9 ? (uint64_t)v7 : (uint64_t)v8;
                } else {
                    v10 = v7;
                    v11 = atomic_cas32((uint64_t)&g_149e43150, v7, v7 + 0x10000);
                    v12 = v7 == v11;
                    if (v7 != v11) {
                        v7 = v12 ? v10 : (uint64_t)v11;
                        continue;
                    }
                    v13 = ((uint32_t)*(uint64_u *)&g_149e43160 >> 7) & 0xffffff;
                    if (v13 != 0) {
                        v14 = *(uint64_u *)&g_149e43160;
                        v15 = v13;
                        for (;;) {
                            if (__builtin_expect(!!(v14 < 4294967296), 0)) {
                                pause();
                                v14 = *(uint64_u *)&g_149e43160;
                            } else {
                                v16 = atomic_cas64((uint64_t)&g_149e43160, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                                v17 = v14 == v16;
                                v18 = v17 ? v14 : v16;
                                if (v14 == v18) goto L_b37;
                                v14 = v18;
                            }
                            if (v15 == 1) break;
                            v15 = v15 - 1;
                        }
                    }
                    v19 = *(uint64_u *)&g_149e43160;
                    do {
                        local_30 = v19;
                        for (; v19 <= 4294967295; v19 = local_30) {
                            if ((uint8_t)sub_140006180(&g_149e43160, 1, &local_30) != 0) goto L_b37;
                        }
                        v20 = atomic_cas64((uint64_t)&g_149e43160, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
                        v21 = v19 == v20;
                        v19 = v21 ? v19 : v20;
                    } while (local_30 != (uint64_t)v19);
                L_b37:
                    v7 = v10;
                }
            }
        } else {
            v22 = v1;
            v23 = atomic_cas32((uint64_t)&g_149e43150, v1, v1 + 256);
            v24 = v1 == v23;
            if (v1 != v23) {
                v1 = v24 ? v22 : (uint64_t)v23;
                continue;
            }
            v25 = ((uint32_t)*(uint64_u *)&g_149e43158 >> 7) & 0xffffff;
            if (v25 != 0) {
                v26 = *(uint64_u *)&g_149e43158;
                v27 = v25;
                for (;;) {
                    if (__builtin_expect(!!(v26 < 4294967296), 0)) {
                        pause();
                        v26 = *(uint64_u *)&g_149e43158;
                    } else {
                        v28 = atomic_cas64((uint64_t)&g_149e43158, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
                        v29 = v26 == v28;
                        v30 = v29 ? v26 : v28;
                        if (v26 == v30) goto L_b17;
                        v26 = v30;
                    }
                    if (v27 == 1) break;
                    v27 = v27 - 1;
                }
            }
            v31 = *(uint64_u *)&g_149e43158;
            do {
                local_30 = v31;
                for (; v31 <= 4294967295; v31 = local_30) {
                    if ((uint8_t)sub_140006180(&g_149e43158, 1, &local_30) != 0) goto L_b17;
                }
                v32 = atomic_cas64((uint64_t)&g_149e43158, (uint64_t)v31, (uint64_t)(v31 + -4294967296));
                v33 = v31 == v32;
                v31 = v33 ? v31 : v32;
            } while (local_30 != (uint64_t)v31);
        L_b17:
            v1 = v22;
        }
    }
}

void sub_1412bec50(void)
{
    void *v1, *v19;
    uint32_t v2, v3, v5, v7, v9, v10, v12, v14, v16, v17, v18, v20, v21, v22, v23, v24;
    int32_t v4, v6, v8, v11, v13, v15;
    int16_t v25, v26;
    uint16_t v27;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_28;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = *(uint32_u *)&g_149e42468;
    if (v2 != 0) {
        if (*(uint32_u *)&g_149e42bb4 != *(uint32_u *)&g_149e42bb0 * 1392 / 100) {
            *(uint32_u *)&g_149e42468 = v2 - 1;
            v3 = *(uint32_u *)&g_149e42464;
            v4 = v3 != 127 ? v3 + 1 : 0;
            *(uint32_u *)&g_149e42464 = v4;
            v5 = *(uint32_u *)(g_149e42260 + ((int64_t)v4 << 2));
            if ((uint8_t)sub_1412bf4c0(v5) == 0) {
                v6 = *(uint32_u *)&g_149e42468;
                if (v6 <= 127) {
                    v7 = *(uint32_u *)&g_149e42460;
                    v8 = v7 != 127 ? v7 + 1 : 0;
                    *(uint32_u *)(g_149e42260 + ((int64_t)v8 << 2)) = v5;
                    *(uint32_u *)&g_149e42460 = v8;
                    *(uint32_u *)&g_149e42468 = v6 + 1;
                }
            }
        }
    }
    v9 = *(uint32_u *)&g_149e42674;
    if (v9 != 0) {
        *(uint32_u *)&g_149e42674 = v9 - 1;
        v10 = *(uint32_u *)&g_149e42670;
        v11 = v10 != 127 ? v10 + 1 : 0;
        *(uint32_u *)&g_149e42670 = v11;
        v12 = *(uint32_u *)(g_149e4246c + ((int64_t)v11 << 2));
        if ((uint8_t)sub_1412c02d0(v12) == 0) {
            v13 = *(uint32_u *)&g_149e42674;
            if (v13 <= 127) {
                v14 = *(uint32_u *)&g_149e4266c;
                v15 = v14 != 127 ? v14 + 1 : 0;
                *(uint32_u *)(g_149e4246c + ((int64_t)v15 << 2)) = v12;
                *(uint32_u *)&g_149e42674 = v13 + 1;
                *(uint32_u *)&g_149e4266c = v15;
            }
        }
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_149e4267c != 0), 0)) {
        if ((uint8_t)sub_1412c02d0(*(uint32_u *)*(uint64_u *)&g_149e42680) != 0) {
            v16 = *(uint32_u *)&g_149e4267c;
            v17 = v16 - 1;
            if (__builtin_expect(!!(v16 == 1), 0)) {
                v18 = 0;
            } else {
                v19 = *(ptr_u *)&g_149e42680;
                *(uint32_u *)v19 = *(uint32_u *)(((char *)(v19)) + ((uint64_t)v17 << 2));
                v18 = *(uint32_u *)&g_149e4267c - 1;
            }
            *(uint32_u *)&g_149e4267c = v18;
        }
    }
    local_38 = *(uint128_t *)(((char *)(v1)) + 112);
    sub_144dc3790(&local_38, &local_28);
    local_48 = local_28;
    sub_1412bee90(&local_4c, &local_48);
    v20 = local_4c;
    v21 = *(uint32_u *)&g_149e43130;
    if (v20 == v21) {
        return;
    }
    v22 = v20 >> 16;
    v23 = v22 - (v21 >> 16);
    v24 = v20 - v21;
    v25 = -(uint16_t)v23;
    v26 = -(uint16_t)v24;
    v27 = v26 < 0 ? (uint16_t)v24 : (uint16_t)v26;
    if ((v25 < 0 ? (uint16_t)v23 : (uint16_t)v25) > 6 || v27 > 6) {
        sub_1412c1360(v22, (uint16_t)v20);
    } else {
        sub_1412bfe30(v23, v24);
    }
    *(uint32_u *)&g_149e43130 = v20;
    return;
}

void sub_1412bee90(void *a1, void *a2)
{
    uint128_t v1;

    v1 = v_ftosi_rtz32x4(v_fround_rdn32x4(v_fmul32x4(u128(0x3d0000003d000000, 0x3d0000003d000000), *(uint128_u *)a2)));
    *(uint32_u *)a1 = v_shuffle16x8(v1, v1, 2, 0, 2, 3, 4, 5, 6, 7);
    return;
}

uint64_t class_1463537f0::vf11()
{
    uint64_t v1;
    struct s_1438cfa60_1 *v2;
    struct s_1412beec0_32 *v3;
    struct s_1412beec0_33 *v4;
    struct s_1408fc920_0 *v5;

    v1 = this->sub_1412bef60();
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        return v1;
    }
    this->f0x128_32 = *(uint32_u *)&g_14abbef40;
    sub_140004b40(((struct s_140004b40_0 *)(&g_147c2f340)));
    this->sub_1412bfdf0();
    v2 = (struct s_1438cfa60_1 *)sub_1412c07a0(this->f0x11c_32, ((void *)(this->f0x120_64)));
    if (v2 == NULL) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c2f340)))));
    }
    v3 = (struct s_1412beec0_32 *)this->sub_1412c1020();
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = (struct s_1412beec0_33 *)sub_144da10f0(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = (struct s_1408fc920_0 *)sub_142db63a0(((struct class_146628a10 *)(v4->f0x650_64)));
            if (v5 != NULL) {
                sub_1438cfa60(v5, v2);
            }
        }
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c2f340)))));
}

int8_t class_1463537f0::sub_1412bef60()
{
    uint64_t v1;
    uint128_t v2, v3, v4;
    float v5, v6;
    uint32_t v7;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (*(uint64_u *)&g_14ab56e38 == 0) {
        return 0;
    }
    this->vt->vf12(this, &local_28);
    v1 = *(uint64_u *)&g_14ab56e38;
    local_48 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_48, &local_38);
    v2 = v_fsub32x4(local_28, local_38);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32))) > 100.0f)) {
        v7 = this->f0x128_32;
        if (__builtin_expect(!!(v7 != 0), 1)) {
            v1 = sub_144dc06c0(v7);
            if ((uint32_t)v1 <= 2499) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

void *class_1463537f0::vf12(void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + 256);
    return a2;
}

uint64_t class_146353400::vf11()
{
    uint64_t v1, v3, v6, v7, v8;
    uint32_t v2, v4, v5;
    struct s_140062b20_0 *v9;
    uint8_t v10, v11, v12, v14;
    struct s_140062b20_0 *v13;

    this->sub_1412bf340();
    v1 = this->sub_1412bf2a0();
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        return v1;
    }
    v2 = this->f0x150_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        if (__builtin_expect(!!(v2 - 1 > 1), 0)) {
            if (v2 == 3) {
                this->f0x150_32 = 1;
            } else if (v2 == 4) {
                if (__builtin_expect(!!(sub_14574e0d0(this) == 0), 1)) {
                    this->f0x150_32 = 1;
                } else {
                    this->f0x150_32 = 2;
                }
            }
        } else {
            v3 = sub_1412c00c0(this);
            v4 = this->f0x18_32;
            if (__builtin_expect(!!((uint8_t)v3 != 0), 1)) {
                v5 = this->f0x150_32;
                if (__builtin_expect(!!(v4 == 2), 0)) {
                    if (__builtin_expect(!!(v5 != 1), 0)) {
                        v6 = sub_14574e0d0(this);
                        if (v6 == 0) goto L_b20;
                        v7 = this->vt->vf17(this, v6);
                    } else {
                        v8 = ((uint64_t)(sub_14574dfc0(this)));
                        if (v8 == 0) goto L_b20;
                        v7 = this->vt->vf18(this, v8);
                    }
                    if ((uint8_t)v7 != 0) {
                        v1 = ((struct class_1465afc70 *)((struct class_1465afc70 *)this))->vf10();
                        this->f0x150_32 = 0;
                        this->f0x198_32 = 0x1ffff;
                        return v1;
                    }
                } else if (v5 == 2) {
                    v9 = (struct s_140062b20_0 *)sub_1404714f0((uint16_t)this->f0x168_32);
                    if (__builtin_expect(!!(v9 != NULL), 0)) {
                        sub_1412c2b70(((struct class_1465afc70 *)(this)), v9);
                    }
                }
            } else if (v4 == 1) goto L_b7;
        L_b20:
            this->f0x150_32 = 0;
            this->f0x198_32 = 0x1ffff;
        }
    } else {
        v10 = this->f0x19e_8;
        if (this->f0x19d_8 != 1) {
            if (v10 != 0) {
                v11 = 1;
                this->f0x19c_8 = v11;
            }
        } else if (v10 == 0) {
            v12 = 0;
            this->f0x19c_8 = v12;
        }
        if (this->f0x19c_8 == 0) {
            this->f0x19c_8 = 1;
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf34)(this)   != 0), 1)) {
                v1 = this->sub_1412c1ff0();
                if ((uint8_t)v1 == 0) {
                    return v1;
                }
                if ((uint8_t)sub_1412c1510(this) != 0) {
                    this->f0x150_32 = 1;
                }
            }
        } else {
            this->f0x19c_8 = 0;
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf33)(this)   != 0), 0)) {
                v1 = this->sub_1412c1ff0();
                if ((uint8_t)v1 == 0) {
                    return v1;
                }
                v1 = this->sub_1412c2e60();
                if ((uint8_t)v1 == 0) {
                    return v1;
                }
                if ((uint8_t)sub_1412c1f60(this) != 0) {
                    this->f0x150_32 = 2;
                } else {
                    v13 = (struct s_140062b20_0 *)sub_1404714f0((uint16_t)this->f0x168_32);
                    if (v13 != NULL) {
                        sub_1412c2b70(((struct class_1465afc70 *)(this)), v13);
                    }
                }
            }
        }
    }
L_b7:
    v14 = *(uint8_t *)(((char *)(sub_1404714f0((uint16_t)this->f0x168_32))) + 237);
    this->sub_1412bfb00();
    return this->sub_1412bfe60(v14);
}

int32_t class_146353400::sub_1412bf2a0()
{
    struct s_1412bf2a0_32 *v1;

    if (__builtin_expect(!!(*(uint8_t *)&g_149e43998 != 1), 1)) {
        return 0;
    }
    if (*(uint8_t *)&g_14a210c78 != 0 || (this->f0x19d_8 == 0 && this->f0x19e_8 != 1)) {
        return 0;
    }
    v1 = (struct s_1412bf2a0_32 *)sub_1404714f0((uint16_t)this->f0x168_32);
    if (v1 == NULL || v1->f0xee_8 != 0 || v1->f0xed_8 != 1) {
        return 0;
    }
    if ((uint8_t)sub_1412bf7f0(((void *)(v1->f0x10_64)), v1->f0x18_16, 0) == 0) {
        return 0;
    }
    if (__builtin_expect(!!((v1->f0xbc_8 & 0x10) != 0), 0)) {
        if ((uint8_t)this->sub_1412c25b0() == 0) {
            return 0;
        }
    }
    return 1;
}

void class_146353400::sub_1412bf340()
{
    uint32_t v1, v4, v9, v11, v13, v15, v18, v23, v25, v27;
    int32_t v2, v16;
    uint64_t v3, v5, v6, v12, v14, v17, v19, v20, v26, v28;
    void *v7, *v8, *v21, *v22;
    struct s_1412bf340_33 *v10;
    struct s_1412bf340_32 *v24;

    v1 = this->f0x3c_32;
    v2 = v1 - 1;
    if (__builtin_expect(!!(v2 > -1), 0)) {
        v3 = ((uint64_t)(uint32_t)v2 << 2) + 4;
        v4 = v1;
        v5 = -(uint64_t)(uint32_t)v2;
        v6 = v1;
        for (;;) {
            v7 = (void *)(this->f0x40_64 + v3);
            v8 = ((char *)(v7)) - 4;
            v9 = *(uint32_u *)v8;
            if (v9 != 0x1ffff) {
                v10 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
                v11 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)(v9 & 0x1ffff) << 2));
                if ((~v11 & v10->f0x30_32) == 0 && (v11 & 0x7fe0000) == (v9 & 0xfffe0000) && v10->f0x0_64 != 0) goto L_b17;
            }
            v12 = v4;
            if (v3 != v12 << 2) {
                memmove(v8, v7, ((v12 + v5) << 2) - 4);
                v4 = this->f0x3c_32;
            }
            v13 = v4 - 1;
            this->f0x3c_32 = v13;
            v4 = v13;
        L_b17:
            v3 = v3 - 4;
            v5 = v5 + 1;
            v14 = v6 - 1;
            if (v6 == 1) break;
            v6 = v14;
        }
    }
    v15 = this->f0x4c_32;
    v16 = v15 - 1;
    if (__builtin_expect(!!(v16 <= -1), 1)) {
        return;
    }
    v17 = ((uint64_t)(uint32_t)v16 << 2) + 4;
    v18 = v15;
    v19 = -(uint64_t)(uint32_t)v16;
    v20 = v15;
    for (;;) {
        v21 = (void *)(this->f0x50_64 + v17);
        v22 = ((char *)(v21)) - 4;
        v23 = *(uint32_u *)v22;
        if (v23 != 0x1ffff) {
            v24 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
            v25 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)(v23 & 0x1ffff) << 2));
            if ((~v25 & v24->f0x30_32) == 0 && (v25 & 0x7fe0000) == (v23 & 0xfffe0000) && v24->f0x0_64 != 0) goto L_b8;
        }
        v26 = v18;
        if (v17 != v26 << 2) {
            memmove(v22, v21, ((v26 + v19) << 2) - 4);
            v18 = this->f0x4c_32;
        }
        v27 = v18 - 1;
        this->f0x4c_32 = v27;
        v18 = v27;
    L_b8:
        v17 = v17 - 4;
        v19 = v19 + 1;
        v28 = v20 - 1;
        if (v20 == 1) break;
        v20 = v28;
    }
    return;
}

int32_t sub_1412bf4c0(int32_t a1)
{
    uint64_t rsi;
    uint32_t v1, v2, v4, v6;
    int32_t v3, v5;
    uint64_t v7;
    uint32_t local_34;
    uint8_t local_30[17];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    local_34 = a1;
    if (a1 == 2147483647) {
        return v1;
    }
    v3 = a1 >> 16;
    v2 = *(int16_u *)&g_149e43132;
    if ((int32_t)(v2 - 3) > v3) {
        return v1;
    }
    if ((int32_t)(v2 + 3) < v3) {
        return v1;
    }
    v5 = (int16_t)a1;
    v4 = *(int16_u *)&g_149e43130;
    if (__builtin_expect(!!((int32_t)(v4 - 3) > v5 || (int32_t)(v4 + 3) < v5), 0)) {
        return v1;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_149e42bb4 == *(uint32_u *)&g_149e42bb0 * 1392 / 100), 0)) {
        v1 = 0;
    } else {
        sub_1412bf900(((struct s_1402ab5e0_0 *)(local_30)), &local_34);
        if (*(uint8_t *)&local_30[16] == 1) {
            v6 = *(uint32_u *)&local_30[12];
            v7 = (uint64_t)(v6 >> 4) * 336 + *(uint64_u *)local_30 + (uint64_t)(v6 & 0xf) * 20;
            *(uint32_u *)(v7 + 16) = a1;
            *(uint64_u *)(v7 + 20) = 8;
        }
        sub_1412c0850((uint32_t)a1);
    }
    return v1;
}

void class_1463536a0::vf11()
{
    uint32_t v1, v3, v6;
    uint64_t v2, v5, v7;
    struct s_142cb7f30_1 *v4;

    if (this->f0x68_64 == 0) {
        return;
    }
    if ((this->f0x21e_8 & 0x40) != 0 || *(uint8_t *)&g_149e43998 != 1) {
        return;
    }
    if ((uint8_t)this->sub_142cb7520() == 0) {
        return;
    }
    v1 = this->f0x218_32;
    if (__builtin_expect(!!(v1 > 7), 0)) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf34)(this, &g_1467531a0)   != 0) {
            if ((uint8_t)sub_1412c1510(this) != 0) {
                this->f0x218_32 = 1;
                this->f0x220_32 = *(uint32_u *)&g_14abbef40;
            }
        }
        break;
    case 1: case 6:
        v2 = ((int32_t (*)(FD_ANYARGS))sub_1412c00c0)(this, 160);
        v3 = this->f0x18_32;
        if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
            if (v3 == 1) break;
        } else if (v3 == 2) {
            v4 = (struct s_142cb7f30_1 *)sub_14574dfc0(((struct class_146353400 *)(this)));
            if (__builtin_expect(!!(v4 != NULL), 1)) {
                this->sub_142cb7f30(v4); return;
            }
        }
        this->sub_141a43da0(); return;
    case 2:
        if ((uint8_t)this->sub_142cb7730((uint64_t)(&g_1467531a0))   == 0) {
            return;
        }
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf33)(this)   != 0) {
            if ((uint8_t)this->sub_142cb78b0() != 0) {
                if ((uint8_t)sub_1412c1f60(this) != 0) {
                    this->f0x220_32 = *(uint32_u *)&g_14abbef40;
                    this->f0x218_32 = 3;
                }
            }
        }
        break;
    case 3:
        v5 = ((int32_t (*)(FD_ANYARGS))sub_1412c00c0)(this, 160);
        v6 = this->f0x18_32;
        if ((uint8_t)v5 == 0) {
            if (v6 == 1) break;
        } else if (v6 == 2) {
            v7 = sub_14574e0d0(((struct class_146353400 *)(this)));
            if (v7 != 0) {
                if (((uint8_t (*)(FD_ANYARGS))this->vt->vf17)(this, v7)   != 0) {
                    this->sub_142cb79a0(); return;
                }
            }
        }
        this->f0x218_32 = 2;
        this->f0x220_32 = *(uint32_u *)&g_14abbef40;
        break;
    case 4:
        if (*(uint32_u *)&g_14abbef40 - this->f0x220_32 <= 1999) {
            if ((~this->f0x21e_8 & 0xc) != 0) break;
        }
        if ((uint8_t)this->sub_142cb78b0((uint64_t)(160))   != 0) {
            if ((uint8_t)this->sub_142cb79c0() != 0) {
                this->sub_142cb7c00(); return;
            }
        }
        break;
    case 5:
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf34)(this, &g_1467531a0)   != 0) {
            if ((uint8_t)sub_1412c1510(this) != 0) {
                this->f0x218_32 = 6;
                this->f0x220_32 = *(uint32_u *)&g_14abbef40;
            }
        }
        break;
    case 7:
        if (*(uint32_u *)&g_14abbef40 - this->f0x220_32 > 1999 || (this->f0x21e_8 & 4) != 0) {
            this->sub_142cb7e20((uint64_t)(160)); return;
        }
        break;
    default:
        __unreachable();
    }
    return;
}

int8_t sub_1412bf7f0(void *a1, uint16_t a2, uint8_t a3)
{
    void *v1, *v21;
    uint64_t v2, v3, v5, v12, v13, v15;
    uint32_t v4, v8, v11, v14, v18;
    struct s_1412bf7f0_35 *v6;
    uint16_t v7, v17;
    uint8_t v9, v10, v19, v20;
    struct s_1412bf7f0_33 *v16;

    if (a2 == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14a9e88c0;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v2 = (uint32_t)a2 << 3;
        v3 = 0;
        do {
            v4 = *(uint32_u *)(*(uint64_u *)(((char *)(a1)) + v3) + 20);
            v5 = (uint64_t)v4 & 0xffff;
            if (v5 == 0xffff || (uint32_t)v5 > 4799) goto continue_1412bf8ef;
            v6 = ((struct s_1402af490_32 *)(*(ptr_u *)(((char *)(v1)) + (v5 << 3) + 3120)));
            if (v6 == NULL) goto continue_1412bf8ef;
            v7 = v6->f0x8_16;
            v8 = v4 >> 16;
            v9 = v7 != 0;
            v10 = v6->f0x48_16 != 0;
            if (v8 < v7 && (v9 | v10) != 0) {
                if (__builtin_expect(!!(v6->f0x0_64 != 0), 1)) {
                    return 1;
                }
            }
        continue_1412bf8ef:
            v3 = v3 + 8;
        } while (v2 != v3);
        return 0;
    }
    v11 = *(uint32_u *)&g_14908ff98 | 0xc0;
    v12 = (uint32_t)a2 << 3;
    v13 = 0;
    do {
        v14 = *(uint32_u *)(*(uint64_u *)(((char *)(a1)) + v13) + 20);
        v15 = (uint64_t)v14 & 0xffff;
        if (v15 == 0xffff || (uint32_t)v15 > 4799) goto continue_1412bf883;
        v16 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v1)) + (v15 << 3) + 3120)));
        if (v16 == NULL) goto continue_1412bf883;
        v17 = v16->f0x8_16;
        v18 = v14 >> 16;
        v19 = v17 != 0;
        v20 = v16->f0x48_16 != 0;
        if (v18 >= v17 || (v19 | v20) == 0) goto continue_1412bf883;
        v21 = (void *)v16->f0x0_64;
        if (v21 != NULL) {
            if (__builtin_expect(!!((*(uint32_u *)(((char *)(v21)) + (uint64_t)v18 * 52 + 48) & v11) == 0), 1)) {
                return 1;
            }
        }
    continue_1412bf883:
        v13 = v13 + 8;
    } while (v12 != v13);
    return 0;
}

void sub_1412bf900(struct s_1412bf900_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v9, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31;
    uint8_t v7;
    uint64_t v10, v11, v14;
    uint128_t v12;

    v1 = *(uint32_u *)&g_149e42bb0;
    if (v1 == 0) {
        __trap("bp");
    }
    v2 = *(uint32_u *)a2;
    v3 = v1 - 1;
    v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v3;
        v10 = (uint64_t)v9 * 336;
        v11 = v10 + (uint64_t)g_149e42bc0;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = v10 + (uint64_t)&g_149e42bd0;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                v17 = *(uint32_u *)(v14 + (uint64_t)v16 * 20);
                if (v17 == 0x7fffffff || v17 != v2) goto continue_1412bfa0b;
                v18 = v1 << 4;
                v19 = v16 | (v9 << 4);
                if (v19 == v18) {
                    v20 = v18;
                } else {
                    v21 = v19;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(g_149e42260 + (uint64_t)(v21 >> 4) * 336 + (v21 & 0xf) + 2400))) {
                            v20 = v21;
                            goto L_b10;
                        }
                        v22 = v21 + 1;
                        v21 = v22;
                    } while (v18 != v21);
                    v20 = v18;
                }
            L_b10:
                a1->f0x8_32 = v18;
                a1->f0xc_32 = v20;
                a1->f0x10_8 = 0;
                a1->f0x0_64 = (uint64_t)g_149e42bc0;
                return;
            continue_1412bfa0b:
                v23 = (v15 - 1) & v15;
                v15 = v23;
            } while (v15 != 0);
        }
        v24 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
        if (v24 == 0) goto continue_1412bfaa3;
        v25 = *(uint32_u *)&g_149e42bb4;
        if (v25 == v1 * 1392 / 100) {
            __trap("bp");
        }
        v26 = ctz32(v24);
        v27 = v1 << 4;
        *(uint8_t *)(v11 + v26) = v7;
        v28 = (v9 << 4) | v26;
        *(uint32_u *)&g_149e42bb4 = v25 + 1;
        if (v28 == v27) {
            v29 = v27;
        } else {
            v30 = v28;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(g_149e42260 + (uint64_t)(v30 >> 4) * 336 + (v30 & 0xf) + 2400))) {
                    v29 = v30;
                    goto L_b19;
                }
                v31 = v30 + 1;
                v30 = v31;
            } while (v27 != v30);
            v29 = v27;
        }
    L_b19:
        a1->f0x0_64 = (uint64_t)g_149e42bc0;
        a1->f0x8_32 = v27;
        a1->f0xc_32 = v29;
        a1->f0x10_8 = 1;
        break;
    continue_1412bfaa3:
        v8 = v9 + 1;
    }
    return;
}

void class_146353400::sub_1412bfb00()
{
    uint32_t v1, v6, v8, v9;
    int32_t v2;
    uint64_t v3, v4, v5, v11, v12, v14;
    struct s_1412bfb00_32 *v7;
    void *v10, *v13;
    uint64_t local_30;

    v1 = this->f0x3c_32;
    v2 = v1 - 1;
    if (__builtin_expect(!!(v2 <= -1), 1)) {
        return;
    }
    v3 = ((uint64_t)(uint32_t)v2 << 2) + 4;
    v4 = -(uint64_t)(uint32_t)v2;
    v5 = v1;
    for (;;) {
        v6 = *(uint32_u *)(this->f0x40_64 + v3 - 4);
        if (v6 != 0x1ffff) {
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v8 = v6 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) == 0) {
                if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                    v10 = (void *)v7->f0x0_64;
                    if (v10 != NULL) {
                        v11 = v8 * v7->f0x8_32;
                        local_30 = 0;
                        if ((uint8_t)sub_14574e220(((struct s_1400016d0_33 *)(((char *)(v10)) + v11)), &local_30) != 0) {
                            if (local_30 != 0) {
                                sub_1416bf110(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 376)), &local_30);
                            }
                            v12 = this->f0x3c_32;
                            if (__builtin_expect(!!(v3 != v12 << 2), 0)) {
                                v13 = (void *)(this->f0x40_64 + v3);
                                memmove(((char *)(v13)) - 4, v13, ((v12 + v4) << 2) - 4);
                                v12 = this->f0x3c_32;
                            }
                            this->f0x3c_32 = (uint32_t)v12 - 1;
                        }
                    }
                }
            }
        }
        v3 = v3 - 4;
        v4 = v4 + 1;
        v14 = v5 - 1;
        if (v5 == 1) break;
        v5 = v14;
    }
    return;
}

uint64_t sub_1412bfc10(struct s_1412bfc10_0 *a1)
{
    struct s_1412bfc10_32 *v1;
    uint32_t v2, v3, v4;

    if (a1->f0x74_8 != 1) {
        return 0;
    }
    v1 = (struct s_1412bfc10_32 *)VCALL(a1, 19)(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 37))(a1);
    if (v2 == 0) {
        return 0;
    }
    if (a1->f0x77_8 == 0) {
        v3 = a1->f0x70_32;
        if (v3 != 0) {
            if ((uint32_t)sub_144dc06c0(v3) < v2) {
                return 0;
            }
        }
    }
    v4 = v1->f0x30_32;
    if (v4 != 0) {
        if ((uint32_t)sub_144dc06c0(v4) < 5000) {
            return 0;
        }
    }
    v1->f0x30_32 = *(uint32_u *)&g_14abbef40;
    if ((uint8_t)sub_1412bfdd0(a1) != 0) {
        return VCALL(a1, 23)(a1);
    }
    return 0;
}

int32_t class_146353400::vf37()
{
    struct s_1412bfca0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1412bfca0_32 *)sub_1404714f0((uint16_t)this->f0x168_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0x7530;
    } else {
        v2 = f32_to_i32_trunc(v1->f0xe4_f32) * 1000;
    }
    return v2;
}

uint64_t sub_1412bfcd0(struct s_1412bfcd0_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v3, v4;

    if (a1->f0x74_8 != 1) {
        return 0;
    }
    v1 = VCALL(a1, 20)(a1);
    if (v1 == 0) {
        return 0;
    }
    v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 37))(a1);
    if (v2 == 0) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x77_8 == 0), 1)) {
        v3 = a1->f0x70_32;
        if (v3 != 0) {
            if (__builtin_expect(!!((uint32_t)sub_144dc06c0(v3) < v2), 1)) {
                return 0;
            }
        }
    }
    v4 = *(uint32_u *)v1;
    if (v4 != 0) {
        if ((uint32_t)sub_144dc06c0(v4) < 5000) {
            return 0;
        }
    }
    *(uint32_u *)v1 = *(uint32_u *)&g_14abbef40;
    if ((uint8_t)sub_1412bfdd0(a1) != 0) {
        return VCALL(a1, 24)(a1);
    }
    return 0;
}

uint64_t sub_1412bfd60(struct s_1412bfd60_0 *a1)
{
    uint32_t v1, v4, v6;
    float v2;
    void *v3, *v7;
    uint64_t v5;

    v1 = a1->f0x5c_32;
    if (v1 == 0) {
        v2 = 0.5f;
        return 0.0f >= v2 ? 0 : f32_to_i32_trunc(60000.0f / v2);
    }
    v3 = (void *)a1->f0x60_64;
    v4 = *(uint32_u *)&g_14ab5cdd0;
    v5 = 0;
    v6 = 0xffffffff;
    do {
        v7 = ((char *)(v3)) + (v5 << 3);
        if ((int32_t)v4 >= *(uint8_t *)v7) {
            v6 = v4 < *(uint8_t *)(((char *)(v7)) + 1) ? (uint32_t)v5 : v6;
        }
        v5 = v5 + 1;
    } while (v1 != v5);
    if (v6 == -1) {
        v2 = 0.5f;
    } else {
        v2 = *(float_u *)(((char *)(v3)) + ((uint64_t)v6 << 3) + 4);
    }
    return 0.0f >= v2 ? 0 : f32_to_i32_trunc(60000.0f / v2);
}

int8_t sub_1412bfdd0(void *a1)
{
    bool v1;

    v1 = sub_1412c0170(a1) == 0;
    return v1;
}

void class_1463537f0::sub_1412bfdf0()
{
    if (__builtin_expect(!!((uint8_t)sub_1412c0110(this->f0x11c_32, ((void *)(this->f0x120_64))) != 0), 0)) {
        this->sub_1412c2c70(); return;
    }
    return;
}

void sub_1412bfe30(uint32_t a1, uint32_t a2)
{
    sub_1412c15e0(a1, a2, 1);
    sub_1412c15e0(-a1, -a2, 0); return;
}

uint64_t class_146353400::sub_1412bfe60(uint64_t a2)
{
    uint32_t v1, v6, v8, v9, v17, v23, v25, v26, v31;
    int32_t v2, v18;
    uint64_t v3, v4, v5, v13, v16, v19, v20, v21, v22, v29, v32;
    struct s_1412bfe60_33 *v7;
    void *v10, *v11, *v12, *v14, *v15, *v27, *v28, *v30;
    struct s_1412bfe60_32 *v24;

    v1 = this->f0x4c_32;
    v2 = v1 - 1;
    if (__builtin_expect(!!(v2 > -1), 0)) {
        v3 = (uint32_t)v2;
        v4 = 0;
        for (;;) {
            v5 = v3 << 2;
            v6 = *(uint32_u *)(this->f0x50_64 + v5);
            if (v6 != 0x1ffff) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                v8 = v6 & 0x1ffff;
                v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                if ((~v9 & v7->f0x30_32) == 0) {
                    if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                        v10 = (void *)v7->f0x0_64;
                        if (v10 != NULL) {
                            v11 = ((char *)(v10)) + v8 * v7->f0x8_32;
                            if ((uint8_t)this->sub_1412c2750(((struct s_140001440_32 *)(v11)), (uint32_t)v3) == 0) {
                                if ((uint8_t)sub_1412c22c0(((struct s_140050480_35 *)(this->f0x170_64)), *(uint32_u *)(((char *)(v11)) + 156), (uint8_t)a2) == 0) goto L_b18;
                            }
                            sub_14574e100(((struct s_140001440_32 *)(v11)));
                            v12 = (void *)this->f0x50_64;
                            v13 = this->f0x4c_32;
                            v14 = ((char *)(v12)) + v5;
                            v15 = ((char *)(v14)) + 4;
                            if ((uint64_t)v15 != (uint64_t)v12 + (v13 << 2)) {
                                memmove(v14, v15, ((v4 - (uint32_t)v2 + v13) << 2) - 4);
                                v13 = this->f0x4c_32;
                            }
                            this->f0x4c_32 = (uint32_t)v13 - 1;
                            v16 = this->f0x188_64 + ((uint64_t)((uint32_t)v3 >> 5) << 2);
                            *(uint32_u *)v16 = *(uint32_u *)v16 & rol32(0xfffffffe, (uint8_t)v3 & 0x1f);
                        }
                    }
                }
            }
        L_b18:
            v3 = v3 - 1;
            v4 = v4 + 1;
            if (v4 == v1) break;
            a2 = (uint32_t)a2;
        }
    }
    v17 = this->f0x17c_32;
    v18 = v17 - 1;
    if (__builtin_expect(!!(v18 <= -1), 1)) {
        return (uint32_t)v18;
    }
    v19 = ((uint64_t)(uint32_t)v18 << 2) + 4;
    v20 = -(uint64_t)(uint32_t)v18;
    v21 = v17;
    for (;;) {
        v22 = this->f0x180_64;
        v23 = *(uint32_u *)(v22 + v19 - 4);
        if (v23 != 0x1ffff) {
            v24 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v25 = v23 & 0x1ffff;
            v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
            if ((~v26 & v24->f0x30_32) != 0) {
                v22 = v25;
            } else if ((v26 & 0x7fe0000) != (v23 & 0xfffe0000)) {
                v22 = v25;
            } else {
                v27 = (void *)v24->f0x0_64;
                if (v27 == NULL) {
                    v22 = v25;
                } else {
                    v28 = ((char *)(v27)) + v25 * v24->f0x8_32;
                    v22 = sub_1412c0090(*(uint32_u *)(((char *)(v28)) + 156));
                    if ((uint8_t)v22 != 0) {
                        sub_14574e100(((struct s_140001440_32 *)(v28)));
                        v29 = this->f0x17c_32;
                        if (v19 != v29 << 2) {
                            v30 = (void *)(this->f0x180_64 + v19);
                            memmove(((char *)(v30)) - 4, v30, ((v29 + v20) << 2) - 4);
                            v29 = this->f0x17c_32;
                        }
                        v31 = (uint32_t)v29 - 1;
                        this->f0x17c_32 = v31;
                        v22 = v31;
                    }
                }
            }
        }
        v19 = v19 - 4;
        v20 = v20 + 1;
        v32 = v21 - 1;
        if (v21 == 1) break;
        v21 = v32;
    }
    return v22;
}

int8_t sub_1412c0090(uint32_t a1)
{
    struct s_1451ba5a0_0 *v1;
    struct s_1412c0090_32 *v2;

    v1 = (struct s_1451ba5a0_0 *)sub_144f85630(a1);
    if (v1 != NULL) {
        v2 = (struct s_1412c0090_32 *)sub_1451ba5a0(v1);
        if (__builtin_expect(!!(v2 != NULL && v2->f0x2b_8 < 5), 0)) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_1412c00c0(struct s_1412c00c0_0 *a1)
{
    uint64_t v1, v2, v3;
    uint8_t local_8[8];

    if (__builtin_expect(!!(a1->f0x18_32 != 1), 0)) {
        v1 = 0;
    } else {
        if (a1->f0x1c_32 == 0) {
            v2 = (uint64_t)local_8;
            v3 = (uint64_t)sub_142cb85d0;
        } else {
            v2 = (uint64_t)local_8;
            v3 = (uint64_t)sub_142cb85e0;
        }
        *(ptr_u *)v2 = a1;
        v1 = sub_1412c0200(((struct s_1412c0200_0 *)(((char *)((void *)a1)) + 24)), v2, v3);
    }
    return v1;
}

int8_t sub_1412c0110(uint32_t a1, void *a2)
{
    uint8_t v1;
    struct s_1412c0110_32 *v2;
    uint64_t v3;
    uint32_t v4, v5, v6;

    v1 = 1;
    if (a1 == 0) {
        return v1;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
    v3 = 0;
    do {
        v4 = *(uint32_u *)(((char *)(a2)) + (v3 << 2));
        if (v4 == 0x1ffff) {
            return v1;
        }
        v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v4 & 0x1ffff) << 2));
        if ((v4 ^ v5) > 0x1ffff || (v6 = v2->f0x30_32, (v5 & v6) != v6) || v2->f0x0_64 == 0) {
            return v1;
        }
        v3 = v3 + 1;
    } while (a1 != v3);
    return 0;
}

uint64_t sub_1412c0170(void *a1)
{
    struct s_1412c0170_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    void *v5, *v7;
    uint8_t local_38[16];

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14a02ceb8));
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = (void *)v1->f0x0_64;
        v6 = v3 & 0x1ffff;
        if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b5;
        v7 = ((char *)(v5)) + v6 * v1->f0x8_32;
        sub_140d141e0(v7, local_38);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 30))(a1, local_38)   != 0) {
            return (uint64_t)v7;
        }
        v4 = v1->f0xc_32;
    continue_b5:
        v8 = v3 + 1;
        v3 = v8;
    } while (v3 < v4);
    return 0;
}

int8_t sub_1412c0200(struct s_1412c0200_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v4, v6, v7, v8, v10;
    uint64_t v2, v3, v9;
    struct s_1412c0200_32 *v5;

    if (a1->f0x0_32 != 1) {
        return 0;
    }
    v1 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)a1->f0x18_32 << 2));
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = v1;
        v4 = 3;
        a1->f0x0_32 = v4;
        return 1;
    }
    v5 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        v3 = v1;
        v4 = 3;
        a1->f0x0_32 = v4;
        return 1;
    }
    v6 = v1 >> 22;
    v7 = *(uint32_u *)(v5->f0x28_64 + (v2 << 2));
    if (((v7 >> 17) & 0x3ff) != v6) {
        v3 = v6;
        v4 = 3;
        a1->f0x0_32 = v4;
        return 1;
    }
    v8 = v5->f0x30_32;
    if ((v7 & v8) != v8) {
        v3 = v8;
        v4 = 3;
        a1->f0x0_32 = v4;
        return 1;
    }
    v3 = v5->f0x0_64;
    if (v3 == 0 || a3 == 0) {
        v4 = 3;
        a1->f0x0_32 = v4;
        return 1;
    }
    v9 = v3 + (uint32_t)v2 * v5->f0x8_32;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v3 = ((fn_t)a3)(v9, a2, a3, v5);
    } else {
        v3 = ((fn_t)a3)(a2, v9, a3, v5);
    }
    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
        v4 = 2;
    } else {
        v10 = a1->f0x18_32 + 1;
        a1->f0x18_32 = v10;
        if (v10 < a1->f0xc_32) {
            return 0;
        }
        v3 = v10;
        v4 = 3;
    }
    a1->f0x0_32 = v4;
    return 1;
}

int32_t sub_1412c02d0(uint32_t a1)
{
    uint64_t v1, v10, v13, v21, v22, v23, v25, v31, v36, v37, v38, v42, v46, v51, v52, v54, v55;
    uint32_t v2, v3, v4, v5, v6, v8, v9, v12, v14, v15, v16, v17, v18, v19, v20, v27, v28, v29, v32, v33,
        v34, v35, v44, v45, v53, v56;
    uint128_t v7, v11, v26, v43;
    struct s_1412c02d0_32 *v24, *v30;
    void *v39, *v40, *v41, *v47, *v48, *v49, *v50;
    uint64_t local_48;

    v1 = sub_1412c0670(a1);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = *(uint32_u *)&g_149e42bb0;
    if (v2 == 0) {
        return v1;
    }
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = v2 - 1;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v6;
        v10 = (uint64_t)v9 * 336;
        v11 = *(uint128_t *)(g_149e42bc0 + v10);
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + (uint64_t)&g_149e42bd0;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                v16 = *(uint32_u *)(v13 + (uint64_t)v15 * 20);
                if (v16 == 0x7fffffff || v16 != a1) goto continue_1412c0611;
                v17 = (v9 << 4) | v15;
                if (v17 == -1) {
                    return v1;
                }
                v18 = v17 >> 4;
                v19 = v18;
                v20 = v15 & 0xf;
                v21 = v2;
                for (;;) {
                    v22 = v18;
                    v23 = v22 * 336;
                    v24 = ((struct s_1402150f0_33 *)(((char *)((void *)&g_149e42bd0)) + v23));
                    v25 = v23 + (uint64_t)g_149e42bc0;
                    v26 = *(uint128_t *)v25;
                    v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                    v28 = v27 == 0 ? 16 : ctz32(v27);
                    if (__builtin_expect(!!(v18 != v19), 0)) {
                        if (v28 == 0) break;
                        local_48 = v25;
                        v29 = v21 - 1;
                        v30 = v24;
                        v31 = 0;
                        while ((v32 = v30->f0x0_32, v33 = ((v32 >> 16) ^ v32) * 0x85ebca6b, v34 = ((v33 >> 13) ^ v33) * 0xc2b2ae35, v35 = ((v34 >> 7) ^ (v34 >> 23)) & v29, v19 - v35 + (v19 < v35 ? (uint32_t)v21 : 0) > (v18 < v35 ? (uint32_t)v21 : 0) + (v18 - v35))) {
                            v31 = v31 + 1;
                            if (v28 == v31) {
                                v36 = v28;
                                goto L_b14;
                            }
                            v30 = ((struct s_1402150f0_33 *)(((char *)((void *)v30)) + 20));
                        }
                        v37 = v20;
                        v38 = (uint64_t)v19 * 336 + (uint64_t)g_149e42260;
                        *(uint8_t *)(v37 + v38 + 2400) = *(uint8_t *)(v25 + v31);
                        v39 = (void *)(v38 + v37 * 20);
                        v40 = ((char *)(v39)) + 2416;
                        *(uint32_u *)v40 = v30->f0x0_32;
                        if (v30 != v40) {
                            v41 = ((char *)(v39)) + 2420;
                            *(uint64_u *)v41 = 8;
                            v42 = v30->f0x4_64;
                            if ((((uint32_t)v42 > 8) | ((uint32_t)(v42 >> 32) == 0)) == 0) {
                                if ((uint32_t)(v42 >> 32) > 8) {
                                    *(uint32_u *)v41 = (uint32_t)(v42 >> 32);
                                }
                                memcpy(((char *)(v39)) + 2428, ((char *)((void *)v30)) + 12, (uint32_t)(v42 >> 32));
                                v42 = v30->f0x4_64;
                                v1 = (uint32_t)v1;
                            }
                            *(uint64_u *)v41 = v42;
                            v30->f0x4_64 = 8;
                        }
                        v43 = *(uint128_t *)v25;
                        v44 = movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0));
                        v36 = v44 == 0 ? 16 : ctz32(v44);
                    } else {
                        v36 = v28;
                        v31 = v20;
                    }
                    v45 = v36 - 1;
                    if (__builtin_expect(!!(v45 == (uint32_t)v31), 1)) {
                        v19 = v22;
                        v20 = v31;
                    } else {
                        v46 = (uint32_t)v31;
                        v47 = ((char *)((void *)v24)) + (uint64_t)v45 * 20;
                        v48 = ((char *)((void *)v24)) + v46 * 20;
                        *(uint8_t *)(v25 + v46) = *(uint8_t *)(v25 + v45);
                        *(uint32_u *)v48 = *(uint32_u *)v47;
                        v49 = ((char *)(v48)) + 4;
                        *(uint64_u *)v49 = 8;
                        v50 = ((char *)(v47)) + 4;
                        v51 = *(uint64_u *)v50;
                        if (__builtin_expect(!!((((uint32_t)v51 > 8) | ((uint32_t)(v51 >> 32) == 0)) == 0), 1)) {
                            if ((uint32_t)(v51 >> 32) > 8) {
                                *(uint32_u *)v49 = (uint32_t)(v51 >> 32);
                            }
                            memcpy(((char *)(v48)) + 12, ((char *)(v47)) + 12, (uint32_t)(v51 >> 32));
                            v52 = *(uint64_u *)v50;
                            v1 = (uint32_t)v1;
                        } else {
                            v52 = v51;
                        }
                        *(uint64_u *)v49 = v52;
                        *(uint64_u *)v50 = 8;
                        v19 = v22;
                        v20 = v45;
                    }
                L_b14:
                    if ((uint32_t)v36 != 16) break;
                    v53 = *(uint32_u *)&g_149e42bb0;
                    v18 = (v18 + 1) & (v53 - 1);
                    v21 = v53;
                }
                v54 = (uint64_t)v19 * 336 + (uint64_t)g_149e42260;
                v55 = v20;
                *(uint8_t *)(v55 + v54 + 2400) = 128;
                *(uint64_u *)(v54 + v55 * 20 + 2420) = 8;
                *(uint32_u *)&g_149e42bb4 = *(uint32_u *)&g_149e42bb4 - 1;
                return v1;
            continue_1412c0611:
                v56 = (v14 - 1) & v14;
                v14 = v56;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return v1;
}

int32_t sub_1412c0670(uint32_t a1)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v4, v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_149e43138;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e43138, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 == v2) {
                v4 = sub_14180d440(a1);
                sub_140465670(((struct s_14002cd70_36 *)(&g_149e43138)));
                return v4;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v5 = v1;
            v6 = atomic_cas32((uint64_t)&g_149e43138, v1, v1 + 0x10000);
            v7 = v1 == v6;
            if (v1 != v6) {
                v1 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)*(uint64_u *)&g_149e43148 >> 7) & 0xffffff;
            if (v8 != 0) {
                v9 = *(uint64_u *)&g_149e43148;
                v10 = v8;
                for (;;) {
                    if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                        pause();
                        v9 = *(uint64_u *)&g_149e43148;
                    } else {
                        v11 = atomic_cas64((uint64_t)&g_149e43148, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v12 = v9 == v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b17;
                        v9 = v13;
                    }
                    if (v10 == 1) break;
                    v10 = v10 - 1;
                }
            }
            v14 = *(uint64_u *)&g_149e43148;
            do {
                local_38 = v14;
                for (; v14 <= 4294967295; v14 = local_38) {
                    if ((uint8_t)sub_140006180(&g_149e43148, 1, &local_38) != 0) goto L_b17;
                }
                v15 = atomic_cas64((uint64_t)&g_149e43148, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (local_38 != (uint64_t)v14);
        L_b17:
            v1 = v5;
        }
    }
}

int32_t class_1465afc70::vf10()
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14abbef40;
    this->f0x70_32 = v1;
    return v1;
}

void *sub_1412c07a0(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    uint32_t v3, v5, v6, v7;
    struct s_1412c07a0_32 *v4;
    void *v8, *v9;

    if (a1 == 0) {
        return NULL;
    }
    v1 = (uint64_t)a1 << 2;
    v2 = 0;
    do {
        v3 = *(uint32_u *)(((char *)(a2)) + v2);
        if (v3 == 0x1ffff) goto continue_b9;
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((v3 ^ v6) > 0x1ffff) goto continue_b9;
        v7 = v4->f0x30_32;
        if ((v6 & v7) != v7) goto continue_b9;
        v8 = (void *)v4->f0x0_64;
        if (v8 == NULL) goto continue_b9;
        v9 = ((char *)(v8)) + v5 * v4->f0x8_32;
        if ((uint8_t)sub_1453ff470(*(uint32_u *)(((char *)(v9)) + 112)) == 0 && (*(uint8_t *)(((char *)(v9)) + 83) & 2) == 0) {
            if ((uint8_t)sub_1452861d0(((struct s_140090fb0_0 *)(v9)), *(uint16_u *)(((char *)(v9)) + 76), 0, 0) != 0) {
                return v9;
            }
        }
    continue_b9:
        v2 = v2 + 4;
    } while (v1 != v2);
    return NULL;
}

void sub_1412c0850(uint32_t a1)
{
    uint128_t v1, v28, v29, v31, v32;
    void *v2, *v54;
    struct s_1412c0850_36 *v3;
    struct s_1412c0850_34 *v4, *v6;
    uint64_t v5, v8, v10, v12, v16, v20, v24, v30, v36, v49, v51, v55, v56, v57, v58, v59, v60;
    uint32_t v7, v9, v11, v13, v14, v15, v17, v18, v19, v21, v22, v23, v25, v26, v27, v33, v34, v37, v39,
        v41, v48, v50, v53;
    bool v35, v38, v43, v47;
    int64_t v40, v42, v44, v45, v46;
    struct s_1412c0850_35 *v52;
    uint8_t local_448[36];
    uint32_t local_424;
    uint8_t local_420[17];
    uint128_t local_408;
    uint128_t local_3f8;
    uint8_t local_3e8[32];
    uint8_t local_3c8[16];
    uint8_t local_3b1[89];
    uint8_t local_349[89];
    uint8_t local_2f0[8];
    uint128_t local_2a8;
    uint128_t local_298;
    uint8_t local_288[100];
    uint8_t local_60[32];

    local_424 = a1;
    sub_142d079a0(a1, &local_3f8, ((struct s_14001b020_1 *)(&local_408)));
    v1 = local_408;
    *(uint128_t *)local_3e8 = local_3f8;
    *(uint128_t *)&local_3e8[16] = v1;
    *(v256_u *)&local_288[25] = v256(0, 0, 0, 0);
    *(v256_u *)local_288 = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v4 = ((struct s_140003fc0_33 *)(*(ptr_u *)v2));
        *(uint64_u *)&local_288[88] = 109;
        *(uint32_u *)&local_288[96] = 0;
        *(uint128_u *)&local_288[72] = 0;
        *(uint128_u *)&local_288[60] = 0;
        if (v3->f0x8_8 != 0) {
            v5 = v4->f0x1448_64;
        } else {
            sub_1455db994();
            v5 = v4->f0x1448_64;
        }
    } else {
        v6 = ((struct s_140003fc0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        *(uint64_u *)&local_288[88] = 109;
        *(uint32_u *)&local_288[96] = 0;
        *(uint128_u *)&local_288[72] = 0;
        v5 = v6->f0x1448_64;
        *(uint128_u *)&local_288[60] = 0;
    }
    if (v5 == 0) {
        *(uint128_t *)local_3c8 = 0;
    }
    v7 = *(uint32_u *)&g_14ab76ec0;
    *(uint32_u *)&local_288[64] = 1;
    v8 = (uint64_t)local_448 + ((uint64_t)(v7 >> 5) << 2) + 128;
    v9 = *(uint32_u *)v8;
    if (__builtin_expect(!!((v9 >> (v7 & 0x1f)) & 1), 0)) {
        v10 = 0;
    } else {
        *(uint32_u *)&local_288[92] = 1;
        *(uint32_u *)v8 = ((uint32_t)1 << ((uint8_t)v7 & 0x1f)) | v9;
        *(uint32_u *)&local_288[96] = v7;
        v10 = 1;
    }
    v11 = *(uint32_u *)&g_14ab76ec4;
    v12 = (uint64_t)local_448 + ((uint64_t)(v11 >> 5) << 2) + 128;
    v13 = *(uint32_u *)v12;
    if (!((v13 >> (v11 & 0x1f)) & 1)) {
        *(uint32_u *)v12 = ((uint32_t)1 << ((uint8_t)v11 & 0x1f)) | v13;
        v14 = (uint32_t)v10 + 1;
        *(uint32_u *)&local_288[92] = v14;
        *(uint32_u *)(local_448 + ((uint64_t)(uint32_t)v10 << 2) + 544) = v11;
        v10 = v14;
    }
    v15 = *(uint32_u *)&g_14ab7734c;
    *(uint32_u *)&local_288[76] = 2;
    v16 = (uint64_t)local_448 + ((uint64_t)(v15 >> 5) << 2) + 128;
    v17 = *(uint32_u *)v16;
    if (!((v17 >> (v15 & 0x1f)) & 1)) {
        *(uint32_u *)v16 = ((uint32_t)1 << ((uint8_t)v15 & 0x1f)) | v17;
        v18 = (uint32_t)v10 + 1;
        *(uint32_u *)&local_288[92] = v18;
        *(uint32_u *)(local_448 + ((uint64_t)(uint32_t)v10 << 2) + 544) = v15;
        v10 = v18;
    }
    v19 = *(uint32_u *)&g_14ab77350;
    v20 = (uint64_t)local_448 + ((uint64_t)(v19 >> 5) << 2) + 128;
    v21 = *(uint32_u *)v20;
    if (!((v21 >> (v19 & 0x1f)) & 1)) {
        *(uint32_u *)v20 = ((uint32_t)1 << ((uint8_t)v19 & 0x1f)) | v21;
        v22 = (uint32_t)v10 + 1;
        *(uint32_u *)&local_288[92] = v22;
        *(uint32_u *)(local_448 + ((uint64_t)(uint32_t)v10 << 2) + 544) = v19;
        v10 = v22;
    }
    v23 = *(uint32_u *)&g_14ab77580;
    *(uint32_u *)&local_288[80] = 0x10000;
    v24 = (uint64_t)local_448 + ((uint64_t)(v23 >> 5) << 2) + 128;
    v25 = *(uint32_u *)v24;
    if (!((v25 >> (v23 & 0x1f)) & 1)) {
        *(uint32_u *)v24 = ((uint32_t)1 << ((uint8_t)v23 & 0x1f)) | v25;
        v26 = (uint32_t)v10 + 1;
        *(uint32_u *)&local_288[92] = v26;
        *(uint32_u *)(local_448 + ((uint64_t)(uint32_t)v10 << 2) + 544) = v23;
        v10 = v26;
    }
    v27 = *(uint32_u *)&g_14ab77584;
    if (!((*(uint32_u *)(local_448 + ((uint64_t)(v27 >> 5) << 2) + 128) >> (v27 & 0x1f)) & 1)) {
        *(uint32_u *)&local_288[92] = v10 + 1;
        *(uint32_u *)(local_448 + ((uint64_t)(uint32_t)v10 << 2) + 544) = v27;
    }
    v28 = local_3f8;
    v29 = local_408;
    *(uint64_u *)local_2f0 = 8;
    *(ptr_u *)local_3c8 = (void *)&g_1466dea50;
    v30 = (uint64_t)local_3b1 & 0xfffffffffffffff0;
    *(uint128_t *)local_288 = v28;
    *(uint128_t *)&local_288[16] = v29;
    *(uint32_u *)&local_288[52] = 2;
    if (v30 != 0) {
        *(ptr_u *)v30 = local_2f0;
        *(ptr_u *)(v30 + 8) = local_3e8;
    }
    *(ptr_u *)&local_3b1[65] = (void *)sub_142d07a70;
    *(ptr_u *)&local_3b1[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_3b1[81] = (void *)sub_140004380;
    *(uint128_u *)&local_349[65] = 0;
    *(uint64_u *)&local_349[81] = 0;
    sub_145024b40(((struct s_140004850_16 *)(local_288)), local_3c8);
    v31 = local_408;
    v32 = local_3f8;
    *(ptr_u *)local_420 = local_2f0;
    *(ptr_u *)local_60 = local_420;
    *(ptr_u *)&local_60[8] = (void *)sub_142d08040;
    *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    local_298 = v31;
    local_2a8 = v32;
    sub_145572340(((struct s_140007b80_0 *)(local_60)), ((struct s_140008a30_3 *)(&local_2a8)), ((struct s_140008a30_3 *)(&local_298)));
    if (*(uint32_u *)&local_2f0[4] != 0) {
        v33 = *(uint32_u *)&g_149e43138;
        for (;;) {
        continue_b20:
            if (__builtin_expect(!!((v33 & 0x10000ff) == 0), 1)) {
                v34 = atomic_cas32((uint64_t)&g_149e43138, v33, v33 | 0x1000000);
                v35 = v33 == v34;
                if (v33 == v34) break;
                v33 = v35 ? (uint64_t)v33 : (uint64_t)v34;
            } else {
                v36 = v33;
                v37 = atomic_cas32((uint64_t)&g_149e43138, v33, v33 + 0x10000);
                v38 = v33 == v37;
                if (v33 != v37) {
                    v33 = v38 ? v36 : (uint64_t)v37;
                    continue;
                }
                v39 = ((uint32_t)*(uint64_u *)&g_149e43148 >> 7) & 0xffffff;
                v40 = *(uint64_u *)&g_149e43148;
                v41 = v39;
                while (v41 != 0) {
                    if (__builtin_expect(!!(v40 < 4294967296), 0)) {
                        pause();
                        v40 = *(uint64_u *)&g_149e43148;
                    } else {
                        v42 = atomic_cas64((uint64_t)&g_149e43148, (uint64_t)v40, (uint64_t)(v40 + -4294967296));
                        v43 = v40 == v42;
                        v44 = v43 ? v40 : v42;
                        if (v40 == v44) {
                            v33 = v36;
                            goto continue_b20;
                        }
                        v40 = v44;
                    }
                    v41 = v41 - 1;
                }
                v45 = *(uint64_u *)&g_149e43148;
                do {
                    *(uint64_u *)local_420 = v45;
                    for (; v45 <= 4294967295; v45 = *(uint64_u *)local_420) {
                        if ((uint8_t)sub_140006180(&g_149e43148, 1, local_420) != 0) {
                            v33 = v36;
                            goto continue_b20;
                        }
                    }
                    v46 = atomic_cas64((uint64_t)&g_149e43148, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
                    v47 = v45 == v46;
                    v45 = v47 ? v45 : v46;
                } while (*(uint64_u *)local_420 != (uint64_t)v45);
                v33 = v36;
            }
        }
        v48 = *(uint32_u *)&local_2f0[4];
        if (v48 != 0) {
            v49 = (uint64_t)v48 << 3;
            v50 = local_424;
            v51 = 0;
            do {
                v52 = ((struct s_14113d760_32 *)(*(ptr_u *)(local_448 + v51 + 352)));
                if (*(uint32_u *)&g_149e42b18 != 0) {
                    sub_1412bf900(((struct s_1402ab5e0_0 *)(local_420)), &local_424);
                    v53 = *(uint32_u *)&local_420[12];
                    v54 = *(ptr_u *)local_420;
                    v56 = v53 >> 4;
                    v55 = v53 & 0xf;
                    if (*(uint8_t *)&local_420[16] == 1) {
                        v57 = v56 * 336 + (uint64_t)v54 + v55 * 20;
                        *(uint32_u *)(v57 + 16) = v50;
                        *(uint64_u *)(v57 + 20) = 8;
                    }
                    v58 = (uint64_t)v54 + v56 * 336 + v55 * 20;
                    if (*(uint32_u *)(v58 + 24) != *(uint32_u *)(v58 + 20)) {
                        if ((uint8_t)sub_1415b83c0(v50, v52) == 0) {
                            VCALL(v52, 0)(v52, 1);
                            goto continue_b46;
                        }
                        sub_142d080b0(v52);
                        goto continue_b46;
                    }
                }
                if (v52 != NULL) {
                    VCALL(v52, 0)(v52, 1);
                }
            continue_b46:
                v51 = v51 + 8;
            } while (v49 != v51);
        }
        sub_140465670(((struct s_14002cd70_36 *)(&g_149e43138)));
    }
    *(ptr_u *)local_3c8 = (void *)&g_1466dea50;
    v59 = *(uint64_u *)&local_349[81];
    if (v59 != 0) {
        ((fn_t)v59)((uint64_t)local_349 & 0xfffffffffffffff0);
    }
    v60 = *(uint64_u *)&local_3b1[81];
    if (v60 != 0) {
        ((fn_t)v60)(v30);
    }
    return;
}

int8_t class_146353400::vf23()
{
    struct s_1412c0e40_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_1412c0e40_32 *)sub_1404714f0((uint16_t)this->f0x168_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    if (__builtin_expect(!!((v1->f0xbd_8 & 2) == 0), 0)) {
        return 0;
    }
    if (this->f0x77_8 == 1) {
        v2 = sub_1412c0ea0(((struct s_140062b20_0 *)(v1)));
        if ((uint8_t)v2 != 0) {
            return 1;
        }
        v3 = (uint32_t)v2;
    } else {
        v3 = __clobbered_rcx;
    }
    return sub_140005970((v3 & 0xffffffffffffff00) | v1->f0x116_8);
}

int8_t sub_1412c0ea0(struct s_140062b20_0 *a1)
{
    bool v1;

    v1 = as_f32((uint32_t)sub_1412c0ff0(a1)) > 0.8f;
    return v1;
}

int8_t class_146353400::vf24()
{
    struct s_1412c0ec0_32 *v1;
    uint32_t v2;
    uint8_t v3;
    uint64_t v4, v5;

    v1 = (struct s_1412c0ec0_32 *)sub_1404714f0((uint16_t)this->f0x168_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0xbd_8 & 1) == 0) {
        return 0;
    }
    v2 = this->f0x4c_32;
    if (v2 > 31) {
        return 0;
    }
    v3 = this->f0x77_8;
    if (__builtin_expect(!!(v2 + this->f0x3c_32 >= (uint32_t)((uint64_t)v3 * 3 + 1)), 0)) {
        return 0;
    }
    if ((uint8_t)sub_1412c0f40(((struct s_140050480_35 *)(this->f0x170_64))) == 0) {
        if (v3 != 0) {
            v4 = sub_1412c0fd0(((struct s_140062b20_0 *)(v1)));
            if ((uint8_t)v4 != 0) {
                return 1;
            }
            v5 = (uint32_t)v4;
        } else {
            v5 = __clobbered_rcx;
        }
        return sub_140005970((v5 & 0xffffffffffffff00) | v1->f0x115_8);
    }
    return 0;
}

int32_t sub_1412c0f40(struct s_1412c0f40_0 *a1)
{
    int32_t v1, v5;
    uint64_t v2;
    struct s_1412c0f40_32 *v3;
    uint16_t v4;
    bool v6;
    uint8_t v7;
    void *v8;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x14_32;
    v2 = (uint64_t)v1 & 0xffff;
    if (v2 == 0xffff || (uint32_t)v2 > 4799) {
        return 0;
    }
    v3 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v2 << 3) + 3120)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x8_16;
    v5 = v1 >> 16;
    v6 = v4 != 0;
    v7 = v3->f0x48_16 != 0;
    if (v5 < v4) {
        if ((v6 | v7) != 0) {
            v8 = (void *)v3->f0x0_64;
            if (v8 != NULL) {
                return sub_1412c0fb0(((struct s_140052c00_37 *)(((char *)(v8)) + (uint64_t)v5 * 52)));
            }
        }
    }
    return 0;
}

int8_t sub_1412c0fb0(struct s_1412c0fb0_0 *a1)
{
    uint8_t v1;
    uint32_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = a1->f0x30_32;
        if (__builtin_expect(!!((*(uint32_u *)&g_14908ff98 & v2) != 0), 0)) {
            v1 = 1;
        } else {
            v1 = ((uint8_t)v2 & 0xc0) != 0;
        }
    }
    return v1;
}

int8_t sub_1412c0fd0(struct s_140062b20_0 *a1)
{
    bool v1;

    v1 = 1.2f > as_f32((uint32_t)sub_1412c0ff0(a1));
    return v1;
}

float sub_1412c0ff0(struct s_140062b20_0 *a1)
{
    uint64_t v1;
    float v2;

    v1 = sub_145298520(((struct s_140471510_0 *)(a1)));
    v2 = (float)(int32_t)v1 / (float)(int64_t)(uint64_t)(uint32_t)sub_140062b20(a1);
    return v2;
}

void *class_1463537f0::sub_1412c1020()
{
    struct s_1400f70b0_0 *v1;
    int32_t v2;
    uint64_t v3, v4;
    void *v5;
    uint8_t local_4068[48];
    uint128_t local_4038;
    uint8_t local_4028[16392];

    __chkstk();
    v1 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
    local_4038 = *(uint128_t *)(((char *)((void *)this)) + 256);
    v2 = (uint32_t)sub_144f8d270(v1, &local_4038, 50.0f, local_4028, 1024, 0);
    if (v2 < 1) {
        return NULL;
    }
    v3 = (uint64_t)(uint32_t)v2 << 4;
    v4 = 0;
    do {
        v5 = (void *)(*(uint64_u *)(*(uint64_u *)(local_4068 + v4 + 64) - 32) & 0xfffffffffffffff0);
        if (v5 == NULL) goto continue_b6;
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(((char *)(v5)) + 32) + 612)) == 0) goto continue_b6;
        if ((uint8_t)sub_144e52850(*(uint32_u *)(((char *)(v5)) + 156)) == 0) {
            if ((uint8_t)this->sub_1412c10e0(((struct s_1400016d0_33 *)(v5))) != 0) {
                return v5;
            }
        }
    continue_b6:
        v4 = v4 + 16;
    } while (v3 != v4);
    return NULL;
}

int32_t class_1463537f0::sub_1412c10e0(struct s_1400016d0_33 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint64_t v12, v15, v16, v17, v18, v19, v24;
    uint8_t v13;
    void *v14;
    struct s_1412c10e0_32 *v20;
    struct s_144f3ea40_0 *v21;
    struct s_1412c10e0_33 *v22;
    int32_t v23;
    uint32_t v25;
    uint128_t local_58;
    uint128_t local_48;

    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, &local_58);
    v1 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 256), local_58);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v6, v1), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5));
    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)))) {
        return 0;
    }
    v12 = sub_144f3aef0(a2->f0x9c_32);
    if (v12 == 0) {
        v13 = 0;
    } else {
        v14 = (void *)(v12 + 16);
        v15 = sub_1450e52e0(v14, 212);
        if (__builtin_expect(!!((uint32_t)v15 != 0), 0)) {
            if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v15, 212)   <= 0xea5f) {
                return 0;
            }
        }
        v16 = sub_1450e52e0(v14, 210);
        if (__builtin_expect(!!((uint32_t)v16 != 0), 0)) {
            if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v16, 210)   <= 0xea5f) {
                return 0;
            }
        }
        v17 = sub_1450e52e0(v14, 211);
        v18 = sub_1450e52e0(v14, 209);
        if (__builtin_expect(!!((uint32_t)v18 != 0), 0)) {
            if ((uint32_t)v17 == 0) {
                v13 = 1;
            } else {
                v19 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v18, 209);
                v13 = (uint32_t)v19 < (uint32_t)sub_144dc06c0((uint32_t)v17);
            }
        } else {
            v13 = 0;
        }
    }
    v20 = (struct s_1412c10e0_32 *)sub_144da10f0(a2->f0x9c_32);
    if (__builtin_expect(!!(v20 == NULL), 1)) {
        return 0;
    }
    v21 = (struct s_144f3ea40_0 *)v20->f0x650_64;
    v22 = (struct s_1412c10e0_33 *)sub_14023ca10(v21);
    if (__builtin_expect(!!(v22 == NULL || (v22->f0xd0_32 & 0x1fc0000) != 0x80000), 0)) {
        return 0;
    }
    if ((int8_t)v20->f0x3c4_8 < 0) {
        v23 = v20->f0x3b8_32;
        if (v23 >= 1) {
            v24 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v20)) + (v24 << 2) + 850) << 16 == 0xa70000) break;
                v24 = v24 + 1;
                if ((uint64_t)v23 == v24) goto L_b12;
            }
            if (__builtin_expect(!!(sub_144f3ea40(v21, 167) != 0), 0)) {
                return 0;
            }
        }
    }
L_b12:
    if (v13 == 0) {
        if (20.0f > v22->f0xd4_f32) {
            return 0;
        }
    }
    sub_144f92f10(((struct s_140d885d0_0 *)(&local_58)), a2);
    if (__builtin_expect(!!((uint8_t)sub_144f93220(((struct s_140d885d0_0 *)(&local_58))) == 0), 0)) {
        v25 = (uint32_t)sub_141bc1cd0(this, a2);
    } else {
        v25 = 0;
    }
    sub_1450422a0(((struct s_140d885d0_0 *)(&local_58)));
    return v25;
}

void sub_1412c1360(uint32_t a1, uint16_t a2)
{
    sub_1412c3210();
    sub_1412c33f0(a1, a2); return;
}

int8_t class_1463536a0::vf24()
{
    struct s_1412c1380_32 *v1;
    void *v2, *v3, *v6;
    uint128_t v4, v5;
    struct s_1412c1380_33 *v7;
    uint128_t local_58;
    uint8_t local_48[8];

    v1 = (struct s_1412c1380_32 *)this->f0x68_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14a9e88c0;
        v3 = (void *)v1->f0x18_64;
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v4 = 0;
            v5 = 0;
        } else {
            VCALL(v3, 4)(v3, local_48);
            v5 = *(uint32_u *)&local_48[4];
            v6 = *(ptr_u *)(this->f0x68_64 + 24);
            if (v6 == NULL) {
                v4 = 0;
            } else {
                VCALL(v6, 4)(v6, &local_58);
                v4 = local_58;
            }
        }
        if ((uint8_t)sub_14522b360(v2, v4, v5) == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_1412c1450(this->f0x174_32, ((void *)(this->f0x178_64))) != 0) {
        return 0;
    }
    v7 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499ab318));
    return v7->f0xc_32 - v7->f0x10_32 > 4;
}

int8_t sub_1412c1450(uint32_t a1, void *a2)
{
    uint32_t v1, v6, v10;
    void *v2, *v13;
    uint64_t v3, v4, v7;
    uint8_t v5, v11, v12;
    struct s_1412c1450_32 *v8;
    uint16_t v9;

    if (a1 != 0) {
        v2 = *(ptr_u *)&g_14a9e88c0;
        v1 = *(uint32_u *)&g_14908ff98 | 0xc0;
        v3 = a1;
        v4 = 1;
        v5 = 1;
        for (;;) {
            v6 = *(uint32_u *)(((char *)(a2)) + (v4 << 2) - 4);
            v7 = (uint64_t)v6 & 0xffff;
            if (v7 == 0xffff || (uint32_t)v7 > 4799) goto continue_1412c14eb;
            v8 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v2)) + (v7 << 3) + 3120)));
            if (v8 == NULL) goto continue_1412c14eb;
            v9 = v8->f0x8_16;
            v10 = v6 >> 16;
            v11 = v9 != 0;
            v12 = v8->f0x48_16 != 0;
            if (v10 >= v9 || (v11 | v12) == 0) goto continue_1412c14eb;
            v13 = (void *)v8->f0x0_64;
            if (v13 != NULL && (*(uint32_u *)(((char *)(v13)) + (uint64_t)v10 * 52 + 48) & v1) != 0) {
                return v5 & 1;
            }
        continue_1412c14eb:
            v5 = v4 < v3;
            if (v4 == v3) {
                return v5 & 1;
            }
            v4 = v4 + 1;
        }
    }
    return 0 & 1;
}

int32_t sub_1412c1510(void *a1)
{
    void *v1;
    uint64_t local_60;
    uint8_t local_58[28];
    uint8_t local_38[32];

    VCALL(a1, 16)(a1, local_58);
    v1 = ((char *)(a1)) + 24;
    *(uint64_u *)&local_58[16] = 0x442fa0000;
    *(uint32_u *)&local_58[24] = 167;
    sub_1412c15a0(((struct s_1412c15a0_0 *)(v1)));
    *(ptr_u *)local_38 = &local_60;
    local_60 = (uint64_t)a1;
    *(ptr_u *)&local_38[8] = (void *)sub_142cb8800;
    *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    return sub_1412c1c30(((struct s_1412c1c30_0 *)(v1)), 1, ((struct s_140004220_32 *)(local_58)), ((struct s_140007b80_0 *)(local_38)));
}

void sub_1412c15a0(struct s_1412c15a0_0 *a1)
{
    uint64_t v1;

    a1->f0x0_32 = 0;
    a1->f0xc_32 = 0;
    v1 = a1->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x10_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x18_32 = 0;
    return;
}

void sub_1412c15e0(uint32_t a1, uint32_t a2, uint64_t a3)
{
    int32_t v1, v7, v16, v17, v18, v19, v20, v23, v28, v29, v34, v37, v38, v41, v42, v53, v54, v59, v60,
        v61;
    uint16_t v2, v3, v45, v47, v48, v58;
    bool v4, v5, v52;
    uint32_t v6, v9, v10, v12, v13, v14, v21, v22, v24, v25, v26, v27, v30, v31, v32, v33, v35, v36, v40,
        v43, v44, v46, v49, v50, v55, v56, v57, v62, v63, v64, v65, v66, v67, v68, v69, v70;
    uint64_t v8;
    int16_t v11, v15, v39, v51;

    v1 = (int16_t)a1;
    v2 = *(uint16_u *)&g_149e43132;
    v3 = *(uint16_u *)&g_149e43130;
    v4 = (uint16_t)a2 == 0;
    if (__builtin_expect(!!((v4 | ((uint16_t)a1 == 0)) == 0), 0)) {
        v5 = (uint8_t)a3 != 0;
        v6 = (int16_t)a2;
        v7 = v5 ? v1 : 0;
        v8 = (v5 ? v6 : 0) + (uint64_t)v3;
        v9 = v8 - 3;
        v10 = v9;
        v11 = v8 + 3;
        v12 = (int16_t)v9;
        if (__builtin_expect(!!(v11 < (int16_t)v9), 0)) {
            return;
        }
        v13 = (uint32_t)v7 + (uint64_t)v2 - 3;
        v14 = (int16_t)v13;
        v15 = v7 + (uint32_t)v2 + 3;
        if (v15 < (int16_t)v13) {
            return;
        }
        v17 = v12 - v6;
        v16 = v15 - v1;
        v18 = v14 - v1;
        v19 = v11 - v6;
        if (__builtin_expect(!!((uint8_t)a3 == 0), 0)) {
            v20 = v12;
            do {
                if (__builtin_expect(!!(v19 >= v20), 1)) {
                    v21 = v13;
                    if (v20 < v17) {
                        do {
                            sub_1412c1a10(v21, (uint16_t)v10);
                            v22 = v21 + 1;
                            v21 = v22;
                        } while (v15 >= (int16_t)v21);
                    } else {
                        v23 = v14;
                        do {
                            if (v16 < v23 || v18 > v23) {
                                sub_1412c1a10(v21, (uint16_t)v10);
                            }
                            v24 = v21 + 1;
                            v23 = (int16_t)v24;
                            v21 = v24;
                        } while (v15 >= (int16_t)v21);
                    }
                } else {
                    v25 = v13;
                    do {
                        sub_1412c1a10(v25, (uint16_t)v10);
                        v26 = v25 + 1;
                        v25 = v26;
                    } while (v15 >= (int16_t)v25);
                }
                v27 = v10 + 1;
                v20 = (int16_t)v27;
                v10 = v27;
            } while (v11 >= (int16_t)v10);
        } else {
            v28 = v12;
            do {
                v29 = v14;
                v30 = v13;
                do {
                    if (__builtin_expect(!!(v16 >= v29 && v18 <= v29), 1)) {
                        if (v19 >= v28 && v28 >= v17) goto continue_b38;
                    }
                    sub_1412c18c0(v30, (uint16_t)v10);
                continue_b38:
                    v31 = v30 + 1;
                    v29 = (int16_t)v31;
                    v30 = v31;
                } while (v15 >= (int16_t)v30);
                v32 = v10 + 1;
                v28 = (int16_t)v32;
                v10 = v32;
            } while (v11 >= (int16_t)v10);
        }
    } else if ((uint16_t)a1 != 0) {
        v33 = (uint64_t)v3 - 3;
        if ((uint8_t)a3 == 0) {
            v34 = -v1;
            v35 = (int16_t)a1 > 0 ? 4 - a1 : 0xfffd;
            v36 = v34 < 0 ? v1 : v34;
        } else {
            v37 = -v1;
            v38 = v37 < 0 ? v1 : v37;
            v35 = (int16_t)a1 < 1 ? -3 - v38 : 4;
            v36 = v38;
        }
        v39 = v3 + 3;
        if ((int16_t)v33 > v39) {
            return;
        }
        v40 = v35 + v2;
        if (__builtin_expect(!!((int16_t)v40 >= (int16_t)(v36 + v40)), 1)) {
            return;
        }
        v41 = -v1;
        v42 = v41 <= v1 ? v1 : v41;
        v43 = v33;
        do {
            if (!((uint8_t)a3 == 0)) {
                v46 = v40;
                v47 = v42;
                for (;;) {
                    sub_1412c18c0(v46, (uint16_t)v43);
                    v46 = v46 + 1;
                    v48 = v47 - 1;
                    if (v47 == 1) break;
                    v47 = v48;
                }
            } else {
                v44 = v40;
                v45 = v42;
                do {
                    sub_1412c1a10(v44, (uint16_t)v43);
                    v44 = v44 + 1;
                    v45 = v45 - 1;
                } while (v45 != 0);
            }
            v49 = v43 + 1;
            a3 = (uint32_t)a3;
            v43 = v49;
        } while ((int16_t)v43 <= v39);
    } else {
        if (v4) {
            return;
        }
        v50 = (uint64_t)v2 - 3;
        v51 = (uint32_t)v2 + 3;
        v52 = (uint8_t)a3 == 0;
        if (v52) {
            v53 = (int16_t)a2;
            v54 = -v53;
            v55 = ((int16_t)a2 > 0 ? 4 - a2 : 0xfffd) + v3;
            v56 = v55 + (v54 < 0 ? v53 : v54);
            if ((int16_t)v55 >= (int16_t)v56 || (int16_t)v50 > v51) {
                return;
            }
            v57 = v55;
            v58 = v56;
        } else {
            v59 = (int16_t)a2;
            v60 = -v59;
            v61 = v60 < 0 ? v59 : v60;
            v62 = ((int16_t)a2 < 1 ? -3 - v61 : 4) + (uint32_t)v3;
            v63 = v62 + v61;
            if ((int16_t)v62 >= (int16_t)v63) {
                return;
            }
            if ((int16_t)v50 > v51) {
                return;
            }
            if (v52) {
                v57 = v62;
                v58 = v63;
            } else {
                v64 = v62;
                for (;;) {
                    v65 = v50;
                    do {
                        sub_1412c18c0(v65, (uint16_t)v64);
                        v66 = v65 + 1;
                        v65 = v66;
                    } while ((int16_t)v65 <= v51);
                    v67 = v64 + 1;
                    if ((uint16_t)v67 == (uint16_t)v63) {
                        return;
                    }
                    v64 = v67;
                }
            }
        }
        do {
            v68 = v50;
            do {
                sub_1412c1a10(v68, (uint16_t)v57);
                v69 = v68 + 1;
                v68 = v69;
            } while ((int16_t)v68 <= v51);
            v70 = v57 + 1;
            v57 = v70;
        } while ((uint16_t)v57 != v58);
    }
    return;
}

void sub_1412c18c0(uint32_t a1, uint16_t a2)
{
    int32_t v1, v5, v7, v11, v15;
    uint32_t v2, v3, v6, v8, v9, v10, v12, v13, v14;
    uint64_t v4;

    v1 = *(uint32_u *)&g_149e42674;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = v1 - 1;
        v3 = (a1 << 16) | a2;
        v4 = *(uint32_u *)&g_149e42670 + 1;
        v5 = 1;
        v6 = v2;
        for (;;) {
            if (*(uint32_u *)(g_149e4246c + ((int64_t)(int32_t)((uint32_t)v4 - (((int32_t)v4 > -1 ? (uint32_t)v4 : (uint32_t)(v4 + 127)) & 0xffffff80)) << 2)) == v3) {
                if (v5 < v1) {
                    do {
                        v7 = v4 + 1;
                        v8 = *(uint32_u *)(g_149e4246c + ((int64_t)(int32_t)(v4 + -((v7 > -1 ? (uint32_t)v7 : (uint32_t)(v4 + 128)) & 0xffffff80) + 1) << 2));
                        *(uint32_u *)(g_149e4246c + ((int64_t)(int32_t)((uint32_t)v4 - (((int32_t)v4 > -1 ? (uint32_t)v4 : (uint32_t)(v4 + 127)) & 0xffffff80)) << 2)) = v8;
                        v4 = (uint32_t)v7;
                        v6 = v6 - 1;
                    } while (v6 != 0);
                }
                *(uint32_u *)&g_149e42674 = v2;
                v9 = *(uint32_u *)&g_149e4266c;
                *(uint32_u *)&g_149e4266c = v9 != 0 ? v9 - 1 : 127;
                return;
            }
            v4 = (uint32_t)v4 + 1;
            v5 = v5 + 1;
            v10 = v6 - 1;
            if (v6 == 0) break;
            v6 = v10;
        }
    }
    v11 = *(uint32_u *)&g_149e42468;
    if (v11 == 128) {
        v12 = *(uint32_u *)&g_149e42464;
        *(uint32_u *)&g_149e42464 = v12 != 127 ? v12 + 1 : 0;
        v13 = 127;
    } else {
        if (v11 > 127) {
            return;
        }
        v13 = v11;
    }
    v14 = *(uint32_u *)&g_149e42460;
    v15 = v14 != 127 ? v14 + 1 : 0;
    *(uint32_u *)(g_149e42260 + ((int64_t)v15 << 2)) = (a1 << 16) | a2;
    *(uint32_u *)&g_149e42460 = v15;
    *(uint32_u *)&g_149e42468 = v13 + 1;
    return;
}

void sub_1412c1a10(uint32_t a1, uint16_t a2)
{
    uint32_t v1, v5, v7, v26, v28;
    uint32_t v2, v3, v6, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v21, v23, v24, v25, v27, v29,
        v31, v33;
    uint64_t v4, v19, v22, v30;
    uint128_t v16, v20;
    void *v32;

    v1 = *(uint32_u *)&g_149e42468;
    if (__builtin_expect(!!(v1 >= 1), 1)) {
        v2 = v1 - 1;
        v3 = (a1 << 16) | a2;
        v4 = *(uint32_u *)&g_149e42464 + 1;
        v5 = 1;
        v6 = v2;
        do {
            if (*(uint32_u *)(g_149e42260 + ((int64_t)(int32_t)((uint32_t)v4 - (((int32_t)v4 > -1 ? (uint32_t)v4 : (uint32_t)(v4 + 127)) & 0xffffff80)) << 2)) != v3) goto continue_1412c1a63;
            if (v5 < v1) {
                do {
                    v7 = v4 + 1;
                    v8 = *(uint32_u *)(g_149e42260 + ((int64_t)(int32_t)(v4 + -((v7 > -1 ? (uint32_t)v7 : (uint32_t)(v4 + 128)) & 0xffffff80) + 1) << 2));
                    *(uint32_u *)(g_149e42260 + ((int64_t)(int32_t)((uint32_t)v4 - (((int32_t)v4 > -1 ? (uint32_t)v4 : (uint32_t)(v4 + 127)) & 0xffffff80)) << 2)) = v8;
                    v4 = (uint32_t)v7;
                    v6 = v6 - 1;
                } while (v6 != 0);
            }
            *(uint32_u *)&g_149e42468 = v2;
            v9 = *(uint32_u *)&g_149e42460;
            *(uint32_u *)&g_149e42460 = v9 != 0 ? v9 - 1 : 127;
            return;
        continue_1412c1a63:
            v4 = (uint32_t)v4 + 1;
            v5 = v5 + 1;
            v6 = v6 - 1;
        } while (v6 != -1);
    }
    v10 = *(uint32_u *)&g_149e42bb0;
    if (v10 == 0) {
        return;
    }
    v11 = v10 - 1;
    v12 = ((uint32_t)(uint16_t)a1 << 16) | a2;
    v13 = ((uint16_t)a1 ^ v12) * 0x85ebca6b;
    v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
    v15 = (v14 >> 16) ^ v14;
    v16 = (uint8_t)v15 & 0x7f;
    v17 = v15 >> 7;
    for (;;) {
        v18 = v17 & v11;
        v19 = (uint64_t)v18 * 336;
        v20 = *(uint128_t *)(g_149e42bc0 + v19);
        v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v21 != 0) {
            v22 = v19 + (uint64_t)&g_149e42bd0;
            v23 = (uint16_t)v21;
            do {
                v24 = ctz32(v23);
                v25 = *(uint32_u *)(v22 + (uint64_t)v24 * 20);
                if (v25 == 0x7fffffff || v25 != v12) goto continue_1412c1b5f;
                if ((v24 | (v18 << 4)) == -1) {
                    return;
                }
                v26 = *(uint32_u *)&g_149e42674;
                if (v26 != 128) {
                    if (v26 > 127) {
                        return;
                    }
                    v27 = *(uint32_u *)&g_149e4266c;
                    v28 = v27 != 127 ? v27 + 1 : 0;
                    *(uint32_u *)(g_149e4246c + ((int64_t)v28 << 2)) = v12;
                    *(uint32_u *)&g_149e4266c = v28;
                    *(uint32_u *)&g_149e42674 = v26 + 1;
                    return;
                }
                v29 = *(uint32_u *)&g_149e4267c;
                if (v29 != *(uint32_u *)&g_149e42678) {
                    v30 = v29;
                } else {
                    v31 = v29 >> 1;
                    ((void (*)(FD_ANYARGS))sub_142d07a10)((v29 > 1 ? v31 : 1) + v29, (uint8_t)v31);
                    v30 = *(uint32_u *)&g_149e4267c;
                }
                v32 = *(ptr_u *)&g_149e42680;
                *(uint32_u *)&g_149e4267c = v30 + 1;
                *(uint32_u *)(((char *)(v32)) + ((uint64_t)(uint32_t)v30 << 2)) = v12;
                return;
            continue_1412c1b5f:
                v33 = (v23 - 1) & v23;
                v23 = v33;
            } while (v23 != 0);
        }
        if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) {
            return;
        }
        v17 = v18 + 1;
    }
}

int32_t sub_1412c1c30(struct s_1412c1c30_0 *a1, uint32_t a2, struct s_1412c1c30_2 *a3, struct s_1412c1c30_3 *a4)
{
    float v1, v2;
    bool v3;
    uint64_t v4, v9, v10, v11, v13, v14, v17, v19, v20, v21, v31;
    struct s_1407e7cc0_0 *v5;
    uint32_t v6, v8, v12, v15, v16, v22, v27, v28, v29;
    void *v7, *v23, *v24, *v30;
    struct s_1412c1c30_32 *v18;
    uint8_t v25;
    struct s_1412c1c30_33 *v26;
    uint8_t local_248[80];
    uint8_t local_1f8[16];
    uint8_t local_1e8[16];
    uint8_t local_1d8[408];

    if (__builtin_expect(!!(a1->f0x0_32 != 0), 0)) {
        return 0;
    }
    if (a4->f0x8_64 == 0) {
        return 0;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) == 0) {
        return 0;
    }
    v1 = a3->f0x10_f32;
    v2 = v1 + -1e-6f;
    if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2)) {
        return 0;
    }
    a1->f0x4_32 = a2;
    v3 = a2 == 0;
    v4 = v3 ? (uint64_t)local_1e8 : (uint64_t)local_1f8;
    v5 = ((struct s_1400f70b0_0 *)(*(ptr_u *)(v3 ? (uint64_t)&g_14ab72e08 : (uint64_t)&g_14a9ec940)));
    *(uint128_t *)v4 = *(uint128_t *)a3;
    v6 = (uint32_t)sub_1453e2820(v5, ((void *)(v4)), v1, ((uint64_t)(local_1d8)), 50, ((uint64_t)(((char *)((void *)a3)) + 24)), ((uint64_t)(((char *)((void *)a3)) + 20)), 0);
    if ((int32_t)v6 >= 1) {
        if (a1->f0x8_32 < v6) {
            v7 = (void *)sub_144d9c140(4, (uint64_t)v6 << 2);
            v8 = a1->f0xc_32;
            if (v8 != 0) {
                memcpy(v7, ((void *)(a1->f0x10_64)), (uint64_t)v8 << 2);
            }
            v9 = a1->f0x10_64;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            a1->f0x10_64 = (uint64_t)v7;
            a1->f0x8_32 = v6;
        }
        v10 = *(uint64_u *)&g_146df5b88;
        v11 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
        v12 = ((uint32_t)v11 & 0x7fff) % v6;
        *(uint64_u *)&local_248[72] = v12;
        v13 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
        *(uint64_u *)&g_146df5b88 = v13;
        *(uint32_u *)&local_248[68] = v6 + v12;
        v14 = 0;
        v15 = 0;
        v16 = v6;
        do {
            if (__builtin_expect(!!(a1->f0x4_32 == 0), 0)) {
                if (((uint8_t)v13 & 0x10) != 0) {
                    v17 = ((uint32_t)*(uint64_u *)&local_248[72] + (uint32_t)v14) % v6;
                } else {
                    v17 = (uint32_t)((int32_t)(v15 + *(uint32_u *)&local_248[68]) % (int32_t)v6);
                }
                v18 = (struct s_1412c1c30_32 *)(*(uint64_u *)(*(uint64_u *)(local_248 + ((int64_t)(int32_t)v17 << 3) + 112) - 32) & 0xfffffffffffffff0);
            } else {
                if (__builtin_expect(!!(((uint8_t)v13 & 0x10) == 0), 0)) {
                    v17 = (uint32_t)((int32_t)(v15 + *(uint32_u *)&local_248[68]) % (int32_t)v6);
                } else {
                    v17 = ((uint32_t)*(uint64_u *)&local_248[72] + (uint32_t)v14) % v6;
                }
                v18 = (struct s_1412c1c30_32 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_248 + ((int64_t)(int32_t)v17 << 3) + 112) - 1780));
            }
            if (v18 == NULL) goto continue_b20;
            v19 = a4->f0x0_64;
            v20 = a4->f0x8_64;
            if (v19 == 0) {
                v21 = ((fn_t)v20)(v18, v17);
            } else {
                v21 = ((fn_t)v20)(v19, v18);
            }
            if ((uint8_t)v21 == 0) goto continue_b20;
            v23 = (void *)a1->f0x10_64;
            v22 = a1->f0xc_32;
            a1->f0xc_32 = v22 + 1;
            if (v23 != NULL) {
                v24 = ((char *)(v23)) + ((uint64_t)v22 << 2);
                *(uint32_u *)v24 = 0x1ffff;
                v25 = v18->f0x30_8;
                v26 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v25 << 3))));
                v27 = (uint32_t)(((uint64_t)v18 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
                *(uint32_u *)v24 = (((uint32_t)v25 & 0x1f) << 17) | v27 | ((*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) << 5) & 0xffc00000);
            }
        continue_b20:
            v15 = ~(uint32_t)v14;
            v16 = v16 - 1;
            v14 = (uint32_t)(v14 + 1);
        } while (v16 != 0);
    }
    v28 = a1->f0xc_32;
    v29 = ((uint64_t)a4 & 0xffffffffffffff00) | (uint8_t)(v28 != 0);
    if (__builtin_expect(!!(v28 == 0), 0)) {
        a1->f0x0_32 = 3;
        return v29;
    }
    if (a1->f0x8_32 > v28) {
        v30 = (void *)sub_144d9c140(4, (uint64_t)v28 << 2);
        memcpy(v30, ((void *)(a1->f0x10_64)), (uint64_t)a1->f0xc_32 << 2);
        v31 = a1->f0x10_64;
        if (__builtin_expect(!!(v31 != 0), 0)) {
            sub_144d9c130(v31);
        }
        a1->f0x10_64 = (uint64_t)v30;
        a1->f0x8_32 = v28;
    }
    a1->f0x0_32 = 1;
    a1->f0x18_32 = 0;
    return v29;
}

int32_t sub_1412c1f60(void *a1)
{
    void *v1;
    uint64_t local_60;
    uint8_t local_58[28];
    uint8_t local_38[32];

    VCALL(a1, 16)(a1, local_58);
    v1 = ((char *)(a1)) + 24;
    *(uint64_u *)&local_58[16] = 0x1042700000;
    *(uint32_u *)&local_58[24] = 4819;
    sub_1412c15a0(((struct s_1412c15a0_0 *)(v1)));
    *(ptr_u *)local_38 = &local_60;
    local_60 = (uint64_t)a1;
    *(ptr_u *)&local_38[8] = (void *)sub_142cb85f0;
    *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    return sub_1412c1c30(((struct s_1412c1c30_0 *)(v1)), 0, ((struct s_140004220_32 *)(local_58)), ((struct s_140007b80_0 *)(local_38)));
}

int8_t class_146353400::sub_1412c1ff0()
{
    uint64_t r14;
    struct s_1412c1ff0_32 *v1, *v2, *v18;
    uint32_t v3, v5, v7, v8, v10;
    uint64_t v4, v11, v12, v14, v15, v16;
    int16_t v6;
    void *v9, *v13, *v17;
    uint32_t local_5c;
    uint128_t local_58;

    v1 = (struct s_1412c1ff0_32 *)sub_1404714f0((uint16_t)this->f0x168_32);
    if (v1 != NULL) {
        local_5c = 0xffffffff;
        v2 = (struct s_1412c1ff0_32 *)sub_1412c21e0(v1, &local_5c);
        r14 = (r14 & 0xffffffffffffff00) | (uint8_t)(v2 != NULL);
        if (__builtin_expect(!!(v2 == NULL), 1)) {
            return (v1 != NULL) & (uint8_t)r14;
        }
        this->f0x170_64 = (uint64_t)v2;
        v3 = local_5c;
        v4 = sub_1412c2230(v1, v3);
        v5 = this->f0x15c_32;
        this->f0x148_16 = (uint8_t)v4 | (this->f0x148_32 & 0xfffffffe);
        v6 = v1->f0x18_16;
        if (__builtin_expect(!!(v5 != v6), 0)) {
            this->f0x15c_32 = 0;
            if (v6 == 0) {
                v7 = v3;
            } else {
                if (__builtin_expect(!!(this->f0x158_32 >= v6), 0)) {
                    v8 = 0;
                    v9 = (void *)this->f0x160_64;
                } else {
                    v9 = (void *)sub_144d9c140(4, (uint64_t)v6 << 3);
                    v10 = this->f0x15c_32;
                    if (__builtin_expect(!!(v10 != 0), 0)) {
                        memcpy(v9, ((void *)(this->f0x160_64)), (uint64_t)v10 << 3);
                    }
                    v11 = this->f0x160_64;
                    if (v11 != 0) {
                        sub_144d9c130(v11);
                    }
                    this->f0x160_64 = (uint64_t)v9;
                    this->f0x158_32 = v6;
                    v8 = this->f0x15c_32;
                }
                if (v8 == v6) {
                    v7 = v3;
                } else {
                    v12 = (uint64_t)v8 << 3;
                    v13 = ((char *)(v9)) + v12;
                    v14 = ((uint64_t)v6 << 3) - v12;
                    do {
                        if (v13 != NULL) {
                            *(uint64_u *)v13 = 0xffffffffffffffff;
                        }
                        v13 = ((char *)(v13)) + 8;
                        v14 = v14 - 8;
                    } while (v14 != 0);
                    v7 = local_5c;
                }
            }
            this->f0x15c_32 = v6;
        } else {
            v7 = v3;
        }
        v15 = (uint64_t)v7 << 3;
        v16 = this->f0x160_64 + v15;
        if (*(uint16_u *)v16 == 0xffff) {
            local_58 = *(uint128_t *)v2;
            sub_1412c2290(this, &local_58);
            *(uint32_u *)(this->f0x160_64 + v15) = this->f0x100_32;
            v17 = ((char *)((void *)this)) + 260;
            v18 = (struct s_1412c1ff0_32 *)(this->f0x160_64 + v15 + 4);
        } else {
            this->f0x100_32 = *(uint32_u *)v16;
            v17 = (void *)(v16 + 4);
            v18 = ((struct s_1412c1ff0_32 *)(((char *)((void *)this)) + 260));
        }
        v18->f0x0_32 = *(uint32_u *)v17;
    }
    return (v1 != NULL) & (uint8_t)r14;
}

void *sub_1412c21e0(struct s_1412c21e0_0 *a1, void *a2)
{
    uint16_t v1;
    void *v2;
    uint32_t v3, v4, v5;
    struct s_1412c21e0_32 *v6;

    *(uint32_u *)a2 = 0xffffffff;
    v1 = a1->f0x18_16;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (uint32_t)a1->f0x12a_8 + 1;
    v4 = v1;
    for (;;) {
        v5 = v3 % v1;
        v6 = ((struct s_14005d3e0_43 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)v5 << 3))));
        if (v6->f0x14_16 != 0xffff) break;
        if (v4 == 1) {
            return NULL;
        }
        v3 = v3 + 1;
        v4 = v4 - 1;
    }
    *(uint32_u *)a2 = v5;
    a1->f0x12a_8 = v5;
    return (void *)v6;
}

int8_t sub_1412c2230(struct s_1412c2230_0 *a1, int32_t a2)
{
    uint32_t v1;
    struct s_1412c2230_32 *v2;
    uint16_t v3;
    void *v4;
    uint64_t v5;
    struct s_1412c2230_33 *v6;

    v1 = a1->f0xbc_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 0x20) != 0), 1)) {
        v2 = (struct s_1412c2230_32 *)(uint64_t)v1;
        return 1;
    }
    if (((uint8_t)v1 & 0x40) != 0) {
        return 0;
    }
    v3 = a1->f0x18_16;
    if (a2 == -1) {
        if (v3 == 0) {
            return 0;
        }
        v4 = (void *)a1->f0x10_64;
        v5 = 0;
        do {
            v2 = ((struct s_1400b87a0_0 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 3))));
            if (v2 != NULL && v2->f0x19_8 != 0) {
                return 1;
            }
            v5 = v5 + 1;
        } while (v3 != v5);
        return 0;
    }
    if (v3 > a2) {
        v6 = ((struct s_1400b87a0_0 *)(*(ptr_u *)(a1->f0x10_64 + ((uint64_t)(uint32_t)a2 << 3))));
        if (v6 != NULL) {
            return v6->f0x19_8;
        }
    }
    return 0;
}

uint64_t sub_1412c2290(void *a1, void *a2)
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    local_28 = *(uint128_t *)a2;
    return sub_1412c2a70(a1, &local_28, &local_18);
}

int32_t sub_1412c22c0(struct s_1412c0f40_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t rsi;
    struct s_1412c22c0_32 *v1;
    bool v2, v5, v17, v29;
    struct s_1412c22c0_33 *v3;
    struct s_1412c22c0_34 *v4;
    uint64_t v6, v9, v13, v25;
    uint8_t v7, v18, v30;
    struct s_1412c22c0_35 *v8;
    struct s_145229d80_0 *v10;
    struct s_1412c36d0_0 *v11;
    uint32_t v12, v16, v24, v28;
    struct s_1412c22c0_41 *v14;
    uint16_t v15, v27;
    void *v19, *v31;
    struct s_1412c22c0_36 *v20;
    float v21;
    struct s_1412c22c0_37 *v22;
    struct s_1412c22c0_39 *v23;
    struct s_1412c22c0_38 *v26;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    v1 = (struct s_1412c22c0_32 *)sub_144fe39f0(a2);
    v2 = v1 == NULL;
    if (!v2) {
        v3 = (struct s_1412c22c0_33 *)sub_145403690(v1->f0x8_64, ((struct class_146628a10 *)(v1->f0x78_64)));
        if (__builtin_expect(!!(v3 != NULL && (v3->f0x334_8 & 4) != 0), 0)) {
            rsi = (rsi & 0xffffffffffffff00) | 1;
            return rsi;
        }
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((uint8_t)sub_140c3d4e0(a2, 462, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1) != 0), 0)) {
            return rsi;
        }
    }
    v4 = (struct s_1412c22c0_34 *)sub_144eb34d0(a2);
    v5 = v4 != NULL;
    if (__builtin_expect(!!(v5), 0)) {
        sub_14574dff0(v4->f0x118_32, &local_34);
        v6 = ((uint64_t)(sub_14120ab50(local_34)));
        rsi = ((uint64_t)&local_34 & 0xffffffffffffff00) | 1;
        if (v6 == 0) {
            v7 = 1;
        } else {
            v7 = *(uint8_t *)(sub_14094fd20(*(uint32_u *)v6) + 93);
        }
        if (v7 == 0) {
            return rsi;
        }
        if (a3 == 0) {
            return rsi;
        }
    }
    v8 = (struct s_1412c22c0_35 *)sub_144e24670(a2);
    if (__builtin_expect(!!(v8 != NULL && (v8->f0x11_8 & 0x40) == 0), 0)) {
        rsi = (rsi & 0xffffffffffffff00) | 1;
        return rsi;
    }
    v9 = sub_1412c0f40(a1);
    rsi = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v9 != 0), 0)) {
        return rsi;
    }
    v10 = (struct s_145229d80_0 *)sub_144f85630(a2);
    if (v10 == NULL) {
        rsi = 0;
        return rsi;
    }
    if (__builtin_expect(!!(v5), 0)) {
        sub_14574dff0(v4->f0x118_32, &local_38);
        v11 = (struct s_1412c36d0_0 *)sub_14120ab50(local_38);
        if (v11 != NULL) {
            local_3c = 0xffffffff;
            sub_1412c36d0(v11, &local_3c);
            v12 = local_3c;
            v13 = (uint64_t)v12 & 0xffff;
            if (v13 == 0xffff || (uint32_t)v13 > 4799) {
                rsi = 0;
                return rsi;
            }
            v14 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v13 << 3) + 3120)));
            if (v14 == NULL) {
                rsi = 0;
                return rsi;
            }
            v15 = v14->f0x8_16;
            v16 = v12 >> 16;
            v17 = v15 != 0;
            v18 = v14->f0x48_16 != 0;
            if (v16 >= v15) {
                rsi = 0;
                return rsi;
            }
            if ((v17 | v18) == 0) {
                rsi = 0;
                return rsi;
            }
            v19 = (void *)v14->f0x0_64;
            if (v19 == NULL) {
                rsi = 0;
                return rsi;
            }
            if ((uint8_t)sub_1412c0fb0(((struct s_140052c00_37 *)(((char *)(v19)) + (uint64_t)v16 * 52))) != 0) {
                if ((uint8_t)sub_1412c0fb0(((struct s_140052c00_37 *)(sub_145229d80(v10)))) == 0) {
                    rsi = ((uint64_t)&local_3c & 0xffffffffffffff00) | 1;
                    return rsi;
                }
            }
            rsi = 0;
            return rsi;
        }
    }
    if (v2) {
        rsi = 0;
        return rsi;
    }
    v20 = (struct s_1412c22c0_36 *)sub_144eb7510(((struct class_146628a10 *)(v1->f0x78_64)), 462);
    if (v20 == NULL) {
        rsi = 0;
        return rsi;
    }
    v21 = v20->f0xd8_f32;
    if (__builtin_expect(!!(v21 == 0.0f), 0)) {
        rsi = 0;
        return rsi;
    }
    v22 = (struct s_1412c22c0_37 *)v20->f0x2a0_64;
    if (v22 == NULL) {
        v23 = (struct s_1412c22c0_39 *)sub_144e24670(a2);
        if (v23 != NULL && (v23->f0x1716_8 & 0x20) != 0) {
            return rsi;
        }
    } else {
        v24 = v22->f0xc_32;
        v25 = (uint64_t)v24 & 0xffff;
        if (v25 == 0xffff || (uint32_t)v25 > 4799) {
            rsi = 0;
            return rsi;
        }
        v26 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v25 << 3) + 3120)));
        if (v26 == NULL) {
            rsi = 0;
            return rsi;
        }
        v27 = v26->f0x8_16;
        v28 = v24 >> 16;
        v29 = v27 != 0;
        v30 = v26->f0x48_16 != 0;
        if (v28 >= v27) {
            rsi = 0;
            return rsi;
        }
        if ((v29 | v30) == 0) {
            rsi = 0;
            return rsi;
        }
        v31 = (void *)v26->f0x0_64;
        if (v31 != NULL) {
            if ((uint8_t)sub_1412c0fb0(((struct s_140052c00_37 *)(((char *)(v31)) + (uint64_t)v28 * 52))) != 0) {
                if ((uint8_t)sub_1412c0fb0(((struct s_140052c00_37 *)(sub_145229d80(v10)))) == 0) {
                    rsi = 1;
                    return rsi;
                }
            }
        }
    }
    rsi = 0;
    return rsi;
}

int8_t class_146353400::sub_1412c25b0()
{
    uint32_t v1, v7;
    void *v2, *v8;
    uint64_t v3, v9;
    struct s_1412c25b0_33 *v4;
    int32_t v5, v11;
    uint8_t v6;
    struct s_1412c25b0_32 *v10;
    uint64_t local_38;
    uint32_t local_30;

    v1 = this->f0x84_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)this->f0x88_64;
        v3 = 0;
        for (;;) {
            sub_14012f050(((struct s_1400554e0_0 *)(&local_38)), *(uint32_u *)(((char *)(v2)) + (v3 << 2)));
            v4 = (struct s_1412c25b0_33 *)sub_14012f060(local_38);
            if (v4 != NULL) {
                v5 = v4->f0x10_32;
                v6 = 1;
                if (v5 == 0 || (int32_t)v4->f0x88_32 < v5) {
                    return v6;
                }
            }
            v3 = v3 + 1;
            if (v1 == v3) break;
        }
    }
    v7 = this->f0x94_32;
    if (v7 == 0) {
        return 0;
    }
    v8 = (void *)this->f0x98_64;
    v9 = 0;
    do {
        sub_1412c2680(((struct s_1400554e0_0 *)(&local_30)), *(uint32_u *)(((char *)(v8)) + (v9 << 2)));
        v10 = (struct s_1412c25b0_32 *)sub_1412c2690(local_30);
        if (v10 == NULL) goto continue_1412c261d;
        v11 = v10->f0x4_32;
        v6 = 1;
        if (v11 == 0 || v11 > v10->f0x120_16) {
            return v6;
        }
    continue_1412c261d:
        v9 = v9 + 1;
    } while (v7 != v9);
    return 0;
}

struct s_1412c2680_0 *sub_1412c2680(struct s_1412c2680_0 *a1, uint32_t a2)
{
    a1->f0x0_32 = a2;
    a1->f0x4_8 = 1;
    return a1;
}

void *sub_1412c2690(uint32_t a1)
{
    struct s_1412c2690_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v15;
    void *v3, *v8, *v11;
    uint128_t v5, v9;

    v1 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14763b230));
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x28_64;
    v4 = v2 - 1;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = a1 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (v13 << 4)) != a1) goto continue_1412c2700;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return NULL;
                }
                return *(ptr_u *)(((char *)(v3)) + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24);
            continue_1412c2700:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            return NULL;
        }
        v6 = v7 + 1;
    }
}

int32_t class_146353400::sub_1412c2750(struct s_140001440_32 *a2, uint32_t a3)
{
    uint64_t v1, v9, v14, v17, v18, v37;
    uint32_t v2, v3, v5, v10, v16;
    struct s_1412c2750_32 *v4;
    struct s_1412c2750_33 *v6;
    struct s_1412c2750_34 *v7;
    struct s_1412c2750_35 *v8;
    void *v11, *v15, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32,
        *v33, *v34;
    struct s_1412c2750_36 *v12;
    struct s_1412c2750_37 *v13;
    struct s_142d08d00_3 *v35;
    struct s_142d08d00_0 *v36;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[24];
    uint8_t local_98[72];
    uint8_t local_50[16];

    v1 = this->f0x188_64 + ((uint64_t)(a3 >> 5) << 2);
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!((v2 >> (a3 & 0x1f)) & 1), 1)) {
        return 0;
    }
    v3 = a2->f0x9c_32;
    local_c8 = (uint64_t)a2;
    v4 = (struct s_1412c2750_32 *)sub_144eb3750(v3);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x9c_32;
    local_c0 = (uint64_t)v4;
    v6 = (struct s_1412c2750_33 *)sub_144da10f0(v5);
    v7 = (struct s_1412c2750_34 *)sub_144fe39f0(v3);
    if (((v7 == NULL) | (v6 == NULL)) != 0) {
        return 0;
    }
    *(uint32_u *)v1 = v2 | ((uint32_t)1 << ((uint8_t)a3 & 0x1f));
    v8 = (struct s_1412c2750_35 *)sub_14023ca10(((struct class_146628a10 *)(v6->f0x650_64)));
    v9 = sub_144eb7510(((struct class_146628a10 *)(v7->f0x78_64)), 462);
    v10 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    if (v8 == NULL || v9 == 0) {
        return v10;
    }
    v11 = ((char *)((void *)this)) + 416;
    if ((uint8_t)sub_1459b0180(((struct s_140031a00_38 *)(v11)), ((void *)(local_c8))) == 255) {
        if ((this->f0x94_32 | this->f0x84_32) != 0) {
            v12 = (struct s_1412c2750_36 *)local_c8;
            sub_142cb6ba0(((struct s_142cb6ba0_0 *)(local_98)), ((struct s_1400016d0_33 *)(v12)), ((char *)((void *)this)) + 128, ((char *)((void *)this)) + 144);
            v13 = (struct s_1412c2750_37 *)local_c0;
            *(uint16_u *)&local_98[48] = 257;
            sub_1458b5b70(((struct s_140014c60_34 *)(local_98)), *(uint32_u *)(v13->f0x20_64 + 92));
            sub_141e09120(((struct s_140094bc0_1 *)(local_b8)), v12->f0x9c_32, ((struct s_1400ca9a0_35 *)(local_98)));
            if (*(uint32_u *)&local_b8[12] != 0) {
                sub_1459b0300(((struct s_1459b0200_33 *)(local_50)));
                sub_142d08cd0(((struct s_1404fbb70_58 *)(local_50)), local_b8);
                sub_1459b0130(((struct s_140031a00_38 *)(v11)), ((void *)(local_c8)), ((struct s_1459b0200_3 *)(local_50)));
            }
            *(uint32_u *)&local_b8[12] = 0;
            v14 = *(uint64_u *)&local_b8[16];
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            v15 = *(ptr_u *)&local_98[64];
            v16 = *(uint32_u *)&local_98[56];
            if (v16 != 0) {
                v17 = ((uint64_t)v16 << 4) + ((uint64_t)v16 << 7);
                v18 = 0;
                do {
                    v19 = ((char *)(v15)) + v18;
                    if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                        *(uint8_t *)v19 = 128;
                    }
                    v20 = ((char *)(v19)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                        *(uint8_t *)v20 = 128;
                    }
                    v21 = ((char *)(v19)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                        *(uint8_t *)v21 = 128;
                    }
                    v22 = ((char *)(v19)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                        *(uint8_t *)v22 = 128;
                    }
                    v23 = ((char *)(v19)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                        *(uint8_t *)v23 = 128;
                    }
                    v24 = ((char *)(v19)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                        *(uint8_t *)v24 = 128;
                    }
                    v25 = ((char *)(v19)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                        *(uint8_t *)v25 = 128;
                    }
                    v26 = ((char *)(v19)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                        *(uint8_t *)v26 = 128;
                    }
                    v27 = ((char *)(v19)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                        *(uint8_t *)v27 = 128;
                    }
                    v28 = ((char *)(v19)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                        *(uint8_t *)v28 = 128;
                    }
                    v29 = ((char *)(v19)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                        *(uint8_t *)v29 = 128;
                    }
                    v30 = ((char *)(v19)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                        *(uint8_t *)v30 = 128;
                    }
                    v31 = ((char *)(v19)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                        *(uint8_t *)v31 = 128;
                    }
                    v32 = ((char *)(v19)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                        *(uint8_t *)v32 = 128;
                    }
                    v33 = ((char *)(v19)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                        *(uint8_t *)v33 = 128;
                    }
                    v34 = ((char *)(v19)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                        *(uint8_t *)v34 = 128;
                    }
                    v18 = v18 + 144;
                } while (v17 != v18);
                v15 = *(ptr_u *)&local_98[64];
            }
            *(uint32_u *)&local_98[60] = 0;
            if (v15 != NULL) {
                sub_144d9c130(((uint64_t)(v15)));
            }
        }
    }
    sub_1459b0300(((struct s_1459b0200_33 *)(local_98)));
    v35 = (struct s_142d08d00_3 *)v8->f0x7f8_64;
    v36 = (struct s_142d08d00_0 *)local_c0;
    *(uint128_t *)local_b8 = *(uint128_t *)(v9 + 528);
    v37 = sub_142d08d00(v36, ((uint64_t)(local_b8)), ((struct s_1400032a0_0 *)(local_98)), v35);
    if ((uint8_t)v37 != 0) {
        sub_1459b0130(((struct s_140031a00_38 *)(v11)), ((void *)(local_c8)), ((struct s_1459b0200_3 *)(local_98)));
    }
    return ((uint64_t)(uint32_t)v37 & 0xffffffffffffff00) | ((uint8_t)v37 ^ 1);
}

uint64_t sub_1412c2a70(void *a1, void *a2, void *a3)
{
    struct s_1412c2a70_32 *v1;
    void *v2, *v3, *v5;
    struct s_1412c2a70_33 *v4;
    uint32_t v6;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[28];

    v1 = (struct s_1412c2a70_32 *)VCALL(a1, 19)(a1);
    if (v1 != NULL) {
        v1->f0x0_64 = 0xffffffffffffffff;
        v2 = ((char *)((void *)v1)) + 16;
        *(uint128_t *)v2 = 0;
        *(uint128_t *)local_48 = 0;
        *(uint64_u *)&local_48[16] = 0;
        *(uint32_u *)&local_48[24] = 0xffffffff;
        v3 = *(ptr_u *)&g_14ab7f678;
        *(uint64_u *)&local_48[8] = 0x124038c00000020;
        local_58 = *(uint128_t *)a2;
        v4 = (struct s_1412c2a70_33 *)sub_14150d210(v3, &local_58, 25.0f, local_48, 0xbf800000, 0);
        if (v4 != NULL) {
            v1->f0x0_32 = v4->f0x0_32;
            v1->f0x4_32 = v4->f0x4_32;
            v5 = *(ptr_u *)&g_14ab7f678;
            local_68 = *(uint128_t *)a3;
            sub_14522b9d0(v5, v4, &local_68, v2, 0x3fc00000, 0x3fc00000);
            v6 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2));
            return ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v6 & 7) != 0);
        }
    }
    return 0;
}

void sub_1412c2b70(struct class_1465afc70 *a1, struct s_140062b20_0 *a2)
{
    struct s_1412c2b70_32 *v1;
    struct s_1412c2b70_33 *v2;
    uint64_t v3, v4, v5;
    uint64_t local_20;

    if ((uint8_t)sub_1412c2c30(a1, a2) == 0) {
        return;
    }
    v1 = (struct s_1412c2b70_32 *)sub_1412c4340(a1, ((struct s_140040120_33 *)(a2)));
    local_20 = (uint64_t)v1;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1412c2b70_33 *)sub_140e7b870(v1->f0x9c_32);
    v3 = *(uint64_u *)&g_146df5b88;
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    if (__builtin_expect(!!(((uint32_t)v4 & 0x7fff) < 0x3fff), 0)) {
        v2->f0x4_8 = v2->f0x4_8 | 1;
    } else {
        v5 = sub_140d660f0(v1, 0);
        sub_1412c4d70(v1, ((char *)((void *)v2)) + 4, (uint32_t)v5);
    }
    sub_1412129c0(v1);
    ((struct class_1465afc70 *)(a1))->vf10();
    sub_1416bf110(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 376)), &local_20);
    return;
}

int8_t sub_1412c2c30(struct class_1465afc70 *a1, struct s_140062b20_0 *a2)
{
    uint128_t v1;
    float v2;

    v1 = sub_1412c0ff0(a2);
    if (a1->f0x77_8 != 0) {
        v2 = 0.9f;
    } else {
        v2 = 1.3f;
    }
    return as_f32((uint32_t)v1) > v2;
}

void class_1463537f0::sub_1412c2c70()
{
    uint64_t v1, v2, v7, v10, v11, v14, v15;
    uint128_t v3, v5;
    struct s_14057c6d0_0 *v4;
    uint32_t v6, v8, v16, v19;
    void *v9, *v12, *v17, *v18;
    struct s_1412c2c70_32 *v13;
    uint8_t local_8c8[56];
    uint64_t local_890;
    uint128_t local_888;
    uint128_t local_878;
    uint8_t local_868[32];
    uint8_t local_848[32];
    uint8_t local_828[2056];

    v1 = this->f0x68_64;
    if (v1 == 0) {
        return;
    }
    this->f0x11c_32 = 0;
    v2 = this->f0x120_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
        v1 = this->f0x68_64;
    }
    this->f0x120_64 = 0;
    this->f0x118_32 = 0;
    v3 = this->f0x110_32;
    local_890 = v1;
    *(v256_u *)local_868 = v256(0, 0, 0, 0);
    v4 = ((struct s_140096f50_41 *)(*(ptr_u *)&g_14ab5d000));
    *(ptr_u *)local_848 = &local_890;
    *(ptr_u *)&local_848[8] = (void *)sub_142cb6250;
    *(ptr_u *)&local_848[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_848[24] = (void *)sub_140004380;
    v5 = *(uint128_t *)(((char *)((void *)this)) + 256);
    local_888 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    local_878 = v5;
    v6 = (uint32_t)sub_1410c7490(v4, &local_878, &local_888, ((uint64_t)(local_828)), 256, ((uint64_t)(local_848)), ((uint64_t)(local_868)));
    if (this->f0x118_32 < v6) {
        v7 = sub_144d9c140(4, (uint64_t)v6 << 2);
        v8 = this->f0x11c_32;
        v9 = (void *)this->f0x120_64;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            v10 = (uint64_t)v8 << 2;
            v11 = 0;
            do {
                v12 = (void *)(v7 + v11);
                if (v12 != NULL) {
                    *(uint32_u *)v12 = *(uint32_u *)(((char *)(v9)) + v11);
                }
                v11 = v11 + 4;
            } while (v10 != v11);
            v9 = (void *)this->f0x120_64;
        }
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v9)));
        }
        this->f0x120_64 = v7;
        this->f0x118_32 = v6;
    }
    if ((int32_t)v6 < 1) {
        return;
    }
    v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
    v14 = 0;
    do {
        v15 = *(uint64_u *)(local_8c8 + (v14 << 3) + 160);
        if (v15 == 0) goto continue_b11;
        v17 = (void *)this->f0x120_64;
        v16 = this->f0x11c_32;
        this->f0x11c_32 = v16 + 1;
        if (v17 != NULL) {
            v18 = ((char *)(v17)) + ((uint64_t)v16 << 2);
            *(uint32_u *)v18 = 0x1ffff;
            v19 = (uint32_t)((v15 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
            *(uint32_u *)v18 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19;
        }
    continue_b11:
        v14 = v14 + 1;
    } while (v6 != v14);
    return;
}

int32_t class_146353400::sub_1412c2e60()
{
    struct s_1412c2e60_32 *v1;
    uint32_t v2, v5, v15, v19, v23, v28;
    uint16_t v3, v8, v22;
    uint64_t v4, v6, v10, v13, v14, v20;
    void *v7, *v11, *v12, *v26;
    struct s_1412c2e60_33 *v9;
    struct s_1412c3120_0 *v16;
    struct s_144e72c80_0 *v17;
    struct s_1412c36d0_0 *v18;
    struct s_1412c2e60_34 *v21;
    uint8_t v24, v25;
    struct s_1412c2e60_35 *v27;
    uint8_t local_54[12];
    uint32_t local_44;

    this->f0x198_32 = 0x1ffff;
    v1 = (struct s_1412c2e60_32 *)sub_1404714f0((uint16_t)this->f0x168_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x8_16;
        if (v3 == 0) {
            return 0;
        }
        *(ptr_u *)&local_54[4] = this;
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v7 = NULL;
        v8 = v3;
        do {
            v9 = ((struct s_1412c2e60_33 *)(*(ptr_u *)(v1->f0x0_64 + (v4 << 3))));
            if (v9 == NULL) goto continue_b12;
            if ((uint8_t)sub_1412c30e0(((struct s_140007340_32 *)(v9->f0x8_64)), v9->f0x10_16) != 0) goto continue_b12;
            if (v5 != (uint32_t)v6) {
                v10 = (uint32_t)v6;
                v11 = v7;
            } else {
                v10 = ((uint32_t)v6 < 2 ? 1 : (uint32_t)v6 >> 1) + (uint32_t)v6;
                v11 = (void *)sub_144d9c140(4, v10 << 2);
                if ((uint32_t)v6 != 0) {
                    memcpy(v11, v7, (uint64_t)(uint32_t)v6 << 2);
                }
                if (v7 != NULL) {
                    sub_144d9c130(((uint64_t)(v7)));
                }
            }
            *(uint32_u *)(((char *)(v11)) + ((uint64_t)v5 << 2)) = v4;
            v8 = v1->f0x8_16;
            v5 = v5 + 1;
            v6 = (uint32_t)v10;
            v7 = v11;
        continue_b12:
            v4 = v4 + 1;
        } while (v4 < v8);
        if (v5 == 1) {
            v12 = v7;
        } else {
            if (v5 == 0) {
                v2 = 0;
                goto L_b29;
            }
            v13 = *(uint64_u *)&g_146df5b88;
            v14 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
            *(uint64_u *)&g_146df5b88 = v14;
            v12 = ((char *)(v7)) + ((uint64_t)f32_to_i32_trunc((float)(int32_t)v5 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v14 & 0x7fff)) << 2);
        }
        v15 = *(uint32_u *)v12;
        if (v15 >= v8) {
            v2 = 0;
        } else {
            v16 = ((struct s_140571cf0_35 *)(*(ptr_u *)(v1->f0x0_64 + ((uint64_t)v15 << 3))));
            if (v16 == NULL) {
                v2 = 0;
            } else {
                *(uint32_u *)local_54 = 0xffffffff;
                v17 = (struct s_144e72c80_0 *)sub_1412c3120(v16, local_54, 0, 0);
                if (v17 == NULL) {
                    v2 = 0;
                } else if ((uint8_t)sub_1451a55d0(v17) == 0) {
                    v2 = 0;
                } else {
                    v18 = (struct s_1412c36d0_0 *)sub_14120ab50(*(uint32_u *)local_54);
                    if (v18 != NULL) {
                        local_44 = 0xffffffff;
                        sub_1412c36d0(v18, &local_44);
                        v19 = local_44;
                        v20 = (uint64_t)v19 & 0xffff;
                        if (v20 != 0xffff && (uint32_t)v20 <= 4799) {
                            v21 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v20 << 3) + 3120)));
                            if (v21 != NULL) {
                                v22 = v21->f0x8_16;
                                v23 = v19 >> 16;
                                v24 = v22 != 0;
                                v25 = v21->f0x48_16 != 0;
                                if (v23 < v22) {
                                    if ((v24 | v25) != 0) {
                                        v26 = (void *)v21->f0x0_64;
                                        if (v26 != NULL) {
                                            if ((uint8_t)sub_1412c0fb0(((struct s_140052c00_37 *)(((char *)(v26)) + (uint64_t)v23 * 52))) != 0) {
                                                v2 = 0;
                                                goto L_b29;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    v27 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                    v28 = (uint32_t)(((uint64_t)v17 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
                    *(uint32_u *)(*(uint64_u *)&local_54[4] + 408) = (*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) & 0xfffe0000) | v28;
                    v2 = (v6 & 0xffffffffffffff00) | 1;
                }
            }
        }
    L_b29:
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
    }
    return v2;
}

int8_t sub_1412c30e0(struct s_1412c30e0_0 *a1, uint16_t a2)
{
    uint8_t v1;
    uint64_t v2, v3, v4;
    void *v5;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = 1;
    } else if (a1->f0x18_8 != 0) {
        v1 = 0;
    } else {
        v2 = a2;
        v3 = v2 - 1;
        v4 = 0;
        v5 = ((char *)((void *)a1)) + 52;
        for (;;) {
            if (v3 == v4) {
                v4 = v2;
                break;
            }
            v4 = v4 + 1;
            if (*(uint8_t *)v5 == 0) {
                v5 = ((char *)(v5)) + 28;
            } else {
                break;
            }
        }
        v1 = v4 >= v2;
    }
    return v1;
}

uint64_t sub_1412c3120(struct s_1412c3120_0 *a1, void *a2, uint8_t a3, struct s_1412c4880_1 *a4)
{
    uint8_t v1;
    uint64_t v2, v3, v6;
    uint32_t v4, v5, v9, v10;
    void *v7, *v8;

    v1 = a1->f0x5c_8;
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    if (v1 == 0) {
        return 0;
    }
    v4 = f32_to_i32_trunc((float)(int32_t)(uint32_t)v1 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v3 & 0x7fff));
    v5 = 0;
    do {
        v6 = v4;
        v7 = (void *)(v6 * 9 + v6 * 18 + v6 + a1->f0x8_64);
        if ((uint8_t)sub_1412c4830(v7, a3) == 0) goto continue_b3;
        v8 = ((char *)(v7)) + 4;
        if ((uint8_t)sub_1412c4880(*(uint32_u *)v8, a4) == 0) goto continue_b3;
        if (a2 != NULL) {
            *(uint32_u *)a2 = *(uint32_u *)v7;
        }
        return sub_144eae890(*(uint32_u *)v8);
    continue_b3:
        v9 = a1->f0x5c_8;
        v10 = v5 + 1;
        v4 = (int32_t)(v4 + 1) % (int32_t)v9;
        v5 = v10;
    } while (v5 < v9);
    return 0;
}

uint64_t sub_1412c3210(void)
{
    uint32_t v1, v2, v3, v4, v11, v12, v15, v16, v18, v20, v22, v23;
    uint64_t v5, v6, v7, v8, v13, v17;
    void *v9, *v10, *v19;
    uint32_t v14, v21;

    v1 = *(uint32_u *)&g_149e42bb0;
    v2 = v1 << 4;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(g_149e42260 + (uint64_t)(v3 >> 4) * 336 + (v3 & 0xf) + 2400))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    }
    v5 = (uint64_t)(v1 & 0xfffffff) * 336;
    v6 = (uint64_t)(v3 >> 4) * 336;
    v7 = v6 + (v3 & 0xf) * 20;
    if (v7 == v5) {
        return v6;
    }
    v8 = v5 + 16;
    v9 = (void *)(v7 + 16);
    v6 = *(uint32_u *)&g_149e42674;
    do {
        v10 = ((char *)((void *)g_149e42bc0)) + (uint64_t)v9;
        v11 = *(uint32_u *)v10;
        if ((int32_t)v6 >= 1) {
            v12 = *(uint32_u *)&g_149e42670 + 1;
            v13 = 0;
            for (;;) {
                v14 = v12 + (uint32_t)v13;
                if (*(uint32_u *)(g_149e4246c + ((int64_t)(int32_t)(v14 - ((v14 > -1 ? (uint32_t)v14 : (uint32_t)(v12 + v13 + 127)) & 0xffffff80)) << 2)) == v11) goto L_b14;
                v15 = (uint32_t)v13 + 1;
                if ((uint32_t)v6 == v15) {
                    if ((uint32_t)v6 != 128) {
                        if ((int32_t)v6 > 127) goto L_b14;
                        break;
                    }
                    v16 = *(uint32_u *)&g_149e4267c;
                    if (v16 != *(uint32_u *)&g_149e42678) {
                        v17 = v16;
                    } else {
                        v18 = v16 >> 1;
                        ((void (*)(FD_ANYARGS))sub_142d07a10)((v16 > 1 ? v18 : 1) + v16, (uint8_t)v18);
                        v17 = *(uint32_u *)&g_149e4267c;
                    }
                    v19 = *(ptr_u *)&g_149e42680;
                    *(uint32_u *)&g_149e4267c = v17 + 1;
                    *(uint32_u *)(((char *)(v19)) + ((uint64_t)(uint32_t)v17 << 2)) = *(uint32_u *)v10;
                    v6 = *(uint32_u *)&g_149e42674;
                    goto L_b14;
                }
                v13 = v15;
            }
        }
        v20 = *(uint32_u *)&g_149e4266c;
        v21 = v20 == 127 ? 0 : v20 + 1;
        v22 = (uint32_t)v6 + 1;
        *(uint32_u *)(g_149e4246c + ((int64_t)v21 << 2)) = v11;
        *(uint32_u *)&g_149e4266c = v21;
        *(uint32_u *)&g_149e42674 = v22;
        v6 = v22;
    L_b14:
        if (v3 == v2) {
            v23 = v2;
            goto continue_b19;
        }
        v23 = v3 + 1;
        for (;;) {
            if (v23 >= v2) {
                if (__builtin_expect(!!(v23 == v2), 1)) {
                    v23 = v2;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(g_149e42260 + (uint64_t)(v23 >> 4) * 336 + (v23 & 0xf) + 2400))) break;
            v23 = v23 + 1;
        }
    continue_b19:
        v9 = (void *)((uint64_t)(v23 >> 4) * 336 + (v23 & 0xf) * 20 + 16);
        v3 = v23;
    } while ((uint64_t)v9 != v8);
    return v6;
}

void sub_1412c33f0(uint32_t a1, uint64_t a2)
{
    uint64_t rax;
    uint32_t v1, v3, v7, v8, v10, v12, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26, v27, v30, v32,
        v33, v34, v35, v37, v38, v39, v40, v41, v44, v45, v47, v48;
    int32_t v2, v4, v14, v15, v36, v43, v46;
    uint16_t v5;
    uint64_t v6, v9, v11, v13, v28, v31, v42;
    uint128_t v25, v29;
    uint8_t local_48[8];

    *(uint64_u *)local_48 = rax;
    v1 = (uint32_t)a2 - 3;
    v2 = (int32_t)(int16_t)a2 + 3;
    if (v2 < (int16_t)v1) {
        return;
    }
    v3 = a1 - 3;
    v4 = (int32_t)(int16_t)a1 + 3;
    *(uint32_u *)&local_48[4] = v3;
    if (v4 < (int16_t)v3) {
        return;
    }
    v5 = v1;
    v6 = *(uint32_u *)&g_149e42674;
    do {
        v7 = *(uint32_u *)&local_48[4];
        do {
            if (__builtin_expect(!!((int32_t)v6 >= 1), 0)) {
                v8 = *(uint32_u *)&g_149e42670;
                v9 = -(uint32_t)v6;
                v10 = (v7 << 16) | v5;
                v11 = 1;
                v12 = v6 - 1;
                v13 = v8 + 1;
                for (;;) {
                    v14 = v8 + (uint32_t)v11;
                    if (*(uint32_u *)(g_149e4246c + ((int64_t)(int32_t)(v14 - ((v14 > -1 ? (uint32_t)v14 : (uint32_t)(v8 + v11 + 127)) & 0xffffff80)) << 2)) != v10) goto continue_1412c3493;
                    if ((int32_t)v11 < (int32_t)v6) {
                        do {
                            v15 = v13 + 1;
                            v16 = *(uint32_u *)(g_149e4246c + ((int64_t)(int32_t)(v13 + -((v15 > -1 ? (uint32_t)v15 : (uint32_t)(v13 + 128)) & 0xffffff80) + 1) << 2));
                            *(uint32_u *)(g_149e4246c + ((int64_t)(int32_t)((uint32_t)v13 - (((int32_t)v13 > -1 ? (uint32_t)v13 : (uint32_t)(v13 + 127)) & 0xffffff80)) << 2)) = v16;
                            v13 = (uint32_t)v15;
                            v12 = v12 - 1;
                        } while (v12 != 0);
                    }
                    v17 = (uint32_t)v6 - 1;
                    *(uint32_u *)&g_149e42674 = v17;
                    v18 = *(uint32_u *)&g_149e4266c;
                    *(uint32_u *)&g_149e4266c = v18 != 0 ? v18 - 1 : 127;
                    v6 = v17;
                    break;
                continue_1412c3493:
                    if ((uint32_t)(v9 + v11 + 1) != 1) {
                        v11 = (uint32_t)v11 + 1;
                        v12 = v12 - 1;
                        v13 = (uint32_t)v13 + 1;
                    } else {
                        break;
                    }
                }
            }
            v19 = *(uint32_u *)&g_149e42bb0;
            if (v19 != 0) {
                v20 = v19 - 1;
                v21 = ((uint32_t)(uint16_t)v7 << 16) | v5;
                v22 = ((uint16_t)v7 ^ v21) * 0x85ebca6b;
                v23 = ((v22 >> 13) ^ v22) * 0xc2b2ae35;
                v24 = (v23 >> 16) ^ v23;
                v25 = (uint8_t)v24 & 0x7f;
                v26 = v24 >> 7;
                for (;;) {
                    v27 = v26 & v20;
                    v28 = (uint64_t)v27 * 336;
                    v29 = *(uint128_t *)(g_149e42bc0 + v28);
                    v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v30 != 0) {
                        v31 = v28 + (uint64_t)&g_149e42bd0;
                        v32 = (uint16_t)v30;
                        do {
                            v33 = ctz32(v32);
                            v34 = *(uint32_u *)(v31 + (uint64_t)v33 * 20);
                            if (v34 != 0x7fffffff && v34 == v21) {
                                if ((v33 | (v27 << 4)) != -1) goto continue_b22;
                                goto break_b15;
                            }
                            v35 = (v32 - 1) & v32;
                            v32 = v35;
                        } while (v32 != 0);
                    }
                    if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) break;
                    v26 = v27 + 1;
                }
            }
        break_b15:
            v36 = *(uint32_u *)&g_149e42468;
            if (v36 < 1) {
                v37 = v36;
                v38 = (v7 << 16) | v5;
            } else {
                v39 = *(uint32_u *)&g_149e42464;
                v40 = (v7 << 16) | v5;
                v41 = v39 + 1;
                v42 = 0;
                for (;;) {
                    v43 = v41 + (uint32_t)v42;
                    if (*(uint32_u *)(g_149e42260 + ((int64_t)(int32_t)(v43 - ((v43 > -1 ? (uint32_t)v43 : (uint32_t)(v41 + v42 + 127)) & 0xffffff80)) << 2)) == v40) goto continue_b22;
                    v44 = (uint32_t)v42 + 1;
                    if ((uint32_t)v36 == v44) {
                        if (v36 == 128) {
                            *(uint32_u *)&g_149e42464 = v39 != 127 ? v41 : 0;
                            v37 = 127;
                            v38 = v40;
                            break;
                        }
                        if (v36 > 127) goto continue_b22;
                        v37 = v36;
                        v38 = v40;
                        break;
                    }
                    v42 = v44;
                }
            }
            v45 = *(uint32_u *)&g_149e42460;
            v46 = v45 == 127 ? 0 : v45 + 1;
            *(uint32_u *)(g_149e42260 + ((int64_t)v46 << 2)) = v38;
            *(uint32_u *)&g_149e42460 = v46;
            *(uint32_u *)&g_149e42468 = v37 + 1;
            v6 = *(uint32_u *)&g_149e42674;
        continue_b22:
            v47 = v7 + 1;
            v7 = v47;
        } while (v4 >= (int16_t)v7);
        v48 = (uint32_t)v5 + 1;
        v5 = v48;
    } while (v2 >= (int16_t)v48);
    return;
}

void sub_1412c36d0(struct s_1412c36d0_0 *a1, void *a2)
{
    uint64_t v1, v18, v21, v43, v46, v68, v71, v93, v96, v118, v121;
    uint128_t v2, v3, v4, v5, v7, v11, v12, v16, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v41,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v66, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v91, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v116, v129, v130, v131,
        v132, v133, v134, v135, v136, v137, v138;
    float v6, v14, v19, v39, v44, v64, v69, v89, v94, v114, v119, v139;
    v256_t v8, v9;
    int32_t v10, v15, v20, v24, v40, v45, v49, v65, v70, v74, v90, v95, v99, v115, v120, v124;
    struct s_1412c36d0_32 *v13;
    void *v17, *v27, *v28, *v42, *v52, *v53, *v67, *v77, *v78, *v92, *v102, *v103, *v117, *v127, *v128;
    struct s_1412c36d0_34 *v22;
    uint16_t v23, v48, v73, v98, v123;
    uint8_t v25, v26, v50, v51, v75, v76, v100, v101, v125, v126;
    struct s_1412c36d0_35 *v47;
    struct s_1412c36d0_33 *v72;
    struct s_1412c36d0_36 *v97;
    struct s_1412c36d0_37 *v122;
    uint8_t local_188[32];
    uint128_t local_168;
    uint8_t local_158[92];
    uint8_t local_f8[80];

    *(uint32_u *)a2 = 0xffffffff;
    v1 = a1->f0x10_64;
    v2 = a1->f0xc_32;
    v3 = v_shuffle32x4(insert128(v2, v1, 64, 64), (uint128_t)v1, 0, 2, 5, 7);
    sub_140950650(a1->f0x0_32, &local_168);
    ((struct s_14094fda0_16 * (*)(FD_ANYARGS))sub_14094fda0)(a1->f0x0_32,   &v4);
    v5 = v_shuffle32x4(v3, v2, 0, 1, 2, 4);
    v6 = f32_fma(0.5f, as_f32((uint32_t)v4), 2.0f);
    v7 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0)), local_168, v5);
    v8 = zext256_128(insert128(v4, as_u32(v6), 0, 32));
    v9 = v_eq32x8(v8, v8);
    *(v256_u *)&local_f8[48] = v9;
    *(v256_u *)&local_f8[32] = v9;
    *(v256_u *)local_f8 = v9;
    sub_140f58140(((struct s_14001cf20_0 *)(local_158)));
    v10 = a1->f0x0_32;
    ((struct s_14094fda0_16 * (*)(FD_ANYARGS))sub_14094fda0)(v10,   &v11);
    v12 = (uint128_t)as_u32(0.5f * as_f32((uint32_t)v11));
    *(uint128_t *)local_158 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0)), local_168, v5);
    *(uint64_u *)&local_158[16] = 0x1441c80000;
    *(ptr_u *)&local_158[80] = local_f8;
    *(ptr_u *)&local_158[24] = (void *)sub_1430fda50;
    *(ptr_u *)&local_158[32] = local_158;
    *(uint32_u *)&local_158[72] = 1024;
    v13 = (struct s_1412c36d0_32 *)sub_14094fd20(v10);
    v14 = v13->f0x28_f32;
    if (__builtin_expect(!!((v13->f0x18_8 & 0x40) != 0), 1)) {
        *(uint32_u *)&local_158[72] = *(uint32_u *)&g_14a15e2c0;
        if (__builtin_expect(!!((uint8_t)sub_140f580d0(((struct s_140f58100_0 *)(local_158))) != 0), 0)) {
            v15 = *(uint32_u *)&local_158[88];
            if (v15 != 0) {
                v16 = local_168;
                v17 = *(ptr_u *)&g_14a9e88c0;
                v18 = 0;
                v19 = 625.0f;
                do {
                    v20 = *(uint32_u *)(local_188 + (v18 << 2) + 144);
                    v21 = (uint64_t)v20 & 0xffff;
                    if (v21 == 0xffff || (uint32_t)v21 > 4799) goto continue_b30;
                    v22 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v17)) + (v21 << 3) + 3120)));
                    if (v22 == NULL) goto continue_b30;
                    v23 = v22->f0x8_16;
                    v24 = v20 >> 16;
                    v25 = v23 != 0;
                    v26 = v22->f0x48_16 != 0;
                    if (v24 >= v23 || (v25 | v26) == 0) goto continue_b30;
                    v27 = (void *)v22->f0x0_64;
                    if (v27 == NULL) goto continue_b30;
                    v28 = ((char *)(v27)) + (uint64_t)v24 * 52;
                    v29 = *(uint128_u *)v28;
                    if (v14 > 1.0f) {
                        v30 = v_fsub32x4(v29, v5);
                    } else {
                        v31 = v_fsub32x4(v5, v29);
                        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                        v35 = rsqrtps(v34);
                        v36 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v31, v16), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35)), 0, 0, 1, 2, 7);
                        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b30;
                        v30 = v_fsub32x4(v29, v7);
                    }
                    v38 = v_fmul32x4(v30, v30);
                    v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
                    if (v19 > v39) {
                        *(uint32_u *)a2 = *(uint32_u *)(((char *)(v28)) + 20);
                        v19 = v39;
                    }
                continue_b30:
                    v18 = v18 + 1;
                } while (v15 != v18);
            }
            if (*(uint16_u *)a2 != 0xffff) {
                return;
            }
        }
        *(uint32_u *)&local_158[72] = *(uint32_u *)&g_14a03165c & 0xffffe7ff;
        if ((uint8_t)sub_140f580d0(((struct s_140f58100_0 *)(local_158))) == 0) {
            return;
        }
        v40 = *(uint32_u *)&local_158[88];
        if (v40 == 0) {
            return;
        }
        v41 = local_168;
        v42 = *(ptr_u *)&g_14a9e88c0;
        v43 = 0;
        v44 = 625.0f;
        do {
            v45 = *(uint32_u *)(local_188 + (v43 << 2) + 144);
            v46 = (uint64_t)v45 & 0xffff;
            if (v46 == 0xffff || (uint32_t)v46 > 4799) goto continue_b36;
            v47 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v42)) + (v46 << 3) + 3120)));
            if (v47 == NULL) goto continue_b36;
            v48 = v47->f0x8_16;
            v49 = v45 >> 16;
            v50 = v48 != 0;
            v51 = v47->f0x48_16 != 0;
            if (v49 >= v48 || (v50 | v51) == 0) goto continue_b36;
            v52 = (void *)v47->f0x0_64;
            if (v52 == NULL) goto continue_b36;
            v53 = ((char *)(v52)) + (uint64_t)v49 * 52;
            v54 = *(uint128_u *)v53;
            if (!(v14 > 1.0f)) {
                v55 = v_fsub32x4(v5, v54);
                v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
                v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                v59 = rsqrtps(v58);
                v60 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v55, v41), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59)), 0, 0, 1, 2, 7);
                v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b36;
                v62 = v_fsub32x4(v54, v7);
            } else {
                v62 = v_fsub32x4(v54, v5);
            }
            v63 = v_fmul32x4(v62, v62);
            v64 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)));
            if (v44 > v64) {
                *(uint32_u *)a2 = *(uint32_u *)(((char *)(v53)) + 20);
                v44 = v64;
            }
        continue_b36:
            v43 = v43 + 1;
        } while (v40 != v43);
    } else {
        if ((uint8_t)sub_140f580d0(((struct s_140f58100_0 *)(local_158))) != 0) {
            v65 = *(uint32_u *)&local_158[88];
            if (v65 != 0) {
                v66 = local_168;
                v67 = *(ptr_u *)&g_14a9e88c0;
                v68 = 0;
                v69 = 625.0f;
                do {
                    v70 = *(uint32_u *)(local_188 + (v68 << 2) + 144);
                    v71 = (uint64_t)v70 & 0xffff;
                    if (v71 == 0xffff || (uint32_t)v71 > 4799) goto continue_b13;
                    v72 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v67)) + (v71 << 3) + 3120)));
                    if (v72 == NULL) goto continue_b13;
                    v73 = v72->f0x8_16;
                    v74 = v70 >> 16;
                    v75 = v73 != 0;
                    v76 = v72->f0x48_16 != 0;
                    if (v74 >= v73 || (v75 | v76) == 0) goto continue_b13;
                    v77 = (void *)v72->f0x0_64;
                    if (v77 == NULL) goto continue_b13;
                    v78 = ((char *)(v77)) + (uint64_t)v74 * 52;
                    v79 = *(uint128_u *)v78;
                    v80 = v_fsub32x4(v5, v79);
                    v81 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
                    v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                    v84 = rsqrtps(v83);
                    v85 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v80, v66), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84)), 0, 0, 1, 2, 7);
                    v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(u128(0x3e2e147b3e2e147b, 0x3e2e147b3e2e147b), v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b13;
                    v87 = v_fsub32x4(v79, v7);
                    v88 = v_fmul32x4(v87, v87);
                    v89 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7)));
                    if (v69 > v89) {
                        *(uint32_u *)a2 = *(uint32_u *)(((char *)(v78)) + 20);
                        v69 = v89;
                    }
                continue_b13:
                    v68 = v68 + 1;
                } while (v65 != v68);
            }
            if (*(uint16_u *)a2 != 0xffff) {
                return;
            }
        }
        *(uint32_u *)&local_158[72] = *(uint32_u *)&g_14a03165c & 0xffffe7ff;
        if ((uint8_t)sub_140f580d0(((struct s_140f58100_0 *)(local_158))) != 0) {
            v90 = *(uint32_u *)&local_158[88];
            if (v90 != 0) {
                v91 = local_168;
                v92 = *(ptr_u *)&g_14a9e88c0;
                v93 = 0;
                v94 = 625.0f;
                do {
                    v95 = *(uint32_u *)(local_188 + (v93 << 2) + 144);
                    v96 = (uint64_t)v95 & 0xffff;
                    if (v96 == 0xffff || (uint32_t)v96 > 4799) goto continue_b53;
                    v97 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v92)) + (v96 << 3) + 3120)));
                    if (v97 == NULL) goto continue_b53;
                    v98 = v97->f0x8_16;
                    v99 = v95 >> 16;
                    v100 = v98 != 0;
                    v101 = v97->f0x48_16 != 0;
                    if (v99 >= v98 || (v100 | v101) == 0) goto continue_b53;
                    v102 = (void *)v97->f0x0_64;
                    if (v102 == NULL) goto continue_b53;
                    v103 = ((char *)(v102)) + (uint64_t)v99 * 52;
                    v104 = *(uint128_u *)v103;
                    if (__builtin_expect(!!(!(v14 > 1.0f)), 0)) {
                        v105 = v_fsub32x4(v5, v104);
                        v106 = v_shuffle32x4(v_fmul32x4(v105, v105), 0, 0, 1, 2, 7);
                        v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
                        v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
                        v109 = rsqrtps(v108);
                        v110 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v105, v91), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v109, v109), v108), u128(0x3f0000003f000000, 0x3f0000003f000000)), v109, v109)), 0, 0, 1, 2, 7);
                        v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b53;
                        v112 = v_fsub32x4(v104, v7);
                    } else {
                        v112 = v_fsub32x4(v104, v5);
                    }
                    v113 = v_fmul32x4(v112, v112);
                    v114 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7)));
                    if (v94 > v114) {
                        *(uint32_u *)a2 = *(uint32_u *)(((char *)(v103)) + 20);
                        v94 = v114;
                    }
                continue_b53:
                    v93 = v93 + 1;
                } while (v90 != v93);
            }
            if (*(uint16_u *)a2 != 0xffff) {
                return;
            }
        }
        *(uint32_u *)&local_158[72] = *(uint32_u *)&g_14a15e2c0;
        if ((uint8_t)sub_140f580d0(((struct s_140f58100_0 *)(local_158))) == 0) {
            return;
        }
        v115 = *(uint32_u *)&local_158[88];
        if (v115 == 0) {
            return;
        }
        v116 = local_168;
        v117 = *(ptr_u *)&g_14a9e88c0;
        v118 = 0;
        v119 = 625.0f;
        do {
            v120 = *(uint32_u *)(local_188 + (v118 << 2) + 144);
            v121 = (uint64_t)v120 & 0xffff;
            if (v121 == 0xffff || (uint32_t)v121 > 4799) goto continue_b71;
            v122 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v117)) + (v121 << 3) + 3120)));
            if (v122 == NULL) goto continue_b71;
            v123 = v122->f0x8_16;
            v124 = v120 >> 16;
            v125 = v123 != 0;
            v126 = v122->f0x48_16 != 0;
            if (v124 >= v123 || (v125 | v126) == 0) goto continue_b71;
            v127 = (void *)v122->f0x0_64;
            if (v127 == NULL) goto continue_b71;
            v128 = ((char *)(v127)) + (uint64_t)v124 * 52;
            v129 = *(uint128_u *)v128;
            if (!(v14 > 1.0f)) {
                v130 = v_fsub32x4(v5, v129);
                v131 = v_shuffle32x4(v_fmul32x4(v130, v130), 0, 0, 1, 2, 7);
                v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
                v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
                v134 = rsqrtps(v133);
                v135 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v130, v116), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v134, v134), v133), u128(0x3f0000003f000000, 0x3f0000003f000000)), v134, v134)), 0, 0, 1, 2, 7);
                v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b71;
                v137 = v_fsub32x4(v129, v7);
            } else {
                v137 = v_fsub32x4(v129, v5);
            }
            v138 = v_fmul32x4(v137, v137);
            v139 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7)));
            if (v119 > v139) {
                *(uint32_u *)a2 = *(uint32_u *)(((char *)(v128)) + 20);
                v119 = v139;
            }
        continue_b71:
            v118 = v118 + 1;
        } while (v115 != v118);
    }
    return;
}

int32_t class_146353400::vf18(struct s_1400016d0_33 *a2)
{
    struct s_1412c3f70_32 *v1;
    uint32_t v2, v3, v5, v7, v11, v15, v21, v22, v25;
    struct s_1412c3f70_33 *v4;
    struct s_1412c3f70_34 *v6;
    uint64_t v8, v16, v18, v20, v23, v26, v27;
    struct s_1412c3f70_35 *v9;
    uint16_t v10;
    uint8_t v12, v13;
    void *v14, *v24, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41,
        *v42, *v43;
    struct s_1412c3f70_36 *v17;
    uint128_t v19;
    uint32_t local_f0;
    uint32_t local_ec;
    uint8_t local_e8[24];
    uint8_t local_d0[72];
    uint8_t local_88[32];
    uint8_t local_68[44];

    if (this->f0x4c_32 < 32) {
        v1 = (struct s_1412c3f70_32 *)sub_1404714f0((uint16_t)this->f0x168_32);
        v2 = v1->f0xbc_32 & 0x10;
        sub_142cb6ba0(((struct s_142cb6ba0_0 *)(local_d0)), a2, ((char *)((void *)this)) + 128, ((char *)((void *)this)) + 144);
        *(uint8_t *)&local_d0[48] = (uint8_t)(v2 >> 4);
        *(uint8_t *)&local_d0[49] = 1;
        v3 = a2->f0x9c_32;
        v4 = (struct s_1412c3f70_33 *)sub_144eb3750(v3);
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            sub_1458b5b70(((struct s_140014c60_34 *)(local_d0)), *(uint32_u *)(v4->f0x20_64 + 92));
        }
        sub_141e09120(((struct s_140094bc0_1 *)(local_e8)), v3, ((struct s_1400ca9a0_35 *)(local_d0)));
        if (v2 == 0 || *(uint32_u *)&local_e8[12] != 0) {
            local_f0 = 0xffffffff;
            if ((uint8_t)sub_14170c7a0(((struct s_140de6b10_33 *)(v1)), a2, ((uint64_t)(&local_f0)), this->f0x170_64, 1) == 0) {
                v5 = 0;
            } else {
                v6 = (struct s_1412c3f70_34 *)sub_14120ab50(local_f0);
                if (v6 == NULL) {
                    v5 = 0;
                } else {
                    local_ec = 0xffffffff;
                    sub_1412c36d0(v6, &local_ec);
                    v7 = local_ec;
                    v8 = (uint64_t)v7 & 0xffff;
                    if (v8 != 0xffff && (uint32_t)v8 <= 4799) {
                        v9 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v8 << 3) + 3120)));
                        if (v9 != NULL) {
                            v10 = v9->f0x8_16;
                            v11 = v7 >> 16;
                            v12 = v10 != 0;
                            v13 = v9->f0x48_16 != 0;
                            if (v11 < v10) {
                                if ((v12 | v13) != 0) {
                                    v14 = (void *)v9->f0x0_64;
                                    if (v14 != NULL) {
                                        if ((uint8_t)sub_1412c0fb0(((struct s_140052c00_37 *)(((char *)(v14)) + (uint64_t)v11 * 52))) != 0) {
                                            v5 = 0;
                                            goto L_b20;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    v15 = this->f0x78_32;
                    if (v15 != 0 && this->f0xcc_32 != 0) {
                        v16 = ((uint64_t)(sub_14079e3b0(a2->f0x9c_32)));
                        if (v16 != 0) {
                            if ((uint8_t)sub_142e47550(((struct s_1418ef7a0_0 *)(v16 + 88)), ((struct s_1400095e0_32 *)(((char *)((void *)this)) + 200)), v15) == 0 && this->f0x75_8 != 0) {
                                v5 = 0;
                                goto L_b20;
                            }
                        }
                    }
                    *(ptr_u *)local_68 = a2;
                    sub_1456c8610(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 72)), local_68);
                    v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                    v18 = v6->f0x10_64;
                    v19 = v6->f0xc_32;
                    v20 = *(uint64_u *)local_e8;
                    v21 = (uint32_t)(((uint64_t)a2 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
                    v22 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v21 << 2)) & 0xfffe0000;
                    *(ptr_u *)local_68 = this;
                    *(uint128_t *)&local_68[16] = v_shuffle32x4(v_shuffle32x4(insert128(v19, v18, 64, 64), (uint128_t)v18, 0, 2, 5, 7), v19, 0, 1, 2, 4);
                    *(uint32_u *)&local_68[32] = v22 | v21;
                    *(uint64_u *)&local_68[36] = v20;
                    *(ptr_u *)local_88 = local_68;
                    *(ptr_u *)&local_88[8] = (void *)sub_142d091b0;
                    *(ptr_u *)&local_88[16] = (void *)sub_142d09530;
                    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_88)));
                    v5 = ((uint64_t)this & 0xffffffffffffff00) | 1;
                }
            }
        } else {
            v5 = 0;
        }
    L_b20:
        *(uint32_u *)&local_e8[12] = 0;
        v23 = *(uint64_u *)&local_e8[16];
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
        v24 = *(ptr_u *)&local_d0[64];
        v25 = *(uint32_u *)&local_d0[56];
        if (v25 != 0) {
            v26 = ((uint64_t)v25 << 4) + ((uint64_t)v25 << 7);
            v27 = 0;
            do {
                v28 = ((char *)(v24)) + v27;
                if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                    *(uint8_t *)v28 = 128;
                }
                v29 = ((char *)(v28)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                    *(uint8_t *)v29 = 128;
                }
                v30 = ((char *)(v28)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                    *(uint8_t *)v30 = 128;
                }
                v31 = ((char *)(v28)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                    *(uint8_t *)v31 = 128;
                }
                v32 = ((char *)(v28)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                    *(uint8_t *)v32 = 128;
                }
                v33 = ((char *)(v28)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                    *(uint8_t *)v33 = 128;
                }
                v34 = ((char *)(v28)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                    *(uint8_t *)v34 = 128;
                }
                v35 = ((char *)(v28)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                    *(uint8_t *)v35 = 128;
                }
                v36 = ((char *)(v28)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                    *(uint8_t *)v36 = 128;
                }
                v37 = ((char *)(v28)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                    *(uint8_t *)v37 = 128;
                }
                v38 = ((char *)(v28)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                    *(uint8_t *)v38 = 128;
                }
                v39 = ((char *)(v28)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                    *(uint8_t *)v39 = 128;
                }
                v40 = ((char *)(v28)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                    *(uint8_t *)v40 = 128;
                }
                v41 = ((char *)(v28)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                    *(uint8_t *)v41 = 128;
                }
                v42 = ((char *)(v28)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                    *(uint8_t *)v42 = 128;
                }
                v43 = ((char *)(v28)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                    *(uint8_t *)v43 = 128;
                }
                v27 = v27 + 144;
            } while (v26 != v27);
            v24 = *(ptr_u *)&local_d0[64];
        }
        *(uint32_u *)&local_d0[60] = 0;
        if (v24 != NULL) {
            sub_144d9c130(((uint64_t)(v24)));
        }
    } else {
        v5 = 0;
    }
    return v5;
}

void *sub_1412c4340(struct class_1465afc70 *a1, struct s_1412c4340_1 *a2)
{
    uint16_t v1, v5;
    uint64_t v2, v4, v7, v12, v14, v15, v16, v27, v28, v36, v38;
    int32_t v3, v19, v20, v22, v24, v26, v31;
    struct s_1412c4340_32 *v6;
    void *v8, *v9, *v11;
    struct s_1412c4340_35 *v10;
    uint128_t v13, v29, v32, v33, v34, v35;
    struct s_1412c4340_33 *v17;
    int32_t v18, v21, v23;
    struct s_1412c4340_34 *v25;
    struct s_1412c4340_37 *v30;
    float v37;
    uint64_t local_170;
    uint64_t local_168;
    uint32_t local_160;
    uint32_t local_15c;
    uint64_t local_158;
    uint8_t local_14c[36];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];

    v1 = a2->f0x8_16;
    *(ptr_u *)&local_14c[20] = a1;
    if (v1 == 0) {
        return NULL;
    }
    local_170 = 0;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = v1;
    do {
        v6 = ((struct s_1412c4340_32 *)(*(ptr_u *)(a2->f0x0_64 + (v2 << 3))));
        if (v6 == NULL) goto continue_b11;
        if ((uint8_t)sub_1412c30e0(((struct s_140007340_32 *)(v6->f0x8_64)), v6->f0x10_16) != 0 || (v6->f0x18_8 & 8) == 0) goto continue_b11;
        v7 = v3;
        if (__builtin_expect(!!(v3 != (uint32_t)v4), 0)) {
            v8 = (void *)local_170;
        } else {
            v4 = (v3 < 2 ? 1 : v3 >> 1) + v3;
            v8 = (void *)sub_144d9c140(4, v4 << 2);
            v9 = (void *)local_170;
            if (v3 != 0) {
                memcpy(v8, v9, v7 << 2);
            }
            if (v9 != NULL) {
                sub_144d9c130(((uint64_t)(v9)));
            }
        }
        *(uint32_u *)(((char *)(v8)) + (v7 << 2)) = v2;
        local_170 = (uint64_t)v8;
        v5 = a2->f0x8_16;
        v3 = v3 + 1;
    continue_b11:
        v2 = v2 + 1;
    } while (v2 < v5);
    if (v3 == 1) {
        local_158 = v3;
    } else {
        if (__builtin_expect(!!(v3 == 0), 0)) {
            v10 = NULL;
            goto L_b43;
        }
        sub_144e523e0(&local_128, 1);
        QueryPerformanceCounter(local_f8);
        sub_144ea3f00(&local_128, ((void *)(*(uint64_u *)local_f8)));
        v11 = (void *)local_170;
        v12 = v3;
        local_158 = v12;
        sub_141285f60(v11, ((char *)(v11)) + (v12 << 2), ((uint64_t)(&local_128)));
    }
    sub_145513db0(local_f8);
    v13 = *(uint128_t *)local_f8;
    *(ptr_u *)&local_14c[12] = a2;
    v14 = 0;
    v15 = 0;
    for (;;) {
        v16 = a2->f0x8_16;
        *(uint64_u *)&local_14c[28] = v14;
        if (v14 >= v16) goto continue_b41;
        v17 = ((struct s_1400ffb50_32 *)(*(ptr_u *)(a2->f0x0_64 + (v14 << 3))));
        if (v17 == NULL) goto continue_b41;
        sub_144defd30(((struct s_140005a50_0 *)(local_14c)), v17->f0x10_16, 0);
        v18 = *(uint32_u *)&local_14c[4];
        if (v18 == 0) {
            v19 = v15;
        } else {
            v20 = *(uint32_u *)&local_14c[8];
            v21 = *(uint32_u *)local_14c;
            local_160 = 0;
            local_168 = (uint64_t)v17;
            local_15c = v20;
            v22 = v18;
            do {
                v23 = v21 % v18;
                v24 = ((v23 >> 31) & v18) + v23;
                if (__builtin_expect(!!((int32_t)v24 < 0 || v24 >= v17->f0x10_16), 1)) {
                    v25 = NULL;
                } else {
                    v25 = (struct s_1412c4340_34 *)((uint64_t)v24 * 9 + (uint64_t)v24 * 18 + v24 + v17->f0x8_64);
                }
                if ((uint8_t)sub_1412c4830(v25, 0) == 0) {
                    v19 = v15;
                } else {
                    v26 = v25->f0x4_32;
                    v10 = (struct s_1412c4340_35 *)sub_144eae890(v26);
                    if (v10 == NULL) {
                        v19 = v15;
                        v17 = (struct s_1412c4340_33 *)local_168;
                    } else {
                        if ((uint8_t)sub_1451b1100(*(uint32_u *)(v10->f0x20_64 + 92)) != 0) {
                            v19 = v15;
                        } else if ((uint8_t)sub_1451a55d0(v10) == 0) {
                            v19 = v15;
                        } else {
                            if ((int32_t)v15 > 49) {
                                v10 = NULL;
                                goto L_b43;
                            }
                            v19 = v15 + 1;
                            if ((int32_t)v15 > 9) break;
                            if ((uint8_t)sub_1412c4880(v26, 0) != 0) {
                                v27 = sub_1412c4920(v25->f0x0_32, v25->f0x4_32);
                                if ((((uint8_t)v27 ^ 1) | ((uint8_t (*)(FD_ANYARGS))VCALL(v10, 107))(v10)) != 1) {
                                    v17 = (struct s_1412c4340_33 *)local_168;
                                    goto continue_b39;
                                }
                                v28 = v25->f0x10_64;
                                v29 = v25->f0xc_32;
                                local_108 = v_shuffle32x4(v_shuffle32x4(insert128(v29, v28, 64, 64), (uint128_t)v28, 0, 2, 5, 7), v29, 0, 1, 2, 4);
                                if ((uint8_t)sub_1412c49d0(((struct s_1412c49d0_0 *)(*(uint64_u *)&local_14c[20])), &local_108, (uint8_t)v27) != 0) {
                                    if ((int32_t)local_160 > 2) break;
                                    local_160 = local_160 + 1;
                                    v17 = (struct s_1412c4340_33 *)local_168;
                                    goto continue_b39;
                                }
                                v30 = (struct s_1412c4340_37 *)sub_144edc640(v10->f0x9c_32);
                                if (v30 == NULL) goto L_b43;
                                v31 = v30->f0x20_32;
                                v17 = (struct s_1412c4340_33 *)local_168;
                                if (v31 == 0) goto L_b43;
                                local_118 = *(uint128_t *)(((char *)((void *)v10)) + 112);
                                sub_144dc3790(&local_118, &local_128);
                                v32 = v_fsub32x4(local_128, v13);
                                v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                                if (100.0f > as_f32((uint32_t)v35)) goto continue_b39;
                                v36 = sub_144dc06c0(v31);
                                v37 = f32_fma(0.00010230179f, as_f32((uint32_t)v35), -0.023017902f);
                                if ((uint32_t)v36 <= (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v_select32x4(insert128(v35, (uint32_t)-(int32_t)(v37 < 0.0f), 0, 32), u128(0x4643500046435000, 0x4643500046435000), insert128(0x3f800000, as_u32(f32_fma(-8500.0f, f32_min_x86(1.0f, v37), 12500.0f)), 0, 32))))) goto continue_b39;
                                goto L_b43;
                            }
                        }
                        v17 = (struct s_1412c4340_33 *)local_168;
                    }
                }
            continue_b39:
                v21 = v21 + local_15c;
                v15 = v19;
                v22 = v22 - 1;
            } while (v22 != 0);
        }
        a2 = ((struct s_140040120_33 *)(*(ptr_u *)&local_14c[12]));
        v15 = v19;
    continue_b41:
        v14 = *(uint64_u *)&local_14c[28] + 1;
        if (v14 == local_158) {
            v10 = NULL;
            break;
        }
    }
L_b43:
    v38 = local_170;
    if (v38 != 0) {
        sub_144d9c130(v38);
    }
    return (void *)v10;
}

int8_t sub_1412c4830(void *a1, uint8_t a2)
{
    void *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = ((char *)(a1)) + 24;
    v2 = *(uint8_t *)v1;
    if ((uint8_t)(a2 != 0 ? (uint32_t)(v2 == 3) : (uint32_t)(v2 != 0)) == 1) {
        v3 = sub_145122560(a1);
        if ((uint8_t)v3 == 0 && (*(uint8_t *)(((char *)(a1)) + 25) & 1) == 0) {
            return *(uint8_t *)v1 != 4;
        }
    }
    return 0;
}

int8_t sub_1412c4880(uint32_t a1, struct s_1412c4880_1 *a2)
{
    struct s_1412c4880_32 *v1;
    uint32_t v2, v5;
    uint64_t v3, v4, v6;

    v1 = (struct s_1412c4880_32 *)sub_144eae890(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if (a2 != NULL) {
        v3 = sub_144eb3750(v2);
        if (v3 == (uint64_t)a2) {
            return 1;
        }
    }
    v4 = sub_140114460(v2);
    if (v4 != 0) {
        return v4 == (uint64_t)a2;
    }
    if ((uint8_t)sub_144dc1de0(v2) == 0) {
        v5 = v1->f0xe8_32 & 0x380000;
        if (((v5 == 0x180000) | (a2 == NULL)) != 0) {
            return v5 != 0x180000;
        }
        v6 = sub_143b6c700(((struct class_1463e5de0 *)(a2->f0x20_64)), a2->f0x9c_32, v1);
        if ((uint8_t)v6 != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_1412c4920(uint32_t a1, uint32_t a2)
{
    void *v1;
    struct s_1412c4920_32 *v2, *v3;
    uint32_t v4;
    uint64_t v5;
    uint128_t v6, v7;
    uint8_t local_40[8];
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)sub_144eae890(a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (struct s_1412c4920_32 *)sub_14542a130(a1);
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            v3 = v2;
        } else {
            sub_144e523e0(local_40, v2->f0x14_32);
            v3 = (struct s_1412c4920_32 *)sub_1409506b0(a1, local_40);
        }
        v4 = (__clobbered_rcx & 0xffffffffffffff00) | ((v2 != NULL) & (uint8_t)(uint64_t)v3);
    } else {
        sub_140950650(a1, &local_28);
        v5 = VCALL(v1, 142)(v1, &local_38, 0);
        v6 = v_shuffle32x4(v_fmul32x4(local_38, local_28), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v4 = (v5 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
    }
    return v4;
}

int32_t sub_1412c49d0(struct s_1412c49d0_0 *a1, void *a2, uint8_t a3)
{
    uint64_t rbx;
    float v1;
    uint128_t v2, v13, v14, v15, v19, v20, v21, v22, v32, v33, v34;
    uint32_t v3, v8, v9, v10, v23, v28, v29, v30;
    void *v4, *v11, *v12, *v24, *v31;
    struct s_1412c49d0_32 *v5;
    uint64_t v6, v7, v18, v26, v27;
    struct s_1412c49d0_34 *v16;
    struct s_1412c49d0_35 *v17;
    struct s_1412c49d0_33 *v25;
    uint128_t local_b8;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;

    if (a3 != 0) {
        v1 = 900.0f;
    } else {
        v1 = 225.0f;
    }
    v2 = *(uint128_t *)a2;
    v3 = a1->f0x4c_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (void *)a1->f0x50_64;
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v6 = (uint64_t)v3 << 2;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(((char *)(v4)) + v7);
            if (v8 != 0x1ffff) {
                v9 = v8 & 0x1ffff;
                v10 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v9 << 2));
                if ((~v10 & v5->f0x30_32) == 0 && (v10 & 0x7fe0000) == (v8 & 0xfffe0000)) {
                    v11 = (void *)v5->f0x0_64;
                    if (v11 != NULL) {
                        v12 = ((char *)(v11)) + v9 * v5->f0x8_32;
                        local_88 = *(uint128_t *)(((char *)(v12)) + 112);
                        sub_144dc3790(&local_88, &local_b8);
                        rbx = (rbx & 0xffffffffffffff00) | 1;
                        v13 = v_fsub32x4(local_b8, v2);
                        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                        if (v1 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))) {
                            return rbx;
                        }
                        v16 = (struct s_1412c49d0_34 *)sub_144eb34d0(*(uint32_u *)(((char *)(v12)) + 156));
                        if (v16 != NULL) {
                            sub_14574dff0(v16->f0x118_32, &local_9c);
                            v17 = (struct s_1412c49d0_35 *)sub_14120ab50(local_9c);
                            if (v17 != NULL) {
                                v18 = v17->f0x10_64;
                                v19 = v17->f0xc_32;
                                v20 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v19, v18, 64, 64), (uint128_t)v18, 0, 2, 5, 7), v19, 0, 1, 2, 4), v2);
                                v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                                if (v1 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)))) {
                                    return rbx;
                                }
                            }
                        }
                    }
                }
            }
            v7 = v7 + 4;
            if (v6 == v7) break;
        }
    }
    v23 = a1->f0x17c_32;
    if (__builtin_expect(!!(v23 == 0), 1)) {
        rbx = 0;
        return rbx;
    }
    v24 = (void *)a1->f0x180_64;
    v25 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v26 = (uint64_t)v23 << 2;
    v27 = 0;
    for (;;) {
        v28 = *(uint32_u *)(((char *)(v24)) + v27);
        if (v28 != 0x1ffff) {
            v29 = v28 & 0x1ffff;
            v30 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v29 << 2));
            if ((~v30 & v25->f0x30_32) == 0 && (v30 & 0x7fe0000) == (v28 & 0xfffe0000)) {
                v31 = (void *)v25->f0x0_64;
                if (v31 != NULL) {
                    local_98 = *(uint128_t *)(((char *)(v31)) + v29 * v25->f0x8_32 + 112);
                    sub_144dc3790(&local_98, &local_b8);
                    v32 = v_fsub32x4(local_b8, v2);
                    v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                    if (__builtin_expect(!!(v1 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)))), 1)) {
                        rbx = 1;
                        return rbx;
                    }
                }
            }
        }
        v27 = v27 + 4;
        if (v26 == v27) {
            rbx = 0;
            return rbx;
        }
    }
}
