#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143728d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1409cfa60.h"
#include "americas/src/sub_story/game/physics/physics_143728d40.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

int8_t class_1464ecf10::vf1(struct s_14004dc20_0 *a2, void *a3)
{
    struct s_143728d70_32 *v1;
    struct s_143728d70_33 *v2;

    v1 = (struct s_143728d70_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 != NULL) {
        v2 = (struct s_143728d70_33 *)sub_1409cfa60(v1->f0x9c_32);
        if (v2 != NULL && v2->f0x30_8 == 3) {
            sub_144ed0120(a3, this->f0xc_32, v2);
            return 1;
        }
    }
    return 0;
}
