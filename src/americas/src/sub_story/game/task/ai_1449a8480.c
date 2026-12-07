#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449a8480.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"

int8_t sub_1449a8480(uint32_t a1, void *a2)
{
    struct s_1449a8480_32 *v1;
    int32_t v2, v4, v5;
    uint64_t v3, v6;
    struct s_1449a8480_33 *v7;
    uint8_t v8;

    v1 = (struct s_1449a8480_32 *)sub_14515d910(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x94_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = 0;
    v4 = 0;
    v5 = 0;
    do {
        v6 = v1->f0x98_64;
        v7 = *(ptr_u *)(v6 + (v3 << 3));
        if (v7 != NULL) {
            v8 = (uint8_t)sub_144fbcfc0(v7->f0xa0_32, v7->f0x110_64, 0);
            v4 = v4 + (uint32_t)v8;
            v5 = v5 + (uint32_t)v7->f0x13c_8;
            v6 = v8;
        }
        v3 = v3 + 1;
    } while ((uint64_t)v2 != v3);
    if (v4 != 0) {
        *(uint8_t *)a2 = v5 >= v4;
        return 1;
    }
    return 0;
}
