#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143182750.h"
#include "americas/src/sub_story/game/task/ai_144f950d0.h"

int8_t sub_143182750(struct s_143182750_0 *a1)
{
    struct s_143182750_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x433592d1fac6828f;
    }
    v1 = (struct s_143182750_32 *)a1->f0x0_64;
    v2 = sub_144f950d0(v1->f0x0_32, v1->f0x8_64, v1->f0x18_64, *(uint64_u *)v1->f0x30_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return v2;
}
