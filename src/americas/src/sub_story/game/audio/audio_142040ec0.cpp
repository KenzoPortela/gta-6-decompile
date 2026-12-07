#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142040ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_1403d3dc0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

uint64_t class_1464ba8b0::vf162()
{
    struct s_142040ec0_32 *v1;
    uint64_t v2, v3;
    uint8_t v4;
    uint32_t v5;

    this->f0xb30_8 = 0;
    v1 = (struct s_142040ec0_32 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xd1c15681);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = sub_1403d3f40(this->f0x2e8_16, this->f0x2ea_8, v1->f0x2e8_16, v1->f0x2ea_8);
    if ((uint8_t)v2 == 0) {
        v1 = (struct s_142040ec0_32 *)v2;
    } else {
        v3 = sub_144f9fed0(v1);
        if ((uint8_t)v3 != 0) {
            v4 = 1;
        } else {
            v5 = v1->f0x70_32 - 2;
            v4 = v5 < 5;
            v3 = v5;
        }
        this->f0xb30_8 = v4;
        v1 = (struct s_142040ec0_32 *)v3;
    }
    return (uint64_t)v1;
}
