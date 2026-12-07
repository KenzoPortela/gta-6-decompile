#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417f1b50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/network/network_1452cb850.h"
#include "americas/src/sub_story/game/network/network_1452cb890.h"

void sub_1417f1b50(struct s_1417f1b50_0 *a1, uint128_t a2)
{
    uint32_t v1;
    struct s_1417f1b50_32 *v2;
    struct s_1417f1b50_33 *v3;
    struct s_1417f1b50_34 *v4;
    struct s_1417f1b50_35 *v5;
    struct s_1417f1b50_36 *v6;
    uint32_t local_2c;

    local_2c = 0xbf800000;
    if ((uint8_t)sub_1417f1c60(a1, a2, &local_2c) == 0) {
        return;
    }
    v1 = local_2c;
    a1->f0x75c_32 = v1;
    v2 = (struct s_1417f1b50_32 *)sub_145228df0((struct class_1466cb1e0 *)a1);
    if (v2 == NULL || v2->f0x50_64 == 0) {
        v3 = (struct s_1417f1b50_33 *)a1->f0x588_64;
        if (v3 != NULL) {
            v3->f0x78_32 = v1;
        }
    } else {
        if (a1->f0x9d8_8 == 1) {
            sub_1417f1c40(a1->f0x9c0_64, a2);
        }
        if ((a1->f0xb2a_8 & 0x10) == 0) {
            return;
        }
        v4 = (struct s_1417f1b50_34 *)a1->f0x10_64;
        if (v4 != NULL) {
            if (v4->f0x30_8 == 3) {
                v5 = (struct s_1417f1b50_35 *)sub_144f12500(v4->f0x9c_32);
                if (v5 != NULL) {
                    v6 = (struct s_1417f1b50_36 *)sub_144f124c0(v5->f0x30_64, 0);
                    sub_144e4df00((void *)v6 + (uint64_t)v6->f0x10_32 * 48 + 24, 0x1c9258e, a2); return;
                }
            }
        }
    }
    return;
}

void sub_1417f1c40(struct s_1417f1c40_0 *a1, uint128_t a2)
{
    struct s_14042fa70_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_14042fa70_0 *)a1->f0x50_64;
        if (v1 != NULL) {
            sub_14042fa70(v1, 0x2140d84d, a2); return;
        }
    }
    return;
}

int8_t sub_1417f1c60(struct s_1417f1c60_0 *a1, float a2, void *a3)
{
    struct s_141396aa0_1 *v1;
    void *v2;
    uint128_t v3;

    v1 = (struct s_141396aa0_1 *)sub_1452cb850(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)a1 + 1792;
    if (__builtin_expect(!!(a1->f0x70c_8 == 0), 0)) {
        sub_141396aa0(a1, v1);
    }
    ((void (*)(FD_ANYARGS))sub_1452cb890)(v2, __noarg,   &v3);
    if (as_f32((uint32_t)v3) > 0.0f) {
        *(float_u *)a3 = a2 / as_f32((uint32_t)v3);
        return 1;
    }
    return 0;
}
