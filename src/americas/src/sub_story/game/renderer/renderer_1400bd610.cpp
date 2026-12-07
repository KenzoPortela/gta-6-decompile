#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140071cf0.h"
#include "americas/src/sub_story/game/audio/audio_140076f40.h"
#include "americas/src/sub_story/game/audio/audio_140077e00.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"

uint64_t class_14652c520::vf29()
{
    struct s_1400bd610_32 *v1;
    struct s_1400bd610_33 *v2;
    uint32_t v3;

    v1 = (struct s_1400bd610_32 *)this->f0x80_64;
    if (v1 != NULL) {
        v2 = (struct s_1400bd610_33 *)sub_144f855e0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = atomic_and32((uint64_t)&v2->f0x14_32, 0xfffffffe);
        }
    }
    return ((struct class_14652c220 *)((struct class_14652c220 *)this))->vf29();
}
