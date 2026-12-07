#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dfd340.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/network/network_140283e20.h"
#include "americas/src/sub_story/game/audio/audio_14134fb50.h"
#include "americas/src/sub_story/game/script/script_14196a2c0.h"
#include "americas/src/sub_story/game/audio/audio_1419a4e80.h"
#include "americas/src/sub_story/game/audio/audio_141cba160.h"

uint64_t sub_143dfd340(struct s_143dfd340_0 *a1)
{
    struct s_143dfd340_32 *v1;
    uint64_t v2;
    uint64_t local_18;

    v1 = (struct s_143dfd340_32 *)a1->f0x0_64;
    sub_143dfd6e0(*(uint64_u *)v1->f0x0_64, &local_18, v1->f0x8_32 * 12);
    v2 = local_18;
    *(uint64_u *)a1->f0x8_64 = v2;
    return v2;
}

uint64_t sub_143dfd380(struct s_143dfd380_0 *a1)
{
    struct s_143dfd380_32 *v1;
    uint64_t v2;
    uint64_t local_18;

    v1 = (struct s_143dfd380_32 *)a1->f0x0_64;
    sub_143dfd6e0(*(uint64_u *)v1->f0x0_64, &local_18, v1->f0x8_32);
    v2 = local_18;
    *(uint64_u *)a1->f0x8_64 = v2;
    return v2;
}

void *sub_143dfd3c0(struct s_143dfd3c0_0 *a1)
{
    struct s_143dfd3c0_32 *v1;
    double v2;
    void *v3;

    v1 = (struct s_143dfd3c0_32 *)a1->f0x0_64;
    v2 = v1->f0x8_f64;
    v3 = (void *)v1->f0x0_64;
    *(uint64_u *)a1->f0x8_64 = f64_to_i64_trunc(f64_fma(v2, 86400000.0, as_f64((uint64_t)v_select64x2((uint128_t)(uint64_t)-(int32_t)(0.0 <= v2), u128(0x3fe0000000000000, 0x3fe0000000000000), u128(0xbfe0000000000000, 0xbfe0000000000000))))) + *(uint64_u *)v3;
    return v3;
}

void *sub_143dfd410(struct s_143dfd410_0 *a1)
{
    struct s_143dfd410_32 *v1;
    double v2;
    void *v3;

    v1 = (struct s_143dfd410_32 *)a1->f0x0_64;
    v2 = v1->f0x8_f64;
    v3 = (void *)v1->f0x0_64;
    *(uint64_u *)a1->f0x8_64 = f64_to_i64_trunc(f64_fma(v2, 3600000.0, as_f64((uint64_t)v_select64x2((uint128_t)(uint64_t)-(int32_t)(0.0 <= v2), u128(0x3fe0000000000000, 0x3fe0000000000000), u128(0xbfe0000000000000, 0xbfe0000000000000))))) + *(uint64_u *)v3;
    return v3;
}

void *sub_143dfd460(struct s_143dfd460_0 *a1)
{
    struct s_143dfd460_32 *v1;
    double v2;
    void *v3;

    v1 = (struct s_143dfd460_32 *)a1->f0x0_64;
    v2 = v1->f0x8_f64;
    v3 = (void *)v1->f0x0_64;
    *(uint64_u *)a1->f0x8_64 = f64_to_i64_trunc(f64_fma(v2, 60000.0, as_f64((uint64_t)v_select64x2((uint128_t)(uint64_t)-(int32_t)(0.0 <= v2), u128(0x3fe0000000000000, 0x3fe0000000000000), u128(0xbfe0000000000000, 0xbfe0000000000000))))) + *(uint64_u *)v3;
    return v3;
}

void *sub_143dfd4b0(struct s_143dfd4b0_0 *a1)
{
    struct s_143dfd4b0_32 *v1;
    double v2;
    void *v3;

    v1 = (struct s_143dfd4b0_32 *)a1->f0x0_64;
    v2 = v1->f0x8_f64;
    v3 = (void *)v1->f0x0_64;
    *(uint64_u *)a1->f0x8_64 = f64_to_i64_trunc(f64_fma(v2, 1000.0, as_f64((uint64_t)v_select64x2((uint128_t)(uint64_t)-(int32_t)(0.0 <= v2), u128(0x3fe0000000000000, 0x3fe0000000000000), u128(0xbfe0000000000000, 0xbfe0000000000000))))) + *(uint64_u *)v3;
    return v3;
}

void *sub_143dfd500(struct s_143dfd500_0 *a1)
{
    struct s_143dfd500_32 *v1;
    double v2;
    void *v3;
    int64_t v4;

    v1 = (struct s_143dfd500_32 *)a1->f0x0_64;
    v2 = v1->f0x8_f64;
    v3 = (void *)v1->f0x0_64;
    v4 = f64_to_i64_trunc(v2);
    *(uint64_u *)a1->f0x8_64 = ((f64_to_i64_trunc(v2 - 9.223372036854776e18) & (v4 >> 63)) | v4) + *(uint64_u *)v3;
    return v3;
}

