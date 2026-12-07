#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434581c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_143458100.h"
#include "americas/src/sub_story/game/audio/audio_144f1fd30.h"
#include "americas/src/sub_story/game/audio/audio_144f20110.h"

int32_t sub_1434581c0(struct s_1434581c0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_144f20110_0 *v2;
    uint64_t v3;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0xd0_32 & 0x1fc0000) == 0x340000) {
        return v1;
    }
    if ((uint8_t)sub_143458100(a1) == 0) {
        v2 = (struct s_144f20110_0 *)a1->f0x10_64;
        if (v2 != NULL) {
            v3 = sub_144f1ffd0(a1->f0x2cc_32, a1->f0x480_8);
            if ((*(uint8_t *)(sub_144f1ffe0(v2, (uint32_t)v3) + 251) & 0x10) != 0) {
                return v1;
            }
        }
        v1 = 0;
    }
    return v1;
}
