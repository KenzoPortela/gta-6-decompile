#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144380530.h"
#include "americas/src/sub_story/game/vfx/vfx_14039a2e0.h"
#include "americas/src/sub_story/game/audio/audio_144350ca0.h"

void *sub_144380530(void *a1, struct s_144380530_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t local_20;
    uint32_t local_1c;

    *(ptr_u *)a1 = a2;
    a2->f0x8_32 = a4;
    sub_144380580(&local_1c);
    *(uint32_u *)(*(uint64_u *)a1 + 16) = local_1c;
    sub_14039c030(&local_20, a3);
    *(uint32_u *)(*(uint64_u *)a1 + 12) = local_20;
    return a1;
}

void sub_144380580(void *a1)
{
    *(uint32_u *)a1 = 0xa13c79ef;
    return;
}
