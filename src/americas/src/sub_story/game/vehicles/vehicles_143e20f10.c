#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143e20f10.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/scene/scene_14095de00.h"
#include "americas/src/sub_story/game/peds/peds_140fcfca0.h"
#include "americas/src/sub_story/game/scene/scene_14107ffc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4a990.h"
#include "americas/src/sub_story/game/network/network_144046d70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/network/network_1455c6c80.h"
#include "americas/src/sub_story/game/stats/stats_145dbee60.h"

void sub_143e20f10(void *a1, uint64_t a2)
{
    uint64_t v1, v2, v3;

    *(uint64_u *)a1 = a2;
    v1 = *(uint64_u *)&g_14abce178;
    if (((v1 + 0x1fffff >= a2) & (v1 <= a2)) == 1) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)a1 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)a1 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
        }
    }
    return;
}

void sub_143e20f60(struct s_143e20f60_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32;
    void *v16, *v17;
    uint64_t local_40;

    sub_144fc9930(&local_40, 0);
    sub_14095df10(a1);
    v1 = a1->f0x8_64;
    a1->f0x8_64 = 0;
    sub_141d4a990();
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = a1->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v3 = a1->f0x28_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    sub_14107fff0();
    *(v256_u *)&a1->f0x18_64 = v256(0, 0, 0, 0);
    a1->f0x38_32 = 0;
    v4 = a1->f0x48_64;
    a1->f0x48_64 = 0;
    sub_141d4a990();
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v5 = a1->f0x58_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    v6 = a1->f0x68_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    sub_14107fff0();
    *(v256_u *)&a1->f0x58_64 = v256(0, 0, 0, 0);
    a1->f0x78_32 = 0;
    v7 = a1->f0x88_64;
    a1->f0x88_64 = 0;
    sub_141d4a990();
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    v8 = a1->f0x98_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    v9 = a1->f0xa8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    sub_14107fff0();
    *(v256_u *)&a1->f0x98_64 = v256(0, 0, 0, 0);
    a1->f0xb8_32 = 0;
    v10 = a1->f0xc8_64;
    a1->f0xc8_64 = 0;
    sub_141d4a990();
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    v11 = a1->f0xd8_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    v12 = a1->f0xe8_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    sub_14107fff0();
    *(v256_u *)&a1->f0xd8_64 = v256(0, 0, 0, 0);
    a1->f0xf8_32 = 0;
    v13 = a1->f0x108_64;
    a1->f0x108_64 = 0;
    sub_141d4a990();
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    v14 = a1->f0x118_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    v15 = a1->f0x128_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    sub_14107fff0();
    *(v256_u *)&a1->f0x118_64 = v256(0, 0, 0, 0);
    a1->f0x138_32 = 0;
    sub_144fd9d80(local_40);
    a1->f0x1b4_32 = 0;
    v16 = (void *)a1->f0x1b8_64;
    if (((v16 == NULL) | ((uint64_t)a1 + 448 == (uint64_t)v16)) == 0) {
        sub_144d9c130(v16);
    }
    a1->f0x1b0_32 = 16;
    a1->f0x1b8_64 = 0;
    a1->f0x164_32 = 0;
    v17 = (void *)a1->f0x168_64;
    if (__builtin_expect(!!((uint64_t)a1 + 368 != (uint64_t)v17 && v17 != NULL), 0)) {
        sub_144d9c130(v17);
    }
    a1->f0x160_32 = 16;
    a1->f0x168_64 = 0;
    v18 = a1->f0x108_64;
    a1->f0x108_64 = 0;
    sub_141d4a990();
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    v19 = a1->f0x118_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    v20 = a1->f0x128_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    sub_14107fff0();
    *(v256_u *)&a1->f0x118_64 = v256(0, 0, 0, 0);
    a1->f0x138_32 = 0;
    a1->f0x108_64 = 0;
    *(v256_u *)&a1->f0x118_64 = v256(0, 0, 0, 0);
    v21 = a1->f0xc8_64;
    a1->f0xc8_64 = 0;
    sub_141d4a990();
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    v22 = a1->f0xd8_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    v23 = a1->f0xe8_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    sub_14107fff0();
    *(v256_u *)&a1->f0xd8_64 = v256(0, 0, 0, 0);
    a1->f0xf8_32 = 0;
    a1->f0xc8_64 = 0;
    *(v256_u *)&a1->f0xd8_64 = v256(0, 0, 0, 0);
    v24 = a1->f0x88_64;
    a1->f0x88_64 = 0;
    sub_141d4a990();
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    v25 = a1->f0x98_64;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    v26 = a1->f0xa8_64;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    sub_14107fff0();
    *(v256_u *)&a1->f0x98_64 = v256(0, 0, 0, 0);
    a1->f0xb8_32 = 0;
    a1->f0x88_64 = 0;
    *(v256_u *)&a1->f0x98_64 = v256(0, 0, 0, 0);
    v27 = a1->f0x48_64;
    a1->f0x48_64 = 0;
    sub_141d4a990();
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    v28 = a1->f0x58_64;
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    v29 = a1->f0x68_64;
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    sub_14107fff0();
    *(v256_u *)&a1->f0x58_64 = v256(0, 0, 0, 0);
    a1->f0x78_32 = 0;
    a1->f0x48_64 = 0;
    *(v256_u *)&a1->f0x58_64 = v256(0, 0, 0, 0);
    v30 = a1->f0x8_64;
    a1->f0x8_64 = 0;
    sub_141d4a990();
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    v31 = a1->f0x18_64;
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    v32 = a1->f0x28_64;
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    sub_14107fff0();
    *(v256_u *)&a1->f0x18_64 = v256(0, 0, 0, 0);
    a1->f0x38_32 = 0;
    a1->f0x8_64 = 0;
    *(v256_u *)&a1->f0x18_64 = v256(0, 0, 0, 0);
    return;
}

