#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143150c10.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/system/system_1407c0ca0.h"
#include "americas/src/sub_story/game/animation/animation_1431ad100.h"

int8_t class_14671a840::vf2(struct s_140242850_1 *a2)
{
    uint32_t v1;
    struct s_140240750_0 *v2;
    struct s_143150c10_32 *v3;
    uint64_t v4, v5;
    uint64_t local_18;

    v1 = this->f0x18_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_140240750_0 *)a2->f0x18_64;
    if (v2 != NULL) {
        sub_140240750(v2, &local_18, v1, 1, 0);
        v3 = (struct s_143150c10_32 *)local_18;
        if (v3 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 6))(v3)   == 15) {
                v4 = sub_1431ad100(v3->f0x108_32);
                v5 = sub_1431ad100(this->f0x20_32);
                return (int32_t)v4 <= (int32_t)v5;
            }
        }
    }
    return 0;
}
