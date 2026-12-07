#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1456d01a0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/animation/animation_141110fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14198c4d0.h"
#include "americas/src/sub_story/game/animation/animation_14312fc70.h"

void sub_1456d01a0(struct s_1456d01a0_0 *a1)
{
    struct s_1456d01a0_33 *v1;
    struct s_1456d01a0_34 *v2;
    struct s_1456d01a0_36 *v3;

    v1 = *(ptr_u *)(a1->f0x8_64 + 16);
    v2 = (struct s_1456d01a0_34 *)VCALL(v1, 1)(v1);
    if (v2->f0x68_32 == *(uint32_u *)(*(uint64_u *)&g_146ded038 + 104)) {
        v3 = (struct s_1456d01a0_36 *)sub_141110fb0(*(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 16) + 8));
        if (v3 != NULL) {
            sub_14198c4d0(v3->f0x48_64, v3->f0x50_64, 0, (__clobbered_r9 & 0xffffffffffffff00) | 4); return;
        }
    }
    return;
}
