#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14288d4a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142887500.h"

int8_t sub_14288d4a0(struct s_14288d4a0_0 *a1, struct s_14288d4a0_1 *a2)
{
    uint64_t v1;
    v256_t v2;
    uint128_t v3, v4;

    v1 = sub_14288b9b0(a1, a2);
    if ((uint8_t)v1 != 0) {
        v2 = *(v256_t *)&g_146162b00;
        a1->f0x50_64 = a2->f0x70_64;
        __unknown("unlifted vpermps mem=read",   a2,   trunc128_256(v2),   extract128_256(v2, 128),   &v3,   &v4);
        *(v256_u *)((void *)a1 + 48) = concat256_128(v3, v4);
        a1->f0x5c_8 = a2->f0x80_8;
        a1->f0x58_32 = a2->f0x78_32;
        a1->f0x60_32 = a2->f0x7c_32;
    }
    return v1;
}
