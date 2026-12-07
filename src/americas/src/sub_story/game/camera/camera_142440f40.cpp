#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142440f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140090890.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/renderer/renderer_140115aa0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6ad0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/system/system_14032a8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140346ea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/task/ai_1404bf940.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/script/script_14068bf70.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/control/control_1409d15c0.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/peds/peds_140a78230.h"
#include "americas/src/sub_story/game/task/ai_140ac59d0.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/peds/peds_1412d8280.h"
#include "americas/src/sub_story/game/system/system_1412e5b50.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414e7e20.h"
#include "americas/src/sub_story/game/task/ai_1419045c0.h"
#include "americas/src/sub_story/game/peds/peds_141934090.h"
#include "americas/src/sub_story/game/audio/audio_141ad82f0.h"
#include "americas/src/sub_story/game/audio/audio_141aeb1c0.h"
#include "americas/src/sub_story/game/audio/audio_141d0b7a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d54db0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423ff8e0.h"
#include "americas/src/sub_story/game/audio/audio_142425c90.h"
#include "americas/src/sub_story/game/camera/camera_14243cf60.h"
#include "americas/src/sub_story/game/audio/audio_1425a1ed0.h"
#include "americas/src/sub_story/game/audio/audio_1425aee50.h"
#include "americas/src/sub_story/game/audio/audio_1443b40b0.h"
#include "americas/src/sub_story/game/audio/audio_1443b41b0.h"
#include "americas/src/sub_story/game/audio/audio_1443d31c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d3ec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dcc370.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144e38ea0.h"
#include "americas/src/sub_story/game/audio/audio_144e529a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52aa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_144fffa40.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/audio/audio_145026720.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/physics/physics_1451816e0.h"
#include "americas/src/sub_story/game/physics/physics_145181df0.h"
#include "americas/src/sub_story/game/camera/camera_1451cca70.h"
#include "americas/src/sub_story/game/camera/camera_1451d3c50.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_1452b32e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/audio/audio_145469660.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_1457c2630.h"
#include "americas/src/sub_story/game/audio/audio_1457c2690.h"
#include "americas/src/sub_story/game/network/network_1457c4be0.h"
#include "americas/src/sub_story/game/frontend/frontend_145807d30.h"
#include "americas/src/sub_story/game/audio/audio_14580e6a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145832fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_145857fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_145876c20.h"
#include "americas/src/sub_story/game/animation/animation_14589e610.h"
#include "americas/src/sub_story/game/control/control_1458a9a00.h"
#include "americas/src/sub_story/game/peds/peds_1458c0480.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca9260.h"
#include "americas/src/sub_story/game/streaming/streaming_145caada0.h"
#include "americas/src/sub_story/game/audio/audio_145e138f0.h"
#include "americas/src/sub_story/game/system/system_145eb1400.h"

void sub_142440f40(struct s_142440f40_0 *a1, struct s_142440f40_1 *a2)
{
    uint16_t v1, v2, v3, v4;
    uint64_t v5, v6, v7, v8, v11, v12;
    void *v9, *v10;

    if ((void *)&a1->f0x40_64 == a2) {
        return;
    }
    v2 = a2->f0x8_16;
    v1 = a1->f0x48_16;
    if (__builtin_expect(!!(v1 == v2 || a1->f0x4a_16 == 0), 0)) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = a1->f0x40_64;
        if (v5 == 0) {
            v3 = v1;
            v4 = v2;
        } else {
            sub_144d9c130(v5);
            v3 = a1->f0x48_16;
            v4 = a2->f0x8_16;
        }
    }
    if (v3 != v4) {
        a1->f0x48_16 = v4;
        a1->f0x4a_16 = v4;
        if (v4 == 0) {
            a1->f0x40_64 = 0;
            return;
        }
        v6 = (uint32_t)v4 << 5;
        v7 = sub_144d9c140(16, v6);
        v8 = 0;
        do {
            v9 = (void *)(v7 + v8);
            if (v9 != NULL) {
                sub_1448d3ec0(((struct s_140003c30_33 *)(v9)));
            }
            v8 = v8 + 32;
        } while (v6 != v8);
        a1->f0x40_64 = v7;
        v4 = a1->f0x48_16;
    } else {
        v7 = a1->f0x40_64;
    }
    if (v4 != 0) {
        v10 = (void *)a2->f0x0_64;
        v11 = (uint32_t)v4 << 5;
        v12 = 0;
        do {
            *(v256_u *)(v7 + v12) = *(v256_u *)(((char *)(v10)) + v12);
            v12 = v12 + 32;
        } while (v11 != v12);
    }
    return;
}

void sub_142441020(struct s_142441020_0 *a1, struct s_142441020_1 *a2)
{
    uint16_t v1, v2, v3, v4, v11;
    uint32_t v5, v10, v12, v14, v18, v19;
    uint64_t v6, v7, v9, v16;
    void *v8, *v13, *v15, *v17;

    v1 = a1->f0x58_16;
    if (__builtin_expect(!!((void *)&a1->f0x50_64 == a2), 0)) {
        v2 = v1;
    } else {
        v3 = a2->f0x8_16;
        if (__builtin_expect(!!(v1 == v3 || a1->f0x5a_16 == 0), 0)) {
            v4 = v1;
            v5 = v3;
        } else {
            v6 = a1->f0x50_64;
            if (v6 == 0) {
                v4 = v1;
                v5 = v3;
            } else {
                sub_144d9c130(v6);
                v4 = a1->f0x58_16;
                v5 = a2->f0x8_16;
            }
        }
        if (v4 != (uint16_t)v5) {
            a1->f0x58_16 = v5;
            a1->f0x5a_16 = v5;
            if ((uint16_t)v5 == 0) {
                a1->f0x50_64 = 0;
                return;
            }
            v7 = sub_144d9c140(1, (uint16_t)v5);
            a1->f0x50_64 = v7;
            v5 = a1->f0x58_16;
        } else {
            v7 = a1->f0x50_64;
        }
        if ((uint16_t)v5 == 0) {
            return;
        }
        v8 = (void *)a2->f0x0_64;
        v9 = 0;
        do {
            *(uint8_t *)(v7 + v9) = *(uint8_t *)(((char *)(v8)) + v9);
            v9 = v9 + 1;
        } while ((uint16_t)v5 != v9);
        v2 = v5;
    }
    if (v2 == 0) {
        return;
    }
    v10 = a1->f0x48_16;
    v11 = a1->f0x4a_16;
    v12 = 0;
    do {
        if ((uint16_t)v10 != v11) goto continue_b21;
        v13 = (void *)a1->f0x40_64;
        v14 = (uint64_t)v11 + 16;
        v15 = (void *)sub_144d9c140(16, v14 << 5);
        v16 = (uint32_t)v11 << 5;
        memcpy(v15, v13, v16);
        v17 = ((char *)(v15)) + v16;
        if (v15 != NULL) {
            sub_1448d3ec0(((struct s_140003c30_33 *)(v17)));
        }
        sub_1448d3ec0(((struct s_140003c30_33 *)(((char *)(v17)) + 32)));
        sub_1448d3ec0(((struct s_140003c30_33 *)(((char *)(v17)) + 64)));
        sub_1448d3ec0(((struct s_140003c30_33 *)(((char *)(v17)) + 96)));
        sub_1448d3ec0(((struct s_140003c30_33 *)(((char *)(v17)) + 128)));
        sub_1448d3ec0(((struct s_140003c30_33 *)(((char *)(v17)) + 160)));
        sub_1448d3ec0(((struct s_140003c30_33 *)(((char *)(v17)) + 192)));
        sub_1448d3ec0(((struct s_140003c30_33 *)(((char *)(v17)) + 224)));
        sub_1448d3ec0(((struct s_140003c30_33 *)(((char *)(v17)) + 256)));
        sub_1448d3ec0(((struct s_140003c30_33 *)(((char *)(v17)) + 288)));
        sub_1448d3ec0(((struct s_140003c30_33 *)(((char *)(v17)) + 320)));
        sub_1448d3ec0(((struct s_140003c30_33 *)(((char *)(v17)) + 352)));
        sub_1448d3ec0(((struct s_140003c30_33 *)(((char *)(v17)) + 384)));
        sub_1448d3ec0(((struct s_140003c30_33 *)(((char *)(v17)) + 416)));
        sub_1448d3ec0(((struct s_140003c30_33 *)(((char *)(v17)) + 448)));
        sub_1448d3ec0(((struct s_140003c30_33 *)(((char *)(v17)) + 480)));
        if (v13 != NULL) {
            sub_144d9c130(((uint64_t)(v13)));
        }
        a1->f0x4a_16 = v14;
        a1->f0x40_64 = (uint64_t)v15;
        v10 = a1->f0x48_16;
        v2 = a1->f0x58_16;
        v11 = v14;
    continue_b21:
        v18 = v10 + 1;
        v19 = v12 + 1;
        a1->f0x48_16 = v18;
        v10 = v18;
        v12 = v19;
    } while (v12 < v2);
    return;
}

uint64_t sub_142441210(uint32_t a1)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    struct s_145857fa0_0 *v4;
    uint64_t v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_14ab45ca8;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14ab45ca8, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_145857fa0_0 *)sub_142441340(a1);
            if (__builtin_expect(!!(v4 != NULL), 0)) {
                sub_145857fa0(v4);
            }
            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_14ab45ca8)))));
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&g_14ab45ca8, v1, v1 + 0x10000);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)*(uint64_u *)&g_14ab45cb8 >> 7) & 0xffffff;
        if (v8 != 0) {
            v9 = *(uint64_u *)&g_14ab45cb8;
            v10 = v8;
            for (;;) {
                if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                    pause();
                    v9 = *(uint64_u *)&g_14ab45cb8;
                } else {
                    v11 = atomic_cas64((uint64_t)&g_14ab45cb8, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                    v12 = v9 == v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b17;
                    v9 = v13;
                }
                if (v10 == 1) break;
                v10 = v10 - 1;
            }
        }
        v14 = *(uint64_u *)&g_14ab45cb8;
        do {
            local_38 = v14;
            for (; v14 <= 4294967295; v14 = local_38) {
                if ((uint8_t)sub_140006180(&g_14ab45cb8, 1, &local_38) != 0) goto L_b17;
            }
            v15 = atomic_cas64((uint64_t)&g_14ab45cb8, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (local_38 != (uint64_t)v14);
    L_b17:
        v1 = v5;
    }
}

void *sub_142441340(uint32_t a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 > 22), 0)) {
        return NULL;
    }
    v1 = (uint64_t)a1 << 8;
    return (void *)(*(uint32_u *)(g_14ab44584 + v1) != 0 ? v1 + (uint64_t)g_14ab44500 : 0);
}

void sub_142441370(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = *(uint32_u *)&g_14ab45c70;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
    }
    v2 = *(ptr_u *)&g_14ab45c78;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 656;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 40) != a1) goto continue_1424413ed;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
                }
                sub_142441450(((struct s_140026830_32 *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 656 + (uint64_t)(v12 & 0xf) * 40 + 24)), a2, a3);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
            continue_1424413ed:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
}

void sub_142441450(struct s_142441450_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 1296;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + v12 * 80) != a2) goto continue_1424414cc;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
                }
                sub_142441530(((struct s_141aeb1c0_0 *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 1296 + (v12 & 0xf) * 80 + 24)), a3);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
            continue_1424414cc:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
}

void sub_142441530(struct s_142441530_0 *a1, uint32_t a2)
{
    uint16_t v1;
    struct s_142441530_35 *v2;
    double v3, v4, v8, v9;
    uint32_t v5;
    struct s_145e138f0_0 *v6;
    struct s_142441530_34 *v7;
    uint8_t local_1058[48];
    uint8_t local_1028[4104];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_1058)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_1028)), 4096);
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    if (__builtin_expect(!!(a1->f0x2a_8 == 0), 1)) {
        v1 = a1->f0x0_16;
        if (*(uint8_t *)(sub_1451d3c50(v1) + 1121) == 0) {
            v2 = (struct s_142441530_35 *)sub_141aeb1c0(a1, a2);
            if (v2 != NULL) {
                v3 = v2->f0x0_f64;
                v4 = a1->f0x10_f64;
                if (v3 != v4) {
                    sub_142441690(a1, v2);
                    v5 = (uint32_t)(f32_to_i64_trunc(f32_round_ceil(*(float_u *)&g_14abbef4c * 187.5f)) * 3) + *(uint32_u *)(*(uint64_u *)&g_14a924088 + 5448);
                    sub_141ad82f0(((struct s_141ac6aa0_32 *)(sub_1451d3c50(a1->f0x0_16))), v5);
                    goto L_b15;
                }
            }
            v6 = (struct s_145e138f0_0 *)sub_1451d3c50(a1->f0x0_16);
            sub_145e138f0(v6, *(uint32_u *)(*(uint64_u *)&g_14a924088 + 5448));
        } else if ((uint8_t)sub_144e38ea0(v1) != 0 && a1->f0x29_8 == 1) {
            v7 = (struct s_142441530_34 *)sub_141aeb1c0(a1, a2);
            if (v7 != NULL && a1->f0x28_8 == 0) {
                v8 = v7->f0x0_f64;
                v9 = a1->f0x10_f64;
                if (v8 != v9) {
                    sub_142441690(a1, v7);
                }
            }
            sub_1424417d0(a1);
        }
    }
L_b15:
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_1058)));
    return;
}

void sub_142441690(struct s_142441690_0 *a1, struct s_142441690_1 *a2)
{
    int64_t v1, v8, v9;
    struct s_142441690_32 *v2;
    uint128_t v3, v5, v13, v15;
    uint16_t v4, v6, v14, v16;
    uint32_t v7, v10;
    void *v11;
    double v12;

    v1 = a2->f0x0_64;
    a1->f0x10_64 = v1;
    v2 = (struct s_142441690_32 *)sub_1451d3c50(a1->f0x0_16);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = sub_145eb1400(a1, v1);
    v4 = *(uint16_u *)sub_145807d30(a2);
    sub_1443b4160(v2->f0x45e_16, v4, v3);
    v5 = sub_145eb1400(a1, a2->f0x8_64);
    v6 = *(uint16_u *)sub_14580e6a0(a2);
    sub_1443b4160(v2->f0x45e_16, v6, v5);
    v7 = a1->f0x3c_32;
    if (v7 == 0) {
        return;
    }
    v8 = 0;
    v9 = 0;
    v10 = v7;
    do {
        v11 = (void *)(a1->f0x40_64 + v8);
        if (*(uint32_u *)(((char *)(v11)) + 36) == a2->f0x24_32) goto continue_b6;
        v12 = *(double_u *)v11;
        if (__builtin_expect(!!(v12 > a2->f0x0_f64), 0)) {
            v13 = sub_145eb1400(a1, v12);
            v14 = *(uint16_u *)sub_145807d30(v11);
            sub_1443b4160(v2->f0x45e_16, v14, v13);
            v15 = sub_145eb1400(a1, *(uint64_u *)(((char *)(v11)) + 8));
            v16 = *(uint16_u *)sub_14580e6a0(v11);
            sub_1443b4160(v2->f0x45e_16, v16, v15);
            v10 = a1->f0x3c_32;
        }
    continue_b6:
        v9 = v9 + 1;
        v8 = v8 + 48;
    } while (v9 < v10);
    return;
}

void sub_1424417d0(struct s_1424417d0_0 *a1)
{
    uint16_t v1;
    uint8_t local_1048[48];
    uint8_t local_1018[4096];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_1048)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_1018)), 4096);
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = *(uint16_u *)(sub_1451d3c50(a1->f0x0_16) + 1118);
    sub_140a78950(v1);
    a1->f0x28_16 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_1048)));
    return;
}

void sub_142441850(struct s_144da31b0_0 *a1, struct s_142441850_1 *a2)
{
    struct s_142441850_32 *v1;
    uint16_t v2;
    struct s_1452b32e0_0 *v3;
    uint64_t v4, v6;
    struct s_142441850_33 *v5;
    struct s_142441850_35 *v7;

    v1 = (struct s_142441850_32 *)sub_144da31b0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xd4_16;
    if (v2 == 0xffff) {
        v3 = NULL;
    } else {
        v3 = (struct s_1452b32e0_0 *)(v2 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v1->f0x7e_8 * 0x8ad0 + 0x8ac0));
    }
    sub_1452b32e0(v3, ((struct s_140221bf0_33 *)(sub_1404cdb00(a2, (__clobbered_rdx & 0xffffffffffffff00) | 1))));
    v4 = ((uint64_t)(sub_145020220(a2->f0x30_8, a2->f0x9c_32)));
    if (v4 != 0) {
        v5 = (struct s_142441850_33 *)sub_144da31b0(a1);
        sub_1402a6ae0(v5->f0x7e_8, v5->f0xd4_16, v4);
        v6 = sub_144da31b0(a1) + 249;
        *(uint8_t *)v6 = *(uint8_t *)v6 & 0xdf;
        v7 = (struct s_142441850_35 *)sub_144da31b0(a1);
        sub_1450c2b40(((void *)(v7->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v7->f0x7e_8 * 0x8ad0 + 0x8ac0))), 0xffff, 0); return;
    }
    return;
}

void sub_142441940(void *a1, struct s_142440f40_1 *a2)
{
    sub_142440f40(((struct s_141934c30_32 *)(((char *)(a1)) + 16)), a2); return;
}

