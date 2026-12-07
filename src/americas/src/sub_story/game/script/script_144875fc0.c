#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144875fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/task/ai_14011ca30.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/script/script_1401651a0.h"
#include "americas/src/sub_story/game/network/network_140176630.h"
#include "americas/src/sub_story/game/network/network_140176790.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_1401f4570.h"
#include "americas/src/sub_story/game/peds/peds_140217af0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/vfx/ShoreLineList.h"
#include "americas/src/sub_story/game/task/ai_1402ba4e0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_1402dd990.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140447fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/scene/scene_1406b9ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e17b0.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/script/script_1409cb130.h"
#include "americas/src/sub_story/game/script/script_1409cb1a0.h"
#include "americas/src/sub_story/game/physics/physics_1409e21b0.h"
#include "americas/src/sub_story/game/stats/stats_140b4c230.h"
#include "americas/src/sub_story/game/physics/physics_140bf86e0.h"
#include "americas/src/sub_story/game/system/system_140e82830.h"
#include "americas/src/sub_story/game/script/script_1410882a0.h"
#include "americas/src/sub_story/game/animation/animation_1411037a0.h"
#include "americas/src/sub_story/game/scene/scene_141152320.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/network/network_141472500.h"
#include "americas/src/sub_story/game/script/script_141622d20.h"
#include "americas/src/sub_story/game/system/system_14165f5a0.h"
#include "americas/src/sub_story/game/script/script_141704fa0.h"
#include "americas/src/sub_story/game/control/control_1417f5470.h"
#include "americas/src/sub_story/game/audio/audio_141851c50.h"
#include "americas/src/sub_story/game/frontend/frontend_141b22410.h"
#include "americas/src/sub_story/game/network/network_141b3dce0.h"
#include "americas/src/sub_story/game/audio/audio_141d02bb0.h"
#include "americas/src/sub_story/game/peds/peds_14206c360.h"
#include "americas/src/sub_story/game/script/script_14211fa40.h"
#include "americas/src/sub_story/game/script/script_142121730.h"
#include "americas/src/sub_story/game/script/script_142121cf0.h"
#include "americas/src/sub_story/game/audio/audio_142121f30.h"
#include "americas/src/sub_story/game/script/script_143b26020.h"
#include "americas/src/sub_story/game/vfx/vfx_144865530.h"
#include "americas/src/sub_story/game/vfx/vfx_1448683e0.h"
#include "americas/src/sub_story/game/system/system_144870f50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8a80.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8ab0.h"
#include "americas/src/sub_story/game/audio/audio_144f22960.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_145006910.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/task/ai_1450b8a10.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/script/script_145171d80.h"
#include "americas/src/sub_story/game/script/script_145171e80.h"
#include "americas/src/sub_story/game/task/ai_1451c47e0.h"
#include "americas/src/sub_story/game/script/script_1451d3cb0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/audio/audio_145211c60.h"
#include "americas/src/sub_story/game/audio/audio_145213d30.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/streaming/streaming_145414e50.h"
#include "americas/src/sub_story/game/script/script_1454c55a0.h"
#include "americas/src/sub_story/game/script/script_1454f7720.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145534890.h"

uint64_t sub_144875fc0(void *a1, struct s_144875fc0_1 *a2)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v4, v5;
    uint64_t v9, v11, v13, v14, v15;
    uint64_t local_60;
    uint8_t local_58[20];

    v1 = *(uint32_u *)&g_149e74bd0;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e74bd0, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint64_u *)a1;
            if (v4 == 0) {
                v4 = sub_144f97130(168);
                if (v4 != 0) {
                    *(uint32_u *)v4 = 0xffffffff;
                    *(uint128_t *)v4 = 0;
                    *(v256_u *)(v4 + 40) = v256(0, 0, 0, 0);
                    *(v256_u *)(v4 + 72) = v256(0, 0, 0, 0);
                    *(v256_u *)(v4 + 104) = v256(0, 0, 0, 0);
                    *(v256_u *)(v4 + 136) = v256(0, 0, 0, 0);
                    *(v256_u *)(v4 + 8) = v256(0, 0, 0, 0);
                }
                *(uint64_u *)a1 = v4;
            }
            *(uint32_u *)&local_58[16] = a2->f0x10_32;
            *(uint128_t *)local_58 = *(uint128_u *)a2;
            sub_141704fa0(v4 + 104, local_58, 0);
            return sub_140465670(&g_149e74bd0);
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&g_149e74bd0, v1, v1 + 0x10000);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)*(uint64_u *)&g_149e74be0 >> 7) & 0xffffff;
        if (v8 != 0) {
            v9 = *(uint64_u *)&g_149e74be0;
            v10 = v8;
            for (;;) {
                if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                    pause();
                    v9 = *(uint64_u *)&g_149e74be0;
                } else {
                    v11 = atomic_cas64((uint64_t)&g_149e74be0, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                    v12 = v9 == v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b17;
                    v9 = v13;
                }
                if (v10 == 1) break;
                v10 = v10 - 1;
            }
        }
        v14 = *(uint64_u *)&g_149e74be0;
        do {
            local_60 = v14;
            for (; v14 <= 4294967295; v14 = local_60) {
                if ((uint8_t)sub_140006180(&g_149e74be0, 1, &local_60) != 0) goto L_b17;
            }
            v15 = atomic_cas64((uint64_t)&g_149e74be0, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (local_60 != (uint64_t)v14);
    L_b17:
        v1 = v5;
    }
}

uint64_t sub_144876150(void *a1, struct s_144876150_1 *a2)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v4, v5;
    uint64_t v9, v11, v13, v14, v15;
    uint64_t local_60;
    uint8_t local_58[20];

    v1 = *(uint32_u *)&g_149e74bd0;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e74bd0, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint64_u *)a1;
            if (v4 == 0) {
                v4 = sub_144f97130(168);
                if (v4 != 0) {
                    *(uint32_u *)v4 = 0xffffffff;
                    *(uint128_t *)v4 = 0;
                    *(v256_u *)(v4 + 40) = v256(0, 0, 0, 0);
                    *(v256_u *)(v4 + 72) = v256(0, 0, 0, 0);
                    *(v256_u *)(v4 + 104) = v256(0, 0, 0, 0);
                    *(v256_u *)(v4 + 136) = v256(0, 0, 0, 0);
                    *(v256_u *)(v4 + 8) = v256(0, 0, 0, 0);
                }
                *(uint64_u *)a1 = v4;
            }
            *(uint32_u *)&local_58[16] = a2->f0x10_32;
            *(uint128_t *)local_58 = *(uint128_u *)a2;
            sub_141704fa0(v4 + 120, local_58, 0);
            return sub_140465670(&g_149e74bd0);
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&g_149e74bd0, v1, v1 + 0x10000);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)*(uint64_u *)&g_149e74be0 >> 7) & 0xffffff;
        if (v8 != 0) {
            v9 = *(uint64_u *)&g_149e74be0;
            v10 = v8;
            for (;;) {
                if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                    pause();
                    v9 = *(uint64_u *)&g_149e74be0;
                } else {
                    v11 = atomic_cas64((uint64_t)&g_149e74be0, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                    v12 = v9 == v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b17;
                    v9 = v13;
                }
                if (v10 == 1) break;
                v10 = v10 - 1;
            }
        }
        v14 = *(uint64_u *)&g_149e74be0;
        do {
            local_60 = v14;
            for (; v14 <= 4294967295; v14 = local_60) {
                if ((uint8_t)sub_140006180(&g_149e74be0, 1, &local_60) != 0) goto L_b17;
            }
            v15 = atomic_cas64((uint64_t)&g_149e74be0, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (local_60 != (uint64_t)v14);
    L_b17:
        v1 = v5;
    }
}

uint64_t sub_1448762e0(void *a1, struct s_1448762e0_1 *a2)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v4, v5;
    uint64_t v9, v11, v13, v14, v15;
    uint64_t local_60;
    uint8_t local_58[20];

    v1 = *(uint32_u *)&g_149e74bd0;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e74bd0, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint64_u *)a1;
            if (v4 == 0) {
                v4 = sub_144f97130(168);
                if (v4 != 0) {
                    *(uint32_u *)v4 = 0xffffffff;
                    *(uint128_t *)v4 = 0;
                    *(v256_u *)(v4 + 40) = v256(0, 0, 0, 0);
                    *(v256_u *)(v4 + 72) = v256(0, 0, 0, 0);
                    *(v256_u *)(v4 + 104) = v256(0, 0, 0, 0);
                    *(v256_u *)(v4 + 136) = v256(0, 0, 0, 0);
                    *(v256_u *)(v4 + 8) = v256(0, 0, 0, 0);
                }
                *(uint64_u *)a1 = v4;
            }
            *(uint32_u *)&local_58[16] = a2->f0x10_32;
            *(uint128_t *)local_58 = *(uint128_u *)a2;
            sub_141622d20(v4 + 136, local_58, 0);
            return sub_140465670(&g_149e74bd0);
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&g_149e74bd0, v1, v1 + 0x10000);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)*(uint64_u *)&g_149e74be0 >> 7) & 0xffffff;
        if (v8 != 0) {
            v9 = *(uint64_u *)&g_149e74be0;
            v10 = v8;
            for (;;) {
                if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                    pause();
                    v9 = *(uint64_u *)&g_149e74be0;
                } else {
                    v11 = atomic_cas64((uint64_t)&g_149e74be0, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                    v12 = v9 == v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b17;
                    v9 = v13;
                }
                if (v10 == 1) break;
                v10 = v10 - 1;
            }
        }
        v14 = *(uint64_u *)&g_149e74be0;
        do {
            local_60 = v14;
            for (; v14 <= 4294967295; v14 = local_60) {
                if ((uint8_t)sub_140006180(&g_149e74be0, 1, &local_60) != 0) goto L_b17;
            }
            v15 = atomic_cas64((uint64_t)&g_149e74be0, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (local_60 != (uint64_t)v14);
    L_b17:
        v1 = v5;
    }
}

