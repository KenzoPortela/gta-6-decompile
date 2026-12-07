#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145059e90.h"
#include "americas/src/sub_story/game/streaming/streaming_14019bb80.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1920.h"
#include "americas/src/sub_story/game/streaming/streaming_145059e60.h"

int32_t sub_145059e90(struct s_145059e90_0 *a1)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;
    uint32_t v6;
    uint32_t local_24;

    local_24 = 0x11788af9;
    sub_145059f20(a1->f0x0_32, &local_24);
    v1 = a1->f0x10_16;
    sub_14019bb80(v1, &local_24);
    sub_145059e60(a1->f0x12_8, &local_24);
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = (uint32_t)v1 << 4;
        v4 = 0;
        do {
            v5 = v2 + v4;
            sub_145059f20(*(uint32_u *)(v5 + 8), &local_24);
            sub_145059f50(*(uint64_u *)v5, &local_24);
            v4 = v4 + 16;
        } while (v3 != v4);
    }
    v6 = local_24 * 9;
    return ((v6 >> 11) ^ v6) * 0x8001;
}

void sub_145059f20(uint32_t a1, void *a2)
{
    uint32_t local_c;

    local_c = bswap32(a1);
    *(uint32_u *)a2 = (uint32_t)sub_144dd1920(&local_c, 4, *(uint32_u *)a2);
    return;
}

void sub_145059f50(uint64_t a1, void *a2)
{
    uint64_t local_10;

    local_10 = bswap64(a1);
    *(uint32_u *)a2 = (uint32_t)sub_144dd1920(&local_10, 8, *(uint32_u *)a2);
    return;
}