int32_t class_1461ddaa8::vf1(uint32_t a2, struct s_140001550_33 *a3)
{
    uint64_t rbx;
    uint8_t v1;
    uint32_t v2;
    uint64_t v3, v7, v9;
    uint16_t v4;
    void *v5, *v8;
    bool v6;

    v1 = (a3 != NULL) & (a2 == 12);
    v2 = (rbx & 0xffffffffffffff00) | v1;
    if (v1 != 1) {
        return v2;
    }
    v3 = sub_142441a10(a3->f0x4_32);
    v4 = this->f0x10_16;
    v5 = (void *)this->f0x8_64;
    v6 = v3 != 0;
    if (v4 != this->f0x12_16) {
        v7 = v4;
        v8 = v5;
    } else {
        v9 = (uint64_t)v4 + 16;
        v8 = (void *)sub_144d9c140(1, v9);
        if (__builtin_expect(!!(v4 != 0), 0)) {
            memcpy(v8, v5, v4);
        }
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v5)));
        }
        this->f0x12_16 = v9;
        this->f0x8_64 = (uint64_t)v8;
        v7 = this->f0x10_16;
    }
    this->f0x10_16 = v7 + 1;
    *(uint8_t *)(((char *)(v8)) + (uint16_t)v7) = v6;
    return v2;
}

uint64_t sub_142441a10(uint32_t a1)
{
    uint64_t v1;

    if (*(uint32_u *)&g_14688e0d0 != a1) {
        if (*(uint32_u *)&g_14688e0d4 == a1) {
            return 4 + (uint64_t)&g_14688e0d0;
        }
        if (*(uint32_u *)&g_14688e0d8 == a1) {
            return 8 + (uint64_t)&g_14688e0d0;
        }
        if (*(uint32_u *)&g_14688e0dc == a1) {
            return 12 + (uint64_t)&g_14688e0d0;
        }
        if (*(uint32_u *)&g_14688e0e0 == a1) {
            return 16 + (uint64_t)&g_14688e0d0;
        }
        if (*(uint32_u *)&g_14688e0e4 == a1) {
            return 20 + (uint64_t)&g_14688e0d0;
        }
        if (*(uint32_u *)&g_14688e0e8 == a1) {
            return 24 + (uint64_t)&g_14688e0d0;
        }
        if (*(uint32_u *)&g_14688e0ec == a1) {
            return 28 + (uint64_t)&g_14688e0d0;
        }
        if (*(uint32_u *)&g_14688e0f0 == a1) {
            return 32 + (uint64_t)&g_14688e0d0;
        }
        if (*(uint32_u *)&g_14688e0f4 == a1) {
            return 36 + (uint64_t)&g_14688e0d0;
        }
        if (*(uint32_u *)&g_14688e0f8 == a1) {
            return 40 + (uint64_t)&g_14688e0d0;
        }
        if (*(uint32_u *)&g_14688e0fc == a1) {
            v1 = 44;
        } else if (*(uint32_u *)&g_14688e100 == a1) {
            v1 = 48;
        } else {
            if (*(uint32_u *)&g_14688e104 != a1) {
                return 0;
            }
            v1 = 52;
        }
    } else {
        v1 = 0;
    }
    return v1 + (uint64_t)&g_14688e0d0;
}

void sub_142441af0(struct s_142441af0_0 *a1)
{
    struct s_142441af0_32 *v1;
    void *v2;
    uint64_t v3;
    uint32_t local_3c;
    uint64_t local_38;
    uint8_t local_30[12];

    v1 = (struct s_142441af0_32 *)sub_144da31b0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x18_64;
    if (v2 != NULL && *(uint8_t *)v2 == 8) {
        local_38 = (uint64_t)&g_1461ddaa8;
        *(uint64_u *)local_30 = 0;
        *(uint32_u *)&local_30[8] = 0;
        local_3c = 0;
        sub_14068c2c0(a1->f0x8_64, &local_38, &local_3c);
        sub_142441020(((struct s_140837590_37 *)(((char *)((void *)a1)) + 16)), ((struct s_140040120_33 *)(local_30)));
        local_38 = (uint64_t)&g_1461ddaa8;
        if (*(uint16_u *)&local_30[10] != 0) {
            v3 = *(uint64_u *)local_30;
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
        }
    }
    return;
}

struct class_1461ddaa8 *class_1461ddaa8::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1461ddaa8_vtbl *)((void *)&g_1461ddaa8));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

void sub_142441bd0(struct s_142441bd0_0 *a1)
{
    uint16_t v1;
    struct s_142441bd0_32 *v2;
    void *v3, *v11;
    struct s_142441bd0_33 *v4;
    int32_t v5;
    uint32_t v6, v7, v8, v9, v12;
    uint64_t v10;

    v1 = a1->f0x58_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_142441bd0_32 *)sub_144da31b0(((struct s_140837590_37 *)(a1)));
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)v2->f0x18_64;
    if (v3 == NULL || *(uint8_t *)v3 != 8) {
        return;
    }
    v4 = (struct s_142441bd0_33 *)sub_144da31b0(((struct s_140837590_37 *)(a1)));
    v5 = v4->f0x184_32;
    if (v5 < 1) {
        return;
    }
    v6 = v5 - 1;
    v7 = (uint32_t)v1 - 1;
    v8 = (v6 < v7 ? v6 : v7) + 1;
    v9 = 0;
    do {
        v10 = ((uint64_t)(sub_1443d31c0(((struct class_1465f7e20 *)(v4)), v9)));
        if (v10 != 0) {
            v11 = (void *)(v10 + 1576);
            sub_144ddb0e0(v11, a1->f0x80_16);
        }
        v12 = v9 + 1;
        v9 = v12;
    } while (v8 != v9);
    return;
}

void sub_142441c50(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = *(uint32_u *)&g_14ab45c70;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
        return;
    }
    v2 = *(ptr_u *)&g_14ab45c78;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 656;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 40) != a1) goto continue_142441cdb;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return;
                }
                sub_142441d50(((struct s_140026830_32 *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 656 + (uint64_t)(v12 & 0xf) * 40 + 24)), a2, a3);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                return;
            continue_142441cdb:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    return;
}

void sub_142441d50(struct s_142441d50_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
        return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 1296;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + v12 * 80) != a2) goto continue_142441dda;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return;
                }
                if (sub_141aeb1c0(((struct s_141aeb1c0_0 *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 1296 + (v12 & 0xf) * 80 + 24)), a3) == 0) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return;
                }
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                return;
            continue_142441dda:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    return;
}

int8_t sub_142441e50(struct s_142441e50_0 *a1, void *a2)
{
    struct s_142441e50_32 *v1;
    void *v2, *v4;
    struct s_142441e50_33 *v3;
    uint16_t v5;
    int32_t v6;
    uint32_t v7, v8;
    uint128_t v9;
    uint8_t local_20[16];

    v1 = (struct s_142441e50_32 *)sub_144da31b0(((struct s_140837590_37 *)(a1)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)v1->f0x18_64;
    if (v2 == NULL || *(uint8_t *)v2 != 8) {
        v3 = (struct s_142441e50_33 *)sub_144da31b0(((struct s_140837590_37 *)(a1)));
        v4 = (void *)v3->f0x18_64;
        if (v4 != NULL && *(uint8_t *)v4 == 8) goto L_b8;
        v3 = (struct s_142441e50_33 *)sub_145181870(v3, 8, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    } else {
        v3 = (struct s_142441e50_33 *)sub_144da31b0(((struct s_140837590_37 *)(a1)));
    }
    if (v3 == NULL) {
        return 0;
    }
L_b8:
    v5 = *(uint16_u *)((int32_t)v3->f0x168_32 > 0 ? (uint64_t)v3 + 296 : (uint64_t)&g_149af2a08);
    if (v5 == 0xffff) {
        return 0;
    }
    if ((uint8_t)sub_144dcc4b0(v5, local_20) == 0) {
        v6 = *(uint32_u *)a2;
    } else {
        v7 = *(uint32_u *)&local_20[12];
        v8 = *(uint32_u *)&local_20[4];
        if (((v8 == -1) | !((v7 >> 19) & 1)) != 1) {
            v6 = f32_to_i64_trunc(f32_round_floor((float)(int64_t)(uint64_t)v8 * 1000.0f / (float)(int32_t)((uint16_t)v7 * ((v7 >> 16) & 3))));
        } else {
            ((void (*)(FD_ANYARGS))sub_142441f70)(a1->f0x70_32, a1->f0x74_32, a1->f0x78_32,   &v9);
            v6 = f64_to_i32_trunc(as_f64((uint64_t)v9) * 1000.0);
        }
        *(uint32_u *)a2 = v6;
    }
    return v6 > -1;
}

void sub_142441f70(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = *(uint32_u *)&g_14ab45c70;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
        return;
    }
    v2 = *(ptr_u *)&g_14ab45c78;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 656;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 40) != a1) goto continue_142441ff7;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return;
                }
                sub_142442070(((struct s_140026830_32 *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 656 + (uint64_t)(v12 & 0xf) * 40 + 24)), a2, a3);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                return;
            continue_142441ff7:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    return;
}

void sub_142442070(struct s_142442070_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
        return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 1296;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + v12 * 80) != a2) goto continue_1424420f6;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return;
                }
                if (sub_141aeb1c0(((struct s_141aeb1c0_0 *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 1296 + (v12 & 0xf) * 80 + 24)), a3) == 0) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return;
                }
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                return;
            continue_1424420f6:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    return;
}

int8_t sub_142442170(struct s_142441bd0_0 *a1, uint16_t a2, uint32_t a3)
{
    struct s_142442170_32 *v1;
    void *v2;
    uint32_t v3;
    struct s_142442170_33 *v4;

    v1 = (struct s_142442170_32 *)sub_144da31b0(((struct s_140837590_37 *)(a1)));
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14ab73aa0;
        v3 = *(uint32_u *)&g_14ab73a8c;
        sub_144ddb0e0(((void *)(*(uint64_u *)(((char *)(v2)) + (uint64_t)v1->f0x7e_8 * 0x8ad0 + 0x8ac0) + v1->f0xd4_16 * v3 + 1576)), a2);
        v4 = (struct s_142442170_33 *)sub_144da31b0(((struct s_140837590_37 *)(a1)));
        sub_1425aee50(((struct s_1403c7870_38 *)(v4->f0xd4_16 * v3 + *(uint64_u *)(((char *)(v2)) + (uint64_t)v4->f0x7e_8 * 0x8ad0 + 0x8ac0))), a3);
        sub_142441bd0(a1);
    }
    return v1 != NULL;
}

void sub_142442220(struct s_142442220_0 *a1, struct s_142442220_1 *a2)
{
    struct s_142442220_32 *v1;
    void *v2, *v4, *v7, *v20, *v23;
    struct s_142442220_33 *v3;
    uint32_t v5, v8, v9, v10, v11, v13, v16, v17, v19, v21;
    struct s_144fffa90_1 *v6;
    uint64_t v12, v14, v15, v18;
    int64_t v22;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[16];
    uint8_t local_38[12];

    *(uint128_u *)a2 = 0;
    v1 = (struct s_142442220_32 *)sub_144da31b0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x18_64;
    if (v2 == NULL || *(uint8_t *)v2 != 8) {
        v3 = (struct s_142442220_33 *)sub_144da31b0(a1);
        v4 = (void *)v3->f0x18_64;
        if (v4 != NULL && *(uint8_t *)v4 == 8) goto L_b8;
        v3 = (struct s_142442220_33 *)sub_145181870(v3, 8, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    } else {
        v3 = (struct s_142442220_33 *)sub_144da31b0(a1);
    }
    if (v3 == NULL) {
        return;
    }
L_b8:
    *(ptr_u *)local_38 = (void *)&g_1461ddab8;
    *(uint32_u *)&local_38[8] = 0;
    local_4c = 0;
    sub_14068c2c0(a1->f0x8_64, local_38, &local_4c);
    v5 = *(uint32_u *)&local_38[8];
    v6 = (struct s_144fffa90_1 *)sub_145181df0(v3->f0x7c_16);
    if (v6 == NULL) {
        return;
    }
    local_50 = 0xffffffff;
    if ((uint8_t)sub_144fffa90(((struct s_14006eb50_1 *)(&local_50)), v6, v5) == 0) {
        sub_1450267e0(((struct s_14006eb50_1 *)(&local_50)));
        return;
    }
    *(uint32_u *)local_48 = 0;
    *(uint64_u *)&local_48[8] = 0;
    sub_1412d8280(((struct s_14006eb50_1 *)(&local_50)), ((struct s_140057970_32 *)(local_48)));
    v7 = *(ptr_u *)&local_48[8];
    v8 = *(uint32_u *)local_48;
    v9 = v7 == NULL ? 0 : v8;
    if ((((uint8_t)v9 | (v9 == 0)) & 1) != 0) {
        sub_1450267e0(((struct s_14006eb50_1 *)(&local_50)));
        return;
    }
    v10 = v9 >> 1;
    v11 = v10 + 1;
    v12 = sub_144d9c140(4, ((uint64_t)v10 << 3) + 8);
    a2->f0x8_64 = v12;
    a2->f0x0_32 = v11;
    if (__builtin_expect(!!(((v8 != 0) & (v7 != NULL)) != 1), 0)) {
        v13 = 0;
    } else {
        v14 = (uint64_t)v8 << 4;
        if (v12 == 0) {
            v15 = 0;
            v13 = 0;
            v16 = 0;
            do {
                v17 = *(uint32_u *)(((char *)(v7)) + v15);
                if (__builtin_expect(!!(v17 == 0x155c71ea), 1)) {
                    v13 = v13 + 1;
                } else {
                    if (v17 != 0xa11292d1) goto continue_b27;
                    if (__builtin_expect(!!(v13 > v16), 0)) {
                        v16 = v16 + 1;
                    }
                }
            continue_b27:
                v15 = v15 + 16;
            } while (v14 != v15);
        } else {
            v18 = 0;
            v13 = 0;
            v19 = 0;
            do {
                v20 = ((char *)(v7)) + v18;
                v21 = *(uint32_u *)v20;
                v22 = *(uint32_u *)(((char *)(v20)) + 8);
                if (__builtin_expect(!!(v21 == 0xa11292d1), 1)) {
                    if (v13 > v19) {
                        *(uint32_u *)(v12 + ((uint64_t)v19 << 3) + 4) = f32_to_i64_trunc(f32_round_floor((float)v22 * 0.020833334f));
                        v19 = v19 + 1;
                    }
                } else if (v21 == 0x155c71ea) {
                    v23 = (void *)(v12 + ((uint64_t)v13 << 3));
                    *(uint32_u *)v23 = f32_to_i64_trunc(f32_round_floor((float)v22 * 0.020833334f));
                    *(uint32_u *)(((char *)(v23)) + 4) = 0xffffffff;
                    v13 = v13 + 1;
                }
                v18 = v18 + 16;
            } while (v14 != v18);
        }
    }
    a2->f0x4_32 = v13;
    sub_1450267e0(((struct s_14006eb50_1 *)(&local_50)));
    return;
}

int8_t class_1461ddab8::vf1(uint32_t a2, struct s_140001550_33 *a3, struct s_142442440_3 *a4)
{
    if (a2 != 12 || a4->f0x3e_32 != 0x3f2b15aa) {
        return 0;
    }
    this->f0x8_32 = a3->f0x4_32;
    return 1;
}

void sub_142442460(struct s_142442460_0 *a1, int32_t a2)
{
    uint64_t v1, v2, v6;
    void *v3, *v5, *v9;
    uint32_t v4;
    struct s_142442460_32 *v7, *v8;

    v1 = (uint32_t)a2;
    v2 = v1 << 3;
    v3 = (void *)sub_144f97130(a2 > -1 ? v2 : 0xffffffffffffffff);
    memset(v3, 0, v2);
    v4 = a1->f0x8_32;
    v5 = (void *)a1->f0x0_64;
    if (v4 != 0) {
        v6 = 0;
        do {
            v7 = ((struct s_142442460_32 *)(*(ptr_u *)(((char *)(v5)) + (v6 << 3))));
            while (v7 != NULL) {
                v8 = (struct s_142442460_32 *)v7->f0x10_64;
                v9 = ((char *)(v3)) + (((v7->f0x0_64 != 0) % v1) << 3);
                *(ptr_u *)v9 = v7;
                v7->f0x10_64 = *(uint64_u *)v9;
                v7 = v8;
            }
            v6 = v6 + 1;
        } while (v6 != v4);
    }
    a1->f0x8_32 = a2;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    a1->f0x0_64 = (uint64_t)v3;
    return;
}

void sub_142442500(struct s_142442500_0 *a1, struct s_142441850_1 *a2)
{
    if (a1->f0xc8_64 == 0) {
        sub_145302dc0(((char *)((void *)a1)) + 200, a2);
        sub_142441850(((struct s_140837590_37 *)(a1)), a2); return;
    }
    return;
}

int32_t sub_142442540(uint32_t a1, uint64_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1, v6, v7, v9, v10, v12, v14;
    uint32_t v2, v3, v5, v11, v13, v15, v17, v19;
    bool v4, v16, v21, v25;
    void *v8;
    uint64_t v18, v20, v22, v23, v24;
    uint8_t local_59;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    local_59 = a3;
    v1 = a1;
    v2 = *(uint32_u *)&g_14ab45ca8;
    for (;;) {
    continue_b1:
        if (__builtin_expect(!!((v2 & 0x10000ff) == 0), 1)) {
            v3 = atomic_cas32((uint64_t)&g_14ab45ca8, v2, v2 | 0x1000000);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            if (a1 > 22) {
                v5 = 0;
                sub_140465670(((struct s_14002cd70_36 *)(&g_14ab45ca8)));
                return v5;
            }
            v5 = (v1 & 0xffffffffffffff00) | 1;
            v6 = v1 << 8;
            v7 = v6 + (uint64_t)g_14ab445ef;
            if (*(uint8_t *)v7 != 0) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_14ab45ca8)));
                return v5;
            }
            v8 = ((char *)((void *)g_14ab44500)) + v6;
            sub_145876c20(((struct s_140971430_0 *)(v8)), a2);
            if (((*(uint32_u *)(g_14ab445b0 + v6) != 0) & (a4 ^ 1)) != 0) {
                v5 = 0;
                sub_140465670(((struct s_14002cd70_36 *)(&g_14ab45ca8)));
                return v5;
            }
            *(uint8_t *)v7 = a4;
            if (((*(uint8_t *)(g_14ab445ec + v6) ^ 1) | local_59) == 0) {
                *(uint8_t *)(g_14ab445ee + v6) = 1;
                sub_140465670(((struct s_14002cd70_36 *)(&g_14ab45ca8)));
                return v5;
            }
            if (__builtin_expect(!!((uint8_t)sub_142442770() != 0 && a4 == 0), 1)) {
                v9 = v6 + (uint64_t)g_14ab44574;
                v10 = v6 + (uint64_t)g_14ab44578;
                v11 = *(uint32_u *)v10;
                sub_140019da0(*(uint32_u *)v9, &local_44);
                v12 = v6 + (uint64_t)g_14ab44570;
                sub_140019da0(*(uint32_u *)v12, &local_48);
                if ((uint8_t)sub_142442780(local_48, local_44, v11) != 0) {
                    v13 = *(uint32_u *)v10;
                    sub_140019da0(*(uint32_u *)v9, &local_4c);
                    sub_140019da0(*(uint32_u *)v12, &local_50);
                    if (__builtin_expect(!!((uint8_t)sub_142442870(local_50, local_4c, v13) == 0), 1)) {
                        *(uint8_t *)(g_14ab445ee + v6) = 1;
                        sub_140465670(((struct s_14002cd70_36 *)(&g_14ab45ca8)));
                        return v5;
                    }
                }
            }
            sub_145857fa0(((struct s_1409d8bb0_32 *)(v8)));
            sub_140465670(((struct s_14002cd70_36 *)(&g_14ab45ca8)));
            return v5;
        }
        v14 = v2;
        v15 = atomic_cas32((uint64_t)&g_14ab45ca8, v2, v2 + 0x10000);
        v16 = v2 == v15;
        if (v2 != v15) {
            v2 = v16 ? v14 : (uint64_t)v15;
            continue;
        }
        v17 = ((uint32_t)*(uint64_u *)&g_14ab45cb8 >> 7) & 0xffffff;
        v18 = *(uint64_u *)&g_14ab45cb8;
        v19 = v17;
        while (v19 != 0) {
            if (__builtin_expect(!!(v18 < 4294967296), 0)) {
                pause();
                v18 = *(uint64_u *)&g_14ab45cb8;
            } else {
                v20 = atomic_cas64((uint64_t)&g_14ab45cb8, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                v21 = v18 == v20;
                v22 = v21 ? v18 : v20;
                if (v18 == v22) {
                    v2 = v14;
                    goto continue_b1;
                }
                v18 = v22;
            }
            v19 = v19 - 1;
        }
        v23 = *(uint64_u *)&g_14ab45cb8;
        do {
            local_58 = v23;
            for (; v23 <= 4294967295; v23 = local_58) {
                if ((uint8_t)sub_140006180(&g_14ab45cb8, 1, &local_58) != 0) {
                    v2 = v14;
                    goto continue_b1;
                }
            }
            v24 = atomic_cas64((uint64_t)&g_14ab45cb8, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
            v25 = v23 == v24;
            v23 = v25 ? v23 : v24;
        } while (local_58 != (uint64_t)v23);
        v2 = v14;
    }
}

