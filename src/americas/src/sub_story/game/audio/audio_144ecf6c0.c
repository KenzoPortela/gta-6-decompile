#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ecf6c0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140799530.h"
#include "americas/src/sub_story/game/system/system_144e3af40.h"

uint64_t sub_144ecf6c0(struct s_144ecf6c0_0 *a1)
{
    a1->f0x0_64 = 0;
    sub_144e3af40((void *)a1 + 8);
    *(uint64_u *)((void *)a1 + 12) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 20) = 0x600000000;
    a1->f0x1c_32 = 4;
    return ((uint64_t (*)(FD_ANYARGS))sub_144ecf700)((void *)a1 + 32);
}

void sub_144ecf700(struct s_144ecf700_0 *a1)
{
    a1->f0x8_32 = 0xffffffff;
    a1->f0x0_64 = 0xffffffffffffffff;
    return;
}
