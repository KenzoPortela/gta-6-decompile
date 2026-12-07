#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14370ea20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b402d0.h"
#include "americas/src/sub_story/game/audio/audio_14370e990.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t class_1464fd910::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14370ea20_32 *v1;
    struct s_14370ea20_33 *v2;
    int32_t v3;
    uint64_t v4;
    struct s_14370ea20_34 *v5;

    v1 = (struct s_14370ea20_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14370ea20_33 *)sub_144da10f0(v1->f0x9c_32);
    if ((v2->f0x3c1_8 & 4) == 0) {
        return 0;
    }
    v3 = v2->f0x3b8_32;
    if (v3 < 1) {
        return 0;
    }
    v4 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (v4 << 2) + 850) << 16 == 0x4a0000) break;
        v4 = v4 + 1;
        if ((uint64_t)v3 == v4) {
            return 0;
        }
    }
    v5 = (struct s_14370ea20_34 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 74);
    if (v5 != NULL) {
        return (v5->f0x19b_8 & 4) >> 2;
    }
    return 0;
}
