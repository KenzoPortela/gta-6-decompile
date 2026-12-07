#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412e68e0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"

void sub_1412e68e0(struct s_1412e68e0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v2;

    v1 = a1->f0x0_32;
    v2 = *(uint32_u *)(g_14631fc40 + ((uint64_t)a2 << 2));
    a1->f0x0_32 = a3 == 0 ? ~v2 & v1 : v2 | v1;
    a1->f0x4_8 = 1;
    return;
}