uint64_t sub_144876470(void *a1, struct s_144876470_1 *a2)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v4, v5;
    uint64_t v9, v11, v13, v14, v15;
    uint64_t local_60;
    uint8_t local_58[20];

    v1 = *(uint32_u *)&g_149e74bd0;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e74bd0, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint64_u *)a1;
            if (v4 == 0) {
                v4 = sub_144f97130(168);
                if (v4 != 0) {
                    *(uint32_u *)v4 = 0xffffffff;
                    *(uint128_t *)v4 = 0;
                    *(v256_u *)(v4 + 40) = v256(0, 0, 0, 0);
                    *(v256_u *)(v4 + 72) = v256(0, 0, 0, 0);
                    *(v256_u *)(v4 + 104) = v256(0, 0, 0, 0);
                    *(v256_u *)(v4 + 136) = v256(0, 0, 0, 0);
                    *(v256_u *)(v4 + 8) = v256(0, 0, 0, 0);
                }
                *(uint64_u *)a1 = v4;
            }
            *(uint32_u *)&local_58[16] = a2->f0x10_32;
            *(uint128_t *)local_58 = *(uint128_u *)a2;
            sub_141622d20(v4 + 152, local_58, 0);
            return sub_140465670(&g_149e74bd0);
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&g_149e74bd0, v1, v1 + 0x10000);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)*(uint64_u *)&g_149e74be0 >> 7) & 0xffffff;
        if (v8 != 0) {
            v9 = *(uint64_u *)&g_149e74be0;
            v10 = v8;
            for (;;) {
                if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                    pause();
                    v9 = *(uint64_u *)&g_149e74be0;
                } else {
                    v11 = atomic_cas64((uint64_t)&g_149e74be0, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                    v12 = v9 == v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b17;
                    v9 = v13;
                }
                if (v10 == 1) break;
                v10 = v10 - 1;
            }
        }
        v14 = *(uint64_u *)&g_149e74be0;
        do {
            local_60 = v14;
            for (; v14 <= 4294967295; v14 = local_60) {
                if ((uint8_t)sub_140006180(&g_149e74be0, 1, &local_60) != 0) goto L_b17;
            }
            v15 = atomic_cas64((uint64_t)&g_149e74be0, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (local_60 != (uint64_t)v14);
    L_b17:
        v1 = v5;
    }
}

void sub_144876600(void *a1, void *a2)
{
    uint32_t v1, v2, v5, v13, v15, v17;
    bool v3, v14, v19, v23;
    struct s_144876600_32 *v4;
    uint64_t v6, v7, v8, v9, v12;
    void *v10, *v11;
    int64_t v16, v18, v20, v21, v22;
    uint64_t local_40;

    if (*(uint64_u *)a1 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_149e74bd0;
    for (;;) {
        if (__builtin_expect(!!((v1 & 0x10000ff) == 0), 1)) {
            v2 = atomic_cas32((uint64_t)&g_149e74bd0, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(ptr_u *)a1;
            v5 = *(uint32_u *)a2;
            v6 = v4->f0x2c_32;
            v7 = (v6 << 2) + (v6 << 4);
            for (;;) {
                v8 = v7 - 20;
                if (v7 == 0) break;
                v9 = v4->f0x30_64;
                if (v5 == *(uint32_u *)(v9 + v7 - 12)) {
                    v10 = (void *)(v8 + v9);
                    v11 = v10 + 20;
                    memmove(v10, v11, v9 + v6 * 20 - (uint64_t)v11);
                    v4->f0x2c_32 = v4->f0x2c_32 - 1;
                    break;
                }
                v7 = v8;
            }
            sub_140465670(&g_149e74bd0); return;
        }
        v12 = v1;
        v13 = atomic_cas32((uint64_t)&g_149e74bd0, v1, v1 + 0x10000);
        v14 = v1 == v13;
        if (v1 != v13) {
            v1 = v14 ? v12 : (uint64_t)v13;
            continue;
        }
        v15 = ((uint32_t)*(uint64_u *)&g_149e74be0 >> 7) & 0xffffff;
        v16 = *(uint64_u *)&g_149e74be0;
        v17 = v15;
        while (v17 != 0) {
            if (__builtin_expect(!!(v16 < 4294967296), 0)) {
                pause();
                v16 = *(uint64_u *)&g_149e74be0;
            } else {
                v18 = atomic_cas64((uint64_t)&g_149e74be0, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                v19 = v16 == v18;
                v20 = v19 ? v16 : v18;
                if (v16 == v20) goto L_b17;
                v16 = v20;
            }
            v17 = v17 - 1;
        }
        v21 = *(uint64_u *)&g_149e74be0;
        do {
            local_40 = v21;
            for (; v21 <= 4294967295; v21 = local_40) {
                if ((uint8_t)sub_140006180(&g_149e74be0, 1, &local_40) != 0) goto L_b17;
            }
            v22 = atomic_cas64((uint64_t)&g_149e74be0, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
            v23 = v21 == v22;
            v21 = v23 ? v21 : v22;
        } while (local_40 != (uint64_t)v21);
    L_b17:
        v1 = v12;
    }
}

void sub_144876780(void *a1, void *a2)
{
    uint32_t v1, v2, v5, v13, v15, v17;
    bool v3, v14, v19, v23;
    struct s_144876780_32 *v4;
    uint64_t v6, v7, v8, v9, v12;
    void *v10, *v11;
    int64_t v16, v18, v20, v21, v22;
    uint64_t local_40;

    if (*(uint64_u *)a1 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_149e74bd0;
    for (;;) {
        if (__builtin_expect(!!((v1 & 0x10000ff) == 0), 1)) {
            v2 = atomic_cas32((uint64_t)&g_149e74bd0, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(ptr_u *)a1;
            v5 = *(uint32_u *)a2;
            v6 = v4->f0x3c_32;
            v7 = (v6 << 2) + (v6 << 4);
            for (;;) {
                v8 = v7 - 20;
                if (v7 == 0) break;
                v9 = v4->f0x40_64;
                if (v5 == *(uint32_u *)(v9 + v7 - 12)) {
                    v10 = (void *)(v8 + v9);
                    v11 = v10 + 20;
                    memmove(v10, v11, v9 + v6 * 20 - (uint64_t)v11);
                    v4->f0x3c_32 = v4->f0x3c_32 - 1;
                    break;
                }
                v7 = v8;
            }
            sub_140465670(&g_149e74bd0); return;
        }
        v12 = v1;
        v13 = atomic_cas32((uint64_t)&g_149e74bd0, v1, v1 + 0x10000);
        v14 = v1 == v13;
        if (v1 != v13) {
            v1 = v14 ? v12 : (uint64_t)v13;
            continue;
        }
        v15 = ((uint32_t)*(uint64_u *)&g_149e74be0 >> 7) & 0xffffff;
        v16 = *(uint64_u *)&g_149e74be0;
        v17 = v15;
        while (v17 != 0) {
            if (__builtin_expect(!!(v16 < 4294967296), 0)) {
                pause();
                v16 = *(uint64_u *)&g_149e74be0;
            } else {
                v18 = atomic_cas64((uint64_t)&g_149e74be0, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                v19 = v16 == v18;
                v20 = v19 ? v16 : v18;
                if (v16 == v20) goto L_b17;
                v16 = v20;
            }
            v17 = v17 - 1;
        }
        v21 = *(uint64_u *)&g_149e74be0;
        do {
            local_40 = v21;
            for (; v21 <= 4294967295; v21 = local_40) {
                if ((uint8_t)sub_140006180(&g_149e74be0, 1, &local_40) != 0) goto L_b17;
            }
            v22 = atomic_cas64((uint64_t)&g_149e74be0, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
            v23 = v21 == v22;
            v21 = v23 ? v21 : v22;
        } while (local_40 != (uint64_t)v21);
    L_b17:
        v1 = v12;
    }
}

void sub_144876900(void *a1, void *a2)
{
    uint32_t v1, v2, v5, v13, v15, v17;
    bool v3, v14, v19, v23;
    struct s_144876900_32 *v4;
    uint64_t v6, v7, v8, v9, v12;
    void *v10, *v11;
    int64_t v16, v18, v20, v21, v22;
    uint64_t local_40;

    if (*(uint64_u *)a1 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_149e74bd0;
    for (;;) {
        if (__builtin_expect(!!((v1 & 0x10000ff) == 0), 1)) {
            v2 = atomic_cas32((uint64_t)&g_149e74bd0, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(ptr_u *)a1;
            v5 = *(uint32_u *)a2;
            v6 = v4->f0x5c_32;
            v7 = (v6 << 3) + (v6 << 4);
            for (;;) {
                v8 = v7 - 24;
                if (v7 == 0) break;
                v9 = v4->f0x60_64;
                if (v5 == *(uint32_u *)(v9 + v7 - 12)) {
                    v10 = (void *)(v8 + v9);
                    v11 = v10 + 24;
                    memmove(v10, v11, v9 + v6 * 24 - (uint64_t)v11);
                    v4->f0x5c_32 = v4->f0x5c_32 - 1;
                    break;
                }
                v7 = v8;
            }
            sub_140465670(&g_149e74bd0); return;
        }
        v12 = v1;
        v13 = atomic_cas32((uint64_t)&g_149e74bd0, v1, v1 + 0x10000);
        v14 = v1 == v13;
        if (v1 != v13) {
            v1 = v14 ? v12 : (uint64_t)v13;
            continue;
        }
        v15 = ((uint32_t)*(uint64_u *)&g_149e74be0 >> 7) & 0xffffff;
        v16 = *(uint64_u *)&g_149e74be0;
        v17 = v15;
        while (v17 != 0) {
            if (__builtin_expect(!!(v16 < 4294967296), 0)) {
                pause();
                v16 = *(uint64_u *)&g_149e74be0;
            } else {
                v18 = atomic_cas64((uint64_t)&g_149e74be0, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                v19 = v16 == v18;
                v20 = v19 ? v16 : v18;
                if (v16 == v20) goto L_b17;
                v16 = v20;
            }
            v17 = v17 - 1;
        }
        v21 = *(uint64_u *)&g_149e74be0;
        do {
            local_40 = v21;
            for (; v21 <= 4294967295; v21 = local_40) {
                if ((uint8_t)sub_140006180(&g_149e74be0, 1, &local_40) != 0) goto L_b17;
            }
            v22 = atomic_cas64((uint64_t)&g_149e74be0, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
            v23 = v21 == v22;
            v21 = v23 ? v21 : v22;
        } while (local_40 != (uint64_t)v21);
    L_b17:
        v1 = v12;
    }
}

void sub_144876a80(void *a1, void *a2)
{
    uint32_t v1, v2, v5, v13, v15, v17;
    bool v3, v14, v19, v23;
    struct s_144876a80_32 *v4;
    uint64_t v6, v7, v8, v9, v12;
    void *v10, *v11;
    int64_t v16, v18, v20, v21, v22;
    uint64_t local_40;

    if (*(uint64_u *)a1 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_149e74bd0;
    for (;;) {
        if (__builtin_expect(!!((v1 & 0x10000ff) == 0), 1)) {
            v2 = atomic_cas32((uint64_t)&g_149e74bd0, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(ptr_u *)a1;
            v5 = *(uint32_u *)a2;
            v6 = v4->f0x7c_32;
            v7 = (v6 << 2) + (v6 << 4);
            for (;;) {
                v8 = v7 - 20;
                if (v7 == 0) break;
                v9 = v4->f0x80_64;
                if (v5 == *(uint32_u *)(v9 + v7 - 12)) {
                    v10 = (void *)(v8 + v9);
                    v11 = v10 + 20;
                    memmove(v10, v11, v9 + v6 * 20 - (uint64_t)v11);
                    v4->f0x7c_32 = v4->f0x7c_32 - 1;
                    break;
                }
                v7 = v8;
            }
            sub_140465670(&g_149e74bd0); return;
        }
        v12 = v1;
        v13 = atomic_cas32((uint64_t)&g_149e74bd0, v1, v1 + 0x10000);
        v14 = v1 == v13;
        if (v1 != v13) {
            v1 = v14 ? v12 : (uint64_t)v13;
            continue;
        }
        v15 = ((uint32_t)*(uint64_u *)&g_149e74be0 >> 7) & 0xffffff;
        v16 = *(uint64_u *)&g_149e74be0;
        v17 = v15;
        while (v17 != 0) {
            if (__builtin_expect(!!(v16 < 4294967296), 0)) {
                pause();
                v16 = *(uint64_u *)&g_149e74be0;
            } else {
                v18 = atomic_cas64((uint64_t)&g_149e74be0, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                v19 = v16 == v18;
                v20 = v19 ? v16 : v18;
                if (v16 == v20) goto L_b17;
                v16 = v20;
            }
            v17 = v17 - 1;
        }
        v21 = *(uint64_u *)&g_149e74be0;
        do {
            local_40 = v21;
            for (; v21 <= 4294967295; v21 = local_40) {
                if ((uint8_t)sub_140006180(&g_149e74be0, 1, &local_40) != 0) goto L_b17;
            }
            v22 = atomic_cas64((uint64_t)&g_149e74be0, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
            v23 = v21 == v22;
            v21 = v23 ? v21 : v22;
        } while (local_40 != (uint64_t)v21);
    L_b17:
        v1 = v12;
    }
}

void sub_144876c00(void)
{
    *(uint8_t *)&g_149e728c0 = 0;
    return;
}

int8_t sub_144876c10(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint8_t v1;
    uint64_t v2, v3, v4;

    if (a1 == 0) {
        return 0;
    }
    v1 = 1;
    if (*(uint32_u *)a2 != a3) {
        v2 = a1;
        v3 = v2 - 1;
        v4 = 0;
        do {
            if (v3 == v4) {
                return 0;
            }
            a2 = a2 + 20;
            v4 = v4 + 1;
        } while (*(uint32_u *)a2 != a3);
        v1 = v4 < v2;
    }
    *(uint32_u *)a4 = *(uint32_u *)(a2 + 8);
    return v1;
}

void sub_144876c60(void *a1, struct s_1450b8cf0_0 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_38 = *(uint128_t *)a3;
    if ((uint8_t)sub_1450b8cf0(a2, &local_38) != 0) {
        v1 = 0;
    } else {
        local_58 = *(uint128_t *)a3;
        sub_1401f4570(a2, &local_48, &local_58);
        v2 = v_fsub32x4(local_48, *(uint128_u *)a3);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v1 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    }
    *(uint128_t *)a1 = v1;
    return;
}

void sub_144876ce0(struct s_144876ce0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    a1->f0x2c8_32 = a2;
    a1->f0x2cc_32 = a3;
    a1->f0x2d0_32 = a4;
    return;
}

void sub_144876d00(void *a1, uint32_t a2)
{
    uint8_t local_58[72];

    sub_145534890(local_58, "VFXASL_%08X", a2);
    *(uint32_u *)a1 = (uint32_t)sub_144fc21d0(local_58, 0);
    return;
}

void *sub_144876d40(uint32_t a1)
{
    return (void *)((uint64_t)a1 * 752 + 0x149e74e90);
}

void sub_144876d60(struct s_144876d60_0 *a1, uint32_t a2)
{
    sub_1410882a0(a1->f0x428_8, a2); return;
}

void sub_144876d70(struct s_144876d70_0 *a1)
{
    struct s_1418527c0_0 *v1;
    struct s_1418527c0_1 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint128_t local_3b8;
    uint8_t local_3e[38];

    v1 = (struct s_1418527c0_0 *)sub_144876e80(a1->f0x110_32);
    if (v1 != NULL) {
        if (a1->f0x40_64 != 0) {
            sub_1452b3070(&local_3b8);
            v2 = (struct s_1418527c0_1 *)a1->f0x40_64;
            v3 = a1->f0x0_32;
            v4 = a1->f0x4_32;
            v5 = a1->f0x8_32;
            v6 = *(uint128_t *)((void *)v2 + 112);
            v7 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)((void *)v2 + 96), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)((void *)v2 + 80), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)((void *)v2 + 64), v6)));
            v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v9 = v_shuffle32x4(v7, v6, 0, 1, 2, 7);
            v10 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8), v9));
            v11 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
            v12 = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v6), 0, 1, 2, 7);
            v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_3b8 = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v12);
            sub_1418527c0(v1, v2, &local_3b8, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0, 0);
            sub_144de1380(local_3e);
        }
    }
    return;
}

uint64_t sub_144876e80(uint32_t a1)
{
    struct s_1451e3ff0_1 *v1;
    int32_t v2;
    uint32_t v3, v6, v7, v9;
    uint64_t v4, v5, v8;
    struct s_144dd3550_0 *v10;
    uint8_t local_58[8];
    uint8_t local_50[8];
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_38;

    v1 = *(ptr_u *)&g_149e8c6e0;
    v2 = (uint32_t)sub_145352f90(v1);
    if (v2 < 1) {
        v3 = 0xffffffff;
    } else if (v1 == NULL) {
        v3 = 0xffffffff;
    } else {
        v4 = 0;
        v5 = (uint32_t)(v2 - 1);
        do {
            v6 = (uint32_t)(v4 + v5) >> 1;
            v7 = (uint32_t)sub_145352f70(v1, v6);
            if (v7 < a1) {
                v4 = v6 + 1;
            } else {
                if (v7 <= a1) {
                    sub_1451e3fc0(&local_44, v1, v6);
                    v3 = local_44;
                    goto L_b10;
                }
                v5 = v6 - 1;
            }
        } while ((int32_t)v4 <= (int32_t)v5);
        v3 = 0xffffffff;
    }
L_b10:
    v8 = *(uint32_u *)&g_14ab4344c;
    *(uint32_u *)local_58 = v3;
    *(uint32_u *)&local_58[4] = 0xffffffff;
    sub_145213ee0(local_58, local_50);
    if (*(uint32_u *)local_50 - 1 <= 0xfffffffc) {
        *(uint64_u *)local_50 = v8 | 0xffffffff00000000;
        sub_145213ee0(local_50, &local_38);
        v9 = local_38;
        sub_145213ee0(local_58, &local_40);
        if (__builtin_expect(!!(v9 != local_40), 0)) {
            v10 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            return sub_144dd3550(v10, *(uint32_u *)local_58, 194);
        }
    }
    return 0;
}

float sub_144876f90(void)
{
    void *v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)(v1 + 64);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))), v3);
        v7 = v_shuffle32x4(v_fmul32x4(v6, 0x3f80000000000000), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v10 = v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v11 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v10);
        v12 = rsqrtps(v11);
        v13 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v11);
        v14 = v_fmul32x4(v9, v9);
        v15 = v_fmuladd32x4(v_fmul32x4(v14, v14), v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v16 = v_fmul32x4(v_select32x4(v9, v_fmuladd32x4(v_fneg32x4(v15), v13, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v15, v13)), u128(0x42652ee142652ee1, 0x42652ee142652ee1));
        v17 = v_shuffle32x4(v_fmul32x4(v6, 0x3f800000), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        if (v_fcmp_ole32x4(v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), 0) != 0) {
            v16 = v_fsub32x4(0x43b40000, v16);
        }
        v2 = as_u32(as_f32((uint32_t)v16) + -90.0f);
    }
    return as_f32(v2);
}

