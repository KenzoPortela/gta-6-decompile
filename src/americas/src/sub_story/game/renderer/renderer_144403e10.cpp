#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144403e10.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/animation/animation_14317c8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144403da0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146614150::vf4(struct s_144403e10_1 *a2)
{
    struct s_144403e10_32 *v1;
    uint8_t v2;
    uint64_t v3;
    uint32_t v4;

    v1 = (struct s_144403e10_32 *)a2->f0xb0_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        if (v1->f0x4_8 == 0) {
            v3 = ((uint64_t)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0)));
            if (v3 != 0) {
                v1->f0x4_8 = 1;
                v1->f0x0_32 = (uint32_t)sub_14317cc70(((void *)(v3)), ((void *)(a2->f0x50_64)));
            }
        }
        v4 = v1->f0x0_32;
        v2 = v4 == this->f0x10_32;
    }
    return v2;
}
