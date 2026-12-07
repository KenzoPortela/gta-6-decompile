#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14121ea60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/scene/scene_140acba60.h"
#include "americas/src/sub_story/game/network/network_14121eab0.h"
#include "americas/src/sub_story/game/audio/audio_1440aa8b0.h"

void sub_14121ea60(struct s_1440ab850_0 *a1, uint128_t a2)
{
    struct s_14121ea60_32 *v1;

    v1 = (struct s_14121ea60_32 *)sub_140acc010(a1, 0x11ed98ff);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x8_32 = a2;
        return;
    }
    sub_14121eab0(a1, 0x11ed98ff, a2); return;
}