int8_t sub_143dfd540(struct s_143dfd540_0 *a1)
{
    struct s_143dfd540_32 *v1;
    uint64_t v2;

    v1 = (struct s_143dfd540_32 *)a1->f0x0_64;
    v2 = sub_14020cf90(v1->f0x0_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return v2;
}

int8_t sub_143dfd570(struct s_143dfd570_0 *a1)
{
    struct s_143dfd570_32 *v1;
    uint64_t v2;

    v1 = (struct s_143dfd570_32 *)a1->f0x0_64;
    v2 = sub_14134fb50(v1->f0x0_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return v2;
}

int8_t sub_143dfd5a0(uint64_t a1, uint64_t a2)
{
    return a1 > a2;
}

int8_t sub_143dfd5b0(struct s_143dfd5b0_0 *a1)
{
    struct s_143dfd5b0_32 *v1;
    uint64_t v2;

    v1 = (struct s_143dfd5b0_32 *)a1->f0x0_64;
    v2 = sub_143dfd5a0(v1->f0x0_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return v2;
}

int8_t sub_143dfd5e0(struct s_143dfd5e0_0 *a1)
{
    struct s_143dfd5e0_32 *v1;
    uint64_t v2;

    v1 = (struct s_143dfd5e0_32 *)a1->f0x0_64;
    v2 = sub_140287330(v1->f0x0_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return v2;
}

int8_t sub_143dfd610(struct s_143dfd610_0 *a1)
{
    struct s_143dfd610_32 *v1;
    uint64_t v2;

    v1 = (struct s_143dfd610_32 *)a1->f0x0_64;
    v2 = sub_141cba160(v1->f0x0_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return v2;
}

int8_t sub_143dfd640(uint64_t a1, uint64_t a2)
{
    return a1 <= a2;
}

int8_t sub_143dfd650(struct s_143dfd650_0 *a1)
{
    struct s_143dfd650_32 *v1;
    uint64_t v2;

    v1 = (struct s_143dfd650_32 *)a1->f0x0_64;
    v2 = sub_143dfd640(v1->f0x0_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return v2;
}

int32_t sub_143dfd680(void *a1, struct s_143dfd680_1 *a2)
{
    uint64_t v1, v2;

    if (a2 == NULL) {
        return 1;
    }
    v1 = *(uint64_u *)a1;
    v2 = a2->f0x8_64;
    return v1 <= v2 ? (int32_t)-(int32_t)(v1 < v2) : 1;
}

int32_t sub_143dfd6b0(struct s_143dfd6b0_0 *a1)
{
    struct s_143dfd6b0_32 *v1;
    int64_t v2;

    v1 = (struct s_143dfd6b0_32 *)a1->f0x0_64;
    v2 = sub_143dfd680(v1->f0x0_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v2;
    return v2;
}

void sub_143dfd6e0(uint64_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v10;
    uint32_t v2, v3, v4, v5, v6, v7, v8;
    void *v9, *v11;
    int32_t v12;

    v1 = sub_14196a2c0(a1, 0);
    v2 = (uint32_t)sub_14196a2c0(a1, 1) + a3;
    v3 = v2 - 1;
    if ((int32_t)v3 < 0) {
        v4 = -((12 - v2) / 12);
        v5 = v2 + ((uint64_t)(-v2 / 12 * 3) << 2) + 12;
    } else {
        v6 = v3 / 12;
        v4 = v6;
        v5 = v3 + (uint64_t)(v6 * 0xfffffff4) + 1;
    }
    v7 = v4 + (uint32_t)v1;
    if (((uint8_t)v7 & 3) == 0) {
        v8 = v7 * 0xc28f5c29 + 0x51eb850;
        if (ror32(v8, 2) < 0x28f5c29) {
            v9 = ror32(v8, 4) < 0xa3d70b ? (void *)&g_1465500d0 : (void *)&g_146550090;
        } else {
            v9 = (void *)&g_1465500d0;
        }
    } else {
        v9 = (void *)&g_146550090;
    }
    v10 = sub_14196a2c0(a1, 2);
    v11 = v9 + ((uint64_t)v5 << 2);
    v12 = *(uint32_u *)v11 - *(uint32_u *)(v11 - 4);
    *(uint64_u *)a2 = a1 - (mulhi_u64(a1 >> 10, 0x31b5d43afe99ef) >> 6) * 0x5265c00 + sub_1419a4e80(v7, v5, (int32_t)v10 < v12 ? (uint32_t)v10 : (uint32_t)v12);
    return;
}
