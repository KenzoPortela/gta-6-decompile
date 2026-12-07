#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14488cc20.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/animation/animation_1418e0070.h"
#include "americas/src/sub_story/game/task/ai_141e28bc0.h"
#include "americas/src/sub_story/game/audio/audio_14290e690.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_146687000::vf52(struct s_14488cc20_1 *a2, uint32_t a3)
{
    uint32_t v1;
    uint8_t v2;
    struct s_144d9dab0_0 *v3;

    if (a3 == 4) {
        if (a2->f0x50_8 != 1) {
            return;
        }
        v1 = a2->f0x44c_32;
        if (v1 == -1) {
            return;
        }
        if (v1 != (uint32_t)sub_145228e90(a2->f0x497_8)) {
            return;
        }
        v2 = *(uint32_u *)(this->f0x8_64 + 72);
        if ((v2 & 2) != 0) {
            if ((v2 & 8) != 0) {
                return;
            }
            sub_140004b40(((struct s_140004b40_0 *)(&g_14ab44108)));
            sub_142910c70();
            v3 = (struct s_144d9dab0_0 *)&g_14ab44108;
        } else {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14ab44108)));
            sub_141e28bc0(13);
            v3 = (struct s_144d9dab0_0 *)&g_14ab44108;
        }
        sub_144d9dab0(v3); return;
    }
    if (a3 == 0) {
        a2->f0xab8_64 = (uint64_t)this;
    }
    return;
}
