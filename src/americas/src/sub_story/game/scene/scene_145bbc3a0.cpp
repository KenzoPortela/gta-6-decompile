#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bbc3a0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/peds/peds_1403050b0.h"
#include "americas/src/sub_story/game/network/network_1407de650.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc2e50.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc3030.h"
#include "americas/src/sub_story/game/task/ai_14483ba20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"

void sub_145bbc3a0(void)
{
    sub_145bbc440();
    sub_145bbc460();
    sub_145bbc480(&g_149e8e210);
    sub_145bbc480(&g_149eb2ee0);
    *(uint32_u *)&g_149eb2ed0 = 0x3f800000;
    *(uint32_u *)&g_149ed7ba0 = 0;
    *(uint128_u *)&g_149ed7c14 = 0;
    *(uint16_u *)&g_149ed8878 = 0xff00;
    *(v256_u *)&g_149ed7bd0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149ed7bb0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149ed7be4 = v256(0, 0, 0, 0);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149ed8890)), 0x7f6db253);
    sub_140891d20(((struct s_140223560_0 *)(&g_149ed887c)), 1.0f, 1.0f, 1); return;
}

void sub_145bbc440(void)
{
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e53040)), 0x126bda21);
    sub_145bbc610(); return;
}

void sub_145bbc460(void)
{
    ((struct class_146681fd0 *)((struct class_146681fd0 *)&g_149ed7c28))->vf1();
    ((struct class_146681f30 *)((struct class_146681f30 *)&g_149ed8480))->vf1(); return;
}

void sub_145bbc480(void *a1)
{
    sub_145bbc4d0(((struct s_145bbc4d0_0 *)(((char *)(a1)) + 0x12c50)));
    sub_145bbc700(((struct s_145bbc700_0 *)(((char *)(a1)) + 992)));
    memset(a1, 0, 944);
    *(uint128_u *)(((char *)(a1)) + 964) = 0;
    return;
}

void sub_145bbc4d0(struct s_145bbc4d0_0 *a1)
{
    void *v1, *v5;
    uint32_t v2, v6;
    uint64_t v3, v4, v7, v8;

    a1->f0x12008_32 = 0;
    memset(((char *)((void *)a1)) + 0x10770, 0, 1536);
    *(uint64_u *)(((char *)((void *)a1)) + 0x10d70) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 0x10d78) = 0x3f8000003f800000;
    v1 = (void *)a1->f0x11f98_64;
    v2 = a1->f0x11f94_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 7;
        v4 = 0;
        for (;;) {
            *(uint64_u *)(((char *)(v1)) + v4 + 32) = 2;
            v4 = v4 + 128;
            if (v3 == v4) break;
        }
    }
    a1->f0x11f94_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x11f98_64 = 0;
    a1->f0x11f90_32 = 0;
    v5 = (void *)a1->f0x11fa8_64;
    v6 = a1->f0x11fa4_32;
    if (v6 != 0) {
        v7 = (uint64_t)v6 << 7;
        v8 = 0;
        for (;;) {
            *(uint64_u *)(((char *)(v5)) + v8 + 32) = 2;
            v8 = v8 + 128;
            if (v7 == v8) break;
        }
    }
    a1->f0x11fa4_32 = 0;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    a1->f0x11fa8_64 = 0;
    a1->f0x11fa0_32 = 0;
    a1->f0x10d80_64 = 144;
    *(uint64_u *)(((char *)((void *)a1)) + 0x11fd0) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 0x11fd8) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 0x11fe0) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 0x11fe8) = 0xff7fffffff7fffff;
    a1->f0x12000_32 = 0x41e24630;
    return;
}

void sub_145bbc610(void)
{
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e52d68)), 0x7dd816be);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e52da0)), 0xd4b4caea);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e52dd8)), 0xcd234f5d);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e52e10)), 0xd0534326);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e52e48)), 0xb1c6691);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e52e80)), 0x53c12c90);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e52eb8)), 0x8cad73bb);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e52ef0)), 0xefb9556d);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e52f28)), 0x1ade3d7f);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e52f60)), 0xca5a059a);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e52f98)), 0x50c7a0c1);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e52fd0)), 0x7446e468);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e53008)), 0xe802d9f6); return;
}

