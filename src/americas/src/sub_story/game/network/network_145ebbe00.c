#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ebbe00.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/vfx/vfx_141aece30.h"
#include "americas/src/sub_story/game/scene/scene_14276b500.h"
#include "americas/src/sub_story/game/network/network_14277c960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"

void sub_145ebbe00(void)
{
    uint64_t v1, v4;
    struct s_14277cab0_0 *v2;
    struct s_145ebbe00_32 *v3;

    if (*(uint16_u *)&g_147894f00 != 0) {
        v1 = 0;
        for (;;) {
            v2 = *(ptr_u *)(*(uint64_u *)&g_147894ef8 + (v1 << 3));
            if (v2 != NULL) {
                sub_14277cab0(v2);
                v3 = *(ptr_u *)&g_147894ee8;
                sub_14551cc70(v3, v2);
                if (v3->f0x18_64 != 0) {
                    sub_140189080(v3, v2);
                }
            }
            v1 = v1 + 1;
            if (v1 >= *(uint16_u *)&g_147894f00) break;
        }
    }
    v4 = *(uint64_u *)&g_147894ef8;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)&g_147894ef8 = 0;
    *(uint32_u *)&g_147894f00 = 0;
    return;
}
