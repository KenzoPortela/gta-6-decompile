#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143450640.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/task/ai_14343ae30.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"

void sub_143450640(uint32_t a1)
{
    struct s_143450640_32 *v1;
    struct s_14343f790_0 *v2;
    uint64_t v3;

    v1 = (struct s_143450640_32 *)sub_144da10f0(a1);
    if (v1 != NULL) {
        v2 = (struct s_14343f790_0 *)sub_145203960(v1->f0x650_64, v1->f0x660_64, 366, 1);
        if (v2 != NULL) {
            if ((uint8_t)sub_14343f790(v2) != 0) {
                return;
            }
        }
    }
    v3 = sub_144e6ea40(a1);
    if (v3 == 0) {
        return;
    }
    sub_140437e10(sub_144e6e9f0(v3), 0xca392c7e, 0); return;
}
