#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142101be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_1410f15d0.h"

void sub_142101be0(struct s_142101be0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t local_11[1];

    v1 = (uint64_t)a2 << 3;
    sub_1410f1740(local_11, (void *)a1 + 608, *(uint64_u *)(a1->f0x90_64 + v1), 1);
    *(ptr_u *)(a1->f0x90_64 + v1) = (void *)a1 + 656;
    return;
}
