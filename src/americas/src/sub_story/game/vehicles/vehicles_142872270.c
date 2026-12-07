#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142872270.h"
#include "americas/src/sub_story/game/physics/physics_141248370.h"
#include "americas/src/sub_story/game/audio/audio_14129d230.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/peds/peds_1428049d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14282fb90.h"
#include "americas/src/sub_story/game/scene/scene_145a0ddf0.h"

uint64_t sub_142872270(struct s_142872270_0 *a1)
{
    struct s_142872270_32 *v1;
    uint64_t v2;

    v1 = (struct s_142872270_32 *)sub_141248370(a1->f0x0_64);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_142872270_32 *)sub_145a0de80(v1->f0x70_64, v1->f0x78_64, a1->f0x8_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (a1->f0xc_f32 >= 0.0f) {
        return sub_14282fc90(v1, __noarg, a1->f0x14_32, a1->f0x10_32);
    }
    v2 = sub_14129d230(v1);
    if ((uint8_t)v2 != 0) {
        return sub_142808270(v1, a1->f0xc_32);
    }
    return v2;
}
