#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145082f00.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/scene/scene_14031a940.h"

void sub_145082f00(struct s_145082f00_0 *a1, struct s_145082f00_1 *a2)
{
    uint64_t v1;
    struct s_145082f00_34 *v2;
    uint32_t v3, v4;

    v1 = sub_1401c0010(*(uint64_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x0_64 + 128) + 136), a1->f0x8_16);
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x0_64 + 128) + 136);
    a2->f0x4_16 = v1;
    a2->f0x6_16 = 0xffff;
    v3 = v2->f0x10_32;
    if (v3 == 0) {
        v4 = 1;
    } else {
        v4 = v3;
    }
    a2->f0x0_32 = v4;
    return;
}
