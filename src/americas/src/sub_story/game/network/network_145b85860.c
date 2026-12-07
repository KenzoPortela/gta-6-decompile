#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b85860.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/streaming/streaming_14131b190.h"
#include "americas/src/sub_story/game/peds/peds_143014950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1451acce0.h"
#include "americas/src/sub_story/game/audio/audio_1451acd40.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"
#include "americas/src/sub_story/game/network/network_145810bd0.h"

void sub_145b85860(struct s_145b85860_0 *a1, struct s_145b85860_1 *a2)
{
    uint64_t v1, v4;
    uint32_t v2, v3, v7, v9;
    struct s_145b85860_32 *v5;
    struct s_145351df0_0 *v6;
    void *v8, *v10, *v11;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[32];

    v1 = sub_145b85b20((void *)a1 + 5152, a1->f0xcbf0_32);
    sub_145b85af0(a2->f0xc8_32, local_d8);
    v2 = *(uint32_u *)(a2->f0x150_64 + 12);
    if ((uint8_t)sub_1406618e0(v2, 2) != 0) {
        *(v256_u *)local_58 = *(v256_u *)local_d8;
        sub_145b85b70(v1 + 376, local_58);
        v3 = *(uint32_u *)(a2->f0x150_64 + 12);
    } else {
        v3 = v2;
    }
    if (__builtin_expect(!!((uint8_t)sub_1406618e0(v3, 3) != 0), 0)) {
        *(v256_u *)local_78 = *(v256_u *)local_d8;
        sub_145b85b70(v1 + 300, local_78);
        v3 = *(uint32_u *)(a2->f0x150_64 + 12);
    }
    if (__builtin_expect(!!((uint8_t)sub_1406618e0(v3, 5) != 0), 0)) {
        *(v256_u *)local_98 = *(v256_u *)local_d8;
        sub_145b85b70(v1 + 224, local_98);
        v3 = *(uint32_u *)(a2->f0x150_64 + 12);
    }
    if (__builtin_expect(!!((uint8_t)sub_1406618e0(v3, 4) != 0), 0)) {
        *(v256_u *)local_b8 = *(v256_u *)local_d8;
        sub_145b85b70(v1 + 452, local_b8);
    }
    if ((a2->f0xe0_8 & 0x40) == 0) {
        return;
    }
    v4 = sub_145351dc0(local_d8, 1970);
    v5 = (struct s_145b85860_32 *)a2->f0x150_64;
    if (v5->f0xac_32 == 0) {
        v6 = (struct s_145351df0_0 *)(v1 + 64);
    } else {
        v6 = (struct s_145351df0_0 *)(v1 + 96);
    }
    if ((int32_t)v4 > (int32_t)sub_145351dc0(v6, 1970)) {
        *(v256_u *)v6 = *(v256_u *)local_d8;
        v5 = (struct s_145b85860_32 *)a2->f0x150_64;
    }
    v7 = v5->f0xc_32;
    if (__builtin_expect(!!((uint8_t)sub_1406618e0(v7, 2) != 0), 0)) {
        v8 = (void *)(v1 + 192);
        if ((int32_t)v4 <= (int32_t)sub_145351dc0(v8, 1970)) {
            v9 = v7;
        } else {
            *(v256_u *)v8 = *(v256_u *)local_d8;
            v9 = *(uint32_u *)(a2->f0x150_64 + 12);
        }
    } else {
        v9 = v7;
    }
    if (__builtin_expect(!!((uint8_t)sub_1406618e0(v9, 3) != 0), 0)) {
        v10 = (void *)(v1 + 160);
        if ((int32_t)v4 > (int32_t)sub_145351dc0(v10, 1970)) {
            *(v256_u *)v10 = *(v256_u *)local_d8;
            v9 = *(uint32_u *)(a2->f0x150_64 + 12);
        }
    }
    if ((uint8_t)sub_1406618e0(v9, 5) != 0) {
        v11 = (void *)(v1 + 128);
        if ((int32_t)v4 > (int32_t)sub_145351dc0(v11, 1970)) {
            *(v256_u *)v11 = *(v256_u *)local_d8;
        }
    }
    return;
}

