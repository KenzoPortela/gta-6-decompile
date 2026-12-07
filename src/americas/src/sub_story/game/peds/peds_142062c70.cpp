#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142062c70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144fdec90.h"

int32_t class_146517ad0::vf28()
{
    uint32_t v1, v2, v4, v5, v6;
    struct s_142062c70_32 *v3;
    void *v7;
    uint64_t v8;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = this->f0x118_32;
    if (v1 == 0x1ffff) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((v1 ^ v5) > 0x1ffff) {
        v2 = 1;
    } else {
        v6 = v3->f0x30_32;
        if ((v5 & v6) != v6) {
            v2 = 1;
        } else {
            v7 = (void *)v3->f0x0_64;
            if (v7 == NULL) {
                v2 = 1;
            } else {
                v8 = ((uint64_t)(sub_144fdec90(((struct s_14012eab0_0 *)(*(uint64_u *)(((char *)(v7)) + v4 * v3->f0x8_32 + 56))))));
                v2 = v8 != this->f0x10_64;
            }
        }
    }
    sub_144ecf9b0();
    return v2;
}
