#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142db53a0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_141a6da20.h"
#include "americas/src/sub_story/game/network/network_141a6da50.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"

void sub_142db53a0(uint32_t a1, void *a2)
{
    struct s_141a6da50_0 *v1;

    v1 = (struct s_141a6da50_0 *)sub_145311f50(a1);
    if (v1 == NULL) {
        return;
    }
    sub_141a6da20(v1, a2); return;
}
