#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c73ac0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"

int8_t sub_143c73ac0(uint32_t a1)
{
    struct s_143c73ac0_32 *v1;
    int32_t v2;
    void *v3;
    uint64_t v4;
    struct s_143c73ac0_33 *v5;
    uint8_t v6, v7;

    v1 = (struct s_143c73ac0_32 *)sub_14515d910(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x94_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = (void *)v1->f0x98_64;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(v3 + (v4 << 3));
        if (v5 == NULL) goto continue_143c73b16;
        if ((v5->f0x119a_8 & 2) == 0) {
            if ((v5->f0x1191_32 & 0x40000002) != 0 || 1.0f > v5->f0x12d0_f32) goto continue_143c73b16;
            v6 = 1;
            v7 = 1;
            break;
        }
        v6 = 0;
        v7 = 0;
        return v6 & v7;
    continue_143c73b16:
        v4 = v4 + 1;
        if ((uint64_t)v2 == v4) {
            v6 = 1;
            v7 = 0;
            return v6 & v7;
        }
    }
    return v6 & v7;
}
