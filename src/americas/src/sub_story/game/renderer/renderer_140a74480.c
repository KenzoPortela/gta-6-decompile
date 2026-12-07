#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a74480.h"
#include "americas/src/sub_story/game/physics/physics_145380940.h"
#include "americas/src/sub_story/game/renderer/renderer_145457460.h"

void sub_140a74480(uint32_t a1)
{
    uint128_t v1, v2;
    uint64_t v3;
    uint128_t local_48;
    uint128_t local_38;

    sub_145380940(&local_38, a1);
    v1 = local_38;
    sub_145457460(&local_48);
    v2 = local_48;
    v3 = (uint64_t)a1 << 5;
    *(uint128_t *)(g_14877df50 + v3) = v_shuffle32x4(v_fsub32x4(v2, v1), 0, 0, 1, 6, 3);
    *(uint128_t *)(g_14877df60 + v3) = v_shuffle32x4(v_fadd32x4(v2, v1), 0, 0, 1, 6, 3);
    return;
}
