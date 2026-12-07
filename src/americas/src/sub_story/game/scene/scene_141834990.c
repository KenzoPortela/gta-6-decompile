#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141834990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140087aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e07f40.h"
#include "americas/src/sub_story/game/network/network_1412e8560.h"
#include "americas/src/sub_story/game/script/script_141834a10.h"

void sub_141834990(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v3, v6;
    void *v2, *v4;
    struct s_141834a10_0 *v5;

    if (a2 == 0) {
        return;
    }
    v1 = a2;
    v2 = a1 + 5136;
    v3 = (v1 << 3) + (v1 << 6);
    for (;;) {
        if ((uint8_t)sub_140087aa0(*(uint32_u *)(a3 + 24)) != 0 && *(uint32_u *)(a3 + 40) == 2) {
            v4 = (void *)sub_1412e8560(v2, a3, 0);
            if (v4 != NULL) {
                v5 = (struct s_141834a10_0 *)sub_140e0a070(v4);
                if (v5 != NULL) {
                    sub_141834a10(v5);
                }
            }
        }
        a3 = a3 + 72;
        v6 = v3 - 72;
        if (v3 == 72) break;
        v3 = v6;
    }
    return;
}
