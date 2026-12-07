#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e7c850.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450498a0.h"

void sub_144e7c850(void *a1)
{
    if (*(uint8_t *)a1 == 1) {
        sub_1450498a0(a1 + 4);
    }
    *(uint8_t *)a1 = 1;
    sub_140054df0(a1 + 4, 0, 0, 0, 0);
    return;
}
