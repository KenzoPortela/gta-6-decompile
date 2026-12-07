#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143be37c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/physics/physics_1453f8750.h"

void sub_143be37c0(uint64_t a1, uint64_t a2, void *a3)
{
    struct s_1453f8750_0 *v1;
    uint128_t local_28;

    v1 = *(ptr_u *)((a1 & 0xfffffffffffffff0) + 56);
    if ((uint8_t)sub_140299090(v1) != 0) {
        local_28 = *(uint128_t *)a3;
        sub_14084f250(v1, a2, &local_28);
    }
    return;
}
