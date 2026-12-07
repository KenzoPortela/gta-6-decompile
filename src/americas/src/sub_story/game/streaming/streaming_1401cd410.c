#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1401cd410.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

void sub_1401cd410(struct s_1401cd410_0 *a1)
{
    uint128_t v1;
    void *v2, *v3;
    uint64_t v4;

    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a1->f0x40_64 + 234),   &v1);
    v2 = (void *)a1 + ((uint64_t)(0.0f > as_f32((uint32_t)v1)) << 1);
    *(uint16_u *)(v2 + 122) = *(uint16_u *)(v2 + 118);
    v3 = (void *)sub_144fbe030(a1->f0x7e_8);
    v4 = sub_145310cd0(a1->f0x8_64);
    VCALL(v3, 4)(v3, v4, a1); return;
}
