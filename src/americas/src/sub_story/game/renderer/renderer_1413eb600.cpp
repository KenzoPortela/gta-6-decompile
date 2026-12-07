#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413eb600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14068e110.h"
#include "americas/src/sub_story/game/renderer/renderer_1413eb6e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14369aa20.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/vfx/vfx_14525ad80.h"
#include "americas/src/sub_story/game/peds/peds_1452e3580.h"

int8_t class_146496760::vf169()
{
    struct s_1413eb630_0 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_1413eb630_0 *)sub_144f200a0(this->f0x58_32);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = sub_1413eb630(v1);
        v2 = (uint8_t)v3 ^ 1;
    }
    return v2;
}

int32_t sub_1413eb630(struct s_1413eb630_0 *a1)
{
    uint64_t rsi;
    uint64_t v1, v2, v5;
    uint32_t v3, v4;
    void *v6;
    struct s_1413eb630_32 *v7;

    v1 = *(uint64_u *)&g_14ab56e38;
    if (v1 == 0) {
        return 0;
    }
    v2 = sub_1413eb6e0(a1->f0x9c_32);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    if (sub_14369b1d0(((struct s_14369b1d0_0 *)(*(uint64_u *)&g_14a9b3e18)), a1) != 0) {
        return v3;
    }
    v4 = a1->f0x9c_32;
    v5 = sub_144f3aef0(v4);
    if (v5 != 0) {
        v6 = (void *)(v5 + 1232);
        if ((uint32_t)sub_14068e110(v6, 103) != 0) {
            if (((uint64_t)(sub_14525b1e0(v6, 103))) == v1) {
                return v3;
            }
        }
    }
    v7 = (struct s_1413eb630_32 *)sub_144da10f0(v4);
    if (v7 != NULL) {
        v3 = (rsi & 0xffffffffffffff00) | (uint8_t)(sub_1452e3580(((struct class_146628a10 *)(v7->f0x650_64))) != 0);
        return v3;
    }
    return 0;
}
