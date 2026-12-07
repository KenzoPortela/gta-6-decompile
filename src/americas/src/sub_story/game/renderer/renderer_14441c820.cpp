#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14441c820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14441c770.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

int8_t class_146608ff0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14441c820_32 *v1;
    struct s_14441c820_33 *v2;
    uint32_t v3;

    v1 = (struct s_14441c820_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_14441c820_33 *)sub_14520f7a0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = v2->f0x1c4_32;
            return (*(uint32_u *)(((char *)((void *)this)) + ((uint64_t)(v3 >> 5) << 2) + 20) >> (v3 & 0x1f)) & 1;
        }
    }
    return 0;
}
