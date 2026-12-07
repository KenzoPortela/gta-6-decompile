#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ffc80.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a903e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ffb60.h"
#include "americas/src/sub_story/game/network/network_141a2ed80.h"
#include "americas/src/sub_story/game/task/ai_142d01670.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/scene/scene_1451f8910.h"

int32_t sub_1413ffc80(struct s_1413ffc80_0 *a1, struct s_1413ffc80_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v6, v7;
    struct s_1413ffc80_32 *v4;
    uint128_t v5;

    if ((uint8_t)sub_1451f8910(a1) != 0) {
        return 0;
    }
    v1 = a2->f0x0_32;
    if (v1 == 0) {
        v2 = 35;
    } else {
        if (a1->f0x10_32 == -1 && a1->f0x14_32 == -1) {
            v3 = v1;
            v2 = (uint8_t)sub_142d01cd0(v3, a1->f0x0_64, a1->f0x8_64, a3) != 0 ? (uint32_t)0 : 34;
            return v2;
        }
        v4 = (struct s_1413ffc80_32 *)sub_144e929d0(a3);
        if (v4 == NULL || (v4->f0x99_8 & 7) != 6) {
            v3 = v1;
            v2 = (uint8_t)sub_142d01cd0(v3, a1->f0x0_64, a1->f0x8_64, a3) != 0 ? (uint32_t)0 : 34;
            return v2;
        }
        ((void (*)(FD_ANYARGS))sub_140a903e0)(v4->f0x60_64, a2, 0, 1,   &v5);
        v6 = (uint32_t)sub_141a2eee0((v4->f0x294_8 & 4) >> 2, v5);
        if (v6 == 0 || (v7 = a1->f0x10_32, ((v7 != -1) & (v6 < v7)) != 0) || v6 > a1->f0x14_32) {
            return 33;
        }
        v3 = a2->f0x0_32;
        v2 = (uint8_t)sub_142d01cd0(v3, a1->f0x0_64, a1->f0x8_64, a3) != 0 ? (uint32_t)0 : 34;
    }
    return v2;
}
