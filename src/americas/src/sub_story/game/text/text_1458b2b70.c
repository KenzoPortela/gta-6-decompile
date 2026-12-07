#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458b2b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/scene/scene_1401f6780.h"
#include "americas/src/sub_story/game/renderer/renderer_140613060.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/camera/camera_140a516f0.h"
#include "americas/src/sub_story/game/script/script_140c29de0.h"
#include "americas/src/sub_story/game/script/script_140c29e20.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/network/network_1437abb70.h"
#include "americas/src/sub_story/game/network/network_1437abbc0.h"
#include "americas/src/sub_story/game/network/network_1437abc10.h"
#include "americas/src/sub_story/game/network/network_1437abc60.h"
#include "americas/src/sub_story/game/scene/scene_143c8bcc0.h"
#include "americas/src/sub_story/game/scene/scene_143c8bce0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/text/text_145440dc0.h"

int32_t sub_1458b2b70(struct s_1458b2b70_0 *a1, struct s_1458b2b70_1 *a2)
{
    uint64_t v1;

    v1 = sub_145440dc0(a2->f0x9c_32);
    if ((uint8_t)v1 == 0) {
        v1 = sub_1458b2bc0(a2);
        a1->f0x368_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x36c_32 = v1;
        a1->f0x370_8 = 1;
    }
    return v1;
}

int32_t sub_1458b2bc0(struct s_1458b2bc0_0 *a1)
{
    uint32_t v1, v6;
    uint64_t v2, v4, v7, v8, v9;
    void *v3;
    struct s_1437abb70_0 *v5;
    uint32_t local_1c;

    v1 = a1->f0x9c_32;
    sub_140c29de0(&local_1c, v1);
    v2 = sub_140c29e20(local_1c);
    v3 = (void *)sub_144eda700(v1);
    if (v2 == 0 || v3 == NULL) {
        return 0;
    }
    v4 = sub_140613060(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8), a1);
    v5 = *(ptr_u *)v2;
    if (__builtin_expect(!!((uint32_t)v4 != 0xdd676155), 0)) {
        if ((uint32_t)v4 != 0x5891fda9) {
            v6 = (uint32_t)sub_1437abc60(v5, v3);
            v7 = sub_1437abc10(v5, v3);
        } else {
            v6 = (uint32_t)sub_1437abbc0(v5, v3);
            v7 = sub_1437abb70(v5, v3);
        }
    } else {
        v6 = (uint32_t)sub_1458b2d90(v5, v3);
        v7 = sub_1458b2cb0(v5, v3);
    }
    v8 = *(uint64_u *)&g_146df5b88;
    v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
    *(uint64_u *)&g_146df5b88 = v9;
    return f32_to_i32_trunc((float)(int32_t)(v6 - (uint32_t)v7) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v9 & 0x7fff)) + (uint32_t)v7;
}

int32_t sub_1458b2cb0(struct s_1458b2cb0_0 *a1, void *a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 100;
    } else {
        v1 = f32_to_i32_trunc(a1->f0xf0_f32);
    }
    if (__builtin_expect(!!((uint8_t)sub_1458b2d00(a2, 0xdd676155) != 0), 0)) {
        v1 = f32_to_i32_trunc(as_f32((uint32_t)((uint64_t (*)(FD_ANYARGS))sub_143c8bcc0)(a2, 0xdd676155)));
    }
    return v1;
}

uint64_t sub_1458b2d00(void *a1, uint32_t a2)
{
    uint128_t v1;
    uint32_t v2;
    uint128_t local_18;

    sub_1458b2d40(a1, &local_18, a2);
    v1 = local_18;
    v2 = v_fcmp_une32x4(v1, 0) | v_fcmp_une32x4(v_shuffle32x4(v1, v1, 1, 1, 3, 3), 0);
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_1458b2d40(void *a1, void *a2, uint32_t a3)
{
    uint128_t v1;

    if (__builtin_expect(!!(a3 != 0xdd676155), 0)) {
        if (a3 != 0x1e120bf9) {
            if (a3 != 0x5891fda9) {
                *(uint128_t *)a2 = 0;
                return;
            }
            v1 = *(uint128_t *)(a1 + 1488);
        } else {
            v1 = *(uint128_t *)(a1 + 1504);
        }
    } else {
        v1 = *(uint128_t *)(a1 + 1472);
    }
    *(uint128_t *)a2 = v1;
    return;
}

int32_t sub_1458b2d90(struct s_1458b2d90_0 *a1, void *a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 1500;
    } else {
        v1 = f32_to_i32_trunc(a1->f0xf4_f32);
    }
    if (__builtin_expect(!!((uint8_t)sub_1458b2d00(a2, 0xdd676155) != 0), 0)) {
        v1 = f32_to_i32_trunc(as_f32((uint32_t)((uint64_t (*)(FD_ANYARGS))sub_143c8bce0)(a2, 0xdd676155)));
    }
    return v1;
}
