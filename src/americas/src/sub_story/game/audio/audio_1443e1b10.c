#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443e1b10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_140302820.h"

void sub_1443e1b10(struct s_1443e1b10_0 *a1)
{
    uint64_t v1, v5, v10, v14;
    uint128_t v2, v4, v6, v9, v11, v12;
    struct s_1443e1cf0_0 *v3;
    uint32_t v7, v8, v15;
    uint8_t v13;
    uint8_t local_12c[36];
    uint8_t local_108[84];
    uint8_t local_b4[41];

    v1 = a1->f0x4_64;
    v2 = a1->f0x0_32;
    v3 = (struct s_1443e1cf0_0 *)a1->f0x78_64;
    v4 = *(uint128_u *)((void *)a1 + 60);
    v5 = a1->f0x4c_64;
    v6 = a1->f0x38_32;
    v7 = a1->f0x5c_32;
    v8 = a1->f0x54_32 & 7;
    v9 = v_shuffle32x4(v_shuffle32x4(insert128(v2, v1, 64, 64), (uint128_t)v1, 0, 2, 5, 7), v2, 0, 1, 2, 4);
    v10 = a1->f0x10_64;
    v11 = a1->f0xc_32;
    v12 = v_shuffle32x4(v_shuffle32x4(insert128(v11, v10, 64, 64), (uint128_t)v10, 0, 2, 5, 7), v11, 0, 1, 2, 4);
    v13 = (uint8_t)(a1->f0x60_8 != 0 ? (uint32_t)(uint8_t)(*(uint8_t *)&g_149d171e3 << 4) : 0) | ((a1->f0x5b_8 << 3) | ((a1->f0x5a_8 << 2) | ((a1->f0x59_8 << 1) | a1->f0x58_8)));
    v14 = a1->f0x20_64;
    *(v256_u *)&local_12c[4] = *(v256_u *)&a1->f0x18_64;
    sub_140302820(local_12c, v14);
    sub_140302820(local_b4, a1->f0x18_64);
    v15 = *(uint32_u *)local_12c;
    *(v256_u *)local_108 = *(v256_u *)&local_12c[4];
    *(uint128_t *)&local_108[32] = *(uint128_u *)((void *)a1 + 104);
    *(uint128_t *)&local_108[48] = v9;
    *(uint128_t *)&local_108[64] = v12;
    *(uint32_u *)&local_108[80] = v_shuffle16x8(v6, v6, 1, 0, 2, 3, 4, 5, 6, 7);
    *(uint32_u *)&local_b4[4] = v15;
    *(uint128_u *)&local_b4[8] = v4;
    *(uint32_u *)&local_b4[32] = v7;
    *(uint64_u *)&local_b4[24] = v5;
    *(uint32_u *)&local_b4[36] = v8;
    *(uint8_t *)&local_b4[40] = v13;
    sub_1443e1cf0(v3, local_108);
    return;
}

void sub_1443e1ca0(struct s_1443e1ca0_0 *a1, struct s_1443e1ca0_1 *a2)
{
    v256_t v1, v2;

    if (a1 != NULL) {
        a1->f0x0_64 = a2->f0x0_64;
        a1->f0x8_64 = a2->f0x8_64;
        a1->f0x10_64 = a2->f0x10_64;
        v1 = *(v256_u *)((void *)a2 + 56);
        v2 = *(v256_u *)((void *)a2 + 88);
        *(v256_u *)((void *)a1 + 24) = *(v256_u *)((void *)a2 + 24);
        *(v256_u *)((void *)a1 + 56) = v1;
        *(v256_u *)((void *)a1 + 88) = v2;
        a1->f0x78_64 = a2->f0x78_64;
    }
    return;
}

void sub_1443e1cf0(struct s_1443e1cf0_0 *a1, struct s_1443e1cf0_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    bool v4;
    v256_t v6, v7, v8;
    void *v9;

    if (a2->f0x0_32 == 0 || a2->f0x8_32 == 0) {
        return;
    }
    v1 = a1->f0xc30_32;
    v2 = a1->f0xc34_32;
    for (;;) {
        if ((uint32_t)v2 == v1) {
            return;
        }
        v3 = atomic_cas32((uint64_t)&a1->f0xc34_32, (uint32_t)v2, (uint32_t)(v2 + 1));
        v4 = (uint32_t)v2 == v3;
        v5 = v4 ? v2 : (uint64_t)v3;
        if ((uint32_t)v2 != v3) {
            v2 = v5;
        } else {
            break;
        }
    }
    v6 = *(v256_u *)a2;
    v7 = *(v256_u *)((void *)a2 + 32);
    v8 = *(v256_u *)((void *)a2 + 64);
    v9 = (void *)a1 + ((uint64_t)(uint32_t)v5 << 7);
    *(v256_u *)(v9 + 3232) = *(v256_u *)((void *)a2 + 96);
    *(v256_u *)(v9 + 3200) = v8;
    *(v256_u *)(v9 + 3168) = v7;
    *(v256_u *)(v9 + 3136) = v6;
    return;
}
