#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d9eae0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_140080400.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/renderer/renderer_140686420.h"
#include "americas/src/sub_story/game/peds/peds_140bb2440.h"
#include "americas/src/sub_story/game/task/ai_140c8aa30.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f1f60.h"
#include "americas/src/sub_story/game/renderer/renderer_141239190.h"
#include "americas/src/sub_story/game/animation/animation_14136b580.h"
#include "americas/src/sub_story/game/peds/peds_1414aa090.h"
#include "americas/src/sub_story/game/peds/peds_1414aa190.h"
#include "americas/src/sub_story/game/streaming/streaming_141518260.h"
#include "americas/src/sub_story/game/peds/peds_141fd9180.h"
#include "americas/src/sub_story/game/control/control_142396110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"

int8_t sub_142d9eae0(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144ef6280(a1);
    v2 = 1;
    if (v1 != 0 && (*(uint8_t *)(v1 + 43) & 1) == 0) {
        v2 = *(uint8_t *)(v1 + 183) & 1;
    }
    return v2;
}

void sub_142d9eb10(struct s_142d9eb10_0 *a1, uint32_t a2)
{
    struct s_14136b7b0_0 *v1;

    if (a1->f0x15c_32 != a2) {
        a1->f0x15c_32 = a2;
        v1 = (struct s_14136b7b0_0 *)sub_144f20050(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v1 != NULL) {
            sub_14136b7b0(v1); return;
        }
    }
    return;
}

void sub_142d9eb50(struct s_142d9eb50_0 *a1, uint32_t a2)
{
    struct s_14136b7b0_0 *v1;

    if (a1->f0x160_32 != a2) {
        a1->f0x160_32 = a2;
        v1 = (struct s_14136b7b0_0 *)sub_144f20050(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v1 != NULL) {
            sub_14136b7b0(v1); return;
        }
    }
    return;
}

uint64_t sub_142d9eb90(uint64_t a1, uint8_t a2)
{
    void *v1;

    v1 = (void *)sub_144f20050(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return   (uint64_t)v1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_14136b730)(v1 + 24, a2);
}

void sub_142d9ebd0(uint64_t a1, uint8_t a2)
{
    uint64_t v1;

    v1 = sub_144f20050(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 == 0) {
        return;
    }
    sub_14136b750(v1 + 24, a2); return;
}

void sub_142d9ec10(struct s_142d9ec10_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v5, *v7, *v8, *v10, *v11;
    uint64_t v3, v4, v6, v25;
    uint128_t v9, v16, v17, v18, v19, v23;
    v256_t v12, v13, v14, v15, v20, v21, v22, v24;

    v1 = a1->f0x150_16;
    v2 = (void *)a1->f0x148_64;
    if (v1 != 0) {
        v3 = 0;
        do {
            if (*(uint32_u *)(v2 + (v3 << 2)) == a2) {
                return;
            }
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    if (v1 != a1->f0x152_16) {
        v4 = v1;
        v5 = v2;
    } else {
        v5 = (void *)sub_144d9c140(4, ((uint64_t)v1 << 2) + 64);
        v6 = (uint32_t)v1 << 2;
        memcpy(v5, v2, v6);
        v7 = v5 + v6;
        v8 = v7 + 28;
        v9 = (uint64_t)v7 + 48;
        v10 = v7 + 52;
        v11 = v7 + 60;
        v12 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v7 + 8), (uint128_t)((uint64_t)v7 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v7, (uint128_t)((uint64_t)v7 + 4), 0, 2)), v256(0, 0, 0, 0));
        v13 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v7 + 24), (uint128_t)(uint64_t)v8, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v7 + 16), (uint128_t)((uint64_t)v7 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v12));
        v14 = v_eq32x8(v12, v12);
        v15 = xor256(v_shuffle64x4(v13, v13, 0, 2, 1, 3), v14);
        v16 = ((uint128_t)v_truncsats32to16x4(extract128_256(v15, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v15));
        v17 = v_shuffle64x2((uint128_t)((uint64_t)v7 + 40), (uint128_t)((uint64_t)v7 + 44), 0, 2);
        v18 = v_shuffle64x2((uint128_t)((uint64_t)v7 + 32), (uint128_t)((uint64_t)v7 + 36), 0, 2);
        v19 = (uint64_t)v7 + 56;
        v20 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v16, v16, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v8,   0.0,   trunc128_256(v20),   0,   extract128_256(v20, 128));
        v21 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v19, (uint128_t)(uint64_t)v11, 0, 2), v_shuffle64x2(v9, (uint128_t)(uint64_t)v10, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v17, v18), v256(0, 0, 0, 0))));
        v22 = xor256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v14);
        v23 = ((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22));
        v24 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v23, v23, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v11,   0.0,   trunc128_256(v24),   0,   extract128_256(v24, 128));
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        a1->f0x152_16 = v1 + 16;
        a1->f0x148_64 = (uint64_t)v5;
        v4 = a1->f0x150_16;
    }
    a1->f0x150_16 = v4 + 1;
    *(uint32_u *)(v5 + ((uint64_t)(uint16_t)v4 << 2)) = a2;
    v25 = sub_144f20050(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v25 == 0) {
        return;
    }
    sub_1414aa090(v25 + 24, a2); return;
}

