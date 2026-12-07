#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a5be10.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/task/ai_1406b7ae0.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"

struct s_140a5be10_0 *sub_140a5be10(struct s_140a5be10_0 *a1, struct s_140a5be10_1 *a2)
{
    uint16_t v1, v2;
    void *v3, *v4, *v5, *v6, *v7, *v8;

    sub_144fdafd0((void *)a1 + 48, (void *)a2 + 48);
    if (a2->f0x58_64 != a1->f0x58_64 || a2->f0x60_16 != a1->f0x60_16 || a2->f0x62_8 != a1->f0x62_8 || a2->f0x63_8 != a1->f0x63_8) {
        *(uint128_u *)&a1->f0x58_64 = *(uint128_u *)&a2->f0x58_64;
    }
    v1 = a2->f0x78_16;
    if (v1 != a1->f0x78_16) {
        a1->f0x78_16 = v1;
    }
    a1->f0x80_64 = a2->f0x80_64;
    sub_144fdafd0((void *)a1 + 136, (void *)a2 + 136);
    if (a2->f0xb0_64 != a1->f0xb0_64 || a2->f0xb8_16 != a1->f0xb8_16 || a2->f0xba_8 != a1->f0xba_8 || a2->f0xbb_8 != a1->f0xbb_8) {
        *(uint128_t *)&a1->f0xb0_64 = *(uint128_t *)&a2->f0xb0_64;
    }
    v2 = a2->f0xd0_16;
    if (v2 != a1->f0xd0_16) {
        a1->f0xd0_16 = v2;
    }
    a1->f0xe8_32 = a2->f0xe8_32;
    *(uint128_u *)((void *)a1 + 216) = *(uint128_u *)((void *)a2 + 216);
    v3 = (void *)a1 + 256;
    v4 = (void *)a2 + 256;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v3, *(uint128_u *)v4)) & 7) != 0) {
        *(uint128_t *)v3 = *(uint128_t *)v4;
    }
    v5 = (void *)a1 + 288;
    v6 = (void *)a2 + 288;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v5, *(uint128_u *)v6)) & 7) != 0) {
        *(uint128_t *)v5 = *(uint128_t *)v6;
    }
    v7 = (void *)a1 + 320;
    v8 = (void *)a2 + 320;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v7, *(uint128_u *)v8)) & 7) != 0) {
        *(uint128_t *)v7 = *(uint128_t *)v8;
    }
    a1->f0x160_64 = a2->f0x160_64;
    *(uint128_t *)((void *)a1 + 336) = *(uint128_t *)((void *)a2 + 336);
    return a1;
}