int8_t sub_142442770(void)
{
    return *(uint8_t *)&g_14759a471;
}

int32_t sub_142442780(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3;
    uint32_t v2, v4, v5, v7, v8, v11, v13, v14, v15, v16;
    uint128_t v6, v10;
    void *v9, *v12;

    v1 = ((uint64_t)(sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)))));
    v2 = *(uint32_u *)&g_14ab45c70;
    if (v2 == 0) {
        v3 = 0;
        v4 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v1);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
        return v4;
    }
    v1 = *(uint64_u *)&g_14ab45c78;
    v5 = v2 - 1;
    v6 = (uint8_t)a1 & 0x7f;
    v7 = a1 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = (void *)(v1 + (uint64_t)v8 * 656);
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 40) != a1) goto continue_1424427fd;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    v3 = 0;
                    v4 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v1);
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return v4;
                }
                v1 = sub_142442ac0(((struct s_140026830_32 *)(v1 + (uint64_t)(v15 >> 4) * 656 + (uint64_t)(v14 & 0xf) * 40 + 24)), a2, a3);
                v3 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
                v4 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v1);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                return v4;
            continue_1424427fd:
                v16 = (v13 - 1) & v13;
                v13 = v16;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    v3 = 0;
    v4 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    return v4;
}

int32_t sub_142442870(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t rsi;
    uint64_t v1, v3;
    uint32_t v2, v5, v7, v8, v11, v13, v14, v15, v16;
    uint8_t v4;
    uint128_t v6, v10;
    void *v9, *v12;

    v1 = ((uint64_t)(sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)))));
    v2 = *(uint32_u *)&g_14ab45c70;
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == 0) {
        v4 = (uint8_t)v3 | (uint8_t)v1;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
        return (v3 & 0xffffffffffffff00) | (v4 & 1);
    }
    v1 = *(uint64_u *)&g_14ab45c78;
    v5 = v2 - 1;
    v6 = (uint8_t)a1 & 0x7f;
    v7 = a1 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = (void *)(v1 + (uint64_t)v8 * 656);
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 40) != a1) goto continue_1424428f1;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    v4 = (uint8_t)v3 | (uint8_t)v1;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return (v3 & 0xffffffffffffff00) | (v4 & 1);
                }
                v1 = sub_142442960(((struct s_140026830_32 *)(v1 + (uint64_t)(v15 >> 4) * 656 + (uint64_t)(v14 & 0xf) * 40 + 24)), a2, a3);
                v3 = 0;
                v4 = (uint8_t)v3 | (uint8_t)v1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                return (v3 & 0xffffffffffffff00) | (v4 & 1);
            continue_1424428f1:
                v16 = (v13 - 1) & v13;
                v13 = v16;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    v4 = (uint8_t)v3 | (uint8_t)v1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    return (v3 & 0xffffffffffffff00) | (v4 & 1);
}

int32_t sub_142442960(struct s_142442960_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t rsi;
    uint64_t v1, v3;
    uint32_t v2, v5, v7, v8, v11, v13, v14, v15, v16;
    uint8_t v4;
    uint128_t v6, v10;
    void *v9, *v12;

    v1 = ((uint64_t)(sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)))));
    v2 = a1->f0x10_32;
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == 0) {
        v4 = (uint8_t)v3 | (uint8_t)v1;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
        return (v3 & 0xffffffffffffff00) | (v4 & 1);
    }
    v1 = a1->f0x18_64;
    v5 = v2 - 1;
    v6 = (uint8_t)a2 & 0x7f;
    v7 = a2 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = (void *)(v1 + (uint64_t)v8 * 1296);
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + v14 * 80) != a2) goto continue_1424429e2;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    v4 = (uint8_t)v3 | (uint8_t)v1;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return (v3 & 0xffffffffffffff00) | (v4 & 1);
                }
                v1 = sub_142442a50(((struct s_141aeb1c0_0 *)((v14 & 0xf) * 80 + (v1 + (uint64_t)(v15 >> 4) * 1296) + 24)), a3);
                v3 = 0;
                v4 = (uint8_t)v3 | (uint8_t)v1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                return (v3 & 0xffffffffffffff00) | (v4 & 1);
            continue_1424429e2:
                v16 = (v13 - 1) & v13;
                v13 = v16;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    v4 = (uint8_t)v3 | (uint8_t)v1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    return (v3 & 0xffffffffffffff00) | (v4 & 1);
}

int32_t sub_142442a50(struct s_141aeb1c0_0 *a1, uint32_t a2)
{
    uint64_t rbx;
    uint64_t v1;
    uint16_t v2;
    uint8_t v3, v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = ((uint64_t)(sub_141aeb1c0(a1, a2)));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(uint16_u *)sub_14580e6a0(((void *)(v1)));
        v3 = (uint8_t)sub_1451cca70(v2);
    } else {
        v3 = __clobbered_rcx;
    }
    v4 = (v1 == 0) | v3;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    return (rbx & 0xffffffffffffff00) | (v4 & 1);
}

int32_t sub_142442ac0(struct s_142442ac0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3;
    uint32_t v2, v4, v5, v7, v8, v11, v13, v14, v15, v16;
    uint128_t v6, v10;
    void *v9, *v12;

    v1 = ((uint64_t)(sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)))));
    v2 = a1->f0x10_32;
    if (v2 == 0) {
        v3 = 0;
        v4 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v1);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
        return v4;
    }
    v1 = a1->f0x18_64;
    v5 = v2 - 1;
    v6 = (uint8_t)a2 & 0x7f;
    v7 = a2 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = (void *)(v1 + (uint64_t)v8 * 1296);
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + v14 * 80) != a2) goto continue_142442b3c;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    v3 = 0;
                    v4 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v1);
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return v4;
                }
                v1 = sub_142442bb0(((struct s_141aeb1c0_0 *)((v14 & 0xf) * 80 + (v1 + (uint64_t)(v15 >> 4) * 1296) + 24)), a3);
                v3 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
                v4 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v1);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                return v4;
            continue_142442b3c:
                v16 = (v13 - 1) & v13;
                v13 = v16;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    v3 = 0;
    v4 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    return v4;
}

int32_t sub_142442bb0(struct s_141aeb1c0_0 *a1, uint32_t a2)
{
    uint64_t rbx;
    uint64_t v1;
    bool v2;
    uint16_t v3;
    uint8_t v4;
    uint32_t v5;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = ((uint64_t)(sub_141aeb1c0(a1, a2)));
    v2 = v1 != 0;
    if (__builtin_expect(!!(v2), 0)) {
        v3 = *(uint16_u *)sub_145807d30(((void *)(v1)));
        v4 = (uint8_t)sub_1451cca70(v3);
    } else {
        v4 = __clobbered_rcx;
    }
    v5 = (rbx & 0xffffffffffffff00) | (v2 & v4);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    return v5;
}

void sub_142442c10(uint32_t a1)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v4, v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_40;
    uint32_t local_34;

    v1 = *(uint32_u *)&g_14ab45ca8;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14ab45ca8, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = 0;
            do {
                if (*(uint32_u *)(g_14ab44584 + v4) != 4 || *(uint8_t *)(g_14ab445ec + v4) != 1) goto continue_b21;
                sub_140019da0(*(uint32_u *)(g_14ab44570 + v4), &local_34);
                if (__builtin_expect(!!(local_34 == a1), 0)) {
                    sub_145857fa0(((struct s_1409d8bb0_32 *)(((char *)((void *)&g_14ab44500)) + v4)));
                }
            continue_b21:
                v4 = v4 + 256;
            } while (v4 != 5888);
            sub_140465670(((struct s_14002cd70_36 *)(&g_14ab45ca8))); return;
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&g_14ab45ca8, v1, v1 + 0x10000);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)*(uint64_u *)&g_14ab45cb8 >> 7) & 0xffffff;
        if (v8 != 0) {
            v9 = *(uint64_u *)&g_14ab45cb8;
            v10 = v8;
            for (;;) {
                if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                    pause();
                    v9 = *(uint64_u *)&g_14ab45cb8;
                } else {
                    v11 = atomic_cas64((uint64_t)&g_14ab45cb8, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                    v12 = v9 == v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b17;
                    v9 = v13;
                }
                if (v10 == 1) break;
                v10 = v10 - 1;
            }
        }
        v14 = *(uint64_u *)&g_14ab45cb8;
        do {
            local_40 = v14;
            for (; v14 <= 4294967295; v14 = local_40) {
                if ((uint8_t)sub_140006180(&g_14ab45cb8, 1, &local_40) != 0) goto L_b17;
            }
            v15 = atomic_cas64((uint64_t)&g_14ab45cb8, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (local_40 != (uint64_t)v14);
    L_b17:
        v1 = v5;
    }
}

void sub_142442d80(uint32_t a1)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v4, v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_40;
    uint32_t local_34;

    v1 = *(uint32_u *)&g_14ab45ca8;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14ab45ca8, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = 0;
            do {
                if (*(uint8_t *)(g_14ab445ee + v4) != 1) goto continue_b20;
                sub_140019da0(*(uint32_u *)(g_14ab44570 + v4), &local_34);
                if (__builtin_expect(!!(local_34 == a1), 0)) {
                    sub_145857fa0(((struct s_1409d8bb0_32 *)(((char *)((void *)&g_14ab44500)) + v4)));
                }
            continue_b20:
                v4 = v4 + 256;
            } while (v4 != 5888);
            sub_140465670(((struct s_14002cd70_36 *)(&g_14ab45ca8))); return;
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&g_14ab45ca8, v1, v1 + 0x10000);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)*(uint64_u *)&g_14ab45cb8 >> 7) & 0xffffff;
        if (v8 != 0) {
            v9 = *(uint64_u *)&g_14ab45cb8;
            v10 = v8;
            for (;;) {
                if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                    pause();
                    v9 = *(uint64_u *)&g_14ab45cb8;
                } else {
                    v11 = atomic_cas64((uint64_t)&g_14ab45cb8, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                    v12 = v9 == v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b17;
                    v9 = v13;
                }
                if (v10 == 1) break;
                v10 = v10 - 1;
            }
        }
        v14 = *(uint64_u *)&g_14ab45cb8;
        do {
            local_40 = v14;
            for (; v14 <= 4294967295; v14 = local_40) {
                if ((uint8_t)sub_140006180(&g_14ab45cb8, 1, &local_40) != 0) goto L_b17;
            }
            v15 = atomic_cas64((uint64_t)&g_14ab45cb8, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (local_40 != (uint64_t)v14);
    L_b17:
        v1 = v5;
    }
}

