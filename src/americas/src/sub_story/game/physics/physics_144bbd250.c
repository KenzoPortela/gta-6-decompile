#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144bbd250.h"
#include "americas/src/sub_story/game/peds/peds_1408dd160.h"
#include "americas/src/sub_story/game/physics/physics_144bbd090.h"

void sub_144bbd250(struct s_144bbd250_0 *a1, int32_t a2)
{
    if (__builtin_expect(!!((int32_t)a1->f0xb4_32 < a2), 0)) {
        return;
    }
    a1->f0xb0_32 = a2;
    sub_144bbd090(a1); return;
}
