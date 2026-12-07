#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc7af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138dae0.h"
#include "americas/src/sub_story/game/network/network_141a61c00.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"

void sub_141fc7af0(struct s_141fc7af0_0 *a1, uint32_t a2)
{
    struct s_141fc7af0_32 *v1;
    bool v2;

    v1 = (struct s_141fc7af0_32 *)sub_145049640(a1->f0x9c_32);
    v2 = v1 == NULL;
    if (((a2 == 0) & v2) != 0) {
        return;
    }
    if (v2) {
        v1 = (struct s_141fc7af0_32 *)sub_141a61c00(*(uint64_u *)&g_14ab56e30, a1);
    }
    sub_14138dae0(v1->f0x20_64, a2); return;
}
