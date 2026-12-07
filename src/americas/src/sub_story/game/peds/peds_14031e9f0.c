#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14031e9f0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/peds/peds_14031ea20.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"

struct s_14031ea20_0 *class_14633e180__vf85_off1(struct class_1462e6510 *self)
{
    struct s_14031ea20_0 *v1;

    v1 = (struct s_14031ea20_0 *)sub_144dd11e0(self->f0x9c_32);
    if (v1 == NULL) {
        return v1;
    }
    return sub_14031ea20(v1);
}
