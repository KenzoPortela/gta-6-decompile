#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143d562d0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_14402b000.h"

void sub_143d562d0(struct s_143d562d0_0 *a1)
{
    a1->f0x11_8 = a1->f0x11_8 | 0x80;
    a1->f0x48_32 = 0;
    sub_14402b000(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2464), a1); return;
}
