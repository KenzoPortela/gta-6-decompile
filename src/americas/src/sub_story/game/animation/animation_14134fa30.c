#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14134fa30.h"
#include "americas/src/sub_story/game/physics/physics_14134f990.h"
#include "americas/src/sub_story/game/audio/audio_14134fb50.h"
#include "americas/src/sub_story/game/animation/animation_142a488e0.h"
#include "americas/src/sub_story/game/animation/animation_145752aa0.h"

uint64_t sub_14134fa30(struct s_14134fa30_0 *a1, void *a2)
{
    uint64_t v1, v3;
    void *v2, *v4, *v6, *v7, *v8, *v9;
    uint8_t v5;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint64_u *)a2;
    v2 = (void *)a1->f0xb0_64;
    v3 = sub_14134fb50(v1, v2);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    if (v1 == 0) {
        return v3;
    }
    if (v2 == NULL) {
        v4 = NULL;
        v5 = 1;
    } else {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v2, 28))(v2)   != 0), 0)) {
            sub_142a48960(a1);
        }
        v6 = (void *)a1->f0xb0_64;
        if (v6 == NULL) {
            v4 = NULL;
            v5 = 1;
        } else {
            VCALL(v6, 5)(v6, &local_48);
            v4 = (void *)a1->f0xb0_64;
            v5 = 0;
        }
    }
    v7 = *(ptr_u *)a2;
    if (__builtin_expect(!!(v4 == v7), 0)) {
        v7 = v4;
    } else {
        *(uint64_u *)a2 = 0;
        a1->f0xb0_64 = (uint64_t)v7;
        if (v4 != NULL) {
            VCALL(v4, 4)(v4, 1);
            v7 = (void *)a1->f0xb0_64;
        }
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v7, 28))(v7)   != 0), 0)) {
        sub_145752aa0(a1);
    }
    v8 = (void *)a1->f0xb0_64;
    v3 = VCALL(v8, 27)(v8, a1);
    if (v5 == 0) {
        v9 = (void *)a1->f0xb0_64;
        local_38 = local_48;
        v3 = VCALL(v9, 15)(v9, &local_38);
    }
    return v3;
}
