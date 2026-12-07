#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140071fe0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/audio/audio_143b65c40.h"

int32_t sub_140071fe0(struct s_140071fe0_0 *a1, struct s_140071fe0_1 *a2)
{
    uint64_t v1, v2;

    v1 = VCALL(a1, 18)(a1);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    sub_1406dfaa0(a1, a2);
    if (*(uint8_t *)&g_146c133ec != 1) {
        v2 = VCALL(a2, 16)(a2);
    } else {
        v2 = sub_143b65c40(a1, a2);
    }
    if ((uint8_t)v2 != 0) {
        sub_14075ad50(a2, 1);
    }
    return v1;
}
