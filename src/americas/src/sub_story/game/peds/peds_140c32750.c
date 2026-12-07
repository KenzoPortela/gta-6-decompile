#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c32750.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/scene/scene_140c32770.h"
#include "americas/src/sub_story/game/network/network_144dac930.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"

void sub_140c32750(struct s_140c32750_0 *a1, int32_t a2, uint8_t a3, uint8_t a4)
{
    struct s_144dacb30_0 *v1;

    v1 = (struct s_144dacb30_0 *)a1->f0x170_64;
    if (__builtin_expect(!!(a3 == a4), 0)) {
        sub_140c32770(v1, (uint32_t)a2, 8); return;
    }
    sub_144ec8f40(v1, (uint32_t)a2, 8); return;
}
