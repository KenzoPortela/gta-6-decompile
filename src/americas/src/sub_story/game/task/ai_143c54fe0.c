#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c54fe0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/peds/peds_1407f8e40.h"
#include "americas/src/sub_story/game/task/ai_143c54b40.h"
#include "americas/src/sub_story/game/task/ai_1452dd900.h"

int8_t sub_143c54fe0(struct s_143c54fe0_0 *a1)
{
    struct s_143c54fe0_32 *v1;
    uint64_t v2;
    uint8_t v3;
    uint128_t v4;
    uint8_t local_12c[284];

    v1 = (struct s_143c54fe0_32 *)sub_1407f8f80(a1);
    v2 = sub_1407f8f90(v1->f0x0_32, v1->f0x8_64);
    if ((uint8_t)v2 == 0) {
        v3 = 1;
    } else {
        memcpy(local_12c, a1->f0x340_64, 284);
        ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(local_12c, 35,   &v4);
        v3 = as_f32(a1->f0x27c_32 & 0x7fffffff) > as_f32((uint32_t)v4) + as_f32((uint32_t)v4);
    }
    return v3;
}
