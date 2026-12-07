#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142040470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_1403d3dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdc2f0.h"

uint64_t class_1464cfc10::vf162()
{
    struct s_142040470_32 *v1;

    v1 = (struct s_142040470_32 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xe465ce34);
    if (v1 != NULL) {
        v1 = (struct s_142040470_32 *)sub_1403d3f40(this->f0x2e8_16, this->f0x2ea_8, v1->f0x2e8_16, v1->f0x2ea_8);
        if ((uint8_t)(uint64_t)v1 != 0) {
            this->f0x990_8 = 1;
        }
    }
    return (uint64_t)v1;
}
