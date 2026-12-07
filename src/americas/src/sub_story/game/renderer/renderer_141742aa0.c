#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141742aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140113960.h"
#include "americas/src/sub_story/game/script/script_14154c9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420861b0.h"
#include "americas/src/sub_story/game/task/ai_143c60840.h"

void sub_141742aa0(struct s_1420861b0_0 *a1, void *a2, uint32_t a3)
{
    struct s_14154d240_1 *v1;

    v1 = (struct s_14154d240_1 *)sub_140113960(*(uint32_u *)a2);
    if (v1 == NULL) {
        return;
    }
    sub_1420861b0(a1, v1, (uint8_t)a3);
    sub_143c60840(a1, a2); return;
}
