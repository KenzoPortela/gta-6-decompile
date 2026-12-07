#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1437ac770.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

__regs_t sub_1437ac770(uint32_t a1)
{
    uint128_t xmm0;
    struct s_1437ac770_32 *v1;
    struct s_14049c360_0 *v2;
    void *v3;

    v1 = (struct s_1437ac770_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    v2 = (struct s_14049c360_0 *)v1->f0x6e68_64;
    if (v2 != NULL) {
        sub_14049c360(v2, 0x40f8708d);
    }
    v3 = (void *)v1 + 8144;
    sub_140a00ca0(v3);
    return __tailcall(sub_140bd3520(v3));
}
