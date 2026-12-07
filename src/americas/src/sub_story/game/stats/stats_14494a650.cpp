#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14494a650.h"
#include "americas/src/sub_story/game/audio/audio_1421305a0.h"
#include "americas/src/sub_story/game/stats/stats_14494a630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1466a1e90 *class_1466a1e90::vf2()
{
    struct class_1466a1e90 *v1;
    uint64_t v2;

    v1 = (struct class_1466a1e90 *)sub_144f97130(32);
    v1->vt = ((struct class_1466a1e90_vtbl *)((void *)&g_1466a1e90));
    v2 = this->f0xd_64;
    v1->f0x8_64 = this->f0x8_64;
    v1->f0xd_64 = v2;
    v1->f0x18_32 = this->f0x18_32;
    return v1;
}
