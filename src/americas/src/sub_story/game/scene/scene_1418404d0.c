#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418404d0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141032300.h"
#include "americas/src/sub_story/game/network/network_14186e180.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

uint64_t sub_1418404d0(struct class_1463ba0c0 *a1)
{
    struct s_141840540_0 *v1;
    uint64_t v2;

    v1 = (struct s_141840540_0 *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_14186e180(v1) != 0) {
            return 3;
        }
    }
    v2 = sub_141032300(a1, a1->f0x318_64);
    if ((uint32_t)v2 > 4 || !(((uint32_t)19 >> ((uint32_t)v2 & 0x1f)) & 1)) {
        v2 = (uint8_t)sub_141840540(a1->f0x10_64, a1->f0x9a8_64) != 0 ? (uint32_t)9 : 2;
    }
    return v2;
}

int8_t sub_141840540(struct s_141840540_0 *a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t v2;

    if (((a1 == NULL) | ((a2 & 8) == 0)) == 0 && a1->f0x30_8 == 3) {
        v1 = sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612));
        v2 = 1;
        if ((uint8_t)v1 != 0) {
            return v2;
        }
    }
    return 0;
}
