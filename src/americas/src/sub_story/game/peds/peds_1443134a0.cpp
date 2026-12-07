#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1443134a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140a319b0.h"
#include "americas/src/sub_story/game/peds/peds_142c3ce30.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/peds/peds_144313440.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144fde3f0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

void class_1465c5fd0::vf1(struct s_14004dc20_0 *a2)
{
    struct s_1443134a0_32 *v1;
    struct s_142dae650_0 *v2;
    struct s_142dae830_1 *v3;

    if (this->f0x10_8 == 0 && this->f0x11_8 != 1) {
        return;
    }
    v1 = (struct s_1443134a0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142dae650_0 *)sub_14520f7a0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_144fde3f0(((char *)((void *)v2)) + 3008) == 0) {
        return;
    }
    if (this->f0x12_8 != 1) {
        v3 = NULL;
    } else {
        v3 = (struct s_142dae830_1 *)sub_140a319b0(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 0);
    }
    sub_142dae650(v2, v3, this->f0x10_8, this->f0x11_8, 0);
    return;
}
