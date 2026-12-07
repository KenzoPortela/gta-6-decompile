#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141febe30.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/audio/audio_1411a3ea0.h"

void sub_141febe30(struct s_141febe30_0 *a1)
{
    if (a1->f0x2c_32 != 0) {
        sub_1411a3ea0((void *)a1 + 44, 0);
        a1->f0x2c_32 = 0;
    }
    return;
}
