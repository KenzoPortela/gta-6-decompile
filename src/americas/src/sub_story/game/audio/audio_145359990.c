#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145359990.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"

void sub_145359990(void *a1, struct s_1453599b0_0 *a2)
{
    sub_1453599b0(a2, a1, a1 + 368); return;
}

struct s_1453599b0_0 *sub_1453599b0(struct s_1453599b0_0 *a1, void *a2, struct s_140004b40_0 *a3)
{
    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x0_64 = (uint64_t)a3;
    sub_140004b40(a3);
    return a1;
}