void *sub_144877140(struct s_144877140_0 *a1, void *a2)
{
    struct s_144877140_32 *v1;
    uint8_t v2, v3;
    uint128_t local_28;

    if (a1 != NULL) {
        v1 = (struct s_144877140_32 *)sub_140221da0();
        if (v1 != NULL) {
            sub_140222100(v1, 0, 20.0f, 0, 50);
            local_28 = *(uint128_t *)a2;
            sub_1451c5ee0(v1, &local_28);
            v2 = v1->f0xbd7_8;
            v3 = v1->f0xbd6_8;
            v1->f0xbd7_8 = v2 | 8;
            v1->f0xbd5_8 = a1->f0x54_8;
            v1->f0xbd8_8 = (v1->f0xbd8_8 & 0xfd) | (((a1->f0x4_32 & 0x300000) == 0x100000) << 1);
            v1->f0xbd7_8 = v2 | 9;
            v1->f0xb90_32 = a1->f0x40_32;
            v1->f0xbcc_32 = a1->f0x44_32;
            v1->f0xbd4_8 = a1->f0x55_8;
            v1->f0xbd6_8 = (v3 & 0xbf) | (((a1->f0x4_32 & 0x300) == 256) << 6);
            return (void *)v1;
        }
    }
    return NULL;
}

void sub_144877250(uint32_t a1, int32_t a2)
{
    uint32_t v1, v2, v6, v8, v9, v11, v16, v18, v20;
    bool v3, v17, v22, v26;
    uint64_t v4, v5, v13, v15;
    int32_t v7;
    uint128_t v10;
    void *v12;
    struct s_144877250_32 *v14;
    uint64_t v19, v21, v23, v24, v25;
    uint64_t local_50;

    v1 = *(uint32_u *)&g_149e8d940;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e8d940, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint16_u *)&g_14a9f3c98;
            v5 = a1;
            v6 = v4 / v5;
            v7 = v4 % v5;
            v8 = (v7 < a2 ? v7 : a2) + v6 * a2;
            v9 = (v7 > a2) + v6 + v8;
            if (v8 >= v9) {
                sub_140323580(&g_149e8d940); return;
            }
            v10 = *(uint32_u *)&g_14abbef4c;
            v11 = ((uint64_t)&g_149e8d948 & 0xffffffffffffff00) | *(uint8_t *)&g_14a9f49d8;
            v12 = *(ptr_u *)&g_14a9f3c90;
            v13 = v8;
            do {
                v14 = *(ptr_u *)(v12 + (v13 << 3));
                if ((int32_t)v14->f0x2c4_32 >= 1) {
                    VCALL(v14, 5)(v14, v10, v11);
                    v12 = *(ptr_u *)&g_14a9f3c90;
                }
                v13 = v13 + 1;
            } while ((uint32_t)v13 != v9);
            sub_140323580(&g_149e8d940); return;
        }
        v15 = v1;
        v16 = atomic_cas32((uint64_t)&g_149e8d940, v1, v1 + 256);
        v17 = v1 == v16;
        if (v1 != v16) {
            v1 = v17 ? v15 : (uint64_t)v16;
            continue;
        }
        v18 = ((uint32_t)*(uint64_u *)&g_149e8d948 >> 7) & 0xffffff;
        if (v18 != 0) {
            v19 = *(uint64_u *)&g_149e8d948;
            v20 = v18;
            for (;;) {
                if (__builtin_expect(!!(v19 < 4294967296), 0)) {
                    pause();
                    v19 = *(uint64_u *)&g_149e8d948;
                } else {
                    v21 = atomic_cas64((uint64_t)&g_149e8d948, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
                    v22 = v19 == v21;
                    v23 = v22 ? v19 : v21;
                    if (v19 == v23) goto L_b17;
                    v19 = v23;
                }
                if (v20 == 1) break;
                v20 = v20 - 1;
            }
        }
        v24 = *(uint64_u *)&g_149e8d948;
        do {
            local_50 = v24;
            for (; v24 <= 4294967295; v24 = local_50) {
                if ((uint8_t)sub_140006180(&g_149e8d948, 1, &local_50) != 0) goto L_b17;
            }
            v25 = atomic_cas64((uint64_t)&g_149e8d948, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
            v26 = v24 == v25;
            v24 = v26 ? v24 : v25;
        } while (local_50 != (uint64_t)v24);
    L_b17:
        v1 = v15;
    }
}

