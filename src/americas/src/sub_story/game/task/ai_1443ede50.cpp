#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1443ede50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/script/script_140e62060.h"
#include "americas/src/sub_story/game/task/ai_14362a260.h"
#include "americas/src/sub_story/game/system/system_1443eddc0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_14661d110::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14362a530_0 *v1;
    struct s_1443ede50_32 *v2, *v5, *v6;
    struct s_1443ede50_33 *v3;
    uint16_t v4;

    v1 = (struct s_14362a530_0 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_1443ede50_32 *)sub_144e6ea00(a2, this->f0x14_32);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return 0;
    }
    v3 = (struct s_1443ede50_33 *)sub_144dd7540(v2->f0x9c_32);
    if (v3 == NULL) {
        return sub_14362a530(v1, v2);
    }
    v4 = v3->f0x10_32;
    v5 = (struct s_1443ede50_32 *)v3->f0x8e8_64;
    if (((v5 == NULL) | !((v4 >> 11) & 1)) != 1) {
        v2 = v5;
        return sub_14362a530(v1, v2);
    }
    if (((uint8_t)v4 & 0x20) == 0) {
        v6 = NULL;
    } else {
        v6 = (struct s_1443ede50_32 *)v3->f0x898_64;
    }
    v2 = v6 != NULL ? v6 : v2;
    return sub_14362a530(v1, v2);
}
