#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a8d7d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145863b90.h"

void *sub_141a8d7d0(void)
{
    struct class_146194cc0 *v1;
    void *v2;

    if (*(int32_u *)&g_1476d2054 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1476d2054);
        if (*(uint32_u *)&g_1476d2054 == -1) {
            sub_145863b90(&g_1476d2040);
            sub_1455db934(&g_1476d2054);
        }
    }
    v1 = *(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8);
    if (*(uint8_t *)(v1->vt->vf9(v1)   + 693) == 0) {
        v2 = (void *)&g_1476d2040;
    } else {
        v2 = *(ptr_u *)&g_14a950818;
    }
    return v2;
}
