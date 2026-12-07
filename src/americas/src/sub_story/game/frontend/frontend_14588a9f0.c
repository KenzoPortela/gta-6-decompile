#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14588a9f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/stats/stats_14026d370.h"
#include "americas/src/sub_story/game/audio/audio_1410aa2f0.h"
#include "americas/src/sub_story/game/audio/audio_14154e7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a68d00.h"
#include "americas/src/sub_story/game/audio/audio_141b958c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b95970.h"
#include "americas/src/sub_story/game/audio/audio_141b95a80.h"
#include "americas/src/sub_story/game/audio/audio_141b95ba0.h"
#include "americas/src/sub_story/game/peds/peds_141bb0250.h"
#include "americas/src/sub_story/game/camera/camera_1424378e0.h"
#include "americas/src/sub_story/game/audio/audio_1425bec80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/scene/scene_145213e80.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/streaming/streaming_145412a40.h"

void sub_14588a9f0(void *a1, struct s_14154e7e0_0 *a2, struct s_14588a9f0_2 *a3)
{
    struct s_14588aca0_0 *v1;
    uint32_t v2, v4, v6, v8;
    struct s_141bb0580_1 *v3;
    struct s_14588ac60_0 *v5;
    struct s_14588ac50_0 *v7;
    void *v9;
    uint8_t local_48[8];
    uint8_t local_38[16];

    sub_144e65ca0(a1, 0xffffffff);
    *(uint32_u *)&local_48[4] = 0;
    *(uint128_t *)local_38 = 0;
    v1 = (struct s_14588aca0_0 *)sub_14154e7e0(a2);
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_141b95970(a3->f0x260_32, a3->f0x268_64, 0x439a2ae5, local_48) != 0), 0)) {
            v2 = *(uint32_u *)&local_48[4];
            if (v2 != 0) {
                v1 = (struct s_14588aca0_0 *)sub_144e7e0f0(sub_144ddb100(0), v2, 221);
            } else {
                v1 = NULL;
            }
        }
        sub_14588aca0(v1, a3, local_38);
    }
    v3 = (struct s_141bb0580_1 *)sub_14588ac30(a2);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_141b95970(a3->f0x260_32, a3->f0x268_64, 0x4ace140a, local_48) != 0), 1)) {
            v4 = *(uint32_u *)&local_48[4];
            if (__builtin_expect(!!(v4 != 0), 0)) {
                v3 = (struct s_141bb0580_1 *)sub_144e7e0f0(sub_144ddb100(0), v4, 223);
            } else {
                v3 = NULL;
            }
        }
        sub_14243bfc0(v3, a3, local_38);
    }
    v5 = (struct s_14588ac60_0 *)sub_14588ac40(a2);
    if (v5 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_141b95970(a3->f0x260_32, a3->f0x268_64, 0x3b8f078a, local_48) != 0), 0)) {
            v6 = *(uint32_u *)&local_48[4];
            if (v6 != 0) {
                v5 = (struct s_14588ac60_0 *)sub_144e7e0f0(sub_144ddb100(0), v6, 222);
            } else {
                v5 = NULL;
            }
        }
        sub_14588ac60(v5, a3, local_38);
    }
    v7 = (struct s_14588ac50_0 *)sub_141b95ba0(a2);
    if (v7 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_141b95970(a3->f0x260_32, a3->f0x268_64, 0xf48be66a, local_48) != 0), 0)) {
            v8 = *(uint32_u *)&local_48[4];
            if (v8 != 0) {
                v7 = (struct s_14588ac50_0 *)sub_144e7e0f0(sub_144ddb100(0), v8, 224);
            } else {
                v7 = NULL;
            }
        }
        sub_14588ac50(v7, a3, local_38);
    }
    v9 = *(ptr_u *)&local_38[8];
    if (__builtin_expect(!!(*(uint32_u *)&local_38[4] != 1), 0)) {
        if (__builtin_expect(!!(v9 == NULL), 1)) {
            return;
        }
    } else {
        *(uint32_u *)a1 = *(uint32_u *)v9;
    }
    sub_144d9c130(v9); return;
}

uint64_t sub_14588ac30(struct s_14588adf0_0 *a1)
{
    return sub_14588adf0(a1);
}

