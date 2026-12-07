#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a448f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/network/network_141a44990.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"

void sub_141a448f0(struct s_141a448f0_0 *a1, uint128_t a2)
{
    struct s_141a448f0_32 *v1;
    struct s_141a44990_0 *v2;

    v1 = (struct s_141a448f0_32 *)sub_145049640(a1->f0x9c_32);
    if (v1 == NULL) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 21, 1, 1, 1, 1, 5);
        v1 = (struct s_141a448f0_32 *)sub_145049640(a1->f0x9c_32);
    }
    v2 = *(ptr_u *)(v1->f0x20_64 + 104);
    if (v2 == NULL) {
        return;
    }
    sub_141a44990(v2, a2); return;
}
