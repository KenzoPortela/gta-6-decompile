#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143613370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1436131f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

uint64_t class_146476610::vf5()
{
    struct s_143613370_32 *v1;
    struct s_143613370_33 *v2;
    uint64_t v3;

    v1 = (struct s_143613370_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 != NULL) {
        v2 = (struct s_143613370_33 *)sub_1450bd950(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = ((uint64_t)v2 & 0xffffffffffffff00) | ((v2->f0x76c_32 != 0) | v2->f0x1d85_8);
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
