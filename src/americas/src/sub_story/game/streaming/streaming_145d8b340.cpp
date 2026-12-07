#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145d8b340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/system/system_14594af80.h"

int8_t class_1464ecd10::vf1(struct s_14004dc20_0 *a2, void *a3)
{
    struct s_145d8b340_32 *v1;
    struct s_145d8b340_33 *v2;
    struct s_145d8b340_34 *v3;
    struct s_145d8b340_35 *v4;
    uint64_t v5;

    v1 = (struct s_145d8b340_32 *)sub_144e6ea20(a2, this->f0x8_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145d8b340_33 *)sub_144ef6310(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_145d8b340_34 *)sub_144fce000(v2->f0x14_32);
    if (v3 != NULL) {
        v4 = (struct s_145d8b340_35 *)sub_144fcdfb0(v3->f0x88_32);
        if (v4 != NULL) {
            v5 = sub_144de7c70(v4->f0x2a78_32);
            if (v5 != 0) {
                sub_144ed0120(a3, this->f0xc_32, ((void *)(v5)));
                return 1;
            }
        }
    }
    return 0;
}
