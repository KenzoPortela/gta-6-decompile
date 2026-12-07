#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1411dd110.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_1411dd210.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"

int32_t sub_1411dd110(struct s_1411dd210_0 *a1, struct s_1411dd110_1 *a2, void *a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    struct s_1411dd110_32 *v3, *v5;
    uint64_t v4;
    uint8_t local_a8[36];
    uint8_t local_78[92];

    v1 = a6;
    v2 = a5;
    *(uint32_u *)&local_78[56] = 0x47c34f80;
    *(uint8_t *)&local_78[61] = 1;
    *(uint64_u *)&local_78[62] = 0x10100000000;
    *(uint32_u *)&local_78[80] = 0x3fc00000;
    *(uint32_u *)&local_78[88] = 8;
    *(uint128_t *)&local_78[16] = *(uint128_t *)((void *)a2 + 80);
    v3 = (struct s_1411dd110_32 *)a2->f0x128_64;
    *(uint64_u *)&local_78[48] = 0;
    *(uint128_t *)&local_78[32] = *(uint128_t *)((void *)v3 + 16);
    *(uint8_t *)&local_78[60] = a4;
    *(uint8_t *)&local_78[84] = v2;
    *(uint8_t *)&local_78[85] = v1;
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_a8[32] = 0;
    *(ptr_u *)local_78 = (void *)sub_1411edfa0;
    v4 = sub_1411dd210(a1, a2, a3, local_78, local_a8);
    if ((uint32_t)v4 == 2) {
        v5 = (struct s_1411dd110_32 *)a2->f0x128_64;
        v5->f0x30_32 = (uint32_t)as_u128(atan2f((uint128_t)*(uint32_u *)&local_a8[16] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_a8[20]));
        v5->f0x34_32 = *(uint32_u *)&local_a8[32];
        v4 = (uint32_t)v4;
    }
    return v4;
}