int32_t sub_142442ee0(struct s_142442ee0_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19, v20, v21, v23, v25, v27;
    bool v3, v24, v29, v33;
    struct s_1451fcd90_0 *v5;
    uint64_t v10, v11, v14, v15, v22;
    uint64_t v26, v28, v30, v31, v32;
    uint8_t local_f0[20];
    uint64_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint32_t local_c0;
    uint8_t local_b8[106];

    v1 = *(uint32_u *)&g_14ab45ca8;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14ab45ca8, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            *(uint64_u *)local_f0 = 0;
            *(uint64_u *)&local_f0[8] = 0xffffffff00000000;
            *(uint32_u *)&local_f0[16] = 0;
            local_d8 = 0xffffffffffffffff;
            local_d0 = 0xffffffffffffffff;
            if ((uint8_t)sub_142443500(a1->f0x8_32, ((struct s_140196350_32 *)(&local_d0))) != 0) {
                *(uint64_u *)local_b8 = local_d0;
                sub_145213ee0(((struct s_140196350_32 *)(local_b8)), ((struct s_140196350_32 *)(&local_c8)));
                v4 = local_c8;
                *(uint32_u *)&local_f0[12] = v4;
                v5 = (struct s_1451fcd90_0 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(1))), v4, 49);
                *(uint64_u *)local_f0 = 0;
                if (v5 != NULL) {
                    *(ptr_u *)local_f0 = v5;
                    *(uint32_u *)&local_f0[16] = *(uint32_u *)(g_14ab7f610 + ((int64_t)*(int32_u *)(((char *)(sub_144ddb100(1))) + 172) << 2));
                    goto L_b21;
                }
            }
            sub_14132ad80(((struct s_14132ad80_0 *)(local_f0)), a1->f0x40_32);
            v5 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_f0));
            if (__builtin_expect(!!(v5 == NULL), 0)) {
                v6 = 0xffffffff;
                v7 = 1;
                *(uint32_u *)a2 = v6;
                sub_140465670(((struct s_14002cd70_36 *)(&g_14ab45ca8)));
                return v7;
            }
        L_b21:
            v8 = a1->f0x44_32;
            v9 = (uint32_t)sub_1451fcdb0(v5);
            if (v9 == 0) {
                *(uint64_u *)local_b8 = 0xffffffffffffffff;
            } else {
                v10 = 0;
                v11 = v9 - 1;
                do {
                    v12 = (uint32_t)(v10 + v11) >> 1;
                    v13 = (uint32_t)sub_1451fcd90(v5, v12);
                    if (v13 < v8) {
                        v10 = v12 + 1;
                    } else {
                        if (v13 <= v8) {
                            sub_145213f90(((struct s_140196350_32 *)(local_b8)), v5, *(uint32_u *)&local_f0[12], v12);
                            goto L_b30;
                        }
                        v11 = v12 - 1;
                    }
                } while ((int32_t)v10 <= (int32_t)v11);
                *(uint64_u *)local_b8 = 0xffffffffffffffff;
            }
        L_b30:
            v14 = *(uint32_u *)&g_14ab4344c;
            v15 = *(uint64_u *)local_b8;
            local_d8 = v15;
            sub_145213ee0(((struct s_140196350_32 *)(&local_d8)), ((struct s_140196350_32 *)(local_b8)));
            if (*(uint32_u *)local_b8 - 1 > 0xfffffffc) {
                v7 = 6;
                sub_140465670(((struct s_14002cd70_36 *)(&g_14ab45ca8)));
                return v7;
            }
            *(uint64_u *)local_b8 = v14 | 0xffffffff00000000;
            sub_145213ee0(((struct s_140196350_32 *)(local_b8)), ((struct s_140196350_32 *)(&local_c8)));
            v16 = local_c8;
            sub_145213ee0(((struct s_140196350_32 *)(&local_d8)), ((struct s_140196350_32 *)(&local_c0)));
            if (v16 == local_c0) {
                v7 = 6;
                sub_140465670(((struct s_14002cd70_36 *)(&g_14ab45ca8)));
                return v7;
            }
            if (*(uint32_u *)&g_14ab445b0 != 0 || (*(uint8_t *)&g_14ab445ee & 1) != 0) {
                if (*(uint32_u *)&g_14ab446b0 != 0 || (*(uint8_t *)&g_14ab446ee & 1) != 0) {
                    if (*(uint32_u *)&g_14ab447b0 != 0 || (*(uint8_t *)&g_14ab447ee & 1) != 0) {
                        if (*(uint32_u *)&g_14ab448b0 != 0 || (*(uint8_t *)&g_14ab448ee & 1) != 0) {
                            if (*(uint32_u *)&g_14ab449b0 != 0 || (*(uint8_t *)&g_14ab449ee & 1) != 0) {
                                if (*(uint32_u *)&g_14ab44ab0 != 0 || (*(uint8_t *)&g_14ab44aee & 1) != 0) {
                                    if (*(uint32_u *)&g_14ab44bb0 != 0 || (*(uint8_t *)&g_14ab44bee & 1) != 0) {
                                        if (*(uint32_u *)&g_14ab44cb0 != 0 || (*(uint8_t *)&g_14ab44cee & 1) != 0) {
                                            if (*(uint32_u *)&g_14ab44db0 != 0 || (*(uint8_t *)&g_14ab44dee & 1) != 0) {
                                                if (*(uint32_u *)&g_14ab44eb0 != 0 || (*(uint8_t *)&g_14ab44eee & 1) != 0) {
                                                    if (*(uint32_u *)&g_14ab44fb0 != 0 || (*(uint8_t *)&g_14ab44fee & 1) != 0) {
                                                        if (*(uint32_u *)&g_14ab450b0 != 0 || (*(uint8_t *)&g_14ab450ee & 1) != 0) {
                                                            if (*(uint32_u *)&g_14ab451b0 != 0 || (*(uint8_t *)&g_14ab451ee & 1) != 0) {
                                                                if (*(uint32_u *)&g_14ab452b0 != 0 || (*(uint8_t *)&g_14ab452ee & 1) != 0) {
                                                                    if (*(uint32_u *)&g_14ab453b0 != 0 || (*(uint8_t *)&g_14ab453ee & 1) != 0) {
                                                                        if (*(uint32_u *)&g_14ab454b0 != 0 || (*(uint8_t *)&g_14ab454ee & 1) != 0) {
                                                                            if (*(uint32_u *)&g_14ab455b0 != 0 || (*(uint8_t *)&g_14ab455ee & 1) != 0) {
                                                                                if (*(uint32_u *)&g_14ab456b0 != 0 || (*(uint8_t *)&g_14ab456ee & 1) != 0) {
                                                                                    if (*(uint32_u *)&g_14ab457b0 != 0 || (*(uint8_t *)&g_14ab457ee & 1) != 0) {
                                                                                        if (*(uint32_u *)&g_14ab458b0 != 0 || (*(uint8_t *)&g_14ab458ee & 1) != 0) {
                                                                                            if (*(uint32_u *)&g_14ab459b0 != 0 || (*(uint8_t *)&g_14ab459ee & 1) != 0) {
                                                                                                if (*(uint32_u *)&g_14ab45ab0 != 0 || (*(uint8_t *)&g_14ab45aee & 1) != 0) {
                                                                                                    if (*(uint32_u *)&g_14ab45bb0 != 0) {
                                                                                                        v17 = 0xffffffff;
                                                                                                        v7 = 0;
                                                                                                        *(uint32_u *)a2 = v17;
                                                                                                        sub_140465670(((struct s_14002cd70_36 *)(&g_14ab45ca8)));
                                                                                                        return v7;
                                                                                                    }
                                                                                                    if ((*(uint8_t *)&g_14ab45bee & 1) != 0) {
                                                                                                        v18 = 0xffffffff;
                                                                                                        v7 = 0;
                                                                                                        *(uint32_u *)a2 = v18;
                                                                                                        sub_140465670(((struct s_14002cd70_36 *)(&g_14ab45ca8)));
                                                                                                        return v7;
                                                                                                    }
                                                                                                    v19 = 22;
                                                                                                } else {
                                                                                                    v19 = 21;
                                                                                                }
                                                                                            } else {
                                                                                                v19 = 20;
                                                                                            }
                                                                                        } else {
                                                                                            v19 = 19;
                                                                                        }
                                                                                    } else {
                                                                                        v19 = 18;
                                                                                    }
                                                                                } else {
                                                                                    v19 = 17;
                                                                                }
                                                                            } else {
                                                                                v19 = 16;
                                                                            }
                                                                        } else {
                                                                            v19 = 15;
                                                                        }
                                                                    } else {
                                                                        v19 = 14;
                                                                    }
                                                                } else {
                                                                    v19 = 13;
                                                                }
                                                            } else {
                                                                v19 = 12;
                                                            }
                                                        } else {
                                                            v19 = 11;
                                                        }
                                                    } else {
                                                        v19 = 10;
                                                    }
                                                } else {
                                                    v19 = 9;
                                                }
                                            } else {
                                                v19 = 8;
                                            }
                                        } else {
                                            v19 = 7;
                                        }
                                    } else {
                                        v19 = 6;
                                    }
                                } else {
                                    v19 = 5;
                                }
                            } else {
                                v19 = 4;
                            }
                        } else {
                            v19 = 3;
                        }
                    } else {
                        v19 = 2;
                    }
                } else {
                    v19 = 1;
                }
            } else {
                v19 = 0;
            }
            *(uint64_u *)local_b8 = a1->f0x0_64;
            *(uint32_u *)&local_b8[16] = a1->f0x10_32;
            *(uint64_u *)&local_b8[8] = a1->f0x8_64;
            *(uint64_u *)&local_b8[24] = a1->f0x18_64;
            *(uint128_t *)&local_b8[32] = *(uint128_t *)(((char *)((void *)a1)) + 32);
            *(uint128_t *)&local_b8[48] = *(uint128_t *)(((char *)((void *)a1)) + 48);
            *(uint64_u *)&local_b8[64] = a1->f0x40_64;
            *(uint128_u *)&local_b8[72] = *(uint128_u *)(((char *)((void *)a1)) + 72);
            *(uint64_u *)&local_b8[88] = a1->f0x58_64;
            *(uint16_u *)&local_b8[100] = a1->f0x64_16;
            *(uint32_u *)&local_b8[102] = a1->f0x66_32;
            *(uint32_u *)&local_b8[96] = v19;
            v20 = (uint32_t)sub_1458a9a00(((struct s_140a584c0_0 *)(g_14ab44500 + (v19 << 8))), ((struct s_1458a9a00_1 *)(local_b8)), v15);
            v21 = v20 == 7 ? v19 : 0xffffffff;
            v7 = v20;
            *(uint32_u *)a2 = v21;
            sub_140465670(((struct s_14002cd70_36 *)(&g_14ab45ca8)));
            return v7;
        }
        v22 = v1;
        v23 = atomic_cas32((uint64_t)&g_14ab45ca8, v1, v1 + 0x10000);
        v24 = v1 == v23;
        if (v1 != v23) {
            v1 = v24 ? v22 : (uint64_t)v23;
            continue;
        }
        v25 = ((uint32_t)*(uint64_u *)&g_14ab45cb8 >> 7) & 0xffffff;
        v26 = *(uint64_u *)&g_14ab45cb8;
        v27 = v25;
        while (v27 != 0) {
            if (__builtin_expect(!!(v26 < 4294967296), 0)) {
                pause();
                v26 = *(uint64_u *)&g_14ab45cb8;
            } else {
                v28 = atomic_cas64((uint64_t)&g_14ab45cb8, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
                v29 = v26 == v28;
                v30 = v29 ? v26 : v28;
                if (v26 == v30) {
                    v1 = v22;
                    goto continue_b1;
                }
                v26 = v30;
            }
            v27 = v27 - 1;
        }
        v31 = *(uint64_u *)&g_14ab45cb8;
        do {
            *(uint64_u *)local_b8 = v31;
            for (; v31 <= 4294967295; v31 = *(uint64_u *)local_b8) {
                if ((uint8_t)sub_140006180(&g_14ab45cb8, 1, local_b8) != 0) {
                    v1 = v22;
                    goto continue_b1;
                }
            }
            v32 = atomic_cas64((uint64_t)&g_14ab45cb8, (uint64_t)v31, (uint64_t)(v31 + -4294967296));
            v33 = v31 == v32;
            v31 = v33 ? v31 : v32;
        } while (*(uint64_u *)local_b8 != (uint64_t)v31);
        v1 = v22;
    }
}

int8_t sub_142443500(uint32_t a1, struct s_142443500_1 *a2)
{
    struct s_1451fcd90_0 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v4;
    uint8_t local_38[8];

    v1 = ((struct s_1407e85d0_32 *)(*(ptr_u *)&g_14ab45c00));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_145213ee0(a2, ((struct s_140196350_32 *)(local_38)));
        return *(uint32_u *)local_38 - 1 < 0xfffffffd;
    }
    v2 = (uint32_t)sub_1451fcdb0(v1);
    if (v2 == 0) {
        *(uint64_u *)local_38 = 0xffffffffffffffff;
    } else {
        v3 = 0;
        v4 = v2 - 1;
        do {
            v5 = (uint32_t)(v3 + v4) >> 1;
            v6 = (uint32_t)sub_1451fcd90(v1, v5);
            if (v6 < a1) {
                v3 = v5 + 1;
            } else {
                if (v6 <= a1) {
                    sub_145213f90(((struct s_140196350_32 *)(local_38)), v1, *(uint32_u *)&g_14ab45c0c, v5);
                    a2->f0x0_64 = *(uint64_u *)local_38;
                    sub_145213ee0(a2, ((struct s_140196350_32 *)(local_38)));
                    return *(uint32_u *)local_38 - 1 < 0xfffffffd;
                }
                v4 = v5 - 1;
            }
        } while ((int32_t)v3 <= (int32_t)v4);
        *(uint64_u *)local_38 = 0xffffffffffffffff;
    }
    a2->f0x0_64 = *(uint64_u *)local_38;
    sub_145213ee0(a2, ((struct s_140196350_32 *)(local_38)));
    return *(uint32_u *)local_38 - 1 < 0xfffffffd;
}

void sub_1424435b0(void)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_14ab45ca8;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14ab45ca8, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 == v2) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_14ab45ca8))); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = atomic_cas32((uint64_t)&g_14ab45ca8, v1, v1 + 0x10000);
            v6 = v1 == v5;
            if (v1 != v5) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)*(uint64_u *)&g_14ab45cb8 >> 7) & 0xffffff;
            if (v7 != 0) {
                v8 = *(uint64_u *)&g_14ab45cb8;
                v9 = v7;
                for (;;) {
                    if (__builtin_expect(!!(v8 < 4294967296), 0)) {
                        pause();
                        v8 = *(uint64_u *)&g_14ab45cb8;
                    } else {
                        v10 = atomic_cas64((uint64_t)&g_14ab45cb8, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
                        v11 = v8 == v10;
                        v12 = v11 ? v8 : v10;
                        if (v8 == v12) goto L_b17;
                        v8 = v12;
                    }
                    if (v9 == 1) break;
                    v9 = v9 - 1;
                }
            }
            v13 = *(uint64_u *)&g_14ab45cb8;
            do {
                local_30 = v13;
                for (; v13 <= 4294967295; v13 = local_30) {
                    if ((uint8_t)sub_140006180(&g_14ab45cb8, 1, &local_30) != 0) goto L_b17;
                }
                v14 = atomic_cas64((uint64_t)&g_14ab45cb8, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                v15 = v13 == v14;
                v13 = v15 ? v13 : v14;
            } while (local_30 != (uint64_t)v13);
        L_b17:
            v1 = v4;
        }
    }
}

void sub_1424436c0(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint32_t v1, v5, v10, v13, v14, v17, v20, v21, v22, v23, v26, v27, v28, v31, v32;
    struct s_1451fcd90_0 *v2;
    uint128_t v3, v7, v8, v9;
    uint64_t v4, v6, v11, v12, v18, v19, v24, v25, v29, v30;
    void *v15;
    uint8_t v16;
    uint8_t local_88[8];
    uint8_t local_80[8];
    uint8_t local_78[20];
    uint64_t local_60;

    *(uint64_u *)local_78 = 0;
    *(uint32_u *)a1 = 0;
    local_60 = 0xffffffffffffffff;
    *(uint64_u *)&local_78[8] = 0xffffffff00000000;
    *(uint32_u *)&local_78[16] = 0;
    if ((uint8_t)sub_142443500(a4, ((struct s_140196350_32 *)(&local_60))) != 0) {
        *(uint64_u *)local_80 = local_60;
        sub_145213ee0(((struct s_140196350_32 *)(local_80)), ((struct s_140196350_32 *)(local_88)));
        v1 = *(uint32_u *)local_88;
        *(uint32_u *)&local_78[12] = v1;
        v2 = (struct s_1451fcd90_0 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(1))), v1, 49);
        *(uint64_u *)local_78 = 0;
        if (v2 != NULL) {
            *(ptr_u *)local_78 = v2;
            *(uint32_u *)&local_78[16] = *(uint32_u *)(g_14ab7f610 + ((int64_t)*(int32_u *)(((char *)(sub_144ddb100(1))) + 172) << 2));
            goto L_b4;
        }
    }
    sub_14132ad80(((struct s_14132ad80_0 *)(local_78)), a2);
    v2 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_78));
    if (v2 == NULL) {
        return;
    }
L_b4:
    if (a3 == 0) {
        v3 = u128(0xff2e93e0db312d0b, 0xae0a859ac0647a30);
    } else {
        v4 = sub_140115aa0(((void *)("_mastered")), a3);
        v5 = (uint32_t)sub_140115aa0(((void *)("_mastered_untrimmed")), a3);
        v6 = sub_140115aa0(((void *)("_basic")), a3);
        v7 = insert128(insert128(insert128((uint128_t)(uint32_t)sub_140115aa0(((void *)("_untrimmed")), a3), v5, 32, 32), (uint32_t)v4, 64, 32), (uint32_t)v6, 96, 32);
        v8 = v_add32x4(v7, v_shl32x4(v7, 3));
        v9 = v_lshr32x4(v8, 11) ^ v8;
        v3 = v_add32x4(v9, v_shl32x4(v9, 15));
    }
    *(uint32_u *)a1 = (uint32_t)(v3 >> 64);
    v10 = (uint32_t)sub_1451fcdb0(v2);
    if (__builtin_expect(!!(v10 == 0), 0)) {
        *(uint64_u *)local_88 = 0xffffffffffffffff;
    } else {
        v11 = 0;
        v12 = v10 - 1;
        do {
            v13 = (uint32_t)(v11 + v12) >> 1;
            v14 = (uint32_t)sub_1451fcd90(v2, v13);
            if (v14 < (uint32_t)(v3 >> 64)) {
                v11 = v13 + 1;
            } else {
                if (v14 <= (uint32_t)(v3 >> 64)) {
                    sub_145213f90(((struct s_140196350_32 *)(local_88)), v2, *(uint32_u *)&local_78[12], v13);
                    goto L_b16;
                }
                v12 = v13 - 1;
            }
        } while ((int32_t)v11 <= (int32_t)v12);
        *(uint64_u *)local_88 = 0xffffffffffffffff;
    }
L_b16:
    v15 = (void *)a5;
    sub_145213ee0(((struct s_140196350_32 *)(local_88)), ((struct s_140196350_32 *)(local_80)));
    v16 = 1;
    if (__builtin_expect(!!(*(uint32_u *)local_80 - 1 < 0xfffffffd), 0)) {
        *(uint8_t *)v15 = v16;
        return;
    }
    *(uint32_u *)a1 = (uint32_t)(v3 >> 32);
    v17 = (uint32_t)sub_1451fcdb0(v2);
    if (__builtin_expect(!!(v17 == 0), 0)) {
        *(uint64_u *)local_88 = 0xffffffffffffffff;
    } else {
        v18 = 0;
        v19 = v17 - 1;
        do {
            v20 = (uint32_t)(v18 + v19) >> 1;
            v21 = (uint32_t)sub_1451fcd90(v2, v20);
            if (v21 < (uint32_t)(v3 >> 32)) {
                v18 = v20 + 1;
            } else {
                if (v21 <= (uint32_t)(v3 >> 32)) {
                    sub_145213f90(((struct s_140196350_32 *)(local_88)), v2, *(uint32_u *)&local_78[12], v20);
                    goto L_b26;
                }
                v19 = v20 - 1;
            }
        } while ((int32_t)v18 <= (int32_t)v19);
        *(uint64_u *)local_88 = 0xffffffffffffffff;
    }
L_b26:
    sub_145213ee0(((struct s_140196350_32 *)(local_88)), ((struct s_140196350_32 *)(local_80)));
    if (*(uint32_u *)local_80 - 1 < 0xfffffffd) {
        v22 = (uint32_t)(v3 >> 32);
    } else {
        *(uint32_u *)a1 = (uint32_t)(v3 >> 96);
        v23 = (uint32_t)sub_1451fcdb0(v2);
        if (v23 == 0) {
            *(uint64_u *)local_88 = 0xffffffffffffffff;
        } else {
            v24 = 0;
            v25 = v23 - 1;
            do {
                v26 = (uint32_t)(v24 + v25) >> 1;
                v27 = (uint32_t)sub_1451fcd90(v2, v26);
                if (v27 < (uint32_t)(v3 >> 96)) {
                    v24 = v26 + 1;
                } else {
                    if (v27 <= (uint32_t)(v3 >> 96)) {
                        sub_145213f90(((struct s_140196350_32 *)(local_88)), v2, *(uint32_u *)&local_78[12], v26);
                        goto L_b36;
                    }
                    v25 = v26 - 1;
                }
            } while ((int32_t)v24 <= (int32_t)v25);
            *(uint64_u *)local_88 = 0xffffffffffffffff;
        }
    L_b36:
        sub_145213ee0(((struct s_140196350_32 *)(local_88)), ((struct s_140196350_32 *)(local_80)));
        if (*(uint32_u *)local_80 - 1 > 0xfffffffc) {
            *(uint32_u *)a1 = v3;
            v28 = (uint32_t)sub_1451fcdb0(v2);
            if (v28 == 0) {
                *(uint64_u *)local_88 = 0xffffffffffffffff;
            } else {
                v29 = 0;
                v30 = v28 - 1;
                do {
                    v31 = (uint32_t)(v29 + v30) >> 1;
                    v32 = (uint32_t)sub_1451fcd90(v2, v31);
                    if (v32 < (uint32_t)v3) {
                        v29 = v31 + 1;
                    } else {
                        if (v32 <= (uint32_t)v3) {
                            sub_145213f90(((struct s_140196350_32 *)(local_88)), v2, *(uint32_u *)&local_78[12], v31);
                            sub_145213ee0(((struct s_140196350_32 *)(local_88)), ((struct s_140196350_32 *)(local_80)));
                            v16 = 0;
                            v15 = (void *)a5;
                            *(uint8_t *)v15 = v16;
                            return;
                        }
                        v30 = v31 - 1;
                    }
                } while ((int32_t)v29 <= (int32_t)v30);
                *(uint64_u *)local_88 = 0xffffffffffffffff;
            }
            sub_145213ee0(((struct s_140196350_32 *)(local_88)), ((struct s_140196350_32 *)(local_80)));
            v16 = 0;
            v15 = (void *)a5;
            *(uint8_t *)v15 = v16;
            return;
        }
        v22 = (uint32_t)(v3 >> 96);
    }
    v15 = (void *)a5;
    if (__builtin_expect(!!(v22 != (uint32_t)(v3 >> 64)), 0)) {
        v16 = v22 == (uint32_t)(v3 >> 96);
    }
    *(uint8_t *)v15 = v16;
    return;
}