int8_t sub_1448773e0(void)
{
    uint64_t rbx;
    int32_t v1, v3, v7, v11, v12, v16, v20;
    uint64_t v2, v5, v9, v10, v13, v17;
    void *v4;
    int32_t v6;
    struct s_1448773e0_32 *v8;
    struct s_1448773e0_33 *v14;
    uint8_t v15;
    struct s_1448773e0_34 *v18;
    struct s_144dd33e0_1 *v19;
    uint8_t local_9b8[16];
    uint8_t local_9a8[2400];

    v1 = *(uint32_u *)&g_14a9edbf0;
    if (v1 != 0) {
        v2 = v1;
    } else {
        *(uint32_u *)&g_14a9eddf4 = 0;
        *(uint32_u *)&g_14a9ee5f8 = 0;
        sub_143b26020(local_9b8);
        v3 = *(uint32_u *)&local_9b8[4];
        if (v3 == 0) {
            v4 = *(ptr_u *)&local_9b8[8];
        } else {
            v4 = *(ptr_u *)&local_9b8[8];
            v5 = 0;
            v6 = *(uint32_u *)&g_14a9ee5f8;
            do {
                v7 = *(uint32_u *)(v4 + (v5 << 3));
                if ((~v7 & 0x3fffff) == 0) goto continue_b11;
                v8 = (struct s_1448773e0_32 *)sub_144e929d0(v7);
                if (v8 == NULL) goto continue_b11;
                if (((v6 > 255) | (uint8_t)sub_144ead9f0(v8->f0x264_32)) != 0) goto continue_b11;
                v9 = (int64_t)v6 << 3;
                if (v6 != 0) {
                    v10 = 0;
                    do {
                        if (*(uint64_u *)(g_14a9eddf8 + v10) == (uint64_t)v8) goto continue_b11;
                        v10 = v10 + 8;
                    } while (v9 != v10);
                }
                v11 = v6 + 1;
                *(uint32_u *)&g_14a9ee5f8 = v11;
                *(ptr_u *)(g_14a9eddf8 + v9) = v8;
                v6 = v11;
            continue_b11:
                v5 = v5 + 1;
            } while (v5 != v3);
        }
        *(uint32_u *)&local_9b8[4] = 0;
        if (__builtin_expect(!!((void *)local_9a8 != v4 && v4 != NULL), 0)) {
            sub_144d9c130(v4);
        }
        v2 = *(uint32_u *)&g_14a9edbf0;
        rbx = v3;
    }
    v12 = *(uint32_u *)&g_14a9ee5f8;
    if (__builtin_expect(!!((uint32_t)v2 >= v12), 0)) {
        v13 = v12;
        *(uint32_u *)&g_14a9edbf0 = v2;
        return (uint32_t)v2 == (uint32_t)v13;
    }
    v2 = (uint32_t)v2;
    do {
        v14 = *(ptr_u *)(g_14a9eddf8 + (v2 << 3));
        v15 = v14->f0x294_8;
        v16 = (rbx & 0xffffffffffffff00) | v15;
        *(uint128_t *)local_9b8 = 0;
        v17 = sub_144ddb100(0);
        if ((uint8_t)sub_145171e80(v17, v14->f0x17c_32, local_9b8) == 0) goto continue_b21;
        v18 = *(ptr_u *)local_9b8;
        v19 = *(ptr_u *)&local_9b8[8];
        if ((uint32_t)sub_144dd3460(v18, v19) != 29) goto continue_b21;
        if (__builtin_expect(!!(((v18 != NULL) & (uint8_t)sub_144dd33e0(v18, v19, 29, 0)) == 1), 1)) {
            v20 = (rbx & 0xffffffffffffff00) | ((v15 >> 2) & 1);
            sub_1448776f0(v18->f0x4_32, v20, 1);
            sub_1448776f0(v18->f0x14_32, v20, 1);
            sub_1448776f0(v18->f0x8_32, v20, 1);
            sub_1448776f0(v18->f0x18_32, v20, 1);
            sub_1448776f0(v18->f0x2c_32, v20, 1);
            sub_1448776f0(v18->f0xc_32, v20, 1);
            sub_1448776f0(v18->f0x10_32, v20, 1);
            sub_1448776f0(v18->f0x24_32, v20, 1);
            sub_1448776f0(v18->f0x28_32, v20, 1);
            sub_1448776f0(v18->f0x20_32, v20, 1);
            sub_1448776f0(v18->f0x38_32, v20, 1);
            sub_1448776f0(v18->f0x34_32, v20, 1);
            v2 = (uint32_t)v2 + 1;
            v13 = *(uint32_u *)&g_14a9ee5f8;
            *(uint32_u *)&g_14a9edbf0 = v2;
            return (uint32_t)v2 == (uint32_t)v13;
        }
    continue_b21:
        v13 = *(uint32_u *)&g_14a9ee5f8;
        v2 = v2 + 1;
        rbx = v16;
    } while (v2 < v13);
    *(uint32_u *)&g_14a9edbf0 = v2;
    return (uint32_t)v2 == (uint32_t)v13;
}

uint64_t sub_144877660(uint64_t a1)
{
    struct s_144dd3550_0 *v1;
    uint32_t local_1c;

    v1 = (struct s_144dd3550_0 *)sub_144ddb100(0);
    sub_144dd3330((uint32_t)a1, &local_1c);
    return sub_144dd3550(v1, local_1c, 152);
}

uint64_t sub_1448776a0(uint64_t a1)
{
    struct s_144dd3550_0 *v1;
    uint32_t local_1c;

    v1 = (struct s_144dd3550_0 *)sub_144ddb100(0);
    sub_144dd3330((uint32_t)a1, &local_1c);
    return sub_144dd3550(v1, local_1c, 153);
}

void sub_1448776e0(void)
{
    sub_144d9ff70(&g_14a9ed8b8, 0.0); return;
}

void sub_1448776f0(uint32_t a1, uint32_t a2, uint8_t a3)
{
    struct s_144dd3550_0 *v1;
    struct s_1454f7720_0 *v2;
    uint32_t v3, v7, v11, v15, v19;
    void *v4, *v8, *v12, *v16, *v20;
    uint64_t v5, v6, v9, v10, v13, v14, v17, v18, v21, v22;
    uint8_t local_90[76];

    if ((uint32_t)sub_144e66270(a1) == 0) {
        return;
    }
    v1 = (struct s_144dd3550_0 *)sub_144ddb100(0);
    sub_144dd3330(a1, local_90);
    v2 = (struct s_1454f7720_0 *)sub_144dd3550(v1, *(uint32_u *)local_90, 30);
    if (v2 == NULL) {
        return;
    }
    *(uint64_u *)local_90 = 0;
    *(uint32_u *)&local_90[8] = 0;
    *(uint64_u *)&local_90[16] = 0;
    *(uint32_u *)&local_90[24] = 0;
    *(uint64_u *)&local_90[32] = 0;
    *(uint32_u *)&local_90[40] = 0;
    *(uint64_u *)&local_90[48] = 0;
    *(uint32_u *)&local_90[56] = 0;
    *(uint64_u *)&local_90[64] = 0;
    *(uint32_u *)&local_90[72] = 0;
    sub_1454f7720(v2, local_90);
    v3 = *(uint32_u *)&local_90[8];
    if (v3 != 0) {
        v4 = *(ptr_u *)local_90;
        v5 = (uint64_t)v3 << 2;
        v6 = 0;
        do {
            sub_144877870(*(uint32_u *)(v4 + v6), (uint8_t)a2);
            v6 = v6 + 4;
        } while (v5 != v6);
    }
    v7 = *(uint32_u *)&local_90[24];
    if (v7 != 0) {
        v8 = *(ptr_u *)&local_90[16];
        v9 = (uint64_t)v7 << 2;
        v10 = 0;
        do {
            sub_144877870(*(uint32_u *)(v8 + v10), (uint8_t)a2);
            v10 = v10 + 4;
        } while (v9 != v10);
    }
    v11 = *(uint32_u *)&local_90[40];
    if (v11 != 0) {
        v12 = *(ptr_u *)&local_90[32];
        v13 = (uint64_t)v11 << 2;
        v14 = 0;
        do {
            sub_144877870(*(uint32_u *)(v12 + v14), (uint8_t)a2);
            v14 = v14 + 4;
        } while (v13 != v14);
    }
    if (a3 == 0) {
        return;
    }
    v15 = *(uint32_u *)&local_90[56];
    if (v15 != 0) {
        v16 = *(ptr_u *)&local_90[48];
        v17 = (uint64_t)v15 << 2;
        v18 = 0;
        do {
            sub_1448776f0(*(uint32_u *)(v16 + v18), a2, 0);
            v18 = v18 + 4;
        } while (v17 != v18);
    }
    v19 = *(uint32_u *)&local_90[72];
    if (v19 != 0) {
        v20 = *(ptr_u *)&local_90[64];
        v21 = (uint64_t)v19 << 2;
        v22 = 0;
        do {
            sub_1448776f0(*(uint32_u *)(v20 + v22), a2, 0);
            v22 = v22 + 4;
        } while (v21 != v22);
    }
    return;
}

void sub_144877870(uint64_t a1, uint8_t a2)
{
    struct s_144dd3550_0 *v1;
    struct s_144877870_32 *v2;
    uint32_t v3, v4;
    int32_t v5;
    uint64_t v6;
    uint32_t local_24;

    v1 = (struct s_144dd3550_0 *)sub_144ddb100(0);
    sub_144dd3330((uint32_t)a1, &local_24);
    v2 = (struct s_144877870_32 *)sub_144dd3550(v1, local_24, 31);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x8_32 * 9;
    v4 = ((v3 >> 11) ^ v3) * 0x8001;
    v5 = *(uint32_u *)&g_14a9eddf4;
    if (v5 != 0) {
        v6 = 0;
        do {
            if (*(uint32_u *)(g_14a9edbf4 + (v6 << 3)) == v4) {
                return;
            }
            v6 = v6 + 1;
        } while ((uint32_t)v5 != v6);
        if (v5 > 63) {
            return;
        }
    }
    *(uint32_u *)&g_14a9eddf4 = v5 + 1;
    *(uint64_u *)(g_14a9edbf4 + ((int64_t)v5 << 3)) = v4 | ((uint64_t)a2 << 32);
    return;
}

float sub_144877920(void)
{
    return *(float_u *)&g_14a9edb80;
}

struct s_1409519a0_0 *sub_144877930(struct s_144da31b0_0 *a1)
{
    struct s_1409519a0_0 *v1;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(a1);
    if (v1 == NULL) {
        return v1;
    }
    return sub_1409519a0(v1, 1, 0x7585d45d);
}

