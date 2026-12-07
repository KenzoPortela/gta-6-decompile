#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141e32670.h"
#include "americas/src/sub_story/game/peds/peds_14053cd50.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/renderer/renderer_14501aca0.h"

struct s_141e32670_0 *sub_141e32670(struct s_141e32670_0 *a1)
{
    v256_t v1;
    uint64_t v2, v5;
    void *v3, *v4, *v6, *v7, *v8, *v9;
    uint128_t v10, v11, v12, v13, v14;

    v1 = *(v256_t *)&g_146161fe0;
    v2 = 356;
    do {
        v3 = (void *)a1 + v2;
        *(uint32_u *)(v3 - 268) = 0;
        *(uint16_u *)(v3 - 258) = 0;
        *(uint8_t *)(v3 - 256) = 0;
        *(uint64_u *)(v3 - 244) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(v3 - 236) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(v3 - 228) = 0xff7fffffff7fffff;
        *(uint64_u *)(v3 - 220) = 0xff7fffffff7fffff;
        *(uint128_t *)(v3 - 212) = 0;
        *(uint128_t *)(v3 - 164) = 0;
        v4 = v3 - 148;
        *(uint32_u *)v4 = (*(uint32_u *)v4 & 0xff07e610) | 2;
        *(uint32_u *)(v3 - 134) = 0;
        *(uint64_u *)(v3 - 116) = 0;
        *(uint64_u *)(v3 - 100) = 0x1ffff0001ffff;
        *(uint32_u *)(v3 - 92) = 0x1ffff;
        *(uint128_u *)(v3 - 80) = 0;
        *(uint32_u *)(v3 - 64) = 0;
        *(uint64_u *)(v3 - 60) = 0x3f8000003f800000;
        *(v256_u *)(v3 - 44) = v1;
        *(uint64_u *)(v3 - 12) = 0x3dcccccd3dcccccd;
        *(uint64_u *)(v3 - 4) = 0xffffffff;
        v2 = v2 + 352;
    } while (v2 != 0x16164);
    v5 = 0x1619c;
    do {
        v6 = (void *)a1 + v5;
        *(uint64_u *)(v6 - 140) = 0;
        *(uint32_u *)(v6 - 132) = 0;
        *(uint64_u *)(v6 - 120) = 0;
        v7 = v6 - 108;
        *(uint32_u *)v7 = *(uint32_u *)v7 & 0xfffe0000;
        *(uint64_u *)(v6 - 104) = 0;
        *(uint32_u *)(v6 - 96) = 0;
        *(uint64_u *)(v6 - 84) = 0;
        v8 = v6 - 72;
        *(uint32_u *)v8 = *(uint32_u *)v8 & 0xfffe0000;
        *(uint64_u *)(v6 - 68) = 0;
        *(uint32_u *)(v6 - 60) = 0;
        *(uint64_u *)(v6 - 48) = 0;
        v9 = v6 - 36;
        *(uint32_u *)v9 = *(uint32_u *)v9 & 0xfffe0000;
        *(uint64_u *)(v6 - 32) = 0;
        *(uint32_u *)(v6 - 24) = 0;
        *(uint64_u *)(v6 - 12) = 0;
        *(uint32_u *)v6 = *(uint32_u *)v6 & 0xfffe0000;
        v5 = v5 + 144;
    } while (v5 != 0x1f19c);
    a1->f0x23110_32 = 0;
    a1->f0x23120_64 = 127;
    a1->f0x23118_64 = 0xffffffff00000000;
    a1->f0x23128_32 = 0;
    a1->f0x23134_32 = 1000;
    a1->f0x23338_32 = 0;
    a1->f0x23348_64 = 127;
    a1->f0x23340_64 = 0xffffffff00000000;
    a1->f0x23350_32 = 0;
    a1->f0x2335c_32 = 1000;
    a1->f0x23360_64 = 0;
    a1->f0x23368_32 = 0;
    a1->f0x0_8 = 1;
    a1->f0xc_32 = 0;
    a1->f0x4_64 = 0;
    *(v256_u *)((void *)a1 + 0x16010) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 0x16030) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 0x16050) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 0x16070) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 0x16090) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 0x160b0) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 0x160d0) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 0x160f0) = v256(0, 0, 0, 0);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x1097a38d, 0.0f,   &v10);
    *(uint32_u *)&g_147895458 = v10;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x294b5c94, 0.0f,   &v11);
    *(uint32_u *)&g_14789545c = v11;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x19c73388, 0.0f,   &v12);
    *(uint32_u *)&g_147895460 = v12;
    sub_14501aca0(0xf2264dd7, 0.0f);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xfb6d7c73, 0.0f,   &v13);
    *(uint32_u *)&g_147895464 = v13;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf53cc2cf, 0.0f,   &v14);
    *(uint32_u *)&g_14ab83e7c = *(uint32_u *)&g_147895464;
    *(uint32_u *)&g_14ab83e78 = v14;
    return a1;
}
