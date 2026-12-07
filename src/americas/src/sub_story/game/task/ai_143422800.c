#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143422800.h"
#include "americas/src/sub_story/game/task/ai_1411dd210.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"

int32_t sub_143422800(uint64_t a1, struct s_143422800_1 *a2, void *a3)
{
    struct s_143422800_32 *v1, *v3;
    uint64_t v2;
    uint8_t local_a8[36];
    uint8_t local_78[92];

    v1 = (struct s_143422800_32 *)a2->f0x128_64;
    *(uint32_u *)&local_78[56] = 0x47c34f80;
    *(uint8_t *)&local_78[61] = 1;
    *(uint32_u *)&local_78[62] = 0;
    *(uint8_t *)&local_78[66] = 1;
    *(uint8_t *)&local_78[69] = 0;
    *(uint32_u *)&local_78[80] = 0x3fc00000;
    *(uint8_t *)&local_78[85] = 0;
    *(uint32_u *)&local_78[88] = 8;
    *(uint128_t *)&local_78[16] = *(uint128_t *)((void *)a2 + 80);
    *(uint64_u *)&local_78[48] = 0;
    *(uint128_t *)&local_78[32] = *(uint128_t *)((void *)v1 + 16);
    *(uint8_t *)&local_78[60] = v1->f0x50_32 != 0;
    *(uint8_t *)&local_78[84] = 0;
    *(ptr_u *)local_78 = (void *)sub_1411edfa0;
    *(uint16_u *)&local_78[67] = 256;
    *(uint32_u *)&local_a8[32] = 0;
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    v2 = sub_1411dd210(a2->f0x120_64, a2, a3, local_78, local_a8);
    if ((uint32_t)v2 == 2) {
        v3 = (struct s_143422800_32 *)a2->f0x128_64;
        v3->f0x30_32 = (uint32_t)as_u128(atan2f((uint128_t)*(uint32_u *)&local_a8[16] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_a8[20]));
        v3->f0x34_32 = *(uint32_u *)&local_a8[32];
        v2 = (uint32_t)v2;
    }
    return v2;
}