void sub_144877960(uint32_t a1)
{
    if (__builtin_expect(!!(*(uint32_u *)&g_14a9edbe0 == a1), 0)) {
        sub_144877990();
        *(uint32_u *)&g_14a9edbe0 = 0xffffffff;
    }
    return;
}

void sub_144877990(void)
{
    sub_1448682d0(&g_14a9ed810);
    if (*(uint32_u *)&g_14a9edaf0 != 0xe38fcf16) {
        *(uint8_t *)&g_14a9edad2 = 1;
    }
    *(uint32_u *)&g_14a9edaf0 = 0xe38fcf16;
    *(uint64_u *)&g_14a9edad8 = 0;
    *(uint64_u *)&g_14a9edae0 = 0xffffffff00000000;
    *(uint32_u *)&g_14a9edae8 = 0;
    return;
}

void sub_1448779f0(uint32_t a1)
{
    if (*(uint32_u *)&g_14a9eda48 == a1) {
        *(uint64_u *)&g_14a9eda40 = 0;
        *(uint32_u *)&g_14a9eda48 = 0xffffffff;
    }
    if (*(uint32_u *)&g_14a9eda54 == a1) {
        *(uint64_u *)&g_14a9eda4c = 0;
        *(uint32_u *)&g_14a9eda54 = 0xffffffff;
    }
    return;
}

int32_t sub_144877a30(struct s_144877a90_2 *a1)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = *(uint32_u *)&g_14a9efe80;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (int64_t)v1 * 192 + (uint64_t)g_14a9ee800;
        v4 = (void *)g_14a9ee800;
        do {
            v2 = sub_144877a90(*(uint64_u *)v4, *(uint64_u *)(v4 + 8), a1);
            if ((uint8_t)v2 != 0) {
                return v2;
            }
            v4 = v4 + 192;
        } while ((uint64_t)v4 != v3);
    }
    return v2;
}

