#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141bed170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/scene/scene_140a829e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/text/text_1458d5fe0.h"

void sub_141bed170(void)
{
    uint64_t v1, v2;
    struct s_1452dfd90_0 *v3;

    v1 = 0;
    do {
        v2 = v1 + (uint64_t)g_14765a750;
        if (*(uint64_u *)v2 == 0) goto continue_b2;
        sub_140004b40(&g_14abbf350);
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            sub_1452dfd90(v3, v2);
        }
        *(uint64_u *)v2 = 0;
        sub_144d9dab0(&g_14abbf350);
    continue_b2:
        *(uint8_t *)(g_14765a760 + v1) = 0;
        *(uint64_u *)(g_14765a758 + v1) = 0;
        v1 = v1 + 24;
    } while (v1 != 2304);
    *(uint8_t *)&g_14765b150 = 0;
    *(uint32_u *)&g_14765b154 = 0;
    sub_1458d5fe0();
    *(uint8_t *)&g_1498f6f80 = 0;
    *(uint32_u *)&g_1498f70a0 = 0;
    return;
}
