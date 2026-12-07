#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14296c2a0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"
#include "americas/src/sub_story/game/control/control_145353ce0.h"

void *sub_14296c2a0(struct s_14296c2a0_0 *a1)
{
    struct s_14296c2a0_33 *v1;
    struct s_14296c2a0_34 *v2;
    struct s_14296c2a0_35 *v3;

    if (a1->f0x7a_16 == 0) {
        return NULL;
    }
    v1 = (struct s_14296c2a0_33 *)sub_14517ef70(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0), a1->f0x78_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_14296c2a0_34 *)sub_145353ce0(v1->f0x18_64);
    if (v2 != NULL && (v2->f0x154_8 & 1) != 0) {
        v3 = (struct s_14296c2a0_35 *)v2->f0x48_64;
        if (v3 != NULL && v3->f0x30_8 == 3) {
            return (void *)v3;
        }
    }
    return NULL;
}