int8_t sub_144877a90(void *a1, uint64_t a2, struct s_144877a90_2 *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4;
    float v5;

    v1 = sub_1451d3cb0(a1, a2);
    if (((a1 != a3) & (uint8_t)v1) == 1) {
        v2 = v_fsub32x4(*(uint128_t *)((void *)a3 + 32), *(uint128_u *)(a1 + 32));
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = as_f32((uint32_t)sub_1454c55a0(a3->f0x30_64));
        if (v5 * v5 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_144877b00(struct s_144877b00_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v6, v10, v11;
    struct s_144877b00_32 *v3;
    struct s_145006910_0 *v4;
    void *v5;
    uint64_t v7;
    struct s_14211fd70_2 *v8;
    struct s_144877b00_33 *v9;
    uint32_t local_3c;
    uint128_t local_38;
    uint128_t local_28;

    v1 = 1;
    v2 = a1->f0x68_32 + 1;
    a1->f0x68_32 = v2;
    v3 = (struct s_144877b00_32 *)a1->f0x10_64;
    if (v3 == NULL) {
        return v1;
    }
    if (v2 < v3->f0x30_32) {
        return v1;
    }
    if (a1->f0x64_32 != -1) {
        return 0;
    }
    a1->f0x64_32 = (uint32_t)sub_14211fa40();
    local_28 = 0;
    v4 = (struct s_145006910_0 *)sub_144ddb100(1);
    if ((uint8_t)sub_145414e50(v4, *(uint64_u *)(a1->f0x10_64 + 52), &local_28) == 0) {
        return 0;
    }
    v5 = (void *)a1->f0x0_64;
    local_38 = *(uint128_t *)(v5 + 32);
    v6 = *(uint32_u *)v5;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        v8 = NULL;
    } else {
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
        if (v9 == NULL) {
            v8 = NULL;
        } else {
            v10 = v9->f0x30_32;
            v11 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
            v8 = (struct s_14211fd70_2 *)((((v6 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v7 + v9->f0x0_64 : 0);
        }
    }
    sub_145171d80(&local_28, &local_3c);
    sub_14211fd70(a1->f0x64_32, (uint64_t)local_3c | 0xffffffff00000000, v8, &local_38, 0, 1, 0);
    a1->f0x6c_8 = 1;
    return 0;
}

void sub_144877c40(struct s_144877c40_0 *a1)
{
    struct s_144877c40_32 *v1, *v2;
    struct s_144e7e0f0_0 *v3;
    struct s_144877c40_33 *v4;
    uint32_t local_2c;
    uint8_t local_28[16];

    *(uint128_t *)local_28 = 0;
    local_2c = a1->f0x58_32;
    if ((uint8_t)sub_1401651a0((void *)a1 + 72, &local_2c, local_28) != 0) {
        v1 = *(ptr_u *)local_28;
        v2 = (uint8_t)sub_144dd33e0(v1, *(uint64_u *)&local_28[8], 291, 0) != 0 ? v1 : NULL;
        v3 = (struct s_144e7e0f0_0 *)sub_144ddb100(0);
        v4 = (struct s_144877c40_33 *)sub_144e7e0f0(v3, v2->f0x10_32, 319);
        if (v4 != NULL) {
            sub_141472500(v4->f0x4_32); return;
        }
    }
    return;
}

int32_t sub_144877cd0(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 7;
    if (v1 > 2) {
        v2 = a1;
    } else {
        v2 = *(uint32_u *)(g_146684040 + ((uint64_t)v1 << 2));
    }
    return v2;
}

void sub_144877cf0(struct s_144877cf0_0 *a1, struct s_144877cf0_1 *a2, struct s_144877cf0_2 *a3)
{
    float v1, v2;
    uint32_t v3, v4, v9, v10;
    uint8_t v5, v11;
    void *v6, *v8, *v13, *v15, *v18;
    uint64_t v7, v14, v17;
    bool v12, v16;
    uint8_t local_b8[32];
    uint8_t local_98[66];

    v1 = a2->f0x54_f32;
    if (!(a1->f0x54_f32 > v1)) {
        v2 = v1;
    } else {
        *(v256_u *)local_b8 = *(v256_u *)a2;
        v3 = a2->f0x24_32;
        v4 = a2->f0x20_32;
        v5 = (v4 > 2) | (v3 == 0);
        if (v5 == 0) {
            memcpy(local_98, (void *)a2 + 48, (uint64_t)v3 << 4);
        }
        a2->f0x20_64 = 2;
        v6 = (void *)a2 + 80;
        *(uint16_u *)&local_98[64] = a2->f0x70_16;
        *(v256_u *)&local_98[32] = *(v256_u *)v6;
        *(v256_u *)a2 = *(v256_u *)a1;
        if ((void *)a1 != a2) {
            v7 = a1->f0x20_64;
            if (__builtin_expect(!!((((uint32_t)v7 > 2) | ((uint32_t)(v7 >> 32) == 0)) == 0), 0)) {
                if ((uint32_t)(v7 >> 32) >= 3) {
                    a2->f0x20_32 = (uint32_t)(v7 >> 32);
                }
                memcpy((void *)a2 + 48, (void *)a1 + 48, (uint64_t)(uint32_t)(v7 >> 32) << 4);
                v7 = a1->f0x20_64;
            }
            a2->f0x20_64 = v7;
        }
        v8 = (void *)a1 + 80;
        a2->f0x70_16 = a1->f0x70_16;
        *(v256_u *)v6 = *(v256_u *)v8;
        *(v256_u *)a1 = *(v256_u *)local_b8;
        if (__builtin_expect(!!(v5 == 0), 0)) {
            memcpy((void *)a1 + 48, local_98, (uint64_t)v3 << 4);
        }
        a1->f0x20_32 = v4;
        a1->f0x24_32 = v3;
        a1->f0x70_16 = *(uint16_u *)&local_98[64];
        *(v256_u *)v8 = *(v256_u *)&local_98[32];
        v2 = a2->f0x54_f32;
    }
    if (!(v2 > a3->f0x54_f32)) {
        return;
    }
    *(v256_u *)local_b8 = *(v256_u *)a3;
    v9 = a3->f0x24_32;
    v10 = a3->f0x20_32;
    v11 = (v10 > 2) | (v9 == 0);
    v12 = v11 != 0;
    if (!v12) {
        memcpy(local_98, (void *)a3 + 48, (uint64_t)v9 << 4);
    }
    a3->f0x20_64 = 2;
    v13 = (void *)a3 + 80;
    *(uint16_u *)&local_98[64] = a3->f0x70_16;
    *(v256_u *)&local_98[32] = *(v256_u *)v13;
    *(v256_u *)a3 = *(v256_u *)a2;
    if (__builtin_expect(!!((void *)a2 != a3), 0)) {
        v14 = a2->f0x20_64;
        if (__builtin_expect(!!((((uint32_t)v14 > 2) | ((uint32_t)(v14 >> 32) == 0)) == 0), 0)) {
            if ((uint32_t)(v14 >> 32) >= 3) {
                a3->f0x20_32 = (uint32_t)(v14 >> 32);
            }
            memcpy((void *)a3 + 48, (void *)a2 + 48, (uint64_t)(uint32_t)(v14 >> 32) << 4);
            v14 = a2->f0x20_64;
        }
        a3->f0x20_64 = v14;
    }
    v15 = (void *)a2 + 80;
    a3->f0x70_16 = a2->f0x70_16;
    *(v256_u *)v13 = *(v256_u *)v15;
    *(v256_u *)a2 = *(v256_u *)local_b8;
    v16 = v11 == 0;
    if (__builtin_expect(!!(v16), 1)) {
        memcpy((void *)a2 + 48, local_98, (uint64_t)v9 << 4);
    }
    a2->f0x20_32 = v10;
    a2->f0x24_32 = v9;
    a2->f0x70_16 = *(uint16_u *)&local_98[64];
    *(v256_u *)v15 = *(v256_u *)&local_98[32];
    if (!(a1->f0x54_f32 > a2->f0x54_f32)) {
        return;
    }
    *(v256_u *)local_b8 = *(v256_u *)a2;
    if (!v12) {
        memcpy(local_98, (void *)a2 + 48, (uint64_t)v9 << 4);
    }
    a2->f0x20_64 = 2;
    *(uint16_u *)&local_98[64] = a2->f0x70_16;
    *(v256_u *)&local_98[32] = *(v256_u *)v15;
    *(v256_u *)a2 = *(v256_u *)a1;
    if (__builtin_expect(!!((void *)a1 != a2), 0)) {
        v17 = a1->f0x20_64;
        if ((((uint32_t)v17 > 2) | ((uint32_t)(v17 >> 32) == 0)) == 0) {
            if ((uint32_t)(v17 >> 32) >= 3) {
                a2->f0x20_32 = (uint32_t)(v17 >> 32);
            }
            memcpy((void *)a2 + 48, (void *)a1 + 48, (uint64_t)(uint32_t)(v17 >> 32) << 4);
            v17 = a1->f0x20_64;
        }
        a2->f0x20_64 = v17;
    }
    v18 = (void *)a1 + 80;
    a2->f0x70_16 = a1->f0x70_16;
    *(v256_u *)v15 = *(v256_u *)v18;
    *(v256_u *)a1 = *(v256_u *)local_b8;
    if (__builtin_expect(!!(v16), 0)) {
        memcpy((void *)a1 + 48, local_98, (uint64_t)v9 << 4);
    }
    a1->f0x20_32 = v10;
    a1->f0x24_32 = v9;
    a1->f0x70_16 = *(uint16_u *)&local_98[64];
    *(v256_u *)v18 = *(v256_u *)&local_98[32];
    return;
}

void sub_1448780c0(uint8_t a1, struct s_1448780c0_1 *a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v3, v8, v12, v17, v22, v27, v32, v37, v42;
    float v4, v9, v10, v13, v15, v18, v20, v23, v25, v28, v30, v33, v35, v38, v40, v43, v45;
    uint128_t v5, v7, v11, v14, v16, v19, v21, v24, v26, v29, v31, v34, v36, v39, v41, v44, v46, v47;
    int32_t v6;
    uint32_t v48;

    v1 = (void *)a5;
    v2 = (uint32_t)a1 << 10;
    v3 = v2 + (uint64_t)g_14a9f2d50;
    if (__builtin_expect(!!(a3 == 1), 1)) {
        v4 = 100000000.0f;
        v5 = 0;
        v6 = 0;
        v7 = 0;
    } else {
        if (__builtin_expect(!!(a3 != 0), 0)) {
            v4 = 100000000.0f;
            v5 = 0;
            v6 = 0;
            v7 = 0;
            goto L_b16;
        }
        if (*(uint8_t *)(g_14a9f2dc0 + v2) != 1) {
            v4 = 100000000.0f;
            v5 = 0;
            v6 = 0;
            v7 = 0;
        } else if (*(uint32_u *)(g_14a9f2dbc + v2) != 0) {
            v4 = 100000000.0f;
            v5 = 0;
            v6 = 0;
            v7 = 0;
        } else if (*(uint64_u *)v3 != 0) {
            v4 = 100000000.0f;
            v5 = 0;
            v6 = 0;
            v7 = 0;
        } else {
            v8 = v2 + (uint64_t)g_14a9f2da4;
            v9 = *(float_u *)v8;
            if (!(100000000.0f > v9)) {
                v4 = 100000000.0f;
                v5 = (uint128_t)as_u32(v9);
            } else {
                *(uint128_t *)v1 = *(uint128_t *)(g_14a9f2d60 + v2);
                v4 = *(float_u *)v8;
                v5 = (uint128_t)as_u32(v4);
            }
            v10 = *(float_u *)(g_14a9f2d68 + v2) - a2->f0x8_f32;
            v11 = (uint128_t)as_u32(v10) ^ u128(0x8000000080000000, 0x8000000080000000);
            v6 = 1;
            v7 = insert128(v11, as_u32(f32_max_x86(as_f32((uint32_t)v11), v10)), 0, 32);
        }
    }
    if (*(uint8_t *)(g_14a9f2e40 + v2) == 1 && *(uint32_u *)(g_14a9f2e3c + v2) == 0 && *(uint64_u *)(g_14a9f2dd0 + v2) == 0) {
        v12 = v2 + (uint64_t)g_14a9f2e24;
        v13 = *(float_u *)v12;
        if (!(v4 > v13)) {
            v14 = (uint128_t)as_u32(v13);
        } else {
            *(uint128_t *)v1 = *(uint128_t *)(g_14a9f2de0 + v2);
            v4 = *(float_u *)v12;
            v14 = (uint128_t)as_u32(v4);
        }
        v15 = *(float_u *)(g_14a9f2de8 + v2) - a2->f0x8_f32;
        v16 = (uint128_t)as_u32(v15) ^ u128(0x8000000080000000, 0x8000000080000000);
        v5 = insert128(v14, as_u32(as_f32((uint32_t)v14) + as_f32((uint32_t)v5)), 0, 32);
        v6 = v6 + 1;
        v7 = insert128(v16, as_u32(f32_max_x86(as_f32((uint32_t)v16), v15) + as_f32((uint32_t)v7)), 0, 32);
    }
L_b16:
    if (a3 != 2) {
        if (a3 != 1) goto L_b30;
        if (__builtin_expect(!!(*(uint8_t *)(g_14a9f2ec0 + v2) == 1 && *(uint32_u *)(g_14a9f2ebc + v2) == 0 && *(uint64_u *)(g_14a9f2e50 + v2) == 0), 0)) {
            v17 = v2 + (uint64_t)g_14a9f2ea4;
            v18 = *(float_u *)v17;
            if (!(v4 > v18)) {
                v19 = (uint128_t)as_u32(v18);
            } else {
                *(uint128_t *)v1 = *(uint128_t *)(g_14a9f2e60 + v2);
                v4 = *(float_u *)v17;
                v19 = (uint128_t)as_u32(v4);
            }
            v20 = *(float_u *)(g_14a9f2e68 + v2) - a2->f0x8_f32;
            v21 = (uint128_t)as_u32(v20) ^ u128(0x8000000080000000, 0x8000000080000000);
            v5 = insert128(v19, as_u32(as_f32((uint32_t)v19) + as_f32((uint32_t)v5)), 0, 32);
            v6 = v6 + 1;
            v7 = insert128(v21, as_u32(f32_max_x86(as_f32((uint32_t)v21), v20) + as_f32((uint32_t)v7)), 0, 32);
        }
    }
    if (*(uint8_t *)(g_14a9f2f40 + v2) == 1 && *(uint32_u *)(g_14a9f2f3c + v2) == 0 && *(uint64_u *)(g_14a9f2ed0 + v2) == 0) {
        v22 = v2 + (uint64_t)g_14a9f2f24;
        v23 = *(float_u *)v22;
        if (!(v4 > v23)) {
            v24 = (uint128_t)as_u32(v23);
        } else {
            *(uint128_t *)v1 = *(uint128_t *)(g_14a9f2ee0 + v2);
            v4 = *(float_u *)v22;
            v24 = (uint128_t)as_u32(v4);
        }
        v25 = *(float_u *)(g_14a9f2ee8 + v2) - a2->f0x8_f32;
        v26 = (uint128_t)as_u32(v25) ^ u128(0x8000000080000000, 0x8000000080000000);
        v5 = insert128(v24, as_u32(as_f32((uint32_t)v24) + as_f32((uint32_t)v5)), 0, 32);
        v6 = v6 + 1;
        v7 = insert128(v26, as_u32(f32_max_x86(as_f32((uint32_t)v26), v25) + as_f32((uint32_t)v7)), 0, 32);
    }
L_b30:
    if (a3 != 3) {
        if (a3 != 2) goto L_b44;
        if (*(uint8_t *)(g_14a9f2fc0 + v2) == 1 && *(uint32_u *)(g_14a9f2fbc + v2) == 0 && *(uint64_u *)(g_14a9f2f50 + v2) == 0) {
            v27 = v2 + (uint64_t)g_14a9f2fa4;
            v28 = *(float_u *)v27;
            if (__builtin_expect(!!(!(v4 > v28)), 1)) {
                v29 = (uint128_t)as_u32(v28);
            } else {
                *(uint128_t *)v1 = *(uint128_t *)(g_14a9f2f60 + v2);
                v4 = *(float_u *)v27;
                v29 = (uint128_t)as_u32(v4);
            }
            v30 = *(float_u *)(g_14a9f2f68 + v2) - a2->f0x8_f32;
            v31 = (uint128_t)as_u32(v30) ^ u128(0x8000000080000000, 0x8000000080000000);
            v5 = insert128(v29, as_u32(as_f32((uint32_t)v29) + as_f32((uint32_t)v5)), 0, 32);
            v6 = v6 + 1;
            v7 = insert128(v31, as_u32(f32_max_x86(as_f32((uint32_t)v31), v30) + as_f32((uint32_t)v7)), 0, 32);
        }
    }
    if (*(uint8_t *)(g_14a9f3040 + v2) == 1 && *(uint32_u *)(g_14a9f303c + v2) == 0 && *(uint64_u *)(g_14a9f2fd0 + v2) == 0) {
        v32 = v2 + (uint64_t)g_14a9f3024;
        v33 = *(float_u *)v32;
        if (!(v4 > v33)) {
            v34 = (uint128_t)as_u32(v33);
        } else {
            *(uint128_t *)v1 = *(uint128_t *)(g_14a9f2fe0 + v2);
            v4 = *(float_u *)v32;
            v34 = (uint128_t)as_u32(v4);
        }
        v35 = *(float_u *)(g_14a9f2fe8 + v2) - a2->f0x8_f32;
        v36 = (uint128_t)as_u32(v35) ^ u128(0x8000000080000000, 0x8000000080000000);
        v5 = insert128(v34, as_u32(as_f32((uint32_t)v34) + as_f32((uint32_t)v5)), 0, 32);
        v6 = v6 + 1;
        v7 = insert128(v36, as_u32(f32_max_x86(as_f32((uint32_t)v36), v35) + as_f32((uint32_t)v7)), 0, 32);
    }
L_b44:
    if (a3 != 0) {
        if (a3 != 3) goto L_b58;
        if (*(uint8_t *)(g_14a9f30c0 + v2) == 1 && *(uint32_u *)(g_14a9f30bc + v2) == 0 && *(uint64_u *)(g_14a9f3050 + v2) == 0) {
            v37 = v2 + (uint64_t)g_14a9f30a4;
            v38 = *(float_u *)v37;
            if (__builtin_expect(!!(!(v4 > v38)), 1)) {
                v39 = (uint128_t)as_u32(v38);
            } else {
                *(uint128_t *)v1 = *(uint128_t *)(g_14a9f3060 + v2);
                v4 = *(float_u *)v37;
                v39 = (uint128_t)as_u32(v4);
            }
            v40 = *(float_u *)(g_14a9f3068 + v2) - a2->f0x8_f32;
            v41 = (uint128_t)as_u32(v40) ^ u128(0x8000000080000000, 0x8000000080000000);
            v5 = insert128(v39, as_u32(as_f32((uint32_t)v39) + as_f32((uint32_t)v5)), 0, 32);
            v6 = v6 + 1;
            v7 = insert128(v41, as_u32(f32_max_x86(as_f32((uint32_t)v41), v40) + as_f32((uint32_t)v7)), 0, 32);
        }
    }
    if (*(uint8_t *)(g_14a9f3140 + v2) == 1 && *(uint32_u *)(g_14a9f313c + v2) == 0 && *(uint64_u *)(g_14a9f30d0 + v2) == 0) {
        v42 = v2 + (uint64_t)g_14a9f3124;
        v43 = *(float_u *)v42;
        if (!(v4 > v43)) {
            v44 = (uint128_t)as_u32(v43);
        } else {
            *(uint128_t *)v1 = *(uint128_t *)(g_14a9f30e0 + v2);
            v44 = *(uint32_u *)v42;
        }
        v45 = *(float_u *)(g_14a9f30e8 + v2) - a2->f0x8_f32;
        v46 = (uint128_t)as_u32(v45) ^ u128(0x8000000080000000, 0x8000000080000000);
        v5 = insert128(v44, as_u32(as_f32((uint32_t)v44) + as_f32((uint32_t)v5)), 0, 32);
        v6 = v6 + 1;
        v7 = insert128(v46, as_u32(f32_max_x86(as_f32((uint32_t)v46), v45) + as_f32((uint32_t)v7)), 0, 32);
        v47 = (uint128_t)as_u32(1.0f / (float)v6);
        v48 = v_fmul32x4(v_shuffle32x4(v7, (uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v5)) & insert128(v5, as_u32(f32_sqrt(as_f32((uint32_t)v5))), 0, 32), 0, 4, 2, 3), v_shuffle32x4(v47, v47, 0, 0, 0, 0));
        *(uint32_u *)a4 = v48;
        return;
    }
L_b58:
    if (v6 == 0) {
        v48 = 0x4cbebc20;
        *(uint32_u *)a4 = v48;
        return;
    }
    v47 = (uint128_t)as_u32(1.0f / (float)v6);
    v48 = v_fmul32x4(v_shuffle32x4(v7, (uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v5)) & insert128(v5, as_u32(f32_sqrt(as_f32((uint32_t)v5))), 0, 32), 0, 4, 2, 3), v_shuffle32x4(v47, v47, 0, 0, 0, 0));
    *(uint32_u *)a4 = v48;
    return;
}

uint64_t sub_1448784d0(uint32_t a1)
{
    uint128_t v1, v2, v3;
    float v4, v5, v6;
    uint32_t v7;
    uint128_t local_28;

    sub_144f22960(&local_28, 4);
    v1 = local_28;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    v6 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32))) * 0.02f;
    if (a1 > 13) {
        if (v6 > 0.5f) {
            return 8;
        }
        return (uint32_t)(v6 > 0.25f) | 6;
    }
    v7 = a1 & 0x1f;
    if (lshr32(8960, v7) & 1) {
        if (v6 > 0.5f) {
            return 5;
        }
        return (uint32_t)(v6 > 0.25f) + 3;
    }
    if (lshr32(192, v7) & 1) {
        if (v6 > 0.5f) {
            return 2;
        }
        return v6 > 0.25f;
    }
    if (v6 > 0.5f) {
        return 8;
    }
    return (uint32_t)(v6 > 0.25f) | 6;
}

