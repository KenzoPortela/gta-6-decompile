#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144355280.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/network/network_14583baf0.h"

void sub_144355280(uint64_t a1, struct class_1466a26d0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        a2->vt = (void *)&g_1466a26d0;
        sub_14583baf0((void *)a2 + 8);
        a2->f0x38_64 = 0;
        a2->f0x40_32 = 0;
        a2->f0x48_64 = 0;
        a2->f0x50_16 = 0;
    }
    return;
}
