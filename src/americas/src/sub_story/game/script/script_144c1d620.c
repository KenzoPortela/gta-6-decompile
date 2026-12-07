#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c1d620.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcc620.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"

void sub_144c1d620(void *a1)
{
    uint128_t v1;
    void *v2;
    struct s_144c1d620_32 *v3;
    uint128_t local_28;

    v1 = *(uint128_t *)a1;
    if ((uint8_t)sub_140333d10() != 0) {
        v2 = *(ptr_u *)&g_14aae3818;
        if (v2 != NULL) {
            v3 = *(ptr_u *)v2;
            local_28 = v1;
            sub_145338810((void *)v3 + 0x28160, &local_28);
            v3->f0x281a0_32 = 0xbf800000;
        }
    }
    return;
}
