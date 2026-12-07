#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14454ff80.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/frontend/frontend_1413913f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"

void sub_14454ff80(void)
{
    sub_14454ff90(); return;
}

void sub_14454ff90(void)
{
    sub_14454ffa0(); return;
}

void sub_14454ffa0(void)
{
    struct s_14591efb0_0 *v1;

    v1 = *(ptr_u *)&g_149e2e8a8;
    if (v1 != NULL) {
        sub_14591efb0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    *(uint64_u *)&g_149e2e8a8 = 0;
    return;
}
