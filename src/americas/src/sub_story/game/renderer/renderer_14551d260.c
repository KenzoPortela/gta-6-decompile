#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14551d260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_14551d260(void)
{
    uint8_t v1, v3;
    void *v2, *v5, *v6;
    uint64_t v4;

    v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (v1 == 0) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    } else {
        v3 = v1;
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
    v5 = *(ptr_u *)v4;
    if (v5 == NULL) {
        v5 = *(ptr_u *)&g_14aad45b0;
        if (v3 == 0) {
            sub_1455db994();
            v6 = (void *)*(uint64_t __seg_gs *)0x58;
            v3 = *(uint8_t *)(*(uint64_u *)(v6 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        }
        *(ptr_u *)v4 = v5;
    }
    if (v3 == 0) {
        sub_1455db994();
        v5 = *(ptr_u *)v4;
    }
    return v5;
}
