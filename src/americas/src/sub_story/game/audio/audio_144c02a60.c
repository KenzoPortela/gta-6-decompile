#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c02a60.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/scene/scene_1409c9040.h"
#include "americas/src/sub_story/game/camera/camera_14243d2d0.h"
#include "americas/src/sub_story/game/audio/audio_14245c960.h"

int32_t sub_144c02a60(uint32_t a1, uint128_t a2)
{
    struct s_14243d2d0_0 *v1;

    v1 = (struct s_14243d2d0_0 *)sub_1409c9040(*(uint64_u *)&g_14ab5cdf8, a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_142460b30(v1, insert128(a2, as_u64((double)as_f32((uint32_t)a2)), 0, 64));
}
