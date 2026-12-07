#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443ef250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1440f73b0.h"
#include "americas/src/sub_story/game/system/system_1443ef1c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_14661c630::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443ef250_32 *v1;
    struct s_1443ef250_33 *v2;
    struct s_1443ef250_34 *v3;
    struct s_1443ef250_35 *v4;
    uint32_t v5;

    v1 = (struct s_1443ef250_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1443ef250_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1443ef250_34 *)v2->f0x10b0_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1443ef250_35 *)v3->f0xf80_64;
    if (v4 == NULL) {
        v5 = this->f0x18_32;
        if (v5 == 0) {
            return 0;
        }
        v4 = (struct s_1443ef250_35 *)sub_1440f73b0(((struct s_14003d350_38 *)(v3->f0xf90_64)), v3->f0xf98_32, v5);
        if (v4 == NULL) {
            return 0;
        }
    }
    if (this->f0x14_8 != 1 || v4->f0x30_8 == 3) {
        return 1;
    }
    return 0;
}
