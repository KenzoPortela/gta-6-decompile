#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439dda50.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_1402e3800.h"
#include "americas/src/sub_story/game/system/system_14131a300.h"
#include "americas/src/sub_story/game/renderer/renderer_1418f76f0.h"

void sub_1439dda50(struct s_1439dda50_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    v1 = *(uint32_u *)&g_14a226be4;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 * 656;
    v3 = 0;
    do {
        if (*(uint32_u *)(g_14a226cbc + v3) == a1->f0x10_32 && (*(uint8_t *)(g_14a226cb7 + v3) & 0xfe) != 2) {
            v4 = v3 + (uint64_t)g_14a226e4c;
            *(uint8_t *)v4 = *(uint8_t *)v4 | 1;
        }
        v3 = v3 + 656;
    } while (v2 != v3);
    return;
}
