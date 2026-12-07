#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140f435f0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct s_140f435f0_16 *sub_140f435f0(uint64_t a1, void *a2)
{
    struct s_140f435f0_16 *v1;
    void *v2, *v6, *v8;
    struct s_140f435f0_32 *v3;
    uint32_t v4, v7;
    uint64_t v5;
    uint32_t local_3c;

    v1 = (struct s_140f435f0_16 *)sub_144f97130(72);
    v1->f0x0_64 = a1;
    v2 = (void *)CreateFileW(a2, 0x80000000, 1, 0, 3, 0x20000000, 0);
    if ((uint64_t)v2 == 0xffffffffffffffff) {
        __trap("bp");
    }
    v1->f0x10_64 = sub_140f43800(v2);
    v3 = (struct s_140f435f0_32 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(4096, 4096);
    if (__builtin_expect(!!((uint32_t)ReadFile(v2, v3, 4096, &local_3c, 0) == 0 || local_3c < 16 || v3->f0x0_32 != 0x35534452), 1)) {
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        v1->f0x8_64 = sub_140f437d0(v2);
        v1->f0x30_64 = (uint64_t)v2;
        *(uint128_u *)((void *)v1 + 56) = *(uint128_u *)v3;
    } else {
        v1->f0x8_64 = v3->f0x8_64 & 0xffffffffff;
        v4 = v3->f0x4_32;
        v1->f0x28_32 = v4;
        v5 = (uint64_t)v4 << 3;
        v6 = (void *)sub_144f97130(v5);
        v1->f0x20_64 = (uint64_t)v6;
        v7 = (uint32_t)(v5 + 4127) & 0xfffff000;
        v8 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(v7, 4096);
        if (v7 >= 4097) {
            if ((uint32_t)ReadFile(v2, v8 + 4096, v7 - 4096, &local_3c, 0) == 0) {
                __trap("bp");
            }
        }
        memcpy(v8, v3, 4096);
        memcpy(v6, v8 + 16, v5);
        *(uint128_u *)((void *)v1 + 56) = *(uint128_u *)(v8 + v5 + 16);
        sub_144d9c130(v8);
        v1->f0x30_64 = 0xffffffffffffffff;
        CloseHandle(v2);
    }
    sub_144d9c130(v3);
    v1->f0x18_64 = 0;
    return v1;
}

uint64_t sub_140f437d0(void *a1)
{
    uint64_t v1;
    uint64_t local_8;

    if ((uint32_t)GetFileSizeEx(a1, &local_8) == 0) {
        v1 = 0;
    } else {
        v1 = local_8;
    }
    return v1;
}

uint64_t sub_140f43800(void *a1)
{
    uint64_t v1;
    uint64_t local_10;

    if ((uint32_t)GetFileTime(a1, 0, 0, &local_10) == 0) {
        v1 = 0;
    } else {
        v1 = local_10;
    }
    return v1;
}
