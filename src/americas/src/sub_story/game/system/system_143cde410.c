#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cde410.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_140686500.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b5bb0.h"
#include "americas/src/sub_story/game/frontend/frontend_141390650.h"
#include "americas/src/sub_story/game/network/network_1417ca540.h"

void sub_143cde410(uint64_t a1, uint32_t a2)
{
    struct s_1412b5bb0_0 *v1;
    uint64_t v2;

    v1 = (struct s_1412b5bb0_0 *)sub_1417ca600(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_1413906e0(a2);
    sub_1412b5bb0(v1, sub_140686500((uint8_t)v2)); return;
}
