#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141102960.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/animation/animation_1411029d0.h"
#include "americas/src/sub_story/game/animation/animation_144f98270.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

int8_t sub_141102960(uint32_t a1)
{
    struct s_141102960_32 *v1;
    uint64_t v2;
    uint8_t v3, v4, v6;
    struct s_141102960_33 *v5;
    uint32_t v7;

    v1 = (struct s_141102960_32 *)sub_144fdf400(a1);
    if (v1 != NULL) {
        v2 = v1->f0xbd0_64;
        v3 = v1->f0xbe5_8;
        v4 = v3;
        v5 = (struct s_141102960_33 *)sub_1411029d0(v2, v3);
        if (__builtin_expect(!!(v5 == NULL), 0)) {
            v5 = (struct s_141102960_33 *)sub_144f98270(v2, v3);
            if (v5 == NULL) {
                v6 = 0;
                return v6 & v4;
            }
        }
        v6 = 1;
        v7 = ((int32_t)(v5->f0xd0_32 << 21) >> 21) - 398;
        if (v7 > 5) {
            v4 = 0;
            return v6 & v4;
        }
        v4 = lshr8(49, (uint8_t)v7 & 0x1f);
        return v6 & v4;
    }
    return 0;
}