void sub_142443a70(void *a1, uint32_t a2)
{
    struct s_142443a70_32 *v1;
    int32_t v2, v5, v6, v7, v8, v9, v14;
    uint64_t v3, v4, v12;
    void *v10;
    struct s_144dd33e0_1 *v11;
    struct s_142443a70_34 *v13;
    uint32_t local_4c;
    uint8_t local_48[16];
    uint8_t local_38[8];

    v1 = ((struct s_1405db500_36 *)(*(ptr_u *)&g_14ab45c18));
    *(uint32_u *)a1 = 0xffffffff;
    if (v1 == NULL) {
        sub_145469660(((struct s_140b8d9f0_32 *)(sub_144ddb100(6))), a1, 0x3e96c108); return;
    }
    v2 = v1->f0xd_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        if ((int32_t)v2 >= 1) {
            v3 = v2 - 1;
            if (a2 != 0) {
                v4 = 0;
                for (;;) {
                    v5 = (uint32_t)(v4 + v3) >> 1;
                    if (v2 > v5) {
                        v6 = *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)v5 << 3) + 17);
                        if (v6 >= a2) {
                            if (v6 <= a2) {
                                v7 = v5;
                                break;
                            }
                            v3 = v5 - 1;
                            goto continue_b14;
                        }
                    }
                    v4 = v5 + 1;
                continue_b14:
                    if ((int32_t)v4 > (int32_t)v3) goto L_b18;
                }
            } else {
                for (;;) {
                    v8 = (uint32_t)v3 >> 1;
                    if (v2 <= v8) {
                        v7 = v8;
                        break;
                    }
                    if (*(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)v8 << 3) + 17) == 0) {
                        v7 = v8;
                        break;
                    }
                    if ((uint32_t)v3 <= 1) goto L_b18;
                    v3 = v8 - 1;
                }
            }
            if (v2 > v7) {
                v9 = *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)v7 << 3) + 21);
                if (v9 + 2 > 2) {
                    *(uint128_t *)local_48 = 0;
                    if ((uint8_t)sub_144dd3360(((struct s_144dd3390_0 *)(sub_144ddb100(6))), v9, ((struct s_140194450_2 *)(local_48))) != 0) {
                        v10 = *(ptr_u *)local_48;
                        v11 = ((struct s_144dd3390_0 *)(*(ptr_u *)&local_48[8]));
                        if ((uint8_t)sub_144dd33e0(v10, v11, 13, 6) == 0) {
                            if ((uint8_t)sub_144dd33e0(v10, v11, 3, 6) == 0) goto L_b18;
                            v12 = v9;
                            *(uint32_u *)a1 = v12;
                        } else {
                            *(uint64_u *)local_38 = 0;
                            sub_14589e610(((struct s_140b4ce50_0 *)(local_38)), (uint64_t)v9 | 0xffffffff00000000);
                            v13 = ((struct s_140d8cef0_41 *)(*(ptr_u *)local_38));
                            if (v13 == NULL) {
                                v12 = 0xffffffff;
                            } else {
                                sub_144dd3330(((void *)(v13->f0x5_32)), &local_4c);
                                v12 = local_4c;
                                *(uint32_u *)a1 = v12;
                            }
                        }
                        if ((uint32_t)(v12 + 2) >= 3) goto L_b19;
                    }
                }
            }
        }
    }
L_b18:
    sub_144dd3330(((void *)(*(uint32_u *)(*(uint64_u *)&g_14ab45c18 + 5))), local_38);
    v14 = *(uint32_u *)local_38;
    *(uint32_u *)a1 = v14;
    v12 = v14;
L_b19:
    if ((uint32_t)v12 + 2 > 2) {
        return;
    }
    sub_145469660(((struct s_140b8d9f0_32 *)(sub_144ddb100(6))), a1, 0x3e96c108); return;
}

void sub_142443c20(void *a1, uint32_t a2)
{
    struct s_142443c20_32 *v1;
    int32_t v2, v5, v6, v7, v8, v9;
    uint64_t v3, v4;
    uint8_t local_28[16];

    v1 = ((struct s_1405db500_36 *)(*(ptr_u *)&g_14ab45c18));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        *(uint32_u *)a1 = 0xffffffff;
        return;
    }
    v2 = v1->f0xd_32;
    if (v2 == 0) {
        *(uint32_u *)a1 = 0xffffffff;
        return;
    }
    if ((int32_t)v2 < 1) {
        *(uint32_u *)a1 = 0xffffffff;
        return;
    }
    v3 = v2 - 1;
    if (a2 != 0) {
        v4 = 0;
        for (;;) {
            v5 = (uint32_t)(v4 + v3) >> 1;
            if (v2 > v5) {
                v6 = *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)v5 << 3) + 17);
                if (v6 >= a2) {
                    if (v6 <= a2) {
                        v7 = v5;
                        break;
                    }
                    v3 = v5 - 1;
                    goto continue_b14;
                }
            }
            v4 = v5 + 1;
        continue_b14:
            if ((int32_t)v4 > (int32_t)v3) {
                *(uint32_u *)a1 = 0xffffffff;
                return;
            }
        }
    } else {
        for (;;) {
            v8 = (uint32_t)v3 >> 1;
            if (v2 <= v8 || *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)v8 << 3) + 17) == 0) {
                v7 = v8;
                break;
            }
            if ((uint32_t)v3 <= 1) {
                *(uint32_u *)a1 = 0xffffffff;
                return;
            }
            v3 = v8 - 1;
        }
    }
    if (v2 <= v7) {
        *(uint32_u *)a1 = 0xffffffff;
        return;
    }
    v9 = *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)v7 << 3) + 21);
    *(uint32_u *)a1 = v9;
    if (v9 + 2 > 2) {
        *(uint128_t *)local_28 = 0;
        if ((uint8_t)sub_144dd3360(((struct s_144dd3390_0 *)(sub_144ddb100(6))), v9, ((struct s_140194450_2 *)(local_28))) != 0) {
            if ((uint8_t)sub_144dd33e0(((void *)(*(uint64_u *)local_28)), ((struct s_144dd3390_0 *)(*(uint64_u *)&local_28[8])), 13, 6) != 0) {
                return;
            }
        }
    }
    *(uint32_u *)a1 = 0xffffffff;
    return;
}

void *sub_142443d10(void *a1, uint32_t a2)
{
    struct s_142443d10_32 *v1;
    uint32_t v2, v5, v6, v7, v8, v9;
    uint64_t v3, v4;

    *(uint32_u *)a1 = 0xffffffff;
    v1 = ((struct s_142443d10_32 *)(*(ptr_u *)&g_14ab45c30));
    if (v1 == NULL) {
        return a1;
    }
    v2 = v1->f0xd_32;
    if (v2 == 0) {
        return ((void *)(((void * (*)(FD_ANYARGS))sub_144dd3330)(((void *)(v1->f0x5_32)), a1)));
    }
    if ((int32_t)v2 < 1) {
        return ((void *)(((void * (*)(FD_ANYARGS))sub_144dd3330)(((void *)(v1->f0x5_32)), a1)));
    }
    v3 = v2 - 1;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v4 = 0;
        for (;;) {
            v5 = (uint32_t)(v4 + v3) >> 1;
            if (v2 > v5) {
                v6 = *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)v5 << 3) + 17);
                if (__builtin_expect(!!(v6 >= a2), 1)) {
                    if (v6 <= a2) {
                        v7 = v5;
                        break;
                    }
                    v3 = v5 - 1;
                    goto continue_b14;
                }
            }
            v4 = v5 + 1;
        continue_b14:
            if ((int32_t)v4 > (int32_t)v3) {
                return ((void *)(((void * (*)(FD_ANYARGS))sub_144dd3330)(((void *)(v1->f0x5_32)), a1)));
            }
        }
    } else {
        for (;;) {
            v8 = (uint32_t)v3 >> 1;
            if (v2 <= v8 || *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)v8 << 3) + 17) == 0) {
                v7 = v8;
                break;
            }
            if ((uint32_t)v3 <= 1) {
                return ((void *)(((void * (*)(FD_ANYARGS))sub_144dd3330)(((void *)(v1->f0x5_32)), a1)));
            }
            v3 = v8 - 1;
        }
    }
    if (v2 > v7) {
        v9 = *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)v7 << 3) + 21);
        if (__builtin_expect(!!(v9 + 2 > 2), 0)) {
            *(uint32_u *)a1 = v9;
            return a1;
        }
    }
    return ((void *)(((void * (*)(FD_ANYARGS))sub_144dd3330)(((void *)(v1->f0x5_32)), a1)));
}

int32_t sub_142443dc0(void)
{
    return (uint32_t)*(uint8_t *)&g_14759a470 << 1;
}

struct s_142443dd0_0 *sub_142443dd0(struct s_142443dd0_0 *a1, uint32_t a2)
{
    a1->f0x0_32 = a2;
    a1->f0x18_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    return a1;
}

int32_t sub_142443df0(struct s_142443df0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t rbx;
    uint32_t v1, v6, v7, v8, v11, v13, v14, v15, v16, v20, v21, v22, v23, v26, v28, v29, v30, v31, v32,
        v34, v35, v36, v37, v38, v40, v42, v43, v46, v48, v49, v52, v54, v55, v56, v57, v58, v75, v76,
        v81, v82, v87, v89, v92, v93, v101;
    uint8_t v2, v77;
    uint64_t v3, v17, v33, v41, v44, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v71, v78, v79,
        v95, v97, v98, v103, v104;
    uint128_t v4, v10, v25, v51, v80;
    void *v5, *v9, *v12, *v18, *v24, *v27, *v39, *v45, *v47, *v50, *v53, *v69, *v70, *v72, *v73, *v74,
        *v83, *v85, *v86, *v88, *v91, *v99, *v100;
    bool v19;
    v256_t v84;
    struct s_142400fa0_0 *v90;
    struct s_142400fa0_1 *v94, *v96;
    struct s_145832fc0_0 *v102;
    uint64_t local_e0;
    uint64_t local_d8;
    uint32_t local_cc;
    uint64_t local_c8;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;

    local_cc = a3;
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = a1->f0x10_32;
    v2 = (uint8_t)a2 & 0x7f;
    v3 = a2 >> 7;
    local_e0 = v3;
    local_bc = ((uint64_t)a2 & 0xffffffffffffff00) | v2;
    if (v1 == 0) {
        v4 = v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        v6 = v1 - 1;
        v5 = (void *)a1->f0x18_64;
        v4 = v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v7 = v3;
        for (;;) {
            v8 = v7 & v6;
            v9 = ((char *)(v5)) + (uint64_t)v8 * 1296;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v4));
            if (v11 != 0) {
                v12 = ((char *)(v9)) + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (__builtin_expect(!!(*(uint32_u *)(((char *)(v12)) + v14 * 80) == a2), 0)) {
                        if ((v14 | (v8 << 4)) == -1) goto break_b9;
                        v15 = 0;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                        return v15;
                    }
                    v16 = (v13 - 1) & v13;
                    v13 = v16;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b9:
    local_b8 = a2;
    local_a0 = (uint64_t)a1;
    local_d8 = (uint64_t)&a1->f0x10_32;
    v17 = v1;
    for (;;) {
        v18 = (void *)a1->f0x18_64;
        v19 = (uint32_t)v17 == 0;
        if (v19) {
            v20 = 0;
        } else {
            v21 = v17 - 1;
            v22 = v3;
            for (;;) {
                v23 = v22 & v21;
                v24 = ((char *)(v18)) + (uint64_t)v23 * 1296;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_eq8x16(v25, v4));
                if (v26 != 0) {
                    v27 = ((char *)(v24)) + 16;
                    v28 = (uint16_t)v26;
                    do {
                        v29 = ctz32(v28);
                        if (*(uint32_u *)(((char *)(v27)) + v29 * 80) != a2) goto continue_142443f41;
                        v30 = (uint32_t)v17 << 4;
                        v31 = v29 | (v23 << 4);
                        if (v31 == v30) {
                            v15 = 0;
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                            return v15;
                        }
                        v32 = v30 - 1;
                        v33 = v31;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + (uint64_t)((uint32_t)v33 >> 4) * 1296 + ((uint32_t)v33 & 0xf)))) {
                                v15 = 0;
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                                return v15;
                            }
                            if (v32 != (uint32_t)v33) {
                                v33 = (uint32_t)(v33 + 1);
                            } else {
                                break;
                            }
                        }
                        v15 = 0;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                        return v15;
                    continue_142443f41:
                        v34 = (v28 - 1) & v28;
                        v28 = v34;
                    } while (v28 != 0);
                }
                v35 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                if (v35 != 0) break;
                v22 = v23 + 1;
            }
            v36 = a1->f0x14_32;
            if (__builtin_expect(!!(v36 != (uint32_t)v17 * 1392 / 100), 0)) {
                v37 = ctz32(v35);
                v38 = (v23 << 4) | v37;
                *(uint8_t *)(((char *)(v24)) + v37) = v2;
                a1->f0x14_32 = a1->f0x14_32 + 1;
                v39 = (void *)a1->f0x18_64;
                v40 = a1->f0x10_32 << 4;
                if (v38 != v40) {
                    v41 = a3;
                    v42 = v38;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v39)) + (uint64_t)(v42 >> 4) * 1296 + (v42 & 0xf)))) break;
                        v43 = v42 + 1;
                        if (v40 == v43) {
                            v42 = v40;
                            break;
                        }
                        v42 = v43;
                    }
                } else {
                    v42 = v38;
                    v41 = a3;
                }
                v44 = (v42 & 0xf) * 80 + ((uint64_t)v39 + (uint64_t)(v42 >> 4) * 1296);
                v45 = (void *)(v44 + 24);
                *(uint32_u *)(v44 + 16) = a2;
                sub_1424444c0(((struct s_1424444c0_0 *)(v45)), a2, v41);
                if ((uint8_t)sub_1457c4be0(v45) != 0) {
                    v15 = (rbx & 0xffffffffffffff00) | 1;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return v15;
                }
                v46 = a1->f0x10_32;
                if (v46 == 0) {
                    v15 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return v15;
                }
                v47 = (void *)a1->f0x18_64;
                v48 = v46 - 1;
                for (;;) {
                    v49 = (uint32_t)v3 & v48;
                    local_e0 = v49;
                    v50 = ((char *)(v47)) + (uint64_t)v49 * 1296;
                    v51 = *(uint128_t *)v50;
                    v52 = movemask8x16(v_eq8x16(v51, v4));
                    if (v52 != 0) {
                        v53 = ((char *)(v50)) + 16;
                        v54 = (uint16_t)v52;
                        do {
                            v55 = ctz32(v54);
                            if (*(uint32_u *)(((char *)(v53)) + v55 * 80) != a2) goto continue_142444473;
                            v56 = v55 | (v49 << 4);
                            if (v56 == -1) {
                                v15 = 0;
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                                return v15;
                            }
                            sub_142401000(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 16)), v56);
                            v15 = 0;
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                            return v15;
                        continue_142444473:
                            v57 = (v54 - 1) & v54;
                            v54 = v57;
                        } while (v54 != 0);
                    }
                    if (movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0)) != 0) {
                        v15 = 0;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                        return v15;
                    }
                    v3 = v49 + 1;
                }
            } else {
                v20 = v36;
            }
        }
        v58 = v20 << 1;
        local_a8 = (uint64_t)v18;
        v59 = mulhi_u64((uint64_t)(v58 < 17 ? 16 : v58) * 100 + 86, 0x2f149902f149903) - 1;
        v60 = (v59 >> 1) | v59;
        v61 = (v60 >> 2) | v60;
        v62 = (v61 >> 4) | v61;
        v63 = (v62 >> 8) | v62;
        v64 = ((v63 >> 16) | v63) + 1;
        rbx = v64 >> 4;
        v65 = rbx * 1296;
        v66 = sub_144d9c140(16, v65);
        a1->f0x18_64 = v66;
        a1->f0x10_32 = (uint32_t)(v64 >> 4);
        v67 = 0;
        do {
            *(uint64_u *)(v66 + v67) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v66 + v67))) + 8) = 0x8080808080808080;
            v67 = v67 + 1296;
        } while (v65 != v67);
        if (!v19) {
            v68 = (uint64_t)(uint32_t)v17 * 1296 + (uint64_t)v18;
            local_88 = v68;
            v69 = v18;
            do {
                v70 = ((char *)(v69)) + 16;
                local_98 = (uint64_t)v69;
                local_80 = (uint64_t)v70;
                v71 = 0;
                do {
                    local_c8 = v71;
                    v72 = ((char *)(v69)) + v71;
                    if (sub_overflow_s8(0, *(uint8_t *)v72)) goto continue_b25;
                    v73 = ((char *)(v70)) + v71 * 80;
                    v74 = ((char *)(v73)) + 8;
                    v75 = a1->f0x10_32;
                    v76 = *(uint32_u *)v73;
                    v77 = (uint8_t)v76 & 0x7f;
                    local_b4 = ((uint64_t)v76 & 0xffffffffffffff00) | v77;
                    rbx = (v75 - 1) & (v76 >> 7);
                    v78 = v75;
                    do {
                        v79 = a1->f0x18_64 + (uint64_t)(uint32_t)rbx * 1296;
                        v80 = *(uint128_t *)v79;
                        v81 = movemask8x16(v_select8x16(v80, v_neg8x16(v80), v80) & v_ne8x16(v80, 0));
                        if (v81 == 0) goto continue_b33;
                        v82 = ctz32(v81);
                        *(uint8_t *)(v79 + v82) = v77;
                        v83 = (void *)(v79 + v82 * 80);
                        *(uint32_u *)(((char *)(v83)) + 16) = *(uint32_u *)v73;
                        sub_1443b41b0(((char *)(v83)) + 24, v74);
                        v84 = *(v256_u *)(((char *)(v73)) + 28);
                        *(v256_u *)(((char *)(v83)) + 28) = *(v256_u *)(((char *)(v73)) + 12);
                        *(v256_u *)(((char *)(v83)) + 44) = v84;
                        v85 = ((char *)(v83)) + 80;
                        *(uint128_u *)v85 = 0;
                        v86 = ((char *)(v73)) + 68;
                        v87 = *(uint32_u *)v86;
                        v88 = ((char *)(v73)) + 64;
                        v89 = *(uint32_u *)v88;
                        if (__builtin_expect(!!(((v89 != 0) | (v87 == 0)) != 1), 0)) {
                            v90 = (struct s_142400fa0_0 *)sub_144d9c140(8, ((uint64_t)v87 << 4) + ((uint64_t)v87 << 5));
                            v91 = ((char *)(v83)) + 88;
                            *(ptr_u *)v91 = v90;
                            if (__builtin_expect(!!(v90 == NULL), 0)) {
                                __trap("bp");
                            }
                            *(uint32_u *)v85 = v87;
                            v92 = *(uint32_u *)v86;
                            if (v92 == 0) {
                                v93 = 0;
                            } else {
                                v94 = ((struct s_142400fa0_0 *)(*(ptr_u *)(((char *)(v73)) + 72)));
                                v95 = ((uint64_t)v92 << 4) + ((uint64_t)v92 << 5);
                                v96 = v94;
                                v97 = v95;
                                do {
                                    if (v90 != NULL) {
                                        sub_142400fa0(v90, v96);
                                    }
                                    v90 = ((struct s_142400fa0_0 *)(((char *)((void *)v90)) + 48));
                                    v96 = ((struct s_142400fa0_0 *)(((char *)((void *)v96)) + 48));
                                    v97 = v97 - 48;
                                } while (v97 != 0);
                                for (;;) {
                                    sub_145832fc0(v94);
                                    v94 = ((struct s_142400fa0_0 *)(((char *)((void *)v94)) + 48));
                                    v98 = v95 - 48;
                                    local_90 = v98;
                                    local_b0 = (uint64_t)v94;
                                    if (__builtin_expect(!!(v95 != 48), 0)) {
                                        v95 = v98;
                                    } else {
                                        break;
                                    }
                                }
                                v93 = *(uint32_u *)v86;
                                v90 = ((struct s_142400fa0_0 *)(*(ptr_u *)v91));
                            }
                            *(uint32_u *)v88 = 0;
                            *(uint32_u *)v85 = *(uint32_u *)v88;
                            *(uint32_u *)(((char *)(v83)) + 84) = v93;
                            *(uint32_u *)v86 = 0;
                            if (v90 != NULL) {
                                ((void (*)(FD_ANYARGS))sub_144d9c130)(v90, 0);
                            }
                        } else {
                            *(uint32_u *)v85 = v89;
                            *(uint32_u *)(((char *)(v83)) + 84) = v87;
                            *(uint32_u *)v86 = 0;
                        }
                        v99 = ((char *)(v83)) + 88;
                        *(uint64_u *)v99 = 0;
                        v100 = ((char *)(v73)) + 72;
                        *(uint64_u *)v99 = *(uint64_u *)v100;
                        *(uint64_u *)v100 = 0;
                        *(uint32_u *)v88 = 0;
                        *(uint8_t *)v72 = 128;
                        v101 = *(uint32_u *)v86;
                        if (__builtin_expect(!!(v101 != 0), 0)) {
                            v102 = NULL;
                            v103 = ((uint64_t)v101 << 4) + ((uint64_t)v101 << 5);
                            do {
                                sub_145832fc0(v102);
                                v102 = ((struct s_142400fa0_0 *)(((char *)((void *)v102)) + 48));
                                v103 = v103 - 48;
                            } while (v103 != 0);
                            v104 = *(uint64_u *)v100;
                            *(uint32_u *)v86 = 0;
                            if (v104 != 0) {
                                sub_144d9c130(v104);
                            }
                        }
                        *(uint32_u *)v88 = 0;
                        *(uint64_u *)v100 = 0;
                        sub_1450268f0(v74);
                        v78 = a1->f0x10_32;
                    continue_b33:
                        rbx = ((uint32_t)rbx + 1) & (uint32_t)(v78 - 1);
                    } while ((uint16_t)v81 == 0);
                continue_b25:
                    v71 = v71 + 1;
                } while (v71 != 16);
                v69 = ((char *)(v69)) + 1296;
            } while ((uint64_t)v69 != v68);
        }
        if (v18 != NULL) {
            sub_144d9c130(((uint64_t)(v18)));
        }
        v17 = a1->f0x10_32;
    }
}

