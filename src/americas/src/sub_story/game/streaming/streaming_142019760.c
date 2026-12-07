#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142019760.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/scene/scene_14062f890.h"
#include "americas/src/sub_story/game/peds/peds_1407f3aa0.h"
#include "americas/src/sub_story/game/peds/peds_1407f3ad0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/audio/audio_141569070.h"
#include "americas/src/sub_story/game/streaming/streaming_1454167c0.h"

int8_t sub_142019760(struct s_142019760_0 *a1, uint32_t a2)
{
    uint32_t v1, v5, v6, v9;
    uint64_t v2, v3, v10, v12, v13;
    uint8_t v4, v7, v11;
    struct s_1407f3aa0_0 *v8;

    if ((a1->f0x599_8 & 1) == 0) {
        v1 = a1->f0xd0_32;
        if ((int32_t)(v1 << 7) <= 201326591) {
            v2 = sub_140e23980(a1->f0x10_64, v1);
            if ((uint8_t)v2 == 0) {
                return 1;
            }
        }
    }
    v3 = sub_14118c5e0(a1);
    v4 = 1;
    if ((uint8_t)v3 != 0) {
        return v4;
    }
    v5 = a1->f0x6a0_32;
    if (((uint8_t)v5 & 0x12) != 0) {
        return v4;
    }
    v6 = a1->f0xd0_32;
    if ((uint8_t)sub_140e23980(a1->f0x10_64, v6) != 0) {
        v7 = 1;
    } else {
        v7 = (uint8_t)sub_1454167c0(v6, v5, 0);
    }
    v8 = (struct s_1407f3aa0_0 *)a1->f0x4c8_64;
    v9 = a1->f0x5b0_32;
    v10 = sub_1407f3aa0(v8, v9);
    v11 = (uint8_t)sub_1407f3ad0(v8, v9);
    if ((v7 | (uint8_t)v10 | v11) != 1) {
        return 0;
    }
    if ((uint8_t)sub_1415698b0(a1, a2, 1, 0, 0) != 0) {
        return 0;
    }
    if (v7 != 0) {
        v12 = sub_14118ca10(a1, a2);
        if ((uint8_t)v12 != 0) {
            return 1;
        }
    }
    if ((uint8_t)v10 != 0) {
        v13 = sub_14118c720(a1);
        if ((uint8_t)v13 != 0) {
            return 1;
        }
    }
    if (v11 != 0) {
        v12 = sub_140e321f0(a1);
        if ((uint8_t)v12 != 0) {
            return 1;
        }
    }
    return 0;
}
