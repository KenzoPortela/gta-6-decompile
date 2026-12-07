#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c0dc70.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffea40.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"

void sub_140c0dc70(uint32_t a1)
{
    struct s_140c0dc90_0 *v1;

    v1 = (struct s_140c0dc90_0 *)sub_144ed8740(a1);
    if (v1 == NULL) {
        return;
    }
    sub_140c0dc90(v1); return;
}

void sub_140c0dc90(struct s_140c0dc90_0 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_144ffea40(a1->f0x54_32) == 0 && (a1->f0x5c_8 & 8) == 0), 0)) {
        return;
    }
    sub_1451f2f80(a1->f0x8_64 & 0xfffffffffffffff0); return;
}