uint64_t sub_14588ac40(struct s_14588ad20_0 *a1)
{
    return sub_14588ad20(a1);
}

void sub_14588ac50(struct s_14588ac50_0 *a1, void *a2, struct s_1425bec80_1 *a3)
{
    if (a1 == NULL) {
        return;
    }
    sub_141b958c0(a1->f0x48_64, a2, a3); return;
}

void sub_14588ac60(struct s_14588ac60_0 *a1, void *a2, struct s_1425bec80_1 *a3)
{
    if (a1 == NULL) {
        return;
    }
    sub_141b958c0(a1->f0x54_64, a2, a3);
    sub_141b958c0(a1->f0x5c_64, a2, a3); return;
}

void sub_14588aca0(struct s_14588aca0_0 *a1, void *a2, struct s_1425bec80_1 *a3)
{
    uint32_t local_24;

    local_24 = 0xe391e9e5;
    sub_141b95a80(&local_24, a1->f0x10_64, a2, a3);
    sub_141b95a80(&local_24, a1->f0x18_64, a2, a3);
    sub_141b95a80(&local_24, a1->f0x20_64, a2, a3);
    sub_141b95a80(&local_24, a1->f0x28_64, a2, a3);
    return;
}

uint64_t sub_14588ad20(struct s_14588ad20_0 *a1)
{
    uint64_t v1, v5, v7;
    struct s_1451e3ff0_1 *v2;
    int32_t v3;
    uint32_t v4, v6;
    uint8_t local_40[8];
    uint32_t local_34;
    uint8_t local_30[20];

    if ((uint32_t)sub_144e66270(a1->f0x8_32) == 0) {
        return 0;
    }
    v1 = a1->f0x8_32;
    *(uint64_u *)local_30 = 0;
    *(uint64_u *)&local_30[8] = 0xffffffff00000000;
    *(uint32_u *)&local_30[16] = 0;
    sub_145412a40(local_30, v1 | 0xffffffff00000000);
    v2 = *(ptr_u *)local_30;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (uint32_t)sub_145352f00(v2, 0x3b8f078a);
    if (__builtin_expect(!!(v3 < 0), 0)) {
        v4 = 0xffffffff;
    } else {
        sub_1451e3fc0(&local_34, v2, (uint32_t)v3);
        v4 = local_34;
    }
    v5 = *(uint32_u *)&g_149e2d230;
    *(uint32_u *)local_40 = v4;
    *(uint32_u *)&local_40[4] = 0xffffffff;
    if ((uint8_t)sub_145213e80(local_40, v5 | 0xffffffff00000000) != 0) {
        v6 = *(uint32_u *)local_40;
        v7 = sub_144dd3550(sub_144ddb100(0), v6, 222);
        return v7;
    }
    return 0;
}

uint64_t sub_14588adf0(struct s_14588adf0_0 *a1)
{
    uint64_t v1, v5, v7;
    struct s_1451e3ff0_1 *v2;
    int32_t v3;
    uint32_t v4, v6;
    uint8_t local_40[8];
    uint32_t local_34;
    uint8_t local_30[20];

    if ((uint32_t)sub_144e66270(a1->f0x8_32) == 0) {
        return 0;
    }
    v1 = a1->f0x8_32;
    *(uint64_u *)local_30 = 0;
    *(uint64_u *)&local_30[8] = 0xffffffff00000000;
    *(uint32_u *)&local_30[16] = 0;
    sub_145412a40(local_30, v1 | 0xffffffff00000000);
    v2 = *(ptr_u *)local_30;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (uint32_t)sub_145352f00(v2, 0x4ace140a);
    if (__builtin_expect(!!(v3 > -1), 0)) {
        sub_1451e3fc0(&local_34, v2, (uint32_t)v3);
        v4 = local_34;
    } else {
        v4 = 0xffffffff;
    }
    *(uint32_u *)local_40 = v4;
    v5 = *(uint32_u *)&g_149e2d230;
    *(uint32_u *)&local_40[4] = 0xffffffff;
    if (__builtin_expect(!!((uint8_t)sub_145213e80(local_40, v5 | 0xffffffff00000000) != 0), 0)) {
        v6 = *(uint32_u *)local_40;
        v7 = sub_144dd3550(sub_144ddb100(0), v6, 223);
        return v7;
    }
    return 0;
}
