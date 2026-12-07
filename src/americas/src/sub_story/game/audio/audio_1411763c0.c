#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411763c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400e87b0.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_140450730.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/control/control_1406affb0.h"
#include "americas/src/sub_story/game/peds/peds_140a59fd0.h"
#include "americas/src/sub_story/game/peds/peds_140a5a0b0.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/audio/audio_1412af1d0.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/vfx/vfx_14185d330.h"
#include "americas/src/sub_story/game/camera/camera_142434680.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8ab0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"
#include "americas/src/sub_story/game/camera/camera_1451cc600.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"
#include "americas/src/sub_story/game/streaming/streaming_145caad60.h"
#include "americas/src/sub_story/3rdparty/bink/bink_145e153a0.h"

void sub_1411763c0(void)
{
    struct s_1411763c0_32 *v1;
    uint32_t v2, v3, v4, v11, v30;
    bool v5, v13;
    uint8_t v6, v7, v9, v19, v21, v23, v26, v29;
    uint64_t v8, v10, v12, v15, v17, v20, v25, v37;
    void *v14, *v16, *v22, *v24;
    struct s_1411763c0_35 *v18;
    int32_t v27;
    struct s_1411763c0_36 *v28;
    struct s_1411763c0_37 *v31;
    struct s_1411763c0_38 *v32;
    struct s_1411763c0_39 *v33;
    struct s_1411763c0_40 *v34;
    struct s_1411763c0_41 *v35;
    struct s_1411763c0_42 *v36;
    uint32_t local_20;
    uint32_t local_1c;

    if (__builtin_expect(!!(*(uint8_t *)&g_149e2ff10 == 0), 1)) {
        sub_141176720(*(uint32_u *)&g_14759a1b8);
        *(v256_u *)&g_14759a198 = v256(0, 0, 0, 0);
        *(v256_u *)&g_14759a180 = v256(0, 0, 0, 0);
        return;
    }
    sub_144ec8b40();
    v1 = (struct s_1411763c0_32 *)sub_144ec8b50();
    v2 = *(uint32_u *)&g_14759a1bc;
    v3 = *(uint32_u *)&g_14759a1b8;
    v4 = *(uint32_u *)(g_14759a17c + ((uint64_t)v2 << 2));
    sub_141176920(v2, (v3 != v2) & (v4 != 0), ((v3 ^ v2) | v4) == 0, 1);
    sub_1406affb0(v1->f0x20_64, v1->f0x28_16, &local_1c, 0x2c790e9c);
    v5 = local_1c == 0x9a00ef05;
    sub_1406affb0(v1->f0x20_64, v1->f0x28_16, &local_20, 0x2c790e9c);
    v6 = (local_20 == 0x392e6ccb) | v5;
    v7 = v6 ^ 1;
    sub_141176920(10, v6, v7, 0);
    v8 = sub_1400e87b0(v1->f0x20_64, v1->f0x28_16, 0x2c790e9c);
    v9 = v7 & ((uint8_t)v8 | *(uint8_t *)(*(uint64_u *)&g_149dc62d0 + 12));
    sub_141176920(11, v9, v9 ^ 1, 0);
    v10 = sub_144ec8ab0();
    sub_141176920(13, (uint8_t)v10, (uint8_t)v10 ^ 1, 0);
    sub_144ec8b40();
    v11 = *(uint32_u *)(sub_1451cc760() + 16);
    sub_141176920(12, v11 == 4, v11 != 4, 0);
    v12 = sub_140bee4e0();
    sub_141176920(3, (uint8_t)v12, (uint8_t)v12 ^ 1, 0);
    sub_141176920(2, 0, 1, 0);
    v13 = *(uint32_u *)&g_14759a1a0 != 0;
    v14 = (void *)sub_144e76200();
    v15 = VCALL(v14, 16)(v14, 1, 0);
    sub_141176920(9, (uint8_t)v15, v13, 0);
    v16 = (void *)sub_144e76200();
    v17 = VCALL(v16, 18)(v16, 1, 0);
    sub_141176920(14, (uint8_t)v17, (uint8_t)v17 ^ 1, 0);
    v18 = *(ptr_u *)&g_14aac19e0;
    if (v18 == NULL) {
        v19 = 0;
    } else {
        v19 = v18->f0x4c_32 != 0;
    }
    v20 = sub_144e761d0();
    if ((uint8_t)sub_144e6be10(v20) == 0) {
        v21 = 0;
    } else {
        v22 = (void *)sub_144e76200();
        v21 = ((uint8_t (*)(FD_ANYARGS))VCALL(v22, 31))(v22);
    }
    if (v19 != 0) {
        v23 = 0;
    } else {
        v24 = (void *)sub_144e76200();
        v25 = VCALL(v24, 16)(v24, 1, 0);
        v23 = ((uint8_t)v25 ^ 1) & v21;
    }
    if (v21 == 0) {
        v26 = 1;
    } else {
        v26 = v19 & (*(uint32_u *)&g_14759a1b8 == 1);
    }
    sub_141176920(1, v23, v26, 0);
    v27 = *(uint32_u *)&g_14aaf3034;
    sub_141176920(4, (*(uint32_u *)&g_14759a1b8 != 4) & (v27 > 0), v27 < 1, 0);
    v28 = *(ptr_u *)&g_14ab56e38;
    if (v28 == NULL) {
        v29 = 0;
        sub_141176920(7, v29, v29 ^ 1, 0); return;
    }
    v30 = v28->f0x9c_32;
    v31 = (struct s_1411763c0_37 *)sub_144da10f0(v30);
    if (v31 == NULL) {
        v29 = 0;
        sub_141176920(7, v29, v29 ^ 1, 0); return;
    }
    v32 = (struct s_1411763c0_38 *)sub_1452f0240(v31->f0x650_64);
    if (__builtin_expect(!!(v32 == NULL), 1)) {
        v29 = 0;
        sub_141176920(7, v29, v29 ^ 1, 0); return;
    }
    v33 = (struct s_1411763c0_39 *)sub_14185d330(v32->f0x220_32, v32->f0x270_8);
    if (v33 == NULL) {
        v29 = 0;
        sub_141176920(7, v29, v29 ^ 1, 0); return;
    }
    v34 = (struct s_1411763c0_40 *)sub_144da10f0(v33->f0x9c_32);
    if (v34 == NULL) {
        v29 = 0;
        sub_141176920(7, v29, v29 ^ 1, 0); return;
    }
    v35 = (struct s_1411763c0_41 *)sub_1452f0240(v34->f0x650_64);
    if (v35 != NULL) {
        v36 = (struct s_1411763c0_42 *)v35->f0x5f0_64;
        if (v36 != NULL && (int8_t)v36->f0x38_8 <= -1) {
            v37 = sub_144e23920(v30);
            v29 = (uint8_t)v37 ^ 1;
            sub_141176920(7, v29, v29 ^ 1, 0); return;
        }
    }
    v29 = 0;
    sub_141176920(7, v29, v29 ^ 1, 0); return;
}

