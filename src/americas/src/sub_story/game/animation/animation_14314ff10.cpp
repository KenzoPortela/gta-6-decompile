#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14314ff10.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/animation/animation_14314f430.h"

int8_t class_14671da40::vf3(struct s_140242850_1 *a2, void *a3)
{
    struct s_140240750_0 *v1;
    struct s_14314ff10_32 *v2, *v3;
    struct s_14314ff10_33 *v4, *v5;
    uint64_t v6, v11, v12;
    bool v7, v10;
    uint8_t v8, v9, v13;
    uint64_t local_30;

    v1 = (struct s_140240750_0 *)a2->f0x18_64;
    sub_140240750(v1, &local_30, this->f0x10_32, 1, 0);
    v2 = (struct s_14314ff10_32 *)local_30;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   == 16 ? v2 : NULL;
    }
    sub_140240750(v1, &local_30, this->f0x14_32, 1, 0);
    v4 = (struct s_14314ff10_33 *)local_30;
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = ((uint32_t (*)(FD_ANYARGS))VCALL(v4, 6))(v4)   == 16 ? v4 : NULL;
    }
    *(uint8_t *)a3 = 1;
    v6 = (uint64_t)v3 | (uint64_t)v5;
    if (v6 != 0) {
        v7 = v3 == NULL;
        if (v7) {
            v8 = 1;
        } else {
            v9 = v3->f0x111_8;
            *(uint8_t *)a3 = v9;
            v8 = v9;
        }
        v10 = v5 == NULL;
        if (!v10) {
            *(uint8_t *)a3 = v8 & v5->f0x111_8;
        }
        v11 = (uint64_t)this + 24;
        v12 = *(uint64_u *)(v7 ? v11 : (uint64_t)v3 + 264);
        v13 = v12 == *(uint64_u *)(v10 ? v11 : (uint64_t)v5 + 264);
    } else {
        v13 = 0;
    }
    return v13;
}
