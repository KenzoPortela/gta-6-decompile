#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145b173a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2a0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"

void sub_145b173a0(struct s_145b173a0_0 *a1, float a2)
{
    struct s_145b173a0_32 *v1;
    uint32_t v2;
    struct s_145b173a0_33 *v3;
    struct s_145b173a0_34 *v4;

    v1 = (struct s_145b173a0_32 *)sub_14515d910(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (uint32_t)~(int32_t)-(int32_t)(a2 < 0.0f) & as_u32(f32_min_x86(1.0f, a2));
        v1->f0x150_32 = v2;
        v3 = (struct s_145b173a0_33 *)sub_144e4f2a0(a1->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_145b173a0_34 *)sub_14515d910(v3->f0x9c_32);
            if (v4 != NULL) {
                v4->f0x150_32 = v2;
            }
        }
    }
    return;
}
