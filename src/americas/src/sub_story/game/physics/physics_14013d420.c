#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14013d420.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/animation/animation_144ff7870.h"
#include "americas/src/sub_story/game/animation/animation_144ff79e0.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ae0.h"

void sub_14013d420(void)
{
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 != 1) goto L_b3;
    }
    if ((uint8_t)sub_1400546e0() == 0) {
        return;
    }
L_b3:
    sub_144ff7870();
    sub_144ff7ae0();
    sub_144ff79e0(); return;
}
