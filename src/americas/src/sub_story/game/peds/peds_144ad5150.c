#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ad5150.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b8090.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144ad5190_0 *sub_144ad5150(void)
{
    struct s_144ad5190_0 *v1;

    v1 = (struct s_144ad5190_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(384, 16);
    if (v1 != NULL) {
        sub_144ad5190(v1);
    }
    return v1;
}

void sub_144ad5180(uint64_t a1, struct s_144ad5190_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_144ad5190(a2); return;
}

struct s_144ad5190_0 *sub_144ad5190(struct s_144ad5190_0 *a1)
{
    *(uint128_u *)((void *)a1 + 104) = 0;
    a1->f0x78_64 = 0x300000000;
    *(uint128_t *)((void *)a1 + 128) = 0;
    a1->f0x90_64 = 0x200000000;
    *(uint128_u *)((void *)a1 + 152) = 0;
    a1->f0xa8_64 = 0x700000000;
    *(uint128_t *)((void *)a1 + 176) = 0;
    a1->f0xc0_64 = 0x600000000;
    *(uint128_u *)((void *)a1 + 200) = 0;
    a1->f0xd8_64 = 0x600000000;
    a1->f0xf0_64 = 0x200000000;
    *(uint128_t *)((void *)a1 + 224) = 0;
    *(uint128_u *)((void *)a1 + 248) = 0;
    a1->f0x108_64 = 0x100000000;
    *(v256_u *)((void *)a1 + 336) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 304) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 272) = v256(0, 0, 0, 0);
    a1->f0x170_64 = 0;
    sub_144ad5270(a1);
    return a1;
}

void sub_144ad5270(void *a1)
{
    uint64_t v1, v2, v8, v9;
    uint8_t v3;
    uint32_t v4, v6;
    void *v5, *v7;

    if (*(uint16_u *)&g_146dcb2c7 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(uint16_u *)(g_146dcb2c9 + (v1 << 1));
        v3 = *(uint8_t *)(g_146dcb2e2 + v2);
        if (v3 > 20) {
            if (__builtin_expect(!!(v3 == 21), 0)) {
                *(uint128_u *)(a1 + *(uint64_u *)(g_146dcb2d6 + v2)) = *(uint128_u *)(g_146dcb2ea + v2);
            } else if (v3 == 35) {
                *(uint64_u *)(a1 + *(uint64_u *)(g_146dcb2d6 + v2)) = *(uint64_u *)(g_146dcb2ea + v2);
            } else if (v3 == 40) {
                v4 = *(uint32_u *)(g_146dcb2f2 + v2);
                v5 = a1 + *(uint64_u *)(g_146dcb2d6 + v2);
                *(uint64_u *)v5 = *(uint64_u *)(g_146dcb2ea + v2);
                *(uint32_u *)(v5 + 8) = v4;
            }
        } else if (v3 == 7) {
            *(float_u *)(a1 + *(uint64_u *)(g_146dcb2d6 + v2)) = (float)*(double_u *)(g_146dcb2ea + v2);
        } else if (v3 == 11) {
            *(uint64_u *)(a1 + *(uint64_u *)(g_146dcb2d6 + v2)) = 0;
        } else {
            if (v3 != 12) goto continue_b21;
            v6 = *(uint32_u *)(*(uint64_u *)(g_146dcb2ea + v2) + 104);
            if (v6 != 0x4d9e6ba0 && v6 != 0x7f3ecf45) goto continue_b21;
            v7 = a1 + *(uint64_u *)(g_146dcb2d6 + v2);
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            v9 = *(uint64_u *)(v7 + 8);
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint128_u *)v7 = 0;
            *(uint32_u *)(v7 + 16) = 0;
        }
    continue_b21:
        v1 = v1 + 1;
    } while (v1 < *(uint16_u *)&g_146dcb2c7);
    return;
}