void sub_141176720(uint64_t a1)
{
    int64_t v1, v5, v6;
    struct s_141176720_32 *v2;
    uint128_t v3, v9;
    int32_t v4;
    uint64_t v7;
    float v8;
    uint8_t local_418[24];
    uint8_t local_3f8[24];
    uint8_t local_3d8[24];
    uint8_t local_5e[38];

    if (__builtin_expect(!!((uint32_t)a1 == 0), 1)) {
        return;
    }
    *(uint64_u *)local_418 = 0xffffffffffffffff;
    *(uint64_u *)&local_418[8] = 0;
    *(uint64_u *)&local_418[16] = 0xffffffffffffffff;
    if (*(uint32_u *)&g_14759a1b8 != (uint32_t)a1) {
        *(uint32_u *)(g_14759a17c + ((uint64_t)(uint32_t)a1 << 2)) = 0;
        return;
    }
    a1 = (uint32_t)a1;
    sub_140a5a0b0(0);
    *(uint32_u *)&g_14759a1f0 = 0;
    v1 = *(uint32_u *)&g_14aa31a9c - *(uint32_u *)&g_14759a1f0;
    sub_145e153a0(&g_14ab43450);
    if (__builtin_expect(!!(*(uint64_u *)&g_14759a1c0 != 0), 0)) {
        v2 = (struct s_141176720_32 *)sub_145caad60();
        *(uint64_u *)local_3d8 = 0xffffffffffffffff;
        *(uint64_u *)&local_3d8[16] = 0xffffffffffffffff;
        sub_14132acb0(local_3d8, &g_14759a1c0, 0x8e7805e7);
        v3 = *(uint128_u *)local_3d8;
        *(uint64_u *)&local_418[16] = *(uint64_u *)&local_3d8[16];
        *(uint128_t *)local_418 = v3;
        if (v2 != NULL) {
            if (v2->f0x18_8 == 0) {
                if ((uint8_t)sub_142434680() != 0) {
                    *(uint32_u *)local_418 = 0xffffffff;
                    *(uint64_u *)&local_418[8] = 0;
                    *(uint64_u *)&local_418[16] = 0xffffffffffffffff;
                }
            }
        }
    }
    v4 = *(uint32_u *)&g_14759a1b8;
    if (v4 >= 1) {
        v5 = v4;
        while (v5 != 1) {
            v6 = v5 - 1;
            if (*(uint32_u *)(g_14759a178 + (v5 << 2)) != 0) {
                if (v5 < 2) break;
                v7 = (uint64_t)(uint32_t)v6 << 2;
                sub_1424346c0(*(uint32_u *)((*(uint32_u *)(g_14759a17c + v7) != 0 ? (uint64_t)g_14759a17c : (uint64_t)&g_14759a140) + v7));
                *(uint32_u *)(g_14759a17c + ((uint64_t)(uint32_t)a1 << 2)) = 0;
                return;
            }
            v5 = v6;
        }
    }
    *(uint32_u *)&g_14759a1b8 = 0;
    sub_145213ee0(&local_418[16], local_3d8);
    if (*(uint32_u *)local_3d8 - 1 <= 0xfffffffc) {
        v8 = (float)v1 * 0.001f;
        sub_1452b3070(local_3d8);
        sub_14544b920(local_3d8, 0x6267af39, v8, 1);
        v9 = *(uint128_t *)local_418;
        *(uint64_u *)&local_3f8[16] = *(uint64_u *)&local_418[16];
        *(uint128_t *)local_3f8 = v9;
        sub_1412b2270(&g_14ab43450, local_3f8, 0, local_3d8);
        sub_144de1380(local_5e);
    }
    *(uint32_u *)(g_14759a17c + ((uint64_t)(uint32_t)a1 << 2)) = 0;
    return;
}

