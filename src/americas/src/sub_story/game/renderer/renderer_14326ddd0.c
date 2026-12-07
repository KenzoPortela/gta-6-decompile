#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14326ddd0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140056e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6d90.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"

void sub_14326ddd0(struct s_14326ddd0_0 *a1, struct s_14326ddd0_1 *a2)
{
    if (*(uint8_t *)&g_14840d8b2 == 1) {
        if ((uint8_t)(*(uint8_t *)(a1->f0x8_64 + 0x12295) - 3) <= 253) {
            sub_140056e60(*(uint64_u *)&g_14840d940, a1, 0, a2->f0x0_64, a2->f0x8_64);
        }
    }
    return;
}