void sub_145b85af0(uint32_t a1, struct s_1451acd40_0 *a2)
{
    sub_1451acce0(a2);
    sub_1451ace10(a2);
    sub_1451acfb0(a2, a1); return;
}

void *sub_145b85b20(struct s_145b85b20_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_145b85b20_32 *v2;
    uint32_t local_4;

    local_4 = a2;
    v1 = a1->f0x8_32;
    if (v1 == 0) {
        v2 = (struct s_145b85b20_32 *)sub_145b85bd0(a1, &local_4);
        return (void *)v2 + 4;
    }
    v2 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)(a2 % v1) << 3));
    for (; v2 != NULL; v2 = v2->f0x258_64) {
        if (v2->f0x0_32 == a2) {
            return (void *)v2 + 4;
        }
    }
    v2 = (struct s_145b85b20_32 *)sub_145b85bd0(a1, &local_4);
    return (void *)v2 + 4;
}

void sub_145b85b70(struct s_145b85b70_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4;
    int32_t v5;

    v1 = a1->f0x48_32;
    if (v1 == 2) {
        v2 = a1->f0x44_32;
        a1->f0x44_32 = v2 != 1 ? v2 + 1 : 0;
        v3 = 1;
    } else {
        v3 = v1;
    }
    v4 = a1->f0x40_32;
    v5 = v4 != 1 ? v4 + 1 : 0;
    a1->f0x40_32 = v5;
    a1->f0x48_32 = v3 + 1;
    *(v256_u *)((void *)a1 + ((int64_t)v5 << 5)) = *(v256_u *)a2;
    return;
}

void *sub_145b85bd0(struct s_145b85bd0_0 *a1, void *a2)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v4, v6, v7, v8;
    struct s_145b85bd0_32 *v9;
    void *v10;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_145810bd0(a1);
        v2 = a1->f0x8_32;
    }
    v3 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v3;
    if (__builtin_expect(!!(v3 == (uint32_t)v2 && a1->f0x17_8 != 0), 0)) {
        v4 = sub_1400f6200(v2);
        sub_143014950(a1, (uint32_t)v4);
        v2 = a1->f0x8_32;
    }
    v5 = *(uint32_u *)a2;
    v6 = (uint64_t)(v5 % (uint32_t)v2) << 3;
    v7 = a1->f0x0_64 + v6;
    v8 = *(uint64_u *)v7;
    v9 = (struct s_145b85bd0_32 *)sub_144f97130(608);
    if (v9 != NULL) {
        v9->f0x0_32 = v5;
        v10 = (void *)v9 + 4;
        memset(v10, 0, 596);
        sub_145b85c90(v10);
        v9->f0x258_64 = v8;
    }
    *(ptr_u *)v7 = v9;
    return *(ptr_u *)(a1->f0x0_64 + v6);
}

struct s_145b85c90_0 *sub_145b85c90(struct s_145b85c90_0 *a1)
{
    sub_1451acce0(a1);
    sub_1451acce0((void *)a1 + 32);
    sub_1451acce0((void *)a1 + 64);
    sub_1451acce0((void *)a1 + 96);
    sub_1451acce0((void *)a1 + 128);
    sub_1451acce0((void *)a1 + 160);
    sub_1451acce0((void *)a1 + 192);
    sub_1451acce0((void *)a1 + 224);
    sub_1451acce0((void *)a1 + 256);
    a1->f0x128_32 = 0;
    a1->f0x120_64 = 0;
    sub_1451acce0((void *)a1 + 300);
    sub_1451acce0((void *)a1 + 332);
    a1->f0x174_32 = 0;
    a1->f0x16c_64 = 0;
    sub_1451acce0((void *)a1 + 376);
    sub_1451acce0((void *)a1 + 408);
    a1->f0x1c0_32 = 0;
    a1->f0x1b8_64 = 0;
    sub_1451acce0((void *)a1 + 452);
    sub_1451acce0((void *)a1 + 484);
    a1->f0x20c_32 = 0;
    a1->f0x204_64 = 0;
    sub_1451acce0((void *)a1 + 528);
    sub_1451acce0((void *)a1 + 560);
    a1->f0x250_32 = 0;
    return a1;
}
