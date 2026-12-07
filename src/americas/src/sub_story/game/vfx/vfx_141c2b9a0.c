#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141c2b9a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"

uint64_t sub_141c2b9a0(struct s_141c2b9a0_0 *a1, uint32_t a2)
{
    struct s_141c2b9a0_32 *v1;

    v1 = (struct s_141c2b9a0_32 *)sub_145049640(a1->f0x9c_32);
    if (v1 == NULL) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 21, 1, 1, 1, 1, 5);
        v1 = (struct s_141c2b9a0_32 *)sub_145049640(a1->f0x9c_32);
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
    }
    v1 = (struct s_141c2b9a0_32 *)v1->f0x20_64;
    *(uint32_u *)((void *)v1 + 288) = a2;
    return (uint64_t)v1;
}