struct s_1424444c0_0 *sub_1424444c0(struct s_1424444c0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1;

    sub_144ddb0d0(a1);
    a1->f0x4_32 = a2;
    a1->f0x8_32 = a3;
    a1->f0xc_32 = 0xffffffff;
    v1 = ((char *)((void *)a1)) + 56;
    a1->f0x10_64 = 0xbff0000000000000;
    a1->f0x2c_8 = 0;
    a1->f0x30_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 24) = 0;
    a1->f0x27_32 = 0;
    *(uint128_u *)v1 = 0;
    sub_145caada0(((struct s_1458c0480_0 *)(v1)), 16);
    return a1;
}

int32_t sub_142444530(struct s_142444530_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v14;
    void *v3, *v8, *v11;
    uint128_t v5, v9;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
        return v2;
    }
    v3 = (void *)a1->f0x18_64;
    v4 = v1 - 1;
    v5 = (uint8_t)a2 & 0x7f;
    v6 = a2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 1296;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + v13 * 80) == a2) {
                    v2 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)((v13 | (v7 << 4)) != -1);
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return v2;
                }
                v14 = (v12 - 1) & v12;
                v12 = v14;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    v2 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    return v2;
}

void sub_1424445f0(struct s_1424445f0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v7, v8, v11, v13, v14, v15, v16, v18, v19, v22, v24, v25, v26, v27, v28;
    void *v2, *v9, *v12, *v17, *v20, *v23;
    uint128_t v5, v6, v10, v21;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = v1 - 1;
    v4 = a2 >> 7;
    v5 = (uint8_t)a2 & 0x7f;
    v6 = v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v7 = v4;
    for (;;) {
        v8 = v7 & v3;
        v9 = ((char *)(v2)) + (uint64_t)v8 * 1296;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v6));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + v14 * 80) != a2) goto continue_142444677;
                v15 = (v8 << 4) | v14;
                if (__builtin_expect(!!(v15 == -1), 1)) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
                }
                sub_145ca9830(((struct s_145ca9830_0 *)(((char *)(v2)) + (uint64_t)(v15 >> 4) * 1296 + (v14 & 0xf) * 80 + 24)));
                v16 = a1->f0x10_32;
                if (v16 == 0) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
                }
                v17 = (void *)a1->f0x18_64;
                v18 = v16 - 1;
                for (;;) {
                    v19 = v4 & v18;
                    v20 = ((char *)(v17)) + (uint64_t)v19 * 1296;
                    v21 = *(uint128_t *)v20;
                    v22 = movemask8x16(v_eq8x16(v21, v6));
                    if (v22 != 0) {
                        v23 = ((char *)(v20)) + 16;
                        v24 = (uint16_t)v22;
                        do {
                            v25 = ctz32(v24);
                            if (*(uint32_u *)(((char *)(v23)) + v25 * 80) != a2) goto continue_14244471e;
                            v26 = v25 | (v19 << 4);
                            if (v26 == -1) {
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
                            }
                            sub_142401000(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 16)), v26);
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
                        continue_14244471e:
                            v27 = (v24 - 1) & v24;
                            v24 = v27;
                        } while (v24 != 0);
                    }
                    if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
                    }
                    v4 = v19 + 1;
                }
            continue_142444677:
                v28 = (v13 - 1) & v13;
                v13 = v28;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
}

int32_t sub_142444760(struct s_142444760_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    uint64_t v1, v3;
    uint32_t v2, v5, v7, v8, v11, v13, v14, v15, v17;
    uint8_t v4;
    uint128_t v6, v10;
    void *v9, *v12, *v16;

    v1 = ((uint64_t)(sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)))));
    v2 = a1->f0x10_32;
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == 0) {
        v4 = (uint8_t)v3 | (uint8_t)v1;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
        return (v3 & 0xffffffffffffff00) | (v4 & 1);
    }
    v1 = a1->f0x18_64;
    v5 = v2 - 1;
    v6 = (uint8_t)a2 & 0x7f;
    v7 = a2 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = (void *)(v1 + (uint64_t)v8 * 1296);
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + v14 * 80) != a2) goto continue_1424447dc;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    v4 = (uint8_t)v3 | (uint8_t)v1;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return (v3 & 0xffffffffffffff00) | (v4 & 1);
                }
                v16 = (void *)(v1 + (uint64_t)(v15 >> 4) * 1296);
                v3 = 0;
                v1 = ((uint64_t)v16 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(((char *)(v16)) + (v14 & 0xf) * 80 + 84) == 0);
                v4 = (uint8_t)v3 | (uint8_t)v1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                return (v3 & 0xffffffffffffff00) | (v4 & 1);
            continue_1424447dc:
                v17 = (v13 - 1) & v13;
                v13 = v17;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    v4 = (uint8_t)v3 | (uint8_t)v1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    return (v3 & 0xffffffffffffff00) | (v4 & 1);
}

uint64_t sub_142444850(struct s_142444850_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v12;
    void *v2, *v8, *v10;
    uint64_t v6, v7, v9, v11;
    bool v13;
    uint32_t local_44;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = a1->f0x10_32;
    v2 = (void *)a1->f0x18_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 1296 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 1296;
    v7 = (uint64_t)(v4 >> 4) * 1296 + (v4 & 0xf) * 80;
    if (v7 == v6) {
        v8 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
        return (uint64_t)v8;
    }
    v9 = v6 + 16;
    v10 = ((char *)(v2)) + 8;
    v11 = v7 + 16;
    for (;;) {
        v8 = ((char *)(v10)) + v11;
        sub_140019da0(*(uint32_u *)(((char *)(v8)) + 8), &local_44);
        if (local_44 == a2) break;
        if (v4 == v3) {
            v12 = v3;
            goto continue_b17;
        }
        v12 = v4 + 1;
        for (;;) {
            v13 = v12 == v3;
            if (v12 >= v3) {
                if (v13) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v12 >> 4) * 1296 + (v12 & 0xf)))) goto continue_b17;
            v12 = v12 + 1;
        }
        v12 = v3;
    continue_b17:
        v11 = (uint64_t)(v12 >> 4) * 1296 + (v12 & 0xf) * 80 + 16;
        if (v11 == v9) {
            v8 = NULL;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
            return (uint64_t)v8;
        }
        v4 = v12;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    return (uint64_t)v8;
}

void sub_142444990(struct s_142444990_0 *a1, uint32_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint8_t a8, uint8_t a9, uint32_t a10, uint32_t a11)
{
    int32_t v1, v4, v5, v8, v10, v12, v13, v16, v18, v19, v20, v21;
    uint8_t v2, v3;
    uint64_t v6, v7;
    void *v9, *v14, *v17;
    uint128_t v11, v15;

    v1 = a7;
    v2 = a8;
    v3 = a9;
    v4 = a10;
    v5 = a11;
    v6 = a5;
    v7 = a6;
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v8 = a1->f0x10_32;
    if (v8 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
        return;
    }
    v9 = (void *)a1->f0x18_64;
    v10 = v8 - 1;
    v11 = (uint8_t)a2 & 0x7f;
    v12 = a2 >> 7;
    for (;;) {
        v13 = v12 & v10;
        v14 = ((char *)(v9)) + (uint64_t)v13 * 1296;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v16 != 0) {
            v17 = ((char *)(v14)) + 16;
            v18 = (uint16_t)v16;
            do {
                v19 = ctz32(v18);
                if (*(uint32_u *)(((char *)(v17)) + v19 * 80) != a2) goto continue_142444a58;
                v20 = (v13 << 4) | v19;
                if (v20 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return;
                }
                sub_142444b00(((struct s_142444b00_0 *)(((char *)(v9)) + (uint64_t)(v20 >> 4) * 1296 + (v19 & 0xf) * 80 + 24)), a3, a4, v6, v7, v1, v2, v3, v4, v5);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                return;
            continue_142444a58:
                v21 = (v18 - 1) & v18;
                v18 = v21;
            } while (v18 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
        v12 = v13 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    return;
}

void sub_142444b00(struct s_142444b00_0 *a1, double a2, double a3, double a4, uint64_t a5, uint32_t a6, uint8_t a7, uint8_t a8, uint64_t a9, uint32_t a10)
{
    uint32_t v1;
    uint8_t v2, v3;
    struct s_142401ca0_1 *v4;
    uint8_t local_75[5];
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a10;
    v2 = a8;
    *(uint32_u *)&local_75[1] = a6;
    v3 = a7;
    local_60 = as_u64(a4);
    local_68 = as_u64(a3);
    local_70 = as_u64(a2);
    *(uint8_t *)local_75 = v3;
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v4 = (struct s_142401ca0_1 *)sub_1458c0480(((struct s_1458c0480_0 *)(((char *)((void *)a1)) + 56)), &local_70, &local_68, &local_60, ((uint64_t)(&a5)), ((uint64_t)(&a6)), ((uint64_t)(local_75)), ((uint64_t)(&a9)));
    if (0.0 > a1->f0x10_f64) {
        a1->f0x10_f64 = a2;
    }
    if (a1->f0x8_32 != v1) {
        a1->f0x8_32 = v1;
    }
    sub_142401de0(((struct s_140210970_34 *)(v4)), v2);
    if ((v2 | a1->f0x2c_8) == 0) {
        sub_142401ca0(((struct s_141aeb1c0_0 *)(a1)), v4);
    }
    if (a1->f0xc_32 == -1) {
        a1->f0xc_32 = *(uint32_u *)&local_75[1];
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
}

void sub_142444c10(struct s_142444c10_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v17;
    void *v2, *v7, *v10, *v15;
    uint128_t v4, v8;
    uint64_t v14;
    struct s_142444c10_32 *v16;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
        return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 1296;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + v12 * 80) != a2) goto continue_142444c9a;
                v13 = (v6 << 4) | v12;
                v14 = v13 != -1 ? (v12 & 0xf) * 80 + ((uint64_t)v2 + (uint64_t)(v13 >> 4) * 1296) + 16 : 0;
                if (v13 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return;
                }
                v15 = (void *)(v14 + 8);
                v16 = (struct s_142444c10_32 *)sub_141aeb1c0(((struct s_141aeb1c0_0 *)(v15)), a3);
                if (__builtin_expect(!!(v16 != NULL), 0)) {
                    sub_145eb1400(((struct s_141aeb1c0_0 *)(v15)), v16->f0x8_64);
                }
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                return;
            continue_142444c9a:
                v17 = (v11 - 1) & v11;
                v11 = v17;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    return;
}

void sub_142444d30(struct s_142444d30_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
        return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 1296;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + v12 * 80) != a2) goto continue_142444dba;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return;
                }
                sub_142444e30(((struct s_141aeb1c0_0 *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 1296 + (v12 & 0xf) * 80 + 24)), a3);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                return;
            continue_142444dba:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    return;
}

void sub_142444e30(struct s_142444e30_0 *a1, uint32_t a2)
{
    struct s_142444e30_32 *v1;
    uint32_t v2;
    double v3, v6;
    void *v4;
    uint64_t v5;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = (struct s_142444e30_32 *)sub_141aeb1c0(a1, a2);
    if (v1 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
        return;
    }
    v2 = a1->f0x3c_32;
    if (v2 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
        return;
    }
    v3 = v1->f0x8_f64;
    v4 = (void *)a1->f0x40_64;
    v5 = v2;
    do {
        v6 = *(double_u *)v4;
        if (v6 == v3) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
            return;
        }
        v4 = ((char *)(v4)) + 48;
        v5 = v5 - 1;
    } while (v5 != 0);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    return;
}

void sub_142444eb0(struct s_142444eb0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 1296;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + v12 * 80) != a2) goto continue_142444f28;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
                }
                sub_142444f80(((struct s_141aeb1c0_0 *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 1296 + (v12 & 0xf) * 80 + 24)));
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
            continue_142444f28:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
}

