#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428dea20.h"
#include "americas/src/sub_story/game/renderer/renderer_141cd5b90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1428dea60_0 *sub_1428dea20(void)
{
    struct s_1428dea60_0 *v1;

    v1 = (struct s_1428dea60_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1892, 4);
    if (v1 != NULL) {
        sub_1428dea60(v1);
    }
    return v1;
}

void sub_1428dea50(uint64_t a1, struct s_1428dea60_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1428dea60(a2); return;
}

struct s_1428dea60_0 *sub_1428dea60(struct s_1428dea60_0 *a1)
{
    v256_t v1;
    uint64_t v2;
    void *v3;

    v1 = *(v256_t *)&g_146162f80;
    a1->f0x0_8 = 1;
    *(v256_u *)((void *)a1 + 4) = v1;
    *(v256_u *)((void *)a1 + 36) = *(v256_t *)&g_146162fa0;
    *(uint64_u *)((void *)a1 + 68) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 76) = 0x3f800000;
    a1->f0x54_64 = 0;
    v2 = 176;
    do {
        v3 = (void *)a1 + v2;
        *(uint8_t *)(v3 - 84) = 0;
        *(uint64_u *)(v3 - 80) = 0x41200000;
        *(uint64_u *)(v3 - 72) = 0xffffffff00000000;
        *(uint64_u *)(v3 - 64) = 0x3f8000003f800000;
        *(uint64_u *)(v3 - 56) = 0;
        *(uint64_u *)(v3 - 48) = 0xffffffff00000000;
        *(uint64_u *)(v3 - 40) = 0x3f8000003f800000;
        *(uint64_u *)(v3 - 32) = 0;
        *(uint64_u *)(v3 - 24) = 0xffffffff00000000;
        *(uint64_u *)(v3 - 16) = 0x3f8000003f800000;
        *(uint64_u *)(v3 - 8) = 0;
        *(uint32_u *)v3 = 0;
        v2 = v2 + 88;
    } while (v2 != 1584);
    a1->f0x5dc_8 = 0;
    a1->f0x5e0_32 = 0xffffffff;
    a1->f0x5e4_64 = 0x3f8000003f800000;
    *(uint128_u *)((void *)a1 + 1516) = 0;
    *(uint128_u *)((void *)a1 + 1525) = 0;
    a1->f0x608_32 = 0xffffffff;
    a1->f0x60c_64 = 0x3f8000003f800000;
    *(uint128_u *)((void *)a1 + 1556) = 0;
    *(uint128_u *)((void *)a1 + 1565) = 0;
    a1->f0x630_32 = 0xffffffff;
    a1->f0x634_64 = 0x3f8000003f800000;
    *(uint128_u *)((void *)a1 + 1596) = 0;
    *(uint128_u *)((void *)a1 + 1605) = 0;
    a1->f0x658_32 = 0xffffffff;
    a1->f0x65c_64 = 0x3f8000003f800000;
    *(uint128_u *)((void *)a1 + 1636) = 0;
    a1->f0x674_64 = 0;
    a1->f0x67c_64 = 0x3f80000040800000;
    a1->f0x684_8 = 0;
    a1->f0x688_64 = 0x4348000040800000;
    *(uint64_u *)((void *)a1 + 1680) = 0x13f000000;
    *(uint64_u *)((void *)a1 + 1688) = 0xffffffff3f800000;
    a1->f0x6a0_8 = 0;
    a1->f0x6a4_64 = 0x4348000040800000;
    *(uint64_u *)((void *)a1 + 1708) = 0x13f000000;
    *(uint64_u *)((void *)a1 + 1716) = 0xffffffff3f800000;
    a1->f0x6bc_8 = 0;
    a1->f0x6c0_64 = 0x4348000040800000;
    *(uint64_u *)((void *)a1 + 1736) = 0x13f000000;
    *(uint64_u *)((void *)a1 + 1744) = 0xffffffff3f800000;
    a1->f0x6d8_8 = 0;
    a1->f0x6dc_64 = 0x4348000040800000;
    *(uint64_u *)((void *)a1 + 1764) = 0x13f000000;
    *(uint64_u *)((void *)a1 + 1772) = 0xffffffff3f800000;
    a1->f0x6f4_8 = 0;
    a1->f0x6f8_64 = 0x4348000040800000;
    *(uint64_u *)((void *)a1 + 1792) = 0x13f000000;
    *(uint64_u *)((void *)a1 + 1800) = 0xffffffff3f800000;
    a1->f0x710_8 = 0;
    a1->f0x714_64 = 0x4348000040800000;
    *(uint64_u *)((void *)a1 + 1820) = 0x13f000000;
    *(uint64_u *)((void *)a1 + 1828) = 0xffffffff3f800000;
    a1->f0x72c_8 = 0;
    a1->f0x730_64 = 0x4348000040800000;
    *(uint64_u *)((void *)a1 + 1848) = 0x13f000000;
    *(uint64_u *)((void *)a1 + 1856) = 0xffffffff3f800000;
    a1->f0x748_8 = 0;
    a1->f0x74c_64 = 0x4348000040800000;
    *(uint64_u *)((void *)a1 + 1876) = 0x13f000000;
    *(uint64_u *)((void *)a1 + 1884) = 0xffffffff3f800000;
    return a1;
}
