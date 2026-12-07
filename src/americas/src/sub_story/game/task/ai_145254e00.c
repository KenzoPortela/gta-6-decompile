#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145254e00.h"
#include "americas/src/sub_story/game/animation/animation_140303030.h"
#include "americas/src/sub_story/game/scene/scene_145254e50.h"

int8_t sub_145254e00(struct s_145254e00_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint128_t v1, v2, v3;
    uint8_t local_48[32];
    uint8_t local_28[32];

    v1 = a1->f0x118_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = v_shuffle32x4(v2, *(uint128_u *)a2, 4, 5, 6, 3);
    *(v256_u *)local_28 = v256(0, 0, 0, 0);
    *(uint128_t *)local_48 = v_fsub32x4(v3, v2);
    *(uint128_t *)&local_48[16] = v_fadd32x4(v2, v3);
    return sub_145254e50(a1, local_48, a3, a4, local_28);
}
