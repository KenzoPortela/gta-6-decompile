#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416e9aa0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_1404e0da0.h"
#include "americas/src/sub_story/game/network/network_14089ffb0.h"
#include "americas/src/sub_story/game/network/network_1416e9b30.h"
#include "americas/src/sub_story/game/network/network_144f8dc50.h"

uint64_t sub_1416e9aa0(struct s_1416e9aa0_0 *a1, void *a2, uint32_t a3, uint8_t a4)
{
    struct s_1416e9aa0_32 *v1;
    uint32_t v2;
    void *v3;

    v1 = (struct s_1416e9aa0_32 *)a1->f0x0_64;
    if (a4 != 0) {
        if ((uint8_t)sub_1416e9b30(v1, v1->f0x1c_32 + a3) == 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4798, 1, __noarg, 217, 0x194bebd3, 3, a3);
            v2 = 0xffffffff;
        } else {
            v2 = a3;
        }
        return v2;
    }
    if (v1 == NULL) {
        v3 = (void *)a1->f0x8_64;
        return VCALL(v3, 14)(v3, a1->f0x10_64, a2, a3);
    }
    return sub_144f8dc50(v1, a2, a3);
}
