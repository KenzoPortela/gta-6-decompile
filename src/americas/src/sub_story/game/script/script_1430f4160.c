#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1430f4160.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/frontend/frontend_14120ab50.h"
#include "americas/src/sub_story/game/renderer/renderer_1430f3e30.h"

void sub_1430f4160(void *a1)
{
    uint32_t v1;
    struct s_1430f4160_32 *v2;
    uint16_t v3;

    v1 = *(uint32_u *)a1;
    v2 = (struct s_1430f4160_32 *)sub_14120ab50(v1);
    if (v2 == NULL || v2->f0x18_8 == 4) {
        v3 = v1;
    } else {
        sub_14025f410(v2, 1);
        v3 = *(uint16_u *)a1;
    }
    sub_1430f3e30(*(uint64_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)v3 << 3))); return;
}
