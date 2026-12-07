#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1458072e0.h"
#include "americas/src/sub_story/game/audio/audio_1400699b0.h"
#include "americas/src/sub_story/game/scene/scene_14025f620.h"
#include "americas/src/sub_story/game/scene/scene_14068d840.h"
#include "americas/src/sub_story/game/control/control_141a1ce50.h"

struct s_1400699b0_34 *class_146318f90::vf7(struct s_14025f720_0 *a2)
{
    struct s_1458072e0_16 *v1;

    v1 = (struct s_1458072e0_16 *)sub_141a1ce50(this->f0x8_32);
    if (v1->f0x88_8 == 1) {
        a2->f0x115_8 = a2->f0x115_8 | 1;
    }
    return v1;
}
