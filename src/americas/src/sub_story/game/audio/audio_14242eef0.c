#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14242eef0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/physics/physics_140c07190.h"

void sub_14242eef0(struct s_14242eef0_0 *a1)
{
    struct s_14242eef0_32 *v1;

    if (__builtin_expect(!!((a1->f0xa0_8 & 3) != 0), 0)) {
        v1 = *(ptr_u *)&g_14aab7e28;
        if (v1 != NULL && v1->f0xcf24_32 == 0) {
            return;
        }
    }
    *(float_u *)&g_1475962c0 = *(float_u *)&g_1475962c0 + 1.0f;
    return;
}