void sub_141176920(uint32_t a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        if (*(uint32_u *)&g_14759a1b8 != a1) {
            v1 = (uint64_t)a1 << 2;
            sub_141176970(*(uint32_u *)((*(uint32_u *)(g_14759a17c + v1) != 0 ? (uint64_t)g_14759a17c : (uint64_t)&g_14759a140) + v1), 0); return;
        }
    } else {
        if (a3 == 0) {
            return;
        }
        if (a4 != 0) {
            sub_141176720(a1); return;
        }
        if (*(uint32_u *)&g_14759a1bc != a1) {
            sub_141176720(a1); return;
        }
    }
    return;
}

void sub_141176970(uint32_t a1, uint32_t a2)
{
    struct s_141176970_32 *v1;
    uint8_t v2, v3, v4;

    if (a1 == 0) {
        return;
    }
    v1 = (struct s_141176970_32 *)sub_144e7e0f0(sub_144ddb100(0), a1, 148);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_8;
    if (v2 == 0) {
        return;
    }
    if (*(int32_u *)&g_14759a1b8 >= v2) {
        v3 = v2;
    } else {
        sub_142434720(v1);
        v4 = v1->f0x8_8;
        v3 = v4;
        if ((uint8_t)a2 != 0) {
            *(uint32_u *)&g_14759a1bc = v4;
        }
    }
    *(uint32_u *)(g_14759a17c + ((uint64_t)v3 << 2)) = a1;
    return;
}
