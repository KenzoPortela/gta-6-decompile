#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a1a230.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/streaming/streaming_144da7570.h"

uint64_t sub_141a1a230(struct s_141a1a230_0 *a1)
{
    struct s_141a1a230_32 *v1;
    uint64_t v2;
    uint32_t v3;
    void *v4;

    v1 = (struct s_141a1a230_32 *)a1->f0x28_64;
    v2 = v1->f0x8_64;
    if (v2 != 4096) {
        v3 = 4096 - (uint32_t)v2;
        if ((uint32_t)sub_144da7db0(v1->f0x28_64, v1->f0x30_64, v3) != v3) {
            v4 = (void *)a1->f0x0_64;
            *(uint32_u *)(v4 + 40) = 37;
            VTCALL(v4, 0)(a1);
        }
    }
    return sub_140006410(v1->f0x28_64);
}