void sub_143e21400(struct s_143e21400_0 *a1)
{
    void *v1;
    uint64_t v2;
    struct s_143e21400_32 *v3;
    uint32_t v4, v5, v6;

    a1->f0x6c_32 = 0;
    v1 = (void *)a1->f0x70_64;
    if (((v1 == NULL) | ((uint64_t)a1 + 120 == (uint64_t)v1)) == 0) {
        sub_144d9c130(v1);
    }
    a1->f0x68_32 = 32;
    a1->f0x70_64 = 0;
    a1->f0x5c_32 = 0;
    v2 = a1->f0x60_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x58_32 = 0;
    a1->f0x60_64 = 0;
    v3 = (struct s_143e21400_32 *)a1->f0x50_64;
    v4 = a1->f0x4c_32;
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v3->f0x0_32 != 0) {
                sub_145dbee60(v3);
                v6 = a1->f0x4c_32 - 1;
                a1->f0x4c_32 = v6;
                v5 = v6;
            }
            v3 = (void *)v3 + 104;
        } while (v5 != 0);
        v3 = (struct s_143e21400_32 *)a1->f0x50_64;
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    return;
}

void sub_143e214b0(struct s_143e214b0_0 *a1)
{
    uint64_t v1, v3, v4;
    void *v2;

    sub_1455c6c80(a1);
    a1->f0x1c_32 = 0;
    v1 = a1->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x20_64 = 0;
    v2 = (void *)a1 + 160;
    a1->f0x18_32 = 0;
    a1->f0xa4_32 = 0;
    v3 = a1->f0xa8_64;
    if (v3 == 0) {
        a1->f0x1c_32 = 0;
        *(uint128_u *)v2 = 0;
    } else {
        sub_144d9c130(v3);
        v4 = a1->f0x20_64;
        a1->f0x1c_32 = 0;
        *(uint128_u *)v2 = 0;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    return;
}

void sub_143e21550(void *a1, uint32_t a2)
{
    uint64_t local_18;

    sub_143e20f10(&local_18, sub_144046d70(a2, a2 + 1));
    sub_143e20f10(a1, local_18);
    return;
}

void sub_143e21590(void *a1, void *a2)
{
    uint64_t v1;

    sub_143e21550(a1, strlen(a2));
    v1 = *(uint64_u *)a1;
    strcpy((v1 == 0 ? v1 : v1 + 8) + 32, a2); return;
}
