#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143682150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146484580 *sub_143682150(void)
{
    struct class_146484580 *v1;

    v1 = (struct class_146484580 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146484580;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x8_8 = 1;
        *(uint128_u *)((void *)v1 + 32) = 0;
    }
    return v1;
}
