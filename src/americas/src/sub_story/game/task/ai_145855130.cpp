#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145855130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/task/ai_1412fce60.h"
#include "americas/src/sub_story/game/camera/camera_1414d7220.h"
#include "americas/src/sub_story/game/renderer/renderer_141777370.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/network/network_141a3eb30.h"
#include "americas/src/sub_story/game/renderer/renderer_141b3b980.h"
#include "americas/src/sub_story/game/scene/scene_141b3b9d0.h"
#include "americas/src/sub_story/game/task/ai_142ce8ff0.h"
#include "americas/src/sub_story/game/scene/scene_144db7bf0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"
#include "americas/src/sub_story/game/task/ai_145324560.h"
#include "americas/src/sub_story/game/task/ai_145324a90.h"

int8_t class_1463594a0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145855130_32 *v1;
    uint64_t v2;
    uint128_t v3, v4;

    v1 = (struct s_145855130_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_144f01400(v1->f0x9c_32)));
        if (v2 != 0) {
            v3 = sub_1458551d0(((struct s_1402112f0_0 *)(v2 + 16)), ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32))));
            v4 = sub_1451e9e50(v1->f0xf8_16, 0.0f, 1.0f, 0xe8af27dc);
            if (as_f32((uint32_t)v3) > as_f32((uint32_t)v4)) {
                return 1;
            }
        }
    }
    return 0;
}

float sub_1458551d0(struct s_1458551d0_0 *a1, uint64_t a2)
{
    uint128_t v1, v3, v6;
    float v2, v4, v5, v7;

    ((void (*)(FD_ANYARGS))sub_1451e9ee0)(a1->f0x344_32, 0,   &v1);
    v2 = as_f32((uint32_t)sub_145855410(((void *)(a1->f0x58_64)))) * as_f32((uint32_t)v1);
    ((void (*)(FD_ANYARGS))sub_1458552b0)(a1,   &v3);
    v4 = as_f32((uint32_t)v3) * as_f32((uint32_t)sub_1458553b0(a2));
    v5 = v2 * (v4 * as_f32((uint32_t)sub_145855300(((struct s_1400016d0_33 *)(a1->f0x58_64)))));
    ((void (*)(FD_ANYARGS))sub_145855280)(  &v6);
    v7 = v5 * (as_f32((uint32_t)v6) * as_f32((uint32_t)sub_145855260(((struct s_1400016d0_33 *)(a1->f0x58_64)))));
    return v7;
}

uint128_t sub_145855260(struct s_145855350_0 *a1)
{
    if (a1 != NULL) {
        return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_145855350)(a1)));
    }
    return 0x3f800000;
}

void sub_145855280(void)
{
    (void)((uint8_t)sub_144db8060() != 0);
    return;
}

void sub_1458552b0(struct s_144f01450_0 *a1)
{
    struct s_1458552b0_32 *v1;

    v1 = (struct s_1458552b0_32 *)sub_144f01450(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        (void)((uint8_t)sub_140377170(v1->f0x12d8_64) != 0);
    }
    return;
}

float sub_145855300(struct s_145855300_0 *a1)
{
    struct s_145855300_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_145855300_32 *)sub_144f3a1d0(a1->f0x9c_32);
        if (v1 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_1419dc990(((void *)(v1->f0x1488_64)), v1->f0x1490_16) != 0), 0)) {
                return *(float_u *)&g_149dc5540;
            }
        }
    }
    return 1.0f;
}

void sub_145855350(struct s_145855350_0 *a1)
{
    uint32_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_141777370(&local_14, a1);
    v1 = local_14;
    sub_141b3b980(&local_18, a1->f0x9c_32);
    (void)(sub_141b3b9d0(local_18, v1) != 0);
    return;
}

float sub_1458553b0(uint64_t a1)
{
    struct s_1458553b0_32 *v1;
    uint32_t v2;
    uint8_t local_28[16];

    sub_145324580(((struct s_140d885d0_0 *)(local_28)), ((void *)(a1)));
    v1 = (struct s_1458553b0_32 *)sub_145324560(((struct s_140d885d0_0 *)(local_28)));
    if (v1 != NULL) {
        if ((uint8_t)sub_141a3ecf0(v1->f0x20_32) != 0) {
            v2 = *(uint32_u *)&g_149dc553c;
            sub_145324a90(((struct s_140006c10_32 *)(local_28)));
            return as_f32(v2);
        }
    }
    v2 = 0x3f800000;
    sub_145324a90(((struct s_140006c10_32 *)(local_28)));
    return as_f32(v2);
}

float sub_145855410(void *a1)
{
    uint32_t v1;
    struct s_145855410_32 *v2;
    struct s_145855410_33 *v3;
    uint128_t local_38;
    uint8_t local_28[16];

    if (a1 == NULL) {
        v1 = 0x3f800000;
    } else {
        local_38 = *(uint128_t *)(((char *)(a1)) + 112);
        sub_144dc3790(&local_38, local_28);
        v2 = (struct s_145855410_32 *)sub_1412fd750(local_28, 116);
        if (v2 == NULL) {
            v1 = 0x3f800000;
        } else {
            v3 = (struct s_145855410_33 *)sub_144f93d60(v2->f0x24_32, ((void *)(v2->f0x28_64)), 116);
            if (v3 == NULL) {
                v1 = 0x3f800000;
            } else {
                v1 = v3->f0x3c_32;
            }
        }
    }
    return as_f32(v1);
}
