#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142046650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140096250.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"

uint64_t class_1464f9170::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142046650_32 *v1;
    struct s_142046650_33 *v2;
    uint64_t v3;
    struct s_142046650_34 *v4;
    uint32_t v5;

    v1 = (struct s_142046650_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142046650_33 *)sub_144e58940(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_1450e1ce0(v2->f0x9c_32, v1, 1, 1, 0);
    if ((uint32_t)v3 != -1) {
        v4 = (struct s_142046650_34 *)sub_1451edd10(v2, (uint32_t)v3);
        if (v4 != NULL) {
            if ((~v4->f0x1c_32 & this->f0x14_32) == 0) {
                v5 = ~v4->f0x20_32 & this->f0x18_32;
                return ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)(v5 == 0);
            }
        }
    }
    return 0;
}