void sub_142444f80(struct s_142444f80_0 *a1)
{
    uint128_t v1;
    int64_t v2;
    struct s_142401340_0 *v3, *v5;
    uint32_t v4;
    uint64_t v6, v7, v9;
    double v8, v11;
    void *v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    ((void * (*)(FD_ANYARGS))sub_1409d2090)(a1->f0x0_16,   &v1);
    a1->f0x10_64 = 0x7fefffffffffffff;
    a1->f0x20_64 = v1;
    v2 = a1->f0x3c_32;
    v3 = (struct s_142401340_0 *)a1->f0x40_64;
    sub_142401340(v3, ((struct s_142401340_1 *)(((char *)((void *)v3)) + v2 * 48)), v2);
    v4 = a1->f0x3c_32;
    if (v4 == 0) {
        sub_142401290(a1);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
    }
    v5 = (struct s_142401340_0 *)a1->f0x40_64;
    v6 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 5);
    v7 = 0;
    v8 = a1->f0x10_f64;
    v9 = __clobbered_rcx;
    do {
        v10 = ((char *)((void *)v5)) + v7;
        v11 = *(double_u *)v10;
        if (!(v8 > v11)) goto continue_b3;
        v9 = (v9 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v10)) + 45);
        if (__builtin_expect(!!((uint8_t)sub_1457c2690(v9) != 0), 0)) {
            a1->f0x10_f64 = v11;
            v8 = v11;
        }
    continue_b3:
        v7 = v7 + 48;
    } while (v6 != v7);
    sub_142401290(a1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
}

void sub_142445050(struct s_142445050_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 1296;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + v12 * 80) != a2) goto continue_1424450cc;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
                }
                sub_142445130(((struct s_141aeb1c0_0 *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 1296 + (v12 & 0xf) * 80 + 24)), a3);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
            continue_1424450cc:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
}

void sub_142445130(struct s_141aeb1c0_0 *a1, uint32_t a2)
{
    struct s_142445170_0 *v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = (struct s_142445170_0 *)sub_141aeb1c0(a1, a2);
    if (v1 != NULL) {
        sub_142445170(v1);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
}

void sub_142445170(struct s_142445170_0 *a1)
{
    a1->f0x2e_8 = 1;
    return;
}

int32_t sub_142445180(struct s_142445180_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3;
    uint32_t v2, v4, v5, v7, v8, v11, v13, v14, v15, v16;
    uint128_t v6, v10;
    void *v9, *v12;

    v1 = ((uint64_t)(sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)))));
    v2 = a1->f0x10_32;
    if (v2 == 0) {
        v3 = 0;
        v4 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v1);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
        return v4;
    }
    v1 = a1->f0x18_64;
    v5 = v2 - 1;
    v6 = (uint8_t)a2 & 0x7f;
    v7 = a2 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = (void *)(v1 + (uint64_t)v8 * 1296);
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + v14 * 80) != a2) goto continue_1424451f8;
                v15 = (v8 << 4) | v14;
                if (__builtin_expect(!!(v15 != -1), 0)) {
                    v1 = sub_1457c2630(((struct s_141aeb1c0_0 *)((v14 & 0xf) * 80 + (v1 + (uint64_t)(v15 >> 4) * 1296) + 24)), a3);
                    v3 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
                    v4 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v1);
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return v4;
                }
                v3 = 0;
                v4 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v1);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                return v4;
            continue_1424451f8:
                v16 = (v13 - 1) & v13;
                v13 = v16;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    v3 = 0;
    v4 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    return v4;
}

int32_t sub_142445260(struct s_142445260_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v14, v15;
    void *v3, *v8, *v11;
    uint128_t v5, v9;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = a1->f0x10_32;
    v2 = (rsi & 0xffffffffffff0000) | 0xffff;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
        return v2;
    }
    v3 = (void *)a1->f0x18_64;
    v4 = v1 - 1;
    v5 = (uint8_t)a2 & 0x7f;
    v6 = a2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 1296;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + v13 * 80) != a2) goto continue_1424452dd;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return v2;
                }
                v2 = *(uint16_u *)(((char *)(v3)) + (uint64_t)(v14 >> 4) * 1296 + (v13 & 0xf) * 80 + 24);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                return v2;
            continue_1424452dd:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    return v2;
}

void sub_142445340(struct s_142445340_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 1296;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + v12 * 80) != a2) goto continue_1424453bc;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
                }
                sub_142445420(((struct s_142445420_0 *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 1296 + (v12 & 0xf) * 80 + 24)), a3);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
            continue_1424453bc:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
}

void sub_142445420(struct s_142445420_0 *a1, uint8_t a2)
{
    uint16_t v1, v3;
    struct s_142445420_33 *v2;
    uint8_t local_1048[48];
    uint8_t local_1018[4096];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_1048)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_1018)), 4096);
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = a1->f0x0_16;
    v2 = (struct s_142445420_33 *)sub_1451d3c50(v1);
    if (v2 != NULL) {
        if (v2->f0x461_8 == 1) {
            v3 = *(uint16_u *)(sub_1451d3c50(v1) + 1118);
            sub_1414e7e20(v3);
            a1->f0x28_8 = a2;
            a1->f0x29_8 = 1;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_1048)));
    return;
}

void sub_1424454c0(struct s_1424454c0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 1296;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + v12 * 80) != a2) goto continue_142445538;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
                }
                sub_1424417d0(((struct s_141aeb1c0_0 *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 1296 + (v12 & 0xf) * 80 + 24)));
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
            continue_142445538:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
}

void sub_142445590(struct s_142445590_0 *a1, uint32_t a2, uint16_t a3, uint128_t a4)
{
    int32_t v1, v3, v5, v6, v9, v11, v12, v13, v14;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 1296;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + v12 * 80) != a2) goto continue_142445616;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
                }
                ((void (*)(FD_ANYARGS))sub_142445680)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 1296 + (v12 & 0xf) * 80 + 24, a3, a4, __noarg);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
            continue_142445616:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
}

void sub_142445680(struct s_142445680_0 *a1, uint16_t a2, uint128_t a3)
{
    uint16_t v1;
    uint8_t local_1058[48];
    uint8_t local_1028[4096];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_1058)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_1028)), 4096);
    v1 = a1->f0x0_16;
    if ((uint8_t)sub_144ddb170(v1) != 0) {
        if (*(uint8_t *)(sub_1451d3c50(v1) + 1121) == 0) {
            sub_1443b40f0(((struct s_1443b40f0_0 *)(sub_1451d3c50(v1))), a2, a3);
            a1->f0x2a_8 = 1;
        }
    }
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_1058)));
    return;
}

void sub_142445720(struct s_142445720_0 *a1, double a2)
{
    a1->f0x8_64 = as_u64(a2);
    return;
}

int32_t sub_142445730(struct s_142445730_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v14, v15;
    void *v3, *v8, *v11;
    uint128_t v5, v9;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        v2 = 0xffffffff;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
        return v2;
    }
    v3 = (void *)a1->f0x18_64;
    v4 = v1 - 1;
    v5 = (uint8_t)a2 & 0x7f;
    v6 = a2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 1296;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + v13 * 80) != a2) goto continue_1424457ae;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    v2 = 0xffffffff;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return v2;
                }
                v2 = *(uint32_u *)(((char *)(v3)) + (uint64_t)(v14 >> 4) * 1296 + (v13 & 0xf) * 80 + 36);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                return v2;
            continue_1424457ae:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v2 = 0xffffffff;
            break;
        }
        v6 = v7 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    return v2;
}

int32_t sub_142445810(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v6, v7, v8, v11, v13, v14, v17, v20, v21, v22, v23, v26, v28, v29, v30, v31, v32,
        v33, v35, v36, v37, v38, v53, v57, v59, v63, v68, v69, v71, v83, v84, v86, v87, v88, v91, v92,
        v94, v95, v98, v100, v101, v102, v105, v107, v108, v109, v112, v114, v115, v116, v117, v118;
    uint8_t v2, v58;
    uint128_t v4, v10, v25, v62, v93, v97, v111;
    void *v5, *v9, *v12, *v18, *v24, *v27, *v49, *v50, *v52, *v54, *v55, *v56, *v61, *v65, *v66, *v67,
        *v70, *v81, *v85, *v96, *v99, *v106, *v110, *v113;
    uint64_t v15, v34, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v51, v60, v64, v72, v73, v74,
        v75, v76, v77, v78, v79, v80, v82, v89, v90, v104;
    struct s_142445810_32 *v16, *v103;
    bool v19;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;

    local_b8 = a3;
    local_bc = a2;
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = *(uint32_u *)&g_14ab45c70;
    v2 = (uint8_t)a1 & 0x7f;
    v3 = a1 >> 7;
    local_c0 = ((uint64_t)a1 & 0xffffffffffffff00) | v2;
    local_b4 = v3;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v4 = v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        v6 = v1 - 1;
        v5 = *(ptr_u *)&g_14ab45c78;
        v4 = v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v7 = v3;
        for (;;) {
            v8 = v7 & v6;
            v9 = ((char *)(v5)) + (uint64_t)v8 * 656;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v4));
            if (__builtin_expect(!!(v11 != 0), 0)) {
                v12 = ((char *)(v9)) + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 40) != a1) goto continue_1424458c5;
                    if (__builtin_expect(!!((v14 | (v8 << 4)) != -1), 1)) {
                        v15 = v1;
                        v16 = (struct s_142445810_32 *)(uint64_t)v6;
                        goto L_b59;
                    }
                    goto break_b9;
                continue_1424458c5:
                    v17 = (v13 - 1) & v13;
                    v13 = v17;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b9:
    local_b0 = a1;
    v15 = v1;
    for (;;) {
        v18 = *(ptr_u *)&g_14ab45c78;
        v19 = (uint32_t)v15 == 0;
        if (__builtin_expect(!!(v19), 0)) {
            v20 = 0;
        } else {
            v21 = v15 - 1;
            v22 = v3;
            for (;;) {
                v23 = v22 & v21;
                v24 = ((char *)(v18)) + (uint64_t)v23 * 656;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_eq8x16(v25, v4));
                if (v26 != 0) {
                    v27 = ((char *)(v24)) + 16;
                    v28 = (uint16_t)v26;
                    do {
                        v29 = ctz32(v28);
                        if (*(uint32_u *)(((char *)(v27)) + (uint64_t)v29 * 40) != a1) goto continue_142445954;
                        v30 = v23 << 4;
                        v31 = (uint32_t)v15 << 4;
                        v32 = v29 | v30;
                        if (v32 == v31) {
                            v16 = (struct s_142445810_32 *)(uint64_t)v30;
                            goto L_b59;
                        }
                        v33 = v31 - 1;
                        v34 = v32;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + (uint64_t)((uint32_t)v34 >> 4) * 656 + ((uint32_t)v34 & 0xf)))) {
                                v16 = NULL;
                                goto L_b59;
                            }
                            if (v33 == (uint32_t)v34) {
                                v16 = NULL;
                                goto L_b59;
                            }
                            v34 = (uint32_t)(v34 + 1);
                        }
                    continue_142445954:
                        v35 = (v28 - 1) & v28;
                        v28 = v35;
                    } while (v28 != 0);
                }
                v36 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                if (v36 != 0) break;
                v22 = v23 + 1;
            }
            v37 = *(uint32_u *)&g_14ab45c74;
            if (v37 != (uint32_t)v15 * 1392 / 100) break;
            v20 = v37;
        }
        v38 = v20 << 1;
        local_a8 = (uint64_t)v18;
        v39 = mulhi_u64((uint64_t)(v38 < 17 ? 16 : v38) * 100 + 86, 0x2f149902f149903) - 1;
        v40 = (v39 >> 1) | v39;
        v41 = (v40 >> 2) | v40;
        v42 = (v41 >> 4) | v41;
        v43 = (v42 >> 8) | v42;
        v44 = ((v43 >> 16) | v43) + 1;
        v45 = (v44 >> 4) * 656;
        v46 = sub_144d9c140(16, v45);
        *(uint64_u *)&g_14ab45c78 = v46;
        *(uint32_u *)&g_14ab45c70 = (uint32_t)(v44 >> 4);
        v47 = 0;
        do {
            *(uint64_u *)(v46 + v47) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v46 + v47))) + 8) = 0x8080808080808080;
            v47 = v47 + 656;
        } while (v45 != v47);
        if (__builtin_expect(!!(!v19), 1)) {
            v48 = (uint64_t)(uint32_t)v15 * 656 + (uint64_t)v18;
            local_98 = v48;
            v49 = v18;
            do {
                v50 = ((char *)(v49)) + 16;
                local_88 = (uint64_t)v49;
                local_90 = (uint64_t)v50;
                v51 = 0;
                do {
                    v52 = ((char *)(v49)) + v51;
                    if (sub_overflow_s8(0, *(uint8_t *)v52)) goto continue_b25;
                    v53 = *(uint32_u *)&g_14ab45c70;
                    v54 = *(ptr_u *)&g_14ab45c78;
                    local_80 = v51;
                    v55 = ((char *)(v50)) + v51 * 40;
                    v56 = ((char *)(v55)) + 24;
                    v57 = *(uint32_u *)v55;
                    local_a0 = (uint64_t)v56;
                    v58 = (uint8_t)v57 & 0x7f;
                    local_ac = ((uint64_t)v57 & 0xffffffffffffff00) | v58;
                    v59 = (v53 - 1) & (v57 >> 7);
                    v60 = v53;
                    do {
                        v61 = ((char *)(v54)) + (uint64_t)v59 * 656;
                        v62 = *(uint128_t *)v61;
                        v63 = movemask8x16(v_select8x16(v62, v_neg8x16(v62), v62) & v_ne8x16(v62, 0));
                        if (v63 == 0) goto continue_b40;
                        v64 = ctz32(v63);
                        v65 = ((char *)(v61)) + v64 * 40;
                        *(uint8_t *)(((char *)(v61)) + v64) = v58;
                        *(uint32_u *)(((char *)(v65)) + 16) = *(uint32_u *)v55;
                        *(uint128_u *)(((char *)(v65)) + 24) = *(uint128_u *)(((char *)(v55)) + 8);
                        v66 = ((char *)(v65)) + 40;
                        *(uint128_u *)v66 = 0;
                        v67 = ((char *)(v55)) + 28;
                        v68 = *(uint32_u *)v67;
                        v69 = *(uint32_u *)v56;
                        if ((((v69 & 0xfffffff) == 0) & (v68 != 0)) != 1) {
                            *(uint32_u *)v66 = v69;
                            *(uint32_u *)(((char *)(v65)) + 44) = v68;
                            *(uint32_u *)v67 = 0;
                            v70 = ((char *)(v55)) + 32;
                            *(uint64_u *)(((char *)(v65)) + 48) = *(uint64_u *)v70;
                            *(uint64_u *)v70 = 0;
                            *(uint32_u *)v56 = 0;
                        } else {
                            if (__builtin_expect(!!(v68 < 14), 0)) {
                                v71 = 1;
                            } else {
                                v72 = mulhi_u64((uint64_t)v68 * 100 + 86, 0x2f149902f149903) - 1;
                                v73 = (v72 >> 1) | v72;
                                v74 = (v73 >> 2) | v73;
                                v75 = (v74 >> 4) | v74;
                                v76 = (v75 >> 8) | v75;
                                v77 = (v76 >> 16) | v76;
                                v71 = (((v77 >> 32) | v77) + 1) >> 4;
                            }
                            v78 = (uint64_t)v71 * 1296;
                            v79 = sub_144d9c140(16, v78);
                            *(uint64_u *)(((char *)(v65)) + 48) = v79;
                            if (v79 == 0) {
                                __trap("bp");
                            }
                            *(uint32_u *)v66 = v71;
                            v80 = 0;
                            do {
                                *(uint64_u *)(v79 + v80) = 0x8080808080808080;
                                *(uint64_u *)(((char *)((void *)(v79 + v80))) + 8) = 0x8080808080808080;
                                v80 = v80 + 1296;
                            } while (v78 != v80);
                            sub_142400c80(((struct s_140003fc0_0 *)(v66)), ((struct s_140003fc0_0 *)(v56)));
                        }
                        *(uint8_t *)v52 = 128;
                        sub_142400130(((struct s_140003fc0_0 *)(v56)));
                        v81 = ((char *)(v55)) + 32;
                        v82 = *(uint64_u *)v81;
                        if (v82 != 0) {
                            sub_144d9c130(v82);
                        }
                        *(uint32_u *)v56 = 0;
                        *(uint64_u *)v81 = 0;
                        v60 = *(uint32_u *)&g_14ab45c70;
                        v54 = *(ptr_u *)&g_14ab45c78;
                    continue_b40:
                        v59 = (v59 + 1) & (uint32_t)(v60 - 1);
                    } while ((uint16_t)v63 == 0);
                continue_b25:
                    v51 = v51 + 1;
                } while (v51 != 16);
                v49 = ((char *)(v49)) + 656;
            } while ((uint64_t)v49 != v48);
        }
        if (v18 != NULL) {
            sub_144d9c130(((uint64_t)(v18)));
        }
        v15 = *(uint32_u *)&g_14ab45c70;
    }
    v83 = ctz32(v36);
    v84 = (v23 << 4) | v83;
    *(uint8_t *)(((char *)(v24)) + v83) = v2;
    *(uint32_u *)&g_14ab45c74 = *(uint32_u *)&g_14ab45c74 + 1;
    v85 = *(ptr_u *)&g_14ab45c78;
    v86 = *(uint32_u *)&g_14ab45c70 << 4;
    if (v84 == v86) {
        v87 = v84;
    } else {
        v87 = v84;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v85)) + (uint64_t)(v87 >> 4) * 656 + (v87 & 0xf)))) break;
            v88 = v87 + 1;
            if (v86 == v88) {
                v87 = v86;
                break;
            }
            v87 = v88;
        }
    }
    v89 = (uint64_t)v85 + (uint64_t)(v87 >> 4) * 656 + (uint64_t)(v87 & 0xf) * 40;
    *(uint32_u *)(v89 + 16) = a1;
    v16 = (struct s_142445810_32 *)sub_142443dd0(((struct s_1404bf940_1 *)(v89 + 24)), a1);
    v15 = *(uint32_u *)&g_14ab45c70;
