#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432b4510.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"

void sub_1432b4510(int8_t a1, void *a2)
{
    *(uint128_t *)(g_148552260 + (int64_t)*(int32_u *)&g_14a210d10 * 5120 + (int64_t)a1 * 320) = *(uint128_t *)a2;
    return;
}
