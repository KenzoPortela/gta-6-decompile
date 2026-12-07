#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456c40f0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/network/network_141564100.h"

void sub_1456c40f0(struct s_1415642d0_0 *a1, struct s_1456c40f0_1 *a2, void *a3)
{
    uint32_t v1, v2;
    uint64_t v3;

    sub_1415642d0(a1, a2, a3);
    if (a2->f0x10_8 == 1) {
        v1 = a2->f0xc_32;
        v2 = *(uint32_u *)a3;
        v3 = (v1 & 0xf) * 48 + ((uint64_t)(v1 >> 4) * 784 + a2->f0x0_64);
        *(uint32_u *)(v3 + 16) = v2;
        ((struct s_14055c560_0 * (*)(FD_ANYARGS))sub_14055c560)(v3 + 24, (uint8_t)v2);
        *(uint64_u *)(v3 + 56) = 0;
    }
    return;
}
