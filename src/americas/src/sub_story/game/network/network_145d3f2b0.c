#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145d3f2b0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"

uint64_t sub_145d3f2b0(uint64_t a1, uint32_t a2)
{
    struct s_145d3f2b0_32 *v1;

    if (a2 != 0) {
        v1 = *(ptr_u *)&g_148011fd8;
        sub_14551cc70(v1, a1);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, a1);
        }
    }
    return a1;
}
