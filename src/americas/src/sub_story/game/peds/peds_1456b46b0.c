#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456b46b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14134ad30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e72370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1456b4730.h"

void sub_1456b46b0(uint64_t a1)
{
    uint32_t v1;
    void *v2;
    struct s_1456b46b0_32 *v3, *v4;

    v1 = *(uint32_u *)&g_14aa27c90;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(*(uint64_u *)&g_14aa27c88 + ((uint64_t)((uint32_t)a1 % v1) << 3));
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x0_64 != a1) {
        for (;;) {
            v4 = (struct s_1456b46b0_32 *)v3->f0xa0_64;
            if (v4 == NULL) {
                return;
            }
            if (v4->f0x0_64 != a1) {
                v3 = v4;
            } else {
                break;
            }
        }
        v2 = (void *)v3 + 160;
        v3 = v4;
    }
    *(uint64_u *)v2 = v3->f0xa0_64;
    sub_1456b4730((void *)v3 + 16);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 176);
    *(uint32_u *)&g_14aa27c98 = *(uint32_u *)&g_14aa27c98 - 1;
    return;
}
