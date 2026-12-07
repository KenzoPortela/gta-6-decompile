#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0fbe0.h"
#include "americas/src/sub_story/game/network/network_140104070.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_1414e70e0.h"

uint64_t sub_141b0fbe0(uint64_t a1, uint64_t a2, uint64_t a3)
{
    void *v1;

    v1 = (void *)sub_1414e70e0();
    if (v1 == NULL) {
        sub_1402675a0(&g_146cb4b08, 4, __noarg, 16, 0x8fbe6377, 0);
        return 0;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_140104070)(v1, a1, 0);
}
