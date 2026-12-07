#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1433cfcc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8c650.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

uint64_t sub_1433cfcc0(void *a1)
{
    struct s_1433cfcc0_32 *v1;
    struct s_140c8c650_0 *v2;

    v1 = *(ptr_u *)a1;
    v2 = (struct s_140c8c650_0 *)sub_144eb34d0(v1->f0x9c_32);
    if (v2 == NULL) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v1, v1->f0xc0_16, 0x30023, 1, 1, 1, 1, 5);
        v2 = (struct s_140c8c650_0 *)sub_144eb34d0(v1->f0x9c_32);
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
    }
    v2 = (struct s_140c8c650_0 *)sub_140c8c650(v2, 1, 0xffffffff, 0xffffffff, 1, 0, 1);
    return (uint64_t)v2;
}
