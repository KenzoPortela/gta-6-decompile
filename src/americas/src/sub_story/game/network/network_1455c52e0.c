#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c52e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1439569b0.h"

void sub_1455c52e0(struct s_1455c52e0_0 *a1)
{
    uint16_t v1;

    v1 = a1->f0x172_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (v1 != 1) {
            if (v1 != 2) {
                memset((void *)a1 + 376, 0, (uint32_t)v1 << 3);
            } else {
                *(uint128_u *)&a1->f0x178_64 = 0;
            }
        } else {
            a1->f0x178_64 = 0;
        }
    }
    a1->f0x172_16 = 0;
    a1->f0x1f8_64 = 0xffffffff;
    a1->f0x204_8 = 0;
    return;
}
