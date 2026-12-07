#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141984310.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/scene/scene_14133a950.h"
#include "americas/src/sub_story/game/network/network_1414e4e20.h"
#include "americas/src/sub_story/game/renderer/renderer_1415222b0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_1450865c0.h"

void sub_141984310(struct s_141984310_0 *a1, struct s_141984310_1 *a2)
{
    uint64_t v1;
    uint32_t v2;
    struct s_141984410_1 *v3;
    struct s_141984410_0 *v4;
    int32_t v5;
    uint32_t local_6c;
    uint8_t local_68[16];

    if (a2->f0x5_8 == 0) {
        return;
    }
    v1 = 0;
    do {
        sub_144dd3330(*(uint32_u *)((void *)a2 + (v1 << 2) + 8), &local_6c);
        v2 = local_6c;
        *(uint128_t *)local_68 = 0;
        if ((uint8_t)sub_144dd3360(sub_144ddb100(2), v2, local_68) == 0) goto continue_b9;
        if ((uint8_t)sub_1450865c0(local_68) == 0) goto continue_b9;
        v3 = *(ptr_u *)local_68;
        if ((uint8_t)sub_144dd33e0(v3, *(uint64_u *)&local_68[8], 16, 2) == 0 || v3 == NULL) goto continue_b9;
        v4 = (struct s_141984410_0 *)sub_144f97130(1632);
        if (v4 != NULL) {
            sub_141984410(v4, v3);
        }
        v5 = a1->f0x840_32;
        a1->f0x840_32 = v5 + 1;
        *(ptr_u *)((void *)a1 + ((int64_t)v5 << 3) + 64) = v4;
    continue_b9:
        v1 = v1 + 1;
    } while (v1 < a2->f0x5_8);
    return;
}

struct s_141984410_0 *sub_141984410(struct s_141984410_0 *a1, struct s_141984410_1 *a2)
{
    void *v1;
    uint32_t v2;

    sub_141984660(a1);
    sub_140438820((void *)a1 + 376);
    sub_1414e4e20((void *)a1 + 392);
    sub_1414e4e20((void *)a1 + 608);
    v1 = (void *)a1 + 1536;
    a1->f0x338_32 = 0;
    a1->f0x340_64 = 127;
    a1->f0x348_64 = 127;
    *(uint128_u *)((void *)a1 + 848) = 0;
    a1->f0x360_64 = (uint64_t)a2;
    *(v256_u *)((void *)a1 + 872) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 896) = v256(0, 0, 0, 0);
    a1->f0x3a0_64 = 0xbff0000000000000;
    a1->f0x3e7_8 = 0;
    a1->f0x3e8_64 = 0;
    a1->f0x3f0_32 = 0;
    a1->f0x3f8_64 = 0;
    a1->f0x400_32 = 0;
    a1->f0x408_64 = 0;
    a1->f0x410_32 = 0;
    a1->f0x418_64 = 0;
    a1->f0x420_32 = 0;
    a1->f0x428_64 = 0;
    a1->f0x430_32 = 0;
    a1->f0x438_64 = 0;
    a1->f0x440_32 = 0;
    a1->f0x448_64 = 0;
    a1->f0x450_32 = 0;
    a1->f0x458_64 = 0;
    a1->f0x460_32 = 0;
    a1->f0x468_64 = 0;
    a1->f0x470_32 = 0;
    a1->f0x478_64 = 0;
    a1->f0x480_32 = 0;
    a1->f0x488_64 = 0;
    a1->f0x490_32 = 0;
    a1->f0x498_64 = 0;
    a1->f0x4a0_32 = 0;
    a1->f0x4a8_64 = 0;
    a1->f0x4b0_32 = 0;
    a1->f0x4b8_64 = 0;
    a1->f0x4c0_32 = 0;
    a1->f0x4c8_64 = 0;
    a1->f0x4d0_32 = 0;
    a1->f0x4d8_64 = 0;
    a1->f0x4e0_32 = 0;
    a1->f0x3c8_32 = 0;
    *(v256_u *)((void *)a1 + 936) = v256(0, 0, 0, 0);
    *(uint128_u *)((void *)a1 + 975) = 0;
    a1->f0x3dc_64 = 0;
    memset((void *)a1 + 1256, 0, 280);
    sub_1415223f0(v1);
    sub_1415223f0((void *)a1 + 1548);
    a1->f0x61c_64 = 0xffffffff;
    a1->f0x628_32 = 0;
    *(uint128_u *)((void *)a1 + 1584) = 0;
    a1->f0x640_64 = 0x3f8000004cbebc20;
    a1->f0x648_32 = 0xffffffff;
    a1->f0x64c_64 = 0;
    a1->f0x652_64 = 0;
    v2 = a2->f0x1_32;
    a1->f0x64f_8 = (v2 & 3) == 1;
    a1->f0x658_8 = (v2 & 0xc00) == 1024;
    return a1;
}

struct s_141984660_0 *sub_141984660(struct s_141984660_0 *a1)
{
    a1->f0x0_64 = 0;
    sub_144ddb0d0((void *)a1 + 8);
    a1->f0x18_64 = (uint64_t)a1 + 32;
    a1->f0x10_64 = 32;
    a1->f0x124_64 = 0;
    a1->f0x12c_32 = 0;
    a1->f0x120_32 = 10;
    a1->f0x160_64 = 127;
    a1->f0x158_64 = 0xffffffff00000000;
    a1->f0x168_32 = 0;
    a1->f0x174_32 = 1000;
    if (a1->f0x124_32 != 0) {
        a1->f0x124_32 = 0;
    }
    a1->f0x128_64 = 0;
    a1->f0x120_32 = 10;
    return a1;
}
