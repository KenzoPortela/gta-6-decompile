#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140086020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_144e67ff0.h"
#include "americas/src/sub_story/game/task/ai_144efb330.h"

int8_t sub_140086020(struct s_140086020_0 *a1)
{
    struct s_140086020_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_140086020_32 *)a1->f0x20_64;
    if ((int8_t)v1->f0x411_8 < 0) {
        return 0;
    }
    v2 = a1->f0xfa_8;
    if (v2 <= 8) {
        if (((uint32_t)388 >> ((uint32_t)v2 & 0x1f)) & 1) {
            return 0;
        }
    }
    if ((uint8_t)sub_144e67ff0(v1) == 0) {
        v3 = sub_144efb330(a1->f0x9c_32);
        return (uint8_t)v3 ^ 1;
    }
    return 0;
}
