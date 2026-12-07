#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417cb4d0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_140a54dc0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a30940.h"

void sub_1417cb4d0(uint8_t a1, struct s_141a30940_2 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1417cb4f0(*(uint64_u *)&g_14a4bbff8, a1, a2); return;
}

void sub_1417cb4f0(struct s_141a309b0_0 *a1, uint8_t a2, struct s_141a30940_2 *a3)
{
    if (a2 != 0) {
        sub_141a30940(a1, a2, a3); return;
    }
    return;
}
