#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ebf90.h"
#include "americas/src/sub_story/game/task/ai_14166ae70.h"
#include "americas/src/sub_story/game/task/ai_141860b30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1430ebf90(void)
{
    uint64_t v1, v2, v5;
    struct s_141865940_0 *v3;
    uint32_t v4;

    v1 = *(uint64_u *)&g_14a02cea0;
    *(uint32_u *)&g_14a02ce9c = 0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14a02ce98 = 0;
    *(uint64_u *)&g_14a02cea0 = 0;
    *(uint32_u *)&g_14a02ce8c = 0;
    v2 = *(uint64_u *)&g_14a02ce90;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_14a02ce88 = 0;
    *(uint64_u *)&g_14a02ce90 = 0;
    v3 = *(ptr_u *)&g_14a024630;
    v4 = *(uint32_u *)&g_14a024624;
    if (v4 != 0) {
        v5 = (uint64_t)v4 * 1744;
        do {
            sub_141865940(v3);
            v3 = (void *)v3 + 1744;
            v5 = v5 - 1744;
        } while (v5 != 0);
        v3 = *(ptr_u *)&g_14a024630;
    }
    *(uint32_u *)&g_14a024624 = 0;
    if (((v3 == NULL) | ((void *)v3 == &g_14a024640)) == 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_14a024620 = 20;
    *(uint64_u *)&g_14a024630 = 0;
    return;
}
