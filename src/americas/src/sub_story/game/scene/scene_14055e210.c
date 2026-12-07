#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14055e210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14055e2a0.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/vfx/vfx_1456d02e0.h"

void sub_14055e210(struct s_14055e210_0 *a1)
{
    struct s_14055e210_32 *v1;
    uint32_t v2;

    v1 = (struct s_14055e210_32 *)sub_144e258f0(a1);
    if (v1 != NULL) {
        if (*(uint32_u *)(v1->f0x170_64 + 1296) != -1) {
            v2 = *(uint32_u *)(*(uint64_u *)(sub_144e258f0(a1) + 368) + 1296);
            sub_1456d02e0(v2);
        }
    }
    sub_14055e270(a1->f0x9c_32);
    sub_14055e2a0(a1, __noarg, __noarg); return;
}

void sub_14055e270(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_144d9fa40(a1);
    if (v1 != NULL) {
        sub_14095f180(v1, 0, 0); return;
    }
    return;
}
