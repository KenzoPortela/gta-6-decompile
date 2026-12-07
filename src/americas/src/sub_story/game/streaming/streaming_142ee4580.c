#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee4580.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"

void *sub_142ee4580(struct s_142ee45a0_0 *a1)
{
    uint8_t local_1[1];

    return (void *)sub_142ee45a0(a1, local_1);
}

uint64_t sub_142ee45a0(struct s_142ee45a0_0 *a1, void *a2)
{
    struct s_142ee45a0_0 *v1;
    uint64_t v2;

    *(uint8_t *)a2 = 1;
    v1 = a1;
    for (;;) {
        v2 = sub_144da4370(((uint64_t)v1 & 0xffffffffffffff00) | a1->f0x44_8);
        *(uint8_t *)a2 = *(uint8_t *)a2 & (uint8_t)v2;
        a1 = (struct s_142ee45a0_0 *)a1->f0x30_64;
        if (a1 == NULL) {
            *(uint8_t *)a2 = 0;
            a1 = NULL;
            break;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x4dd307d3)   != 0) break;
        v1 = (struct s_142ee45a0_0 *)__clobbered_rcx;
    }
    return (uint64_t)a1;
}
