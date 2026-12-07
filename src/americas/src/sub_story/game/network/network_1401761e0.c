#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1401761e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/network/network_140176120.h"
#include "americas/src/sub_story/game/network/network_140176190.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void *sub_1401761e0(struct s_1401761e0_0 *a1, int32_t a2)
{
    void *v1;

    sub_140004b40(&g_1498c1080);
    if (a2 < 0 || (int32_t)a1->f0x300_32 <= a2) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c32008, 4, __noarg, 220, 0xeb871a81, 40, &g_14678d1bb, a2);
        v1 = NULL;
    } else {
        v1 = *(ptr_u *)((void *)a1 + ((uint64_t)(uint32_t)a2 << 3) + 736);
    }
    sub_144d9dab0(&g_1498c1080);
    return v1;
}
