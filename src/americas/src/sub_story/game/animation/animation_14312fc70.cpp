#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14312fc70.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/animation/animation_141110fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14198c4d0.h"
#include "americas/src/sub_story/game/task/ai_14312fbc0.h"
#include "americas/src/sub_story/game/peds/peds_144fdec90.h"

uint64_t class_1463ce480::vf9()
{
    struct s_14312fc70_33 *v1, *v3;
    struct s_14312fc70_34 *v2;
    struct s_14312fc70_36 *v4;
    struct s_14312fc70_38 *v5;
    uint64_t v6;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)(this->f0x8_64 + 16)));
    v2 = (struct s_14312fc70_34 *)VCALL(v1, 1)(v1);
    if (v2->f0x68_32 != *(uint32_u *)(*(uint64_u *)&g_146decff0 + 104)) {
        v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)(this->f0x8_64 + 16)));
        v4 = (struct s_14312fc70_36 *)VCALL(v3, 1)(v3);
        if (v4->f0x68_32 == *(uint32_u *)(*(uint64_u *)&g_146ded038 + 104)) {
            v5 = (struct s_14312fc70_38 *)sub_141110fb0(*(uint32_u *)(*(uint64_u *)(this->f0x8_64 + 16) + 8));
            if (v5 != NULL) {
                sub_14198c4d0(((struct s_140080e00_33 *)(v5->f0x48_64)), ((struct s_14198c500_0 *)(v5->f0x50_64)), (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 4);
                return ((uint64_t)(sub_144fdec90(((struct s_14012eab0_0 *)(v5->f0x38_64)))));
            }
        }
        v6 = 0;
    } else {
        v6 = *(uint64_u *)&g_14ab56e38;
    }
    return v6;
}
