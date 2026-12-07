#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144432120.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a9810.h"
#include "americas/src/sub_story/game/physics/physics_144431bd0.h"
#include "americas/src/sub_story/game/physics/physics_1451623a0.h"

uint64_t sub_144432120(struct s_144432120_0 *a1, uint64_t a2, void *a3)
{
    void *v1;
    int32_t v2;
    uint64_t v3, v6, v7;
    bool v4;
    uint32_t v5;
    uint8_t local_ad8[78];
    uint8_t local_a8a[2];
    uint8_t local_a88[32];
    uint128_t local_a68;
    uint128_t local_a58;
    uint128_t local_a48;
    uint128_t local_a38;
    uint128_t local_a28;
    uint64_t local_a18;
    uint8_t local_9f8[96];
    uint8_t local_998[320];
    uint8_t local_848[216];

    local_a18 = (uint64_t)&g_146622b80;
    local_a28 = *(uint128_t *)(((char *)(a3)) + 32);
    local_a38 = *(uint128_t *)(((char *)(a3)) + 16);
    local_a48 = *(uint128_t *)a3;
    local_a58 = *(uint128_u *)(a1->f0x18_64 + ((int64_t)(int32_t)a1->f0x20_32 << 4));
    sub_1402a9810(((struct s_1402a9810_0 *)(&local_a18)), ((struct s_1402a9810_1 *)(&local_a58)), ((struct s_140005a50_0 *)(&local_a48)), &local_a38, ((uint64_t)(&local_a28)), 0);
    v1 = (void *)a1->f0x18_64;
    *(v256_u *)local_a88 = *(v256_u *)v1;
    v2 = a1->f0x20_32;
    v3 = (uint64_t)local_ad8 + ((int64_t)v2 << 4);
    *(ptr_u *)(v3 + 80) = local_9f8;
    *(ptr_u *)(v3 + 88) = local_998;
    *(uint32_u *)&local_998[316] = a1->f0x70_8;
    *(uint64_u *)local_848 = 0x10000000a;
    *(uint64_u *)&local_848[48] = 9;
    *(uint64_u *)&local_848[16] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_848[24] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_848[32] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_848[40] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_848[200] = 0xffffffffffffffff;
    v4 = *(uint8_t *)13 != 0;
    *(uint64_u *)&local_848[208] = (uint64_t)((v4 | (v4 ? 0 : (uint32_t)*(uint16_u *)11)) << 4) - 1;
    local_a68 = *(uint128_t *)*(uint64_u *)(((char *)(v1)) + ((int64_t)(int32_t)a1->f0x24_32 << 4) + 8);
    ((struct class_146622b80 *)((struct class_146622b80 *)&local_a18))->vf4(local_a8a, ((struct s_140299310_0 *)(a1->f0x8_64)), ((char *)((void *)a1)) + 48, ((uint64_t)(&local_a68)), ((uint64_t)(local_a88)), ((uint64_t)(v1)), v2, ((uint64_t)(local_848)));
    v5 = *(uint32_u *)&local_848[4];
    if (v5 == 0) {
        v6 = v5;
    } else {
        v6 = (uint64_t)v5 * 208;
        v7 = 0;
        do {
            *(uint64_u *)(local_ad8 + v7 + 704) = 9;
            v7 = v7 + 208;
        } while (v6 != v7);
    }
    return v6;
}
