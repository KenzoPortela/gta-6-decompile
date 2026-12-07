#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140110400.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"
#include "americas/src/sub_story/game/audio/audio_141712580.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_140110400(struct s_140110400_0 *a1)
{
    sub_140004b40(&g_149ab3cf8);
    sub_141712920((void *)a1 + 192);
    sub_141712920((void *)a1 + 1760);
    *(uint64_u *)((void *)a1 + 1768) = 0xffffffff00000003;
    *(uint64_u *)((void *)a1 + 1776) = 0xffffffff;
    sub_141712920((void *)a1 + 1784);
    *(uint64_u *)((void *)a1 + 1792) = 0xffffffff00000003;
    *(uint64_u *)((void *)a1 + 1800) = 0xffffffff;
    a1->f0x818_32 = 0;
    a1->f0x810_64 = 0;
    a1->f0x85c_32 = 0;
    *(uint128_u *)((void *)a1 + 208) = 0;
    a1->f0xa8_32 = 0xffffffff;
    a1->f0x840_8 = 2;
    a1->f0x848_64 = 0xbff0000000000000;
    sub_144d9dab0(&g_149ab3cf8); return;
}
