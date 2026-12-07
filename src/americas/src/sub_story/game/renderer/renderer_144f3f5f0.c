#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3f5f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e71070.h"

int8_t sub_144f3f5f0(struct s_144f3f5f0_0 *a1)
{
    return sub_144f3f600(a1->f0x9c_32);
}

int8_t sub_144f3f600(uint32_t a1)
{
    struct s_144f3f600_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_144f3f600_32 *)sub_144e59150(a1);
    if (v1->f0x80_64 != 0) {
        v2 = 3;
    } else {
        v3 = sub_144e71070(a1);
        v2 = (uint8_t)v3 + 1;
    }
    return v2;
}
