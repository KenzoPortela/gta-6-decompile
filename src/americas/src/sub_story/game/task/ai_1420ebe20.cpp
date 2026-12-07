#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420ebe20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_140512e20.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146604430::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420ebe20_32 *v1;
    struct s_1420ebe20_33 *v2;
    struct s_1420ebe20_34 *v3;
    uint64_t v4;

    v1 = (struct s_1420ebe20_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420ebe20_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x10_8 & 0x20) != 0) {
        v3 = (struct s_1420ebe20_34 *)v2->f0x898_64;
        if (v3 != NULL) goto L_b6;
    }
    if (this->f0x14_8 != 1) {
        return 0;
    }
    v3 = (struct s_1420ebe20_34 *)v2->f0x8a8_64;
    if (v3 == NULL) {
        return 0;
    }
L_b6:
    v4 = sub_140512e20(*(uint32_u *)(v3->f0x20_64 + 92));
    if ((uint8_t)v4 != 0) {
        return 1;
    }
    return 0;
}
