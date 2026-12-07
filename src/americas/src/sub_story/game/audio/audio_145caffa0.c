#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145caffa0.h"
#include "americas/src/sub_story/game/peds/peds_1404b6850.h"
#include "americas/src/sub_story/game/control/control_14053f950.h"
#include "americas/src/sub_story/game/camera/camera_140e9edd0.h"
#include "americas/src/sub_story/game/vfx/vfx_14253df80.h"

struct s_145caffa0_0 *sub_145caffa0(struct s_145caffa0_0 *a1, struct s_145caffa0_1 *a2)
{
    if (__builtin_expect(!!(a1->f0x15f0_8 == a2->f0x15f0_8), 0)) {
        sub_142548c70(a1, a2);
    } else {
        sub_1404b6850(a1);
        a1->f0x15f0_8 = a2->f0x15f0_8;
        sub_14053f980(a1, a2);
    }
    return a1;
}