void sub_145bbc700(struct s_145bbc700_0 *a1)
{
    a1->f0x12864_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 0x1219c) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x121a8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x120c0) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x120cc) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x123b8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x123d8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x12278) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x12298) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)a1)) + 0x12584) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 0x12590) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 0x124f8) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 0x12504) = 0;
    a1->f0x126a8_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 0x12690) = 0;
    a1->f0x126a0_64 = 0x4cbebc2000000000;
    a1->f0x12628_8 = 0;
    a1->f0x12620_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 0x12610) = 0;
    a1->f0x12624_32 = 0x4cbebc20;
    *(v256_u *)(((char *)((void *)a1)) + 0x121c8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x121d4) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x120f8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x120ec) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x12418) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x123f8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x122d8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x122b8) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)a1)) + 0x125ac) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 0x125a0) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 0x12520) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 0x12514) = 0;
    a1->f0x126c8_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 0x126b0) = 0;
    a1->f0x126c0_64 = 0x4cbebc2000000000;
    a1->f0x12648_8 = 0;
    a1->f0x12640_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 0x12630) = 0;
    a1->f0x12644_32 = 0x4cbebc20;
    *(v256_u *)(((char *)((void *)a1)) + 0x12200) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x121f4) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x12124) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x12118) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x12458) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x12438) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x12318) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x122f8) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)a1)) + 0x125c8) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 0x125bc) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 0x1253c) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 0x12530) = 0;
    a1->f0x126e8_8 = 0;
    a1->f0x126e0_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 0x126d0) = 0;
    a1->f0x126e4_32 = 0x4cbebc20;
    a1->f0x12668_8 = 0;
    a1->f0x12660_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 0x12650) = 0;
    a1->f0x12664_32 = 0x4cbebc20;
    *(v256_u *)(((char *)((void *)a1)) + 0x1222c) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x12220) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x12150) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x12144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x12498) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x12478) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x12358) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x12338) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)a1)) + 0x125e4) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 0x125d8) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 0x12558) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 0x1254c) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 0x12810) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 0x12818) = 0x3f8000003f800000;
    a1->f0x12708_8 = 0;
    a1->f0x12700_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 0x126f0) = 0;
    a1->f0x12704_32 = 0x4cbebc20;
    a1->f0x12688_8 = 0;
    a1->f0x12680_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 0x12670) = 0;
    a1->f0x12684_32 = 0x4cbebc20;
    *(v256_u *)(((char *)((void *)a1)) + 0x12258) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x1224c) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x1217c) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x12170) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x124d8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x124b8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x12398) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x12378) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)a1)) + 0x12600) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 0x125f4) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 0x12574) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 0x12568) = 0;
    a1->f0x12728_8 = 0;
    a1->f0x12720_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 0x12710) = 0;
    a1->f0x12724_32 = 0x4cbebc20;
    a1->f0x127a8_8 = 0;
    a1->f0x127a0_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 0x12790) = 0;
    a1->f0x127a4_32 = 0x4cbebc20;
    a1->f0x12748_8 = 0;
    a1->f0x12740_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 0x12730) = 0;
    a1->f0x12744_32 = 0x4cbebc20;
    a1->f0x127c8_8 = 0;
    a1->f0x127c0_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 0x127b0) = 0;
    a1->f0x127c4_32 = 0x4cbebc20;
    a1->f0x12768_8 = 0;
    a1->f0x12760_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 0x12750) = 0;
    a1->f0x12764_32 = 0x4cbebc20;
    a1->f0x127e8_8 = 0;
    a1->f0x127e0_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 0x127d0) = 0;
    a1->f0x127e4_32 = 0x4cbebc20;
    a1->f0x12788_8 = 0;
    a1->f0x12780_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 0x12770) = 0;
    a1->f0x12784_32 = 0x4cbebc20;
    a1->f0x12808_8 = 0;
    a1->f0x12800_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 0x127f0) = 0;
    a1->f0x12804_32 = 0x4cbebc20;
    *(uint128_u *)(((char *)((void *)a1)) + 0x1282c) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 0x12820) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 0x1283c) = 0x100000001;
    *(uint64_u *)(((char *)((void *)a1)) + 0x12844) = 0x100000000;
    return;
}
