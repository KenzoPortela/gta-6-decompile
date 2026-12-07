#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14372baf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14267ea60.h"
#include "americas/src/sub_story/game/physics/physics_14372ba60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"

int8_t class_1464f0ff0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14372baf0_32 *v1;
    struct s_14372baf0_33 *v2;
    struct s_14372baf0_34 *v3;
    uint64_t v4;

    v1 = (struct s_14372baf0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14372baf0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14372baf0_34 *)v2->f0x8e8_64;
    if (((v3 == NULL) | ((v2->f0x11_8 & 8) == 0)) == 0) {
        if ((uint8_t)sub_144ed25d0(v3->f0x9c_32) != 0) goto L_b6;
    }
    v3 = (struct s_14372baf0_34 *)v2->f0x8f8_64;
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144ed25d0(v3->f0x9c_32) == 0) {
        return 0;
    }
L_b6:
    v4 = sub_14267ea90(v3, this->f0x14_32);
    if ((uint8_t)v4 != 0) {
        return 1;
    }
    return 0;
}
