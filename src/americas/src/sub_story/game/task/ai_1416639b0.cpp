#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1416639b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146357f40::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1416639b0_32 *v1;
    struct s_141663a20_1 *v2;
    struct s_1416639b0_33 *v3;
    struct s_141663a20_0 *v4;
    uint64_t v5;

    v1 = (struct s_1416639b0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_141663a20_1 *)sub_144e6ea00(a2, this->f0x14_32);
    if (v1 == NULL || v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1416639b0_33 *)sub_144da6540(v1->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_141663a20_0 *)v3->f0x1098_64;
        if (v4 != NULL) {
            v5 = sub_141663a20(v4, v2);
            if ((uint8_t)v5 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_141663a20(struct s_141663a20_0 *a1, struct s_141663a20_1 *a2)
{
    uint64_t v1, v2, v3;
    uint8_t local_1a;
    uint8_t local_19[1];

    v1 = sub_144dd7510(*(uint32_u *)(a1->f0x8_64 + 156));
    v2 = sub_144dd7510(a2->f0x9c_32);
    if (((v2 == 0) | (v1 == 0)) != 0) {
        return 0;
    }
    local_1a = 0;
    if (v1 == v2) {
        v3 = sub_140bc96d0(a1, a2, &local_1a, local_19);
        if ((uint8_t)v3 != 0 && local_1a != 0) {
            return 1;
        }
    }
    return 0;
}
