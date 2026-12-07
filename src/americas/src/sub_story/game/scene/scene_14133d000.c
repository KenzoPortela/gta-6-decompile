#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14133d000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_143b63280.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

void sub_14133d000(struct s_14133d000_0 *a1)
{
    struct s_14133d030_0 *v1;

    v1 = (struct s_14133d030_0 *)sub_144f93d60(a1->f0x24_32, a1->f0x28_64, 126);
    if (v1 == NULL) {
        return;
    }
    sub_14133d030(v1); return;
}

void sub_14133d030(struct s_14133d030_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        a1->f0x10_64 = sub_143b63280(v1);
    }
    return;
}