void sub_1448785d0(struct s_1448785d0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14aa31a7c;
    if (a1->f0xdc_32 + a1->f0xd8_32 < v1) {
        sub_140b4d130(a1, (void *)a1 + 240, a2);
        a1->f0xd8_32 = v1;
    }
    return;
}

void sub_144878610(void)
{
    uint8_t v1, v6, v17, v29;
    struct s_144878610_32 *v2;
    uint128_t v3, v5, v30, v31;
    struct s_144878610_33 *v4;
    bool v7, v19;
    uint32_t v8, v9, v10, v11, v12, v16, v20, v21, v22, v23, v24, v28;
    void *v13, *v15, *v25, *v27;
    uint8_t v14, v26;
    struct s_144878610_34 *v18;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_70[16];
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;

    sub_140347fd0(&local_60, &g_149e8de50);
    v1 = *(uint8_t *)&g_14a9f3c80;
    if (v1 == 0) {
        v2 = (struct s_144878610_32 *)sub_1450c39a0(0);
    } else {
        *(uint8_t *)&g_14a9f3c80 = 0;
        *(uint32_u *)&g_14a9f03b4 = 0;
        *(uint32_u *)&g_14a9f03d0 = 0;
        *(v256_u *)&g_14a9f0468 = v256(0, 0, 0, 0);
        *(v256_u *)&g_14a9f0488 = v256(0, 0, 0, 0);
        *(uint64_u *)&g_14a9f04a8 = 0;
        v2 = (struct s_144878610_32 *)sub_1450c39a0(0);
        if (v2 != NULL) {
            if ((uint8_t)sub_145211da0(v2->f0x24cc0_32) != 0) {
                sub_140b51650(&local_98, v2);
                v3 = local_98;
                *(ptr_u *)local_70 = (void *)&g_146683e80;
                *(ptr_u *)&local_70[8] = (void *)&g_14a9f03b0;
                local_48 = v3;
                sub_1450b8a10(&g_14a9f3a88, &local_48, local_70);
            }
        }
        *(uint32_u *)&g_14a9f03c4 = 0;
        *(uint32_u *)&g_14a9f03d4 = 0;
        *(uint64_u *)&g_14a9f04f0 = 0;
        *(v256_u *)&g_14a9f04b0 = v256(0, 0, 0, 0);
        *(v256_u *)&g_14a9f04d0 = v256(0, 0, 0, 0);
        v4 = (struct s_144878610_33 *)sub_1450c39a0(1);
        if (v4 != NULL) {
            if ((uint8_t)sub_145211da0(v4->f0x24cc0_32) != 0) {
                sub_140b51650(&local_98, v4);
                v5 = local_98;
                *(ptr_u *)local_70 = (void *)&g_146683e80;
                *(ptr_u *)&local_70[8] = (void *)&g_14a9f03c0;
                local_48 = v5;
                sub_1450b8a10(&g_14a9f3a88, &local_48, local_70);
            }
        }
    }
    v6 = 1;
    v7 = v2 == NULL;
    if (!v7) {
        if ((uint8_t)sub_145211da0(v2->f0x24cc0_32) != 0) {
            sub_140b51650(&local_98, v2);
            v8 = *(uint32_u *)&g_14a9f03d0;
            v9 = *(uint32_u *)&g_14a9f03b4;
            if (v8 >= v9) {
                v10 = v8;
                v11 = v9;
            } else {
                v12 = v8;
                v13 = *(ptr_u *)&g_14a9f03b8;
                v14 = 0;
                v11 = v9;
                for (;;) {
                    v15 = *(ptr_u *)(v13 + ((uint64_t)v12 << 3));
                    if (v15 != NULL) {
                        local_88 = local_98;
                        VCALL(v15, 13)(v15, &local_88, 0);
                        v12 = *(uint32_u *)&g_14a9f03d0;
                        v11 = *(uint32_u *)&g_14a9f03b4;
                        v13 = *(ptr_u *)&g_14a9f03b8;
                    }
                    v16 = v12 + 1;
                    v17 = v14 > 0;
                    *(uint32_u *)&g_14a9f03d0 = v16;
                    if (v16 >= v11) {
                        v10 = v16;
                        break;
                    }
                    if ((v17 | v1) == 0) {
                        v10 = v16;
                        break;
                    }
                    v12 = v16;
                    v14 = v14 - 1;
                }
            }
            v6 = v10 >= v11;
        }
    }
    v18 = (struct s_144878610_34 *)sub_1450c39a0(1);
    v19 = v18 == NULL;
    if (!v19) {
        if ((uint8_t)sub_145211da0(v18->f0x24cc0_32) != 0) {
            sub_140b51650(&local_98, v18);
            v20 = *(uint32_u *)&g_14a9f03d4;
            v21 = *(uint32_u *)&g_14a9f03c4;
            if (v20 >= v21) {
                v22 = v20;
                v23 = v21;
            } else {
                v24 = v20;
                v25 = *(ptr_u *)&g_14a9f03c8;
                v26 = 0;
                v23 = v21;
                for (;;) {
                    v27 = *(ptr_u *)(v25 + ((uint64_t)v24 << 3));
                    if (v27 != NULL) {
                        local_88 = local_98;
                        VCALL(v27, 13)(v27, &local_88, 1);
                        v24 = *(uint32_u *)&g_14a9f03d4;
                        v23 = *(uint32_u *)&g_14a9f03c4;
                        v25 = *(ptr_u *)&g_14a9f03c8;
                    }
                    v28 = v24 + 1;
                    v29 = v26 > 0;
                    *(uint32_u *)&g_14a9f03d4 = v28;
                    if (v28 >= v23) {
                        v22 = v28;
                        break;
                    }
                    if ((v29 | v1) == 0) {
                        v22 = v28;
                        break;
                    }
                    v24 = v28;
                    v26 = v26 - 1;
                }
            }
            v6 = v6 & (v22 >= v23);
        }
    }
    if ((v6 | v1) == 0) {
        sub_1402c59f0(local_60);
        return;
    }
    *(uint64_u *)&g_14a9f0418 = *(uint64_u *)&g_14a9f04a8;
    *(v256_u *)&g_14a9f03f8 = *(v256_u *)&g_14a9f0488;
    *(v256_u *)&g_14a9f03d8 = *(v256_u *)&g_14a9f0468;
    *(uint32_u *)&g_14a9f03b4 = 0;
    *(uint32_u *)&g_14a9f03d0 = 0;
    *(v256_u *)&g_14a9f0468 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a9f0488 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_14a9f04a8 = 0;
    if (!v7) {
        if ((uint8_t)sub_145211da0(v2->f0x24cc0_32) != 0) {
            sub_140b51650(&local_98, v2);
            v30 = local_98;
            *(ptr_u *)local_70 = (void *)&g_146683e80;
            *(ptr_u *)&local_70[8] = (void *)&g_14a9f03b0;
            local_58 = v30;
            sub_1450b8a10(&g_14a9f3a88, &local_58, local_70);
        }
    }
    *(uint64_u *)&g_14a9f0460 = *(uint64_u *)&g_14a9f04f0;
    *(v256_u *)&g_14a9f0440 = *(v256_u *)&g_14a9f04d0;
    *(v256_u *)&g_14a9f0420 = *(v256_u *)&g_14a9f04b0;
    *(uint32_u *)&g_14a9f03c4 = 0;
    *(uint32_u *)&g_14a9f03d4 = 0;
    *(v256_u *)&g_14a9f04b0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a9f04d0 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_14a9f04f0 = 0;
    if (!v19) {
        if ((uint8_t)sub_145211da0(v18->f0x24cc0_32) != 0) {
            sub_140b51650(&local_98, v18);
            v31 = local_98;
            *(ptr_u *)local_70 = (void *)&g_146683e80;
            *(ptr_u *)&local_70[8] = (void *)&g_14a9f03c0;
            local_58 = v31;
            sub_1450b8a10(&g_14a9f3a88, &local_58, local_70);
        }
    }
    *(uint128_u *)&g_14a9f3c5c = v_shuffle32x4((uint128_t)*(uint64_u *)&g_14a9f3c64, u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), 1, 0, 4, 5);
    *(uint64_u *)&g_14a9f3660 = *(uint64_u *)&g_14a9f3668;
    *(uint32_u *)&g_14a9f3654 = *(uint32_u *)&g_14a9f3658;
    *(uint64_u *)&g_14a9f3668 = 0;
    *(uint32_u *)&g_14a9f3658 = 0x4cbebc20;
    sub_1402c59f0(local_60);
    return;
}

