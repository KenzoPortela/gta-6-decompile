#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14161a650.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/frontend/frontend_14161a690.h"
#include "americas/src/sub_story/game/task/ai_144f9e6d0.h"

void sub_14161a650(struct s_14161a650_0 *a1, struct s_14161a650_1 *a2, uint32_t a3)
{
    struct s_14161a690_0 *v1;
    uint128_t v2;

    v1 = (struct s_14161a690_0 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_14161a690)(v1,   &v2);
    sub_144f9e6d0(a1->f0x10_64, a3, v2); return;
}
