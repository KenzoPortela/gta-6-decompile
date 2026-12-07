#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14557c370.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/script/script_1403d0d60.h"
#include "americas/src/sub_story/game/system/system_140471fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/physics/physics_144d9dcc0.h"

void sub_14557c370(struct s_140004430_0 *a1)
{
    uint16_t v1;
    uint64_t v2;

    v1 = *(uint16_u *)&g_148f02de0;
    if (v1 != 0) {
        v2 = (uint32_t)v1 >> 2;
        sub_144d9dcc0(a1, v1, *(uint64_u *)(*(uint64_u *)&g_148f05d20 + 16), *(uint64_u *)&g_148f05d38 * *(uint64_u *)&g_148f05d30, 100, 0);
        sub_144d9dcb0(a1, v1, 0);
        *(uint16_u *)((void *)a1 + (v2 << 1) + 0x6200) = 0;
    }
    return;
}
