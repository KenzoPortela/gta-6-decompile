#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14494a5f0.h"
#include "americas/src/sub_story/game/audio/audio_1421304f0.h"
#include "americas/src/sub_story/game/stats/stats_14494a5d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1466a1ef0 *class_1466a1ef0::vf2()
{
    struct class_1466a1ef0 *v1;
    uint64_t v2;

    v1 = (struct class_1466a1ef0 *)sub_144f97130(24);
    v1->vt = ((struct class_1466a1ef0_vtbl *)((void *)&g_1466a1ef0));
    v2 = this->f0xd_64;
    v1->f0x8_64 = this->f0x8_64;
    v1->f0xd_64 = v2;
    return v1;
}
