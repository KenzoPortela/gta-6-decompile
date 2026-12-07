#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141aaed90.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_140313280.h"
#include "americas/src/sub_story/game/stats/stats_1404f1ae0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_1427898c0.h"
#include "americas/src/sub_story/game/peds/peds_142789900.h"
#include "americas/src/sub_story/game/peds/peds_142789ac0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

void sub_141aaed90(struct s_141aaed90_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_14017c310_0 *v4;
    uint8_t local_3e;
    uint8_t local_3d;
    uint32_t local_3c;

    if (__builtin_expect(!!(a1->f0x1c_8 == 1 && a1->f0x18_32 != 0), 0)) {
        sub_1427898c0(a1);
    }
    if (__builtin_expect(!!(a1->f0x28_f32 > 0.0f), 0)) {
        if ((uint8_t)sub_140313300(*(uint32_u *)&g_1492de820) != 0) {
            sub_142789ac0(a1);
        }
    }
    if (__builtin_expect(!!(a1->f0x2c_f32 > 0.0f), 0)) {
        if ((uint8_t)sub_140313300(*(uint32_u *)&g_1492de824) != 0) {
            sub_142789a20(a1);
        }
    }
    if (__builtin_expect(!!(a1->f0x30_f32 > 0.0f), 0)) {
        if ((uint8_t)sub_140313300(*(uint32_u *)&g_1492de828) != 0) {
            sub_142789a40(a1);
        }
    }
    v1 = *(uint32_u *)(a1->f0x0_64 + 156);
    v2 = sub_144e6ea40(v1);
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = (struct s_14017c310_0 *)sub_144e6e9f0(v2);
        local_3c = 0;
        sub_14017c310(v4, 0xc43ddcf8, &local_3c, 0x8000);
        local_3d = 0;
        sub_140264ac0(v4, 0xf6ae325e, &local_3d, 0x8000);
        local_3e = 0;
        sub_140264ac0(v4, 0xfaa6ae51, &local_3e, 0x8000);
        v3 = *(uint32_u *)(a1->f0x0_64 + 156);
    }
    sub_141aaef00(a1, v3); return;
}

void sub_141aaef00(void *a1, uint32_t a2)
{
    struct s_1404f2ef0_0 *v1;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_1404f2ef0_0 *)sub_1450bcca0(a2);
    if (v1 != NULL) {
        sub_1404f2f10(&local_1c);
        sub_1404f2ef0(v1, local_1c);
        sub_1404f2f20(&local_20);
        sub_1404f2ef0(v1, local_20);
        sub_1404f2f30(&local_24);
        sub_1404f2ef0(v1, local_24);
    }
    sub_14098c9b0(a1 + 120);
    sub_14098c9b0(a1 + 128); return;
}
