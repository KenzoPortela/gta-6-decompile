#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d3ca70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"

int8_t class_146372330__vf12(uint64_t a1, struct s_142d3ca70_1 *a2)
{
    struct s_142d3ca70_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_142d3ca70_32 *)sub_144da10f0(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = sub_145203960(v1->f0x650_64, v1->f0x660_64, 360, 1);
        v2 = v3 == 0;
    }
    return v2;
}
