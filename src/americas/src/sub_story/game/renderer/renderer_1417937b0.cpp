#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1417937b0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bb520.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/physics/physics_140654090.h"
#include "americas/src/sub_story/game/peds/peds_145033d30.h"

int8_t class_14668af90::vf10(struct s_140003340_34 *a2)
{
    uint64_t r8;
    int32_t v1;
    uint64_t v2, v3;
    uint16_t v4;
    struct s_1417937b0_32 *v5;

    v1 = this->f0x24_32;
    if (v1 < 1) {
        v2 = sub_140654090(this);
        return ~(uint8_t)v2 & ((this->f0x50_8 & 4) >> 2);
    }
    v3 = v1;
    for (;;) {
        v4 = *(uint16_u *)(this->f0x28_64 + (v3 << 1) - 2);
        v5 = (struct s_1417937b0_32 *)sub_145033d30();
        if (*(uint32_u *)(v5->f0x8_64 + v4 * v5->f0x14_32 + 56) == a2->f0x10_32) {
            sub_1402b34f0(this, (uint32_t)(v3 - 1), r8);
            r8 = __clobbered_r8;
        }
        if (v3 > 1) {
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    v2 = sub_140654090(this);
    return ~(uint8_t)v2 & ((this->f0x50_8 & 4) >> 2);
}
