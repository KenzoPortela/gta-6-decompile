#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420ad970.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int8_t sub_1420ad970(uint32_t a1)
{
    struct s_1420ad970_32 *v1;
    uint8_t v2;

    v1 = (struct s_1420ad970_32 *)sub_144eb3780(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = (v1->f0x14_8 & 0x20) >> 5;
    }
    return v2;
}
