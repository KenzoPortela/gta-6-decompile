#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f029b0.h"
#include "americas/src/sub_story/game/audio/audio_1453795c0.h"

void sub_145f029b0(struct s_145f029b0_0 *a1)
{
    uint16_t v1, v2;
    void *v3, *v5;
    uint64_t v4;

    a1->f0x8_32 = bswap32(a1->f0x8_32);
    v1 = a1->f0x10_16;
    v2 = bswap16(v1);
    a1->f0x10_16 = v2;
    a1->f0x12_16 = bswap16(a1->f0x12_16);
    if (v1 != 0) {
        v3 = (void *)a1 + 36;
        v4 = v2;
        do {
            v5 = v3 - 12;
            *(uint64_u *)v5 = pshufb((uint128_t)*(uint64_u *)v5, 0x405060700010203);
            *(uint32_u *)v3 = bswap32(*(uint32_u *)v3);
            v3 = v3 + 16;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    return;
}
