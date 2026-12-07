#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145912c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/vfx/vfx_14133cb30.h"
#include "americas/src/sub_story/game/network/network_141634fc0.h"
#include "americas/src/sub_story/game/network/network_14191d850.h"
#include "americas/src/sub_story/game/network/network_141a61c00.h"
#include "americas/src/sub_story/game/network/network_141a994f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141c29050.h"
#include "americas/src/sub_story/game/text/text_1426d7ba0.h"

void sub_145912c60(struct s_141634fc0_0 *a1, struct s_141a99570_1 *a2, struct s_145912c60_2 *a3, uint8_t a4)
{
    struct s_145912c60_32 *v1;

    v1 = (struct s_145912c60_32 *)sub_141a61c00(*(uint64_u *)&g_14ab56e30, a1);
    if (v1 == NULL) {
        return;
    }
    sub_141c29050(v1->f0x20_64, a2, a3->f0x8_8, a4);
    sub_141634fc0(a1); return;
}