void sub_142d9ee60(struct s_142d9ee60_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v5;
    uint32_t v4;

    v1 = a1->f0x150_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x148_64;
    v3 = 0;
    for (;;) {
        if (*(uint32_u *)(v2 + (v3 << 2)) == a2) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return;
        }
    }
    v4 = (uint32_t)v1 - 1;
    a1->f0x150_16 = v4;
    *(uint32_u *)(v2 + ((uint64_t)((uint32_t)v3 & 0xffff) << 2)) = *(uint32_u *)(v2 + ((uint64_t)(v4 & 0xffff) << 2));
    v5 = sub_144f20050(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v5 != 0) {
        sub_1414aa190(v5 + 24, a2); return;
    }
    return;
}

void sub_142d9eee0(struct s_142d9eee0_0 *a1, uint8_t a2)
{
    void *v1, *v2;
    uint64_t v3, v4;

    if (a1->f0x18c_8 != a2) {
        v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        v2 = v1 + 156;
        v3 = sub_140686420(*(uint32_u *)v2);
        a1->f0x18c_8 = a2;
        v4 = sub_140686420(*(uint32_u *)v2);
        if ((uint8_t)v3 != (uint8_t)v4) {
            sub_141fd9180(v1, (uint8_t)v4); return;
        }
    }
    return;
}

void sub_142d9ef50(struct s_142d9ef50_0 *a1, uint32_t a2)
{
    struct s_141518260_0 *v1;
    struct s_142d9ef50_32 *v2, *v3;
    uint8_t local_38[32];

    v1 = *(ptr_u *)&g_14a952388;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142d9ef50_32 *)sub_1412391d0(v1, a2);
    if (v2 != NULL) {
        v3 = (struct s_142d9ef50_32 *)a1->f0x220_64;
        if (v3 != NULL) {
            VCALL(v3, 1)(v3, 1);
        }
        a1->f0x220_64 = (uint64_t)v2;
        *(uint128_u *)&local_38[16] = 0;
        *(uint32_u *)local_38 = a2;
        *(uint64_u *)&local_38[8] = a1->f0x8_64 & 0xfffffffffffffff0;
        sub_1410f1f60(v2, local_38);
    }
    return;
}

int32_t sub_142d9efc0(struct s_142d9efc0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x138_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = sub_140c8aa30(v1, 0);
        a1->f0x138_32 = 0;
    } else {
        v2 = v1;
    }
    return v2;
}

int8_t sub_142d9eff0(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    if (*(uint8_t *)&g_146a1f968 == 1) {
        return sub_142d9eae0(a1);
    }
    v1 = sub_144ef6280(a1);
    if (v1 == 0) {
        v2 = 0;
    } else if ((*(uint8_t *)(v1 + 43) & 1) != 0) {
        v2 = 1;
    } else {
        v2 = *(uint8_t *)(v1 + 183) & 1;
    }
    return v2;
}

void sub_142d9f030(uint8_t a1)
{
    *(uint8_t *)&g_146a1f968 = a1;
    return;
}
