#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1421af9a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006130.h"
#include "americas/src/sub_story/game/physics/physics_1406529a0.h"
#include "americas/src/sub_story/game/network/network_141653800.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"
#include "americas/src/sub_story/game/system/system_1421a535b.h"

int32_t sub_1421af9a0(struct s_1421af9a0_0 *a1, void *a2, uint64_t a3, uint8_t a4, uint64_t a5)
{
    void *v1, *v5, *v9, *v12, *v15, *v19;
    uint32_t v2, v8, v17;
    uint8_t v3, v6, v13;
    uint64_t v4, v7, v11, v14, v18, v20;
    uint16_t v10, v16;
    uint128_t v21, v22;
    v256_t v23;
    uint8_t local_d8[32];
    uint8_t local_b8[160];

    if (a4 != 0) {
        return 0xffffff40;
    }
    v1 = (void *)a5;
    if (v1 != NULL) {
        *(uint8_t *)v1 = 0;
    }
    *(v256_u *)&local_b8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b8[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b8[16] = v256(0, 0, 0, 0);
    a1->f0xffe_8 = a1->f0xffe_8 & 0xfb;
    if ((uint32_t)a3 < 35) {
        return 0xfffffeb8;
    }
    *(ptr_u *)&local_b8[112] = a2;
    *(ptr_u *)local_b8 = a2;
    v2 = a3 - 1;
    *(ptr_u *)&local_b8[8] = a2 + 2;
    v3 = *(uint8_t *)(a2 + 34);
    *(uint32_u *)&local_b8[16] = v3;
    *(ptr_u *)&local_b8[24] = a2 + 35;
    v4 = (uint64_t)v3 + 35;
    if ((uint32_t)v4 > v2) {
        return 0xfffffeb8;
    }
    v5 = a2 + v4;
    v6 = *(uint8_t *)v5;
    *(uint32_u *)&local_b8[32] = v6;
    *(ptr_u *)&local_b8[40] = v5 + 1;
    v7 = v3 + (uint64_t)v6 + 36;
    v8 = a3 - 2;
    if ((uint32_t)v7 > v8) {
        return 0xfffffeb8;
    }
    v9 = a2 + v7;
    v10 = bswap16(*(uint16_u *)v9);
    v11 = v7 + v10 + 2;
    *(uint32_u *)&local_b8[48] = v10;
    *(ptr_u *)&local_b8[56] = v9 + 2;
    if ((uint32_t)v11 > v2) {
        return 0xfffffeb8;
    }
    v12 = a2 + v11;
    v13 = *(uint8_t *)v12;
    *(uint32_u *)&local_b8[64] = v13;
    *(ptr_u *)&local_b8[72] = v12 + 1;
    v14 = v11 + v13 + 1;
    if ((uint32_t)v14 < v8) {
        v15 = a2 + v14;
        v16 = bswap16(*(uint16_u *)v15);
        v17 = v14 + v16 + 2;
        *(uint32_u *)&local_b8[80] = v16;
        *(ptr_u *)&local_b8[88] = v15 + 2;
        if (v17 > (uint32_t)a3) {
            return 0xfffffeb8;
        }
        v14 = v17;
    }
    if ((uint32_t)v14 != (uint32_t)a3) {
        return 0xfffffeb8;
    }
    *(uint32_u *)&local_b8[120] = a3;
    if (*(uint8_t *)a2 != 254 || ((*(uint8_t *)(a2 + 1) + 3) & 0xfd) != 0) {
        return 0xfffffeba;
    }
    if (v6 == 32) {
        v18 = sub_1421afbe6(a1, local_b8, &local_b8[124]);
        if ((uint32_t)v18 != 0) {
            return v18;
        }
        *(uint8_t *)&local_b8[156] = *(uint8_t *)&local_b8[156] | 1;
        v19 = *(ptr_u *)&local_b8[40];
        v20 = 0;
        v21 = 0;
        v22 = 0;
        do {
            v23 = or256(concat256_128(v22, v21), v_zext8to32x8(*(uint64_u *)(local_d8 + v20 + 156) ^ *(uint64_u *)(v19 + v20)));
            v20 = v20 + 8;
            v21 = trunc128_256(v23);
            v22 = extract128_256(v23, 128);
        } while (v20 != 32);
        if (eq1_256(v23, v256(0, 0, 0, 0))) {
            a1->f0xffe_8 = a1->f0xffe_8 | 4;
            sub_142187b7f(a1);
            a1->f0xfb4_64 = 0xffffffffffffffff;
            return 0;
        }
    }
    v18 = sub_1421afb98(a1, local_b8);
    return v18;
}

int32_t sub_1421afb98(struct s_14218f457_0 *a1, struct s_1421afb98_1 *a2)
{
    uint64_t v1;

    if ((a2->f0x9c_8 & 1) == 0) {
        v1 = sub_1421afbe6(a1, a2, (void *)a2 + 124);
        if ((uint32_t)v1 != 0) {
            return v1;
        }
        a2->f0x9c_8 = a2->f0x9c_8 | 1;
    }
    return sub_14218f457(a1, (void *)a2 + 124, 32);
}

int32_t sub_1421afbe6(struct s_1421afbe6_0 *a1, struct s_1421afbe6_1 *a2, struct s_1421a696d_1 *a3)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_258[568];

    if (a1->f0xe20_64 == 0) {
        return 0xfffffe8f;
    }
    if (a1->f0xe28_32 == 0) {
        return 0xfffffe8f;
    }
    v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_14216dd54)(local_258, a1->f0x50_64, (uint8_t)a1->f0x10cc_32);
    if (v1 != 0) {
        return v1;
    }
    v2 = sub_14216d983(local_258, 6, a1->f0xe20_64, a1->f0xe28_32);
    if ((uint32_t)v2 != 0) {
        sub_14216d8ae(local_258);
        return v2;
    }
    v2 = sub_14216d99a(local_258, a1->f0xe08_64, a1->f0xe00_32);
    if ((uint32_t)v2 != 0) {
        sub_14216d8ae(local_258);
        return v2;
    }
    v2 = sub_14216d99a(local_258, a2->f0x0_64, 2);
    if ((uint32_t)v2 != 0) {
        sub_14216d8ae(local_258);
        return v2;
    }
    v2 = sub_14216d99a(local_258, a2->f0x8_64, 32);
    if ((uint32_t)v2 != 0) {
        sub_14216d8ae(local_258);
        return v2;
    }
    v2 = sub_14216d99a(local_258, a2->f0x18_64, a2->f0x10_32);
    if ((uint32_t)v2 == 0) {
        v2 = sub_14216d99a(local_258, a2->f0x38_64, a2->f0x30_32);
        if ((uint32_t)v2 == 0) {
            v2 = sub_14216d99a(local_258, a2->f0x48_64, a2->f0x40_32);
            if ((uint32_t)v2 == 0) {
                v2 = sub_14216daf4(local_258, a3);
            }
        }
    }
    sub_14216d8ae(local_258);
    return v2;
}
