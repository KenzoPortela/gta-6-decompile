#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140acfe80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6390.h"
#include "americas/src/sub_story/game/renderer/renderer_145203940.h"
#include "americas/src/sub_story/game/task/ai_1452f00f0.h"

int32_t sub_140acfe80(struct class_1462f70a0 *a1, struct s_140acfe80_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_140acff50_0 *v4;
    struct s_144fc6390_0 *v5;

    v1 = a2->f0x9c_32;
    v2 = sub_144d9f7c0(v1);
    if (v2 != 0 && (*(uint8_t *)(v2 + 7444) != 1 || (*(uint8_t *)(v2 + 365) & 2) != 0)) {
        return 0;
    }
    v3 = sub_144ef6280(v1);
    if (__builtin_expect(!!(v3 != 0), 1)) {
        if ((*(uint8_t *)(v3 + 60) & 0x10) != 0 || (*(uint8_t *)(v3 + 200) & 0x10) != 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144f874e0(v1) != 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1452f00f0(a2, 0) != 0), 0)) {
        return 0;
    }
    v4 = (struct s_140acff50_0 *)sub_145203940(a2->f0x9c_32);
    if (v4 != NULL) {
        if ((uint8_t)sub_140acff50(v4) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_140acffa0((void *)a1 + 16, a1->f0xb0_64) == 0) {
        v5 = (struct s_144fc6390_0 *)sub_144e63d10(a2->f0x9c_32);
        if (v5 != NULL) {
            if ((uint8_t)sub_144fc6390(v5) == 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

int32_t sub_140acff50(struct s_140acff50_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!((uint8_t)sub_144ed25d0(*(uint32_u *)(a1->f0x0_64 + 156)) != 0), 1)) {
        v1 = 0;
    } else if ((a1->f0xbb0_8 & 1) != 0 || a1->f0xb38_32 == 0) {
        v1 = 0;
    } else {
        v1 = 1.0f > a1->f0xb20_f32;
    }
    return v1;
}

int32_t sub_140acffa0(struct s_140acffa0_0 *a1, struct s_140acffa0_1 *a2)
{
    uint32_t v1, v6;
    struct s_140acffa0_32 *v2;
    uint64_t v3, v5;
    struct s_140066b50_0 *v4;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_140acffa0_32 *)sub_144d9f7c0(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_144f14c70(v2->f0x14_32, 1) != 0) {
            return 0;
        }
        if ((uint8_t)sub_1406d3bd0(v2->f0x18_32, 1) != 0) {
            return 0;
        }
    }
    v3 = sub_144e6ea40(v1);
    if (v3 != 0) {
        v4 = (struct s_140066b50_0 *)sub_144e6e9f0(v3);
        v5 = sub_140066b50(v4, 0x979cdf00);
        v6 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v5 != 0) {
            return v6;
        }
        a1->f0x7c_32 = 0;
        if ((uint8_t)sub_14027f120(v4, 0x451a29a9, (void *)a1 + 124) != 0) {
            a1->f0x98_8 = a1->f0x98_8 | 8;
            return v6;
        }
    }
    return 0;
}
