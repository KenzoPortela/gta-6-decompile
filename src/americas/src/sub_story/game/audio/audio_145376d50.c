#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145376d50.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c4600.h"

void sub_145376d50(struct s_145376d50_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x0_32;
    if (v1 != 0) {
        sub_1406c4600(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x4_8 = 0;
    return;
}