L_b59:
    if ((uint32_t)v15 == 0) {
        v90 = 0;
        v91 = (v90 & 0xffffffffffffff00) | ((uint8_t)v90 & (uint8_t)(uint64_t)v16);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
        return v91;
    }
    v16 = ((struct s_140057c80_38 *)(*(ptr_u *)&g_14ab45c78));
    v92 = (uint32_t)v15 - 1;
    v93 = v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v94 = v3;
    for (;;) {
        v95 = v94 & v92;
        v96 = ((char *)((void *)v16)) + (uint64_t)v95 * 656;
        v97 = *(uint128_t *)v96;
        v98 = movemask8x16(v_eq8x16(v97, v93));
        if (v98 != 0) {
            v99 = ((char *)(v96)) + 16;
            v100 = (uint16_t)v98;
            do {
                v101 = ctz32(v100);
                if (*(uint32_u *)(((char *)(v99)) + (uint64_t)v101 * 40) != a1) goto continue_142445dc7;
                v102 = (v95 << 4) | v101;
                v16 = ((struct s_140057c80_38 *)(((char *)((void *)v16)) + (uint64_t)(v102 >> 4) * 656 + (uint64_t)(v101 & 0xf) * 40 + 16));
                v103 = v102 != -1 ? v16 : NULL;
                if (v102 == -1) {
                    v90 = 0;
                    v91 = (v90 & 0xffffffffffffff00) | ((uint8_t)v90 & (uint8_t)(uint64_t)v16);
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return v91;
                }
                v104 = sub_142443df0(((struct s_1400277e0_0 *)(((char *)((void *)v103)) + 8)), a2, a3);
                if ((uint8_t)v104 != 0) {
                    v90 = 1;
                    v16 = (struct s_142445810_32 *)((v104 & 0xffffffffffffff00) | 1);
                    v91 = (v90 & 0xffffffffffffff00) | ((uint8_t)v90 & (uint8_t)(uint64_t)v16);
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return v91;
                }
                if (v103->f0x1c_32 != 0) {
                    v90 = 1;
                    v16 = NULL;
                    v91 = (v90 & 0xffffffffffffff00) | ((uint8_t)v90 & (uint8_t)(uint64_t)v16);
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return v91;
                }
                v105 = *(uint32_u *)&g_14ab45c70;
                if (v105 == 0) {
                    v90 = 1;
                    v16 = NULL;
                    v91 = (v90 & 0xffffffffffffff00) | ((uint8_t)v90 & (uint8_t)(uint64_t)v16);
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return v91;
                }
                v106 = *(ptr_u *)&g_14ab45c78;
                v107 = v105 - 1;
                v108 = v3;
                for (;;) {
                    v109 = v108 & v107;
                    v110 = ((char *)(v106)) + (uint64_t)v109 * 656;
                    v111 = *(uint128_t *)v110;
                    v112 = movemask8x16(v_eq8x16(v111, v93));
                    if (v112 != 0) {
                        v113 = ((char *)(v110)) + 16;
                        v114 = (uint16_t)v112;
                        do {
                            v115 = ctz32(v114);
                            if (*(uint32_u *)(((char *)(v113)) + (uint64_t)v115 * 40) != a1) goto continue_142445ec8;
                            v116 = v115 | (v109 << 4);
                            if (v116 == -1) {
                                v90 = 1;
                                v16 = NULL;
                                v91 = (v90 & 0xffffffffffffff00) | ((uint8_t)v90 & (uint8_t)(uint64_t)v16);
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                                return v91;
                            }
                            sub_142400810(v116);
                            v90 = 1;
                            v16 = NULL;
                            v91 = (v90 & 0xffffffffffffff00) | ((uint8_t)v90 & (uint8_t)(uint64_t)v16);
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                            return v91;
                        continue_142445ec8:
                            v117 = (v114 - 1) & v114;
                            v114 = v117;
                        } while (v114 != 0);
                    }
                    if (movemask8x16(v_select8x16(v111, v_neg8x16(v111), v111) & v_ne8x16(v111, 0)) != 0) break;
                    v108 = v109 + 1;
                }
                v90 = 1;
                v16 = NULL;
                v91 = (v90 & 0xffffffffffffff00) | ((uint8_t)v90 & (uint8_t)(uint64_t)v16);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                return v91;
            continue_142445dc7:
                v118 = (v100 - 1) & v100;
                v100 = v118;
            } while (v100 != 0);
        }
        if (movemask8x16(v_select8x16(v97, v_neg8x16(v97), v97) & v_ne8x16(v97, 0)) != 0) break;
        v94 = v95 + 1;
    }
    v90 = 0;
    v91 = (v90 & 0xffffffffffffff00) | ((uint8_t)v90 & (uint8_t)(uint64_t)v16);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    return v91;
}

int32_t sub_142445f00(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v3;
    uint32_t v2, v4, v5, v7, v8, v11, v13, v14, v15, v16;
    uint128_t v6, v10;
    void *v9, *v12;

    v1 = ((uint64_t)(sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)))));
    v2 = *(uint32_u *)&g_14ab45c70;
    if (v2 == 0) {
        v3 = 0;
        v4 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v1);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
        return v4;
    }
    v1 = *(uint64_u *)&g_14ab45c78;
    v5 = v2 - 1;
    v6 = (uint8_t)a1 & 0x7f;
    v7 = a1 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = (void *)(v1 + (uint64_t)v8 * 656);
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 40) != a1) goto continue_142445f79;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    v3 = 0;
                    v4 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v1);
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return v4;
                }
                v1 = sub_142444530(((struct s_140026830_32 *)(v1 + (uint64_t)(v15 >> 4) * 656 + (uint64_t)(v14 & 0xf) * 40 + 24)), a2);
                v3 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                v4 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v1);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                return v4;
            continue_142445f79:
                v16 = (v13 - 1) & v13;
                v13 = v16;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    v3 = 0;
    v4 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    return v4;
}

void sub_142445fe0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v7, v8, v11, v13, v14, v15, v17, v19, v20, v23, v25, v26, v27, v28, v29;
    void *v2, *v9, *v12, *v18, *v21, *v24;
    uint128_t v5, v6, v10, v22;
    uint64_t v16;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = *(uint32_u *)&g_14ab45c70;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
    }
    v2 = *(ptr_u *)&g_14ab45c78;
    v3 = v1 - 1;
    v4 = a1 >> 7;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v7 = v4;
    for (;;) {
        v8 = v7 & v3;
        v9 = ((char *)(v2)) + (uint64_t)v8 * 656;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v6));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 40) != a1) goto continue_142446064;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
                }
                v16 = (uint64_t)v2 + (uint64_t)(v15 >> 4) * 656 + (uint64_t)(v14 & 0xf) * 40;
                sub_1424445f0(((struct s_140026830_32 *)(v16 + 24)), a2);
                if (*(uint32_u *)(v16 + 44) != 0) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
                }
                v17 = *(uint32_u *)&g_14ab45c70;
                if (v17 == 0) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
                }
                v18 = *(ptr_u *)&g_14ab45c78;
                v19 = v17 - 1;
                for (;;) {
                    v20 = v4 & v19;
                    v21 = ((char *)(v18)) + (uint64_t)v20 * 656;
                    v22 = *(uint128_t *)v21;
                    v23 = movemask8x16(v_eq8x16(v22, v6));
                    if (v23 != 0) {
                        v24 = ((char *)(v21)) + 16;
                        v25 = (uint16_t)v23;
                        do {
                            v26 = ctz32(v25);
                            if (*(uint32_u *)(((char *)(v24)) + (uint64_t)v26 * 40) != a1) goto continue_142446116;
                            v27 = v26 | (v20 << 4);
                            if (v27 == -1) {
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
                            }
                            sub_142400810(v27);
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
                        continue_142446116:
                            v28 = (v25 - 1) & v25;
                            v25 = v28;
                        } while (v25 != 0);
                    }
                    if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
                    }
                    v4 = v20 + 1;
                }
            continue_142446064:
                v29 = (v13 - 1) & v13;
                v13 = v29;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
}

int32_t sub_142446150(uint32_t a1, uint32_t a2)
{
    uint64_t rsi;
    uint64_t v1, v3;
    uint32_t v2, v5, v7, v8, v11, v13, v14, v15, v16;
    uint8_t v4;
    uint128_t v6, v10;
    void *v9, *v12;

    v1 = ((uint64_t)(sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)))));
    v2 = *(uint32_u *)&g_14ab45c70;
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == 0) {
        v4 = (uint8_t)v3 | (uint8_t)v1;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
        return (v3 & 0xffffffffffffff00) | (v4 & 1);
    }
    v1 = *(uint64_u *)&g_14ab45c78;
    v5 = v2 - 1;
    v6 = (uint8_t)a1 & 0x7f;
    v7 = a1 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = (void *)(v1 + (uint64_t)v8 * 656);
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 40) != a1) goto continue_1424461cd;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    v4 = (uint8_t)v3 | (uint8_t)v1;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return (v3 & 0xffffffffffffff00) | (v4 & 1);
                }
                v1 = sub_142444760(((struct s_140026830_32 *)(v1 + (uint64_t)(v15 >> 4) * 656 + (uint64_t)(v14 & 0xf) * 40 + 24)), a2);
                v3 = 0;
                v4 = (uint8_t)v3 | (uint8_t)v1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                return (v3 & 0xffffffffffffff00) | (v4 & 1);
            continue_1424461cd:
                v16 = (v13 - 1) & v13;
                v13 = v16;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    v4 = (uint8_t)v3 | (uint8_t)v1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    return (v3 & 0xffffffffffffff00) | (v4 & 1);
}

void *sub_142446240(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v4, v6, v7, v10, v12, v13, v14, v15;
    void *v2, *v3, *v8, *v11;
    uint128_t v5, v9;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = *(uint32_u *)&g_14ab45c70;
    if (v1 == 0) {
        v2 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
        return v2;
    }
    v3 = *(ptr_u *)&g_14ab45c78;
    v4 = v1 - 1;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = a1 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 656;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 40) != a1) goto continue_1424462bc;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    v2 = NULL;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return v2;
                }
                v2 = (void *)sub_142444850(((struct s_140026830_32 *)(((char *)(v3)) + (uint64_t)(v14 >> 4) * 656 + (uint64_t)(v13 & 0xf) * 40 + 24)), a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                return v2;
            continue_1424462bc:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v2 = NULL;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
            return v2;
        }
        v6 = v7 + 1;
    }
}

void sub_142446320(uint32_t a1, uint32_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint8_t a8, uint8_t a9, uint32_t a10, uint32_t a11)
{
    uint32_t v1, v4, v5, v8, v10, v12, v13, v16, v18, v19, v20, v21;
    uint8_t v2, v3;
    uint64_t v6, v7;
    void *v9, *v14, *v17;
    uint128_t v11, v15;

    v1 = a7;
    v2 = a8;
    v3 = a9;
    v4 = a10;
    v5 = a11;
    v6 = a5;
    v7 = a6;
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v8 = *(uint32_u *)&g_14ab45c70;
    if (v8 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
    }
    v9 = *(ptr_u *)&g_14ab45c78;
    v10 = v8 - 1;
    v11 = (uint8_t)a1 & 0x7f;
    v12 = a1 >> 7;
    for (;;) {
        v13 = v12 & v10;
        v14 = ((char *)(v9)) + (uint64_t)v13 * 656;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v16 != 0) {
            v17 = ((char *)(v14)) + 16;
            v18 = (uint16_t)v16;
            do {
                v19 = ctz32(v18);
                if (*(uint32_u *)(((char *)(v17)) + (uint64_t)v19 * 40) != a1) goto continue_142446403;
                v20 = (v13 << 4) | v19;
                if (v20 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
                }
                sub_142444990(((struct s_140026830_32 *)(((char *)(v9)) + (uint64_t)(v20 >> 4) * 656 + (uint64_t)(v19 & 0xf) * 40 + 24)), a2, a3, a4, v6, v7, v1, v2, v3, v4, v5);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
            continue_142446403:
                v21 = (v18 - 1) & v18;
                v18 = v21;
            } while (v18 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
        v12 = v13 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
}

int32_t sub_1424464b0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v14, v15;
    void *v3, *v8, *v11;
    uint128_t v5, v9;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = *(uint32_u *)&g_14ab45c70;
    if (v1 == 0) {
        v2 = 0xffffffff;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
        return v2;
    }
    v3 = *(ptr_u *)&g_14ab45c78;
    v4 = v1 - 1;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = a1 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 656;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 40) != a1) goto continue_14244652f;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    v2 = 0xffffffff;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return v2;
                }
                v2 = (uint32_t)sub_142445730(((struct s_140026830_32 *)(((char *)(v3)) + (uint64_t)(v14 >> 4) * 656 + (uint64_t)(v13 & 0xf) * 40 + 24)), a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                return v2;
            continue_14244652f:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v2 = 0xffffffff;
            break;
        }
        v6 = v7 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    return v2;
}

uint64_t sub_142446590(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = *(uint32_u *)&g_14ab45c70;
    if (v1 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)))));
    }
    v2 = *(ptr_u *)&g_14ab45c78;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 656;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 40) != a1) goto continue_14244660d;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)))));
                }
                sub_142445340(((struct s_140026830_32 *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 656 + (uint64_t)(v12 & 0xf) * 40 + 24)), a2, a3);
                return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)))));
            continue_14244660d:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)))));
}

void sub_142446670(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = *(uint32_u *)&g_14ab45c70;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
    }
    v2 = *(ptr_u *)&g_14ab45c78;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 656;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 40) != a1) goto continue_1424466e9;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
                }
                sub_1424454c0(((struct s_140026830_32 *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 656 + (uint64_t)(v12 & 0xf) * 40 + 24)), a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
            continue_1424466e9:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
}

void sub_142446740(uint32_t a1, uint32_t a2, uint16_t a3, uint128_t a4)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = *(uint32_u *)&g_14ab45c70;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
    }
    v2 = *(ptr_u *)&g_14ab45c78;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 656;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 40) != a1) goto continue_1424467c7;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
                }
                sub_142445590(((struct s_140026830_32 *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 656 + (uint64_t)(v12 & 0xf) * 40 + 24)), a2, a3, a4);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
            continue_1424467c7:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
}

void sub_142446830(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = *(uint32_u *)&g_14ab45c70;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
        return;
    }
    v2 = *(ptr_u *)&g_14ab45c78;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 656;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 40) != a1) goto continue_1424468bb;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return;
                }
                sub_142444c10(((struct s_140026830_32 *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 656 + (uint64_t)(v12 & 0xf) * 40 + 24)), a2, a3);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                return;
            continue_1424468bb:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    return;
}

void sub_142446930(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = *(uint32_u *)&g_14ab45c70;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
        return;
    }
    v2 = *(ptr_u *)&g_14ab45c78;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 656;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 40) != a1) goto continue_1424469bb;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return;
                }
                sub_142444d30(((struct s_140026830_32 *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 656 + (uint64_t)(v12 & 0xf) * 40 + 24)), a2, a3);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                return;
            continue_1424469bb:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    return;
}

void sub_142446a30(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = *(uint32_u *)&g_14ab45c70;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
    }
    v2 = *(ptr_u *)&g_14ab45c78;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 656;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 40) != a1) goto continue_142446aad;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
                }
                sub_142445050(((struct s_140026830_32 *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 656 + (uint64_t)(v12 & 0xf) * 40 + 24)), a2, a3);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
            continue_142446aad:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
}

int32_t sub_142446b10(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3;
    uint32_t v2, v4, v5, v7, v8, v11, v13, v14, v15, v16;
    uint128_t v6, v10;
    void *v9, *v12;

    v1 = ((uint64_t)(sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)))));
    v2 = *(uint32_u *)&g_14ab45c70;
    if (v2 == 0) {
        v3 = 0;
        v4 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v1);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
        return v4;
    }
    v1 = *(uint64_u *)&g_14ab45c78;
    v5 = v2 - 1;
    v6 = (uint8_t)a1 & 0x7f;
    v7 = a1 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = (void *)(v1 + (uint64_t)v8 * 656);
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 40) != a1) goto continue_142446b8d;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    v3 = 0;
                    v4 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v1);
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return v4;
                }
                v1 = sub_142445180(((struct s_140026830_32 *)(v1 + (uint64_t)(v15 >> 4) * 656 + (uint64_t)(v14 & 0xf) * 40 + 24)), a2, a3);
                v3 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
                v4 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v1);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                return v4;
            continue_142446b8d:
                v16 = (v13 - 1) & v13;
                v13 = v16;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    v3 = 0;
    v4 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    return v4;
}

int32_t sub_142446c00(uint32_t a1, uint32_t a2)
{
    uint64_t rdi;
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v14, v15;
    void *v3, *v8, *v11;
    uint128_t v5, v9;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = *(uint32_u *)&g_14ab45c70;
    v2 = (rdi & 0xffffffffffff0000) | 0xffff;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
        return v2;
    }
    v3 = *(ptr_u *)&g_14ab45c78;
    v4 = v1 - 1;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = a1 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 656;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 40) != a1) goto continue_142446c7e;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                    return v2;
                }
                v2 = (uint32_t)sub_142445260(((struct s_140026830_32 *)(((char *)(v3)) + (uint64_t)(v14 >> 4) * 656 + (uint64_t)(v13 & 0xf) * 40 + 24)), a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
                return v2;
            continue_142446c7e:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50)));
    return v2;
}

void sub_142446ce0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = *(uint32_u *)&g_14ab45c70;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
    }
    v2 = *(ptr_u *)&g_14ab45c78;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 656;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 40) != a1) goto continue_142446d59;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
                }
                sub_142444eb0(((struct s_140026830_32 *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 656 + (uint64_t)(v12 & 0xf) * 40 + 24)), a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
            continue_142446d59:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
}

void sub_142446db0(uint32_t a1, uint128_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45c50)));
    v1 = *(uint32_u *)&g_14ab45c70;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
    }
    v2 = *(ptr_u *)&g_14ab45c78;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 656;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 40) != a1) goto continue_142446e30;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
                }
                sub_142445720(((struct s_140007210_32 *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 656 + (uint64_t)(v12 & 0xf) * 40 + 24)), a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
            continue_142446e30:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45c50))); return;
}
