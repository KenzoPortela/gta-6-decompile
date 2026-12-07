#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431a6b60.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"

void sub_1431a6b60(struct s_144d9e2f0_0 *a1, void *a2)
{
    struct s_1431a6b60_32 *v1;
    uint64_t v2;
    uint64_t local_18;

    sub_140092750(&local_18, sub_144d9e2f0(a1, 0x6c42f444));
    v1 = (struct s_1431a6b60_32 *)local_18;
    if ((uint8_t)sub_1431a6bc0(v1) != 0 && v1->f0x4_8 == 18) {
        v2 = v1->f0x10_64;
        if (v2 != 0x92afaba077952927) {
            *(uint64_u *)a2 = v2;
            return;
        }
    }
    v2 = 0;
    *(uint64_u *)a2 = v2;
    return;
}

int8_t sub_1431a6bc0(struct s_1431a6bc0_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_140299090(a1);
    if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else {
        v2 = a1->f0x4_8 == 18;
    }
    return v2;
}