void sub_144878ac0(void)
{
    uint32_t v1, v2, v7, v9, v11;
    bool v3, v8, v13, v17;
    uint128_t v4, v5;
    uint64_t v6;
    int64_t v10, v12, v14, v15, v16;
    uint64_t local_50;

    if (*(uint64_u *)&g_14ab43660 != 0) {
        sub_141b22410(&g_14a9f03b0); return;
    }
    if ((uint8_t)sub_144ec8ab0() != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144ec8a80() != 0), 1)) {
        return;
    }
    v1 = *(uint32_u *)&g_149e8de78;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e8de78, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 == v2) {
                *(uint128_u *)&g_149e8e1a8 = *(uint128_u *)&g_149e8e198;
                sub_140323580(&g_149e8de78);
                ((void (*)(FD_ANYARGS))sub_1409cb130)(  &v4);
                v5 = sub_1409cb1a0();
                sub_145213d30(0x71e5612f, v4, 0);
                sub_145213d30(0xc6bd113b, v5, 0);
                sub_144878610();
                sub_140e82830();
                sub_142121730();
                sub_140b4c230();
                sub_142121cf0();
                sub_141152320();
                sub_1411037a0();
                sub_1409e21b0();
                sub_142121f30(); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v6 = v1;
            v7 = atomic_cas32((uint64_t)&g_149e8de78, v1, v1 + 256);
            v8 = v1 == v7;
            if (v1 != v7) {
                v1 = v8 ? v6 : (uint64_t)v7;
                continue;
            }
            v9 = ((uint32_t)*(uint64_u *)&g_149e8de80 >> 7) & 0xffffff;
            if (v9 != 0) {
                v10 = *(uint64_u *)&g_149e8de80;
                v11 = v9;
                for (;;) {
                    if (__builtin_expect(!!(v10 < 4294967296), 0)) {
                        pause();
                        v10 = *(uint64_u *)&g_149e8de80;
                    } else {
                        v12 = atomic_cas64((uint64_t)&g_149e8de80, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                        v13 = v10 == v12;
                        v14 = v13 ? v10 : v12;
                        if (v10 == v14) goto L_b22;
                        v10 = v14;
                    }
                    if (v11 == 1) break;
                    v11 = v11 - 1;
                }
            }
            v15 = *(uint64_u *)&g_149e8de80;
            do {
                local_50 = v15;
                for (; v15 <= 4294967295; v15 = local_50) {
                    if ((uint8_t)sub_140006180(&g_149e8de80, 1, &local_50) != 0) goto L_b22;
                }
                v16 = atomic_cas64((uint64_t)&g_149e8de80, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                v17 = v15 == v16;
                v15 = v17 ? v15 : v16;
            } while (local_50 != (uint64_t)v15);
        L_b22:
            v1 = v6;
        }
    }
}

void sub_144878cb0(void)
{
    void *v1, *v4, *v11;
    struct s_144878cb0_32 *v2;
    uint64_t v3, v7, v8;
    struct s_1451fcd90_0 *v5;
    uint32_t v6, v9, v10;
    uint64_t local_400;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint8_t local_3c8[764];
    uint8_t local_4e[46];

    v1 = *(ptr_u *)(g_14a9f03d8 + ((int64_t)*(int32_u *)&g_14a9f3c70 << 3));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144878cb0_32 *)sub_144da31b0(&g_14a9f3688);
    if (v2 == NULL) {
        sub_1452b3070(local_3c8);
        v3 = *(int32_u *)&g_14a9f3c70;
        *(uint32_u *)&local_3c8[760] = 300;
        v4 = *(ptr_u *)(g_14a9f03d8 + (v3 << 3));
        VCALL(v4, 7)(v4, &local_3d8);
        *(uint128_t *)local_3c8 = local_3d8;
        v5 = *(ptr_u *)&g_14a9f3b88;
        v6 = (uint32_t)sub_1451fcdb0(v5);
        if (__builtin_expect(!!(v6 != 0 && v5 != NULL), 1)) {
            v7 = 0;
            v8 = v6 - 1;
            do {
                v9 = (uint32_t)(v7 + v8) >> 1;
                v10 = (uint32_t)sub_1451fcd90(v5, v9);
                if (v10 < 0x879df093) {
                    v7 = v9 + 1;
                } else {
                    if (v10 == 0x879df093) {
                        sub_145213f90(&local_400, v5, *(uint32_u *)&g_14a9f3b94, v9);
                        goto L_144878dee;
                    }
                    v8 = v9 - 1;
                }
            } while ((int32_t)v7 <= (int32_t)v8);
        }
        local_400 = 0xffffffffffffffff;
    L_144878dee:
        sub_1404a75b0(&g_14a9ecd60, local_400, &g_14a9f3688, local_3c8);
        sub_144de1380(local_4e);
    } else {
        VCALL(v1, 7)(v1, &local_3e8);
        v11 = (void *)(v2->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v2->f0x7e_8 * 0x8ad0 + 0x8ac0));
        local_3f8 = local_3e8;
        sub_145020110(v11, &local_3f8, 1);
    }
    return;
}

void sub_144878e30(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v6, v7;
    struct s_1451fcd90_0 *v2;
    uint64_t v4, v5;
    uint64_t local_3d0;
    uint8_t local_3c8[772];
    uint8_t local_4e[29];

    sub_1452b3070(local_3c8);
    v1 = *(uint32_u *)(g_146683e98 + ((uint64_t)a1 << 2));
    *(uint128_t *)local_3c8 = *(uint128_t *)a2;
    *(uint32_u *)&local_3c8[768] = 0x22d5d72c;
    *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 2;
    *(uint32_u *)&local_3c8[752] = a3;
    v2 = *(ptr_u *)&g_14a9f36a0;
    v3 = (uint32_t)sub_1451fcdb0(v2);
    if (v3 != 0) {
        if (v2 != NULL) {
            v4 = 0;
            v5 = v3 - 1;
            do {
                v6 = (uint32_t)(v4 + v5) >> 1;
                v7 = (uint32_t)sub_1451fcd90(v2, v6);
                if (__builtin_expect(!!(v7 < v1), 0)) {
                    v4 = v6 + 1;
                } else {
                    if (__builtin_expect(!!(v7 <= v1), 1)) {
                        sub_145213f90(&local_3d0, v2, *(uint32_u *)&g_14a9f36ac, v6);
                        goto L_144878ee8;
                    }
                    v5 = v6 - 1;
                }
            } while ((int32_t)v4 <= (int32_t)v5);
        }
    }
    local_3d0 = 0xffffffffffffffff;
L_144878ee8:
    sub_1404a75b0(&g_14a9ecd60, local_3d0, 0, local_3c8);
    sub_144de1380(local_4e);
    return;
}

uint64_t sub_144878f20(uint32_t a1)
{
    return sub_141104490(&g_14a9f03b0, a1);
}

void sub_144878f30(struct s_144878f30_0 *a1, struct s_1408965e0_1 *a2)
{
    struct s_144878f30_32 *v1;
    struct s_144878f30_34 *v2;

    v1 = (struct s_144878f30_32 *)a1->f0xe0_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_140176790(*(uint32_u *)(v1->f0x10_64 + 4), v1->f0x20_64) != 0) {
            sub_1408965e0(v1, a2);
        }
    }
    v2 = (struct s_144878f30_34 *)a1->f0x108_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_140176790(*(uint32_u *)(v2->f0x10_64 + 4), v2->f0x20_64) != 0) {
            sub_1408965e0(v2, a2); return;
        }
    }
    return;
}

void sub_144878fb0(struct s_144878fb0_0 *a1, struct s_140896940_1 *a2)
{
    struct s_144878fb0_32 *v1;
    struct s_144878fb0_34 *v2;

    v1 = (struct s_144878fb0_32 *)a1->f0xe0_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_140176790(*(uint32_u *)(v1->f0x10_64 + 4), v1->f0x20_64) != 0) {
            sub_140896940(v1, a2);
        }
    }
    v2 = (struct s_144878fb0_34 *)a1->f0x108_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_140176790(*(uint32_u *)(v2->f0x10_64 + 4), v2->f0x20_64) != 0) {
            sub_140896940(v2, a2); return;
        }
    }
    return;
}

void sub_144879030(struct s_144879030_0 *a1, struct s_140896b70_1 *a2)
{
    struct s_144879030_32 *v1;
    struct s_144879030_34 *v2;

    v1 = (struct s_144879030_32 *)a1->f0xe0_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_140176790(*(uint32_u *)(v1->f0x10_64 + 4), v1->f0x20_64) != 0) {
            sub_140896b70(v1, a2);
        }
    }
    v2 = (struct s_144879030_34 *)a1->f0x108_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_140176790(*(uint32_u *)(v2->f0x10_64 + 4), v2->f0x20_64) != 0) {
            sub_140896b70(v2, a2); return;
        }
    }
    return;
}

void sub_1448790b0(struct s_1448790b0_0 *a1, struct s_144875fc0_1 *a2)
{
    struct s_1448790b0_32 *v1;
    struct s_1448790b0_34 *v2;

    v1 = (struct s_1448790b0_32 *)a1->f0xe0_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_140176790(*(uint32_u *)(v1->f0x10_64 + 4), v1->f0x20_64) != 0) {
            sub_144875fc0(v1, a2);
        }
    }
    v2 = (struct s_1448790b0_34 *)a1->f0x108_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_140176790(*(uint32_u *)(v2->f0x10_64 + 4), v2->f0x20_64) != 0) {
            sub_144875fc0(v2, a2); return;
        }
    }
    return;
}

void sub_144879130(struct s_144879130_0 *a1, struct s_144876150_1 *a2)
{
    struct s_144879130_32 *v1;
    struct s_144879130_34 *v2;

    v1 = (struct s_144879130_32 *)a1->f0xe0_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_140176790(*(uint32_u *)(v1->f0x10_64 + 4), v1->f0x20_64) != 0) {
            sub_144876150(v1, a2);
        }
    }
    v2 = (struct s_144879130_34 *)a1->f0x108_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_140176790(*(uint32_u *)(v2->f0x10_64 + 4), v2->f0x20_64) != 0) {
            sub_144876150(v2, a2); return;
        }
    }
    return;
}

void sub_1448791b0(struct s_1448791b0_0 *a1, struct s_1448762e0_1 *a2)
{
    struct s_1448791b0_32 *v1;
    struct s_1448791b0_34 *v2;

    v1 = (struct s_1448791b0_32 *)a1->f0xe0_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_140176790(*(uint32_u *)(v1->f0x10_64 + 4), v1->f0x20_64) != 0) {
            sub_1448762e0(v1, a2);
        }
    }
    v2 = (struct s_1448791b0_34 *)a1->f0x108_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_140176790(*(uint32_u *)(v2->f0x10_64 + 4), v2->f0x20_64) != 0) {
            sub_1448762e0(v2, a2); return;
        }
    }
    return;
}

void sub_144879230(struct s_144879230_0 *a1, struct s_144876470_1 *a2)
{
    struct s_144879230_32 *v1;
    struct s_144879230_34 *v2;

    v1 = (struct s_144879230_32 *)a1->f0xe0_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_140176790(*(uint32_u *)(v1->f0x10_64 + 4), v1->f0x20_64) != 0) {
            sub_144876470(v1, a2);
        }
    }
    v2 = (struct s_144879230_34 *)a1->f0x108_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_140176790(*(uint32_u *)(v2->f0x10_64 + 4), v2->f0x20_64) != 0) {
            sub_144876470(v2, a2); return;
        }
    }
    return;
}
