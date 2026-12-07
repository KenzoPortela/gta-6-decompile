#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0230.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"

uint64_t sub_1451d0230(uint32_t a1, void *a2)
{
    struct s_1451d0260_0 *v1;

    v1 = (struct s_1451d0260_0 *)sub_145311f50(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1451d0260(v1, a2);
}
