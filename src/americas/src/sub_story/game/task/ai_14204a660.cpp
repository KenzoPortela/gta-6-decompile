#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14204a660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e76c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/audio/audio_14546afb0.h"

uint64_t class_146354a60::vf4(struct s_14004dc20_0 *a2)
{
    float v1;
    uint64_t v2, v4;
    struct s_14204a660_32 *v3;
    struct s_14204a660_33 *v5;
    struct s_14204a660_34 *v6;
    uint128_t v7;

    v1 = this->f0x14_f32;
    if (v1 == 1.0f) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_14204a660_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v3 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = ((uint64_t)(sub_144f01400(v3->f0x9c_32)));
    if (v4 != 0) {
        v5 = (struct s_14204a660_33 *)sub_144f01450(((struct s_1402112f0_0 *)(v4 + 16)));
        if (v5 != NULL) {
            v6 = (struct s_14204a660_34 *)sub_14546afb0(((struct s_1403222f0_0 *)(v5->f0xfe8_64)));
            if (v6 != NULL) {
                v7 = v6->f0x250_32;
                v2 = (uint32_t)(v_fcmp_olt32x4((uint128_t)this->f0x14_32, v7) & v_fcmp_olt32x4(v7, (uint128_t)this->f0x18_32));
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
