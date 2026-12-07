#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fdfec0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/control/control_140d03110.h"
#include "americas/src/sub_story/game/frontend/frontend_14104c7b0.h"
#include "americas/src/sub_story/game/peds/peds_141a7c910.h"

void sub_141fdfec0(struct s_141fdfec0_0 *a1)
{
    struct s_141fdfec0_32 *v1;

    v1 = (struct s_141fdfec0_32 *)sub_14104df20((uint8_t)a1->f0x10_32, a1->f0x28_32);
    if (v1 != NULL && v1->f0x30_8 == 2) {
        a1->f0x7a54_8 = (uint8_t)sub_141a80850(v1);
    }
    return;
}
