#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9df60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"

void sub_144d9df60(struct s_144d9df60_0 *a1, struct s_144d9df60_1 *a2)
{
    uint64_t v1, v2, v3, v6;
    void *v4, *v7, *v9, *v10, *v11, *v12, *v13, *v14;
    uint8_t v5;
    uint128_t v8;

    if (__builtin_expect(!!((a2->f0x18_8 & 1) != 0), 0)) {
        v1 = 16;
        v2 = 0;
        v3 = 0;
        v4 = (void *)a1 + v1;
        *(uint64_u *)v4 = *(uint64_u *)v4 + 1;
    } else {
        a1->f0x8_64 = a1->f0x8_64 + 1;
        v5 = a2->f0x18_8;
        v2 = sub_144d9e070(a2->f0x10_16, v5);
        v3 = sub_144d9e090(a2->f0x12_16, v5);
        if (__builtin_expect(!!((a2->f0x1a_16 & 0x1e0) < 160), 0)) {
            v6 = 40;
            v7 = (void *)a1 + v6;
            *(uint64_u *)v7 = *(uint64_u *)v7 + 1;
        }
    }
    a1->f0x18_64 = a1->f0x18_64 + v2;
    a1->f0x20_64 = a1->f0x20_64 + v3;
    v8 = insert128(u128(0x1, 0x1), v2, 64, 64);
    v9 = (void *)a1 + (uint64_t)(((uint32_t)a2->f0x1a_16 >> 5) & 0xf) * 24;
    v10 = v9 + 9456;
    *(uint128_u *)v10 = v_add64x2(v8, *(uint128_u *)v10);
    v11 = v9 + 9472;
    *(uint64_u *)v11 = *(uint64_u *)v11 + v3;
    sub_144d9e0b0((void *)a1 + ((uint32_t)((uint64_t)a2->f0x17_8 * 3) << 6) + 48, ((uint32_t)a2->f0x1a_16 >> 5) & 0xf, v2, v3);
    v12 = (void *)a1 + (uint64_t)a2->f0x16_8 * 24;
    v13 = v12 + 9624;
    *(uint128_u *)v13 = v_add64x2(v8, *(uint128_u *)v13);
    v14 = v12 + 9640;
    *(uint64_u *)v14 = *(uint64_u *)v14 + v3;
    return;
}

uint64_t sub_144d9e070(uint16_t a1, uint8_t a2)
{
    return shl64((uint64_t)a1, (uint8_t)(((a2 & 8) >> 3 << 2) + 12));
}

uint64_t sub_144d9e090(uint16_t a1, uint8_t a2)
{
    uint8_t v1;

    if ((a2 & 0x10) != 0) {
        v1 = 16;
    } else {
        v1 = 12;
    }
    return (uint64_t)a1 << (v1 & 0x3f);
}

void sub_144d9e0b0(struct s_144d9e0b0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint128_t v1;
    void *v2, *v3, *v4;

    v1 = insert128(u128(0x1, 0x1), a3, 64, 64);
    *(uint128_u *)a1 = v_add64x2(v1, *(uint128_u *)a1);
    a1->f0x10_64 = a1->f0x10_64 + a4;
    v2 = (void *)a1 + (uint64_t)a2 * 24;
    v3 = v2 + 24;
    *(uint128_u *)v3 = v_add64x2(v1, *(uint128_u *)v3);
    v4 = v2 + 40;
    *(uint64_u *)v4 = *(uint64_u *)v4 + a4;
    return;
}
