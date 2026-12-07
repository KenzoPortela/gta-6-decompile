#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14361a960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14061b860.h"

void sub_14361a960(uint32_t a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    uint128_t v1;

    v1 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - a3) / (float)(int64_t)(uint64_t)(uint32_t)a4)), 0, 32);
    ((fn_t)sub_14061b860(a1, a2))(v1, 1.0f, __noarg, a4); return;
}
