#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141285550.h"
#include "americas/src/sub_story/game/task/ai_1402b5a80.h"
#include "americas/src/sub_story/game/streaming/streaming_140607770.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f49760.h"
#include "americas/src/sub_story/game/audio/audio_1412e4640.h"
#include "americas/src/sub_story/game/system/system_144e3ee00.h"

int32_t class_1466861c0::vf48()
{
    return sub_141285560(((struct class_146688960 *)(((char *)((void *)this)) + 448)));
}

int32_t sub_141285560(struct s_141285560_0 *a1)
{
    bool v1;
    uint64_t v2;
    uint32_t v3;

    if (a1->f0x338_64 != 0 || a1->f0x360_64 != 0) {
        v1 = sub_140f49760(a1) == 0;
        if (v1 || a1->f0x328_64 != 0) {
            if (v1) {
                return 0;
            }
        } else {
            sub_1412e4640(a1);
        }
    }
    v2 = a1->f0x328_64;
    if (v2 != 0) {
        if ((uint8_t)sub_1407cefe0(((struct s_1407cefe0_0 *)(*(uint64_u *)&g_149fd6650)), v2) != 0) {
            return 5;
        }
        if ((uint8_t)sub_1407d1050(((struct s_1407cefe0_0 *)(*(uint64_u *)&g_149fd6650)), a1->f0x328_64) == 0) {
            return 1;
        }
    }
    v3 = a1->f0x334_32;
    if ((v3 & 0x1fffffff) != 0) {
        if ((uint8_t)sub_144e3ee00(v3) == 0) {
            return 2;
        }
    }
    return 0;
}
