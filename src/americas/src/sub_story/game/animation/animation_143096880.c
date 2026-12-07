#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143096880.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"

int32_t sub_143096880(struct s_143096880_0 *a1, int32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_143096880_32 *v1;
    uint32_t v2, v3;
    struct s_143096880_33 *v4;
    uint64_t v5;

    v1 = (struct s_143096880_32 *)sub_140e47920(a1->f0x2d0_64, (uint32_t)a2, 1);
    if (v1 == NULL) {
        return 30;
    }
    v2 = (a2 > 1 ? a2 : 1) - 1;
    v3 = (int32_t)(v1->f0xd0_32 << 21) >> 21;
    if (v3 != *(uint32_u *)((void *)a1 + ((uint64_t)v2 << 2) + 688)) {
        return 30;
    }
    v4 = (struct s_143096880_33 *)sub_140e47e90((void *)a1 + 584, v2, v3);
    if (v4 == NULL) {
        return 30;
    }
    if (v4->f0x8_32 == -1) {
        return 30;
    }
    if (v4->f0xc_32 == 30) {
        return 30;
    }
    if (v4->f0x18_64 == 0) {
        return 30;
    }
    v5 = a4;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 3))(v4, v5, (uint32_t)((int32_t)(a1->f0xd0_32 << 21) >> 21))   != 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 5))(v4, a3, v5, (uint32_t)((int32_t)(a1->f0xd0_32 << 21) >> 21))   == 0) {
            return 30;
        }
        return v4->f0xc_32;
    }
    return 30;
}
