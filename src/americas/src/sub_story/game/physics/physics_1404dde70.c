#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1404dde70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1404ddea0.h"
#include "americas/src/sub_story/game/audio/audio_140c3e170.h"

void sub_1404dde70(struct s_1404dde70_0 *a1, uint64_t a2, uint32_t a3, struct s_140c3e170_2 *a4)
{
    if (a1->f0x14_32 != 1) {
        sub_140c3e170(a1, a3, a4);
    }
    sub_1404ddea0(a1, a2); return;
}
