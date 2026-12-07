#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143b9bd20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/animation/animation_143b9bcb0.h"
#include "americas/src/sub_story/game/physics/physics_14525f330.h"

float class_1465346b0::vf4(struct s_143b9bd20_1 *a2)
{
    struct s_143b9bd20_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_143b9bd20_33 *v4;

    v1 = (struct s_143b9bd20_32 *)a2->f0x18_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)(sub_14525f330(v1->f0x9c_32)));
        if (v3 == 0) {
            v2 = 0;
        } else {
            v4 = ((struct s_140567160_44 *)(*(ptr_u *)(v3 + ((int64_t)(int32_t)this->f0x8_32 << 3) + 48)));
            if (v4 == NULL) {
                v2 = 0;
            } else {
                v2 = as_u32((float)(int32_t)(v4->f0x1c_32 + v4->f0x18_32));
            }
        }
    }
    return as_f32(v2);
}
