#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1418b0330.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/task/ai_1413d7c10.h"

uint64_t sub_1418b0330(struct s_1418b0330_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;

    if (a1 == NULL) {
        return 0;
    }
    if (a1->f0x640_8 != 0) {
        v1 = a1->f0x64c_32;
        if (v1 != 0) {
            v2 = v1;
            return sub_1413d7dc0(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 88), v2);
        }
    }
    if (a1->f0x660_8 != 0) {
        v3 = a1->f0x66c_32;
        if (v3 != 0) {
            v2 = v3;
            return sub_1413d7dc0(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 88), v2);
        }
    }
    return 0;
}
