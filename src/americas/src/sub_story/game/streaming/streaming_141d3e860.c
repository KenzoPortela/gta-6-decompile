#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3e860.h"
#include "americas/src/sub_story/game/network/network_144f1fbc0.h"
#include "americas/src/sub_story/game/network/network_144f1fc30.h"

void sub_141d3e860(struct s_141d3e860_0 *a1)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = (void *)a1 + 1044;
    a1->f0x10_32 = 0;
    a1->f0x0_64 = 0;
    a1->f0x6_64 = 0;
    v2 = 0xfffffffffffffc00;
    v3 = v1;
    do {
        sub_144f1fc30(v1 + v2);
        sub_144f1fbc0(v3);
        v2 = v2 + 8;
        v3 = v3 + 64;
    } while (v2 != 0);
    return;
}
