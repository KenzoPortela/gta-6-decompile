#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145863760.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1370.h"
#include "americas/src/sub_story/game/network/network_1458637d0.h"

void sub_145863760(struct s_145863760_0 *a1, struct s_1458637d0_1 *a2)
{
    uint32_t v1, v2;
    void *v3;

    v1 = a1->f0x34_32;
    if (__builtin_expect(!!(v1 == a1->f0x30_32), 0)) {
        return;
    }
    v2 = v1 + 1;
    a1->f0x34_32 = v2;
    v3 = (void *)a1 + ((uint64_t)v1 << 4);
    *(uint64_u *)(v3 + 64) = 0;
    ((void (*)(FD_ANYARGS))sub_1458637d0)(v3 + 56, a2, (uint8_t)v2); return;
}
