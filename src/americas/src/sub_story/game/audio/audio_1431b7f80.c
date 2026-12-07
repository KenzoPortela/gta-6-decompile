#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1431b7f80.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/physics/physics_142bc2aa0.h"
#include "americas/src/sub_story/game/physics/physics_142bc3150.h"
#include "americas/src/sub_story/game/audio/audio_144eebc90.h"

void sub_1431b7f80(uint64_t a1)
{
    if ((uint32_t)a1 == 1) {
        sub_142bc2ee0();
        a1 = 1;
    }
    sub_142bc3150(a1); return;
}

void sub_1431b7fa0(struct s_1431b7fa0_0 *a1)
{
    sub_144eebc90(a1->f0x0_32, a1->f0x4_32, a1->f0x8_32); return;
}

void sub_1431b7fb0(uint32_t a1)
{
    sub_1431b7f80(a1); return;
}
