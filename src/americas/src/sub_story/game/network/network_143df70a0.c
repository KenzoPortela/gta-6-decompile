#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143df70a0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/audio/audio_140450a80.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/streaming/streaming_14221f4b0.h"

int32_t sub_143df70a0(struct s_143df70a0_0 *a1, uint32_t a2)
{
    if (a1 == NULL) {
        return 0;
    }
    if ((a1->f0x14_8 & 4) == 0) {
        return sub_143df73f0((void *)a1 + 40, a2);
    }
    return sub_143df73f0(a1->f0x28_64, a2);
}

int32_t sub_143df70d0(struct s_143df70d0_0 *a1)
{
    struct s_143df70d0_32 *v1;
    int64_t v2;

    v1 = (struct s_143df70d0_32 *)a1->f0x0_64;
    v2 = sub_143df70a0(v1->f0x0_64, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v2;
    return v2;
}

int32_t sub_143df7100(struct s_143df7100_0 *a1)
{
    struct s_143df7100_32 *v1;
    uint64_t v2;

    v1 = (struct s_143df7100_32 *)a1->f0x0_64;
    v2 = sub_143df70a0(v1->f0x0_64, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v2;
    return v2;
}

uint64_t sub_143df7130(struct s_143df7130_0 *a1, uint32_t a2)
{
    if (a1 == NULL) {
        return 0;
    }
    if ((a1->f0x14_8 & 4) == 0) {
        return sub_143df7400((void *)a1 + 40, a2);
    }
    return sub_143df7400(a1->f0x28_64, a2);
}

uint64_t sub_143df7160(struct s_143df7160_0 *a1)
{
    struct s_143df7160_32 *v1;
    uint64_t v2;

    v1 = (struct s_143df7160_32 *)a1->f0x0_64;
    v2 = sub_143df7130(v1->f0x0_64, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = v2;
    return v2;
}

int32_t sub_143df7190(struct s_143df7190_0 *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        if ((a1->f0x14_8 & 4) != 0) {
            v2 = (void *)a1->f0x28_64;
        } else {
            v2 = (void *)a1 + 40;
        }
        v1 = sub_143df73f0(v2, a2);
    }
    return v1;
}

int16_t sub_143df71c0(struct s_143df71c0_0 *a1)
{
    struct s_143df71c0_32 *v1;
    int64_t v2;

    v1 = (struct s_143df71c0_32 *)a1->f0x0_64;
    v2 = sub_143df7190(v1->f0x0_64, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (int16_t)v2;
    return v2;
}

int16_t sub_143df71f0(struct s_143df71f0_0 *a1)
{
    struct s_143df71f0_32 *v1;
    uint64_t v2;

    v1 = (struct s_143df71f0_32 *)a1->f0x0_64;
    v2 = sub_143df7190(v1->f0x0_64, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint16_t)v2;
    return v2;
}

int8_t sub_143df7220(struct s_143df7220_0 *a1)
{
    struct s_143df7220_32 *v1;
    int64_t v2;

    v1 = (struct s_143df7220_32 *)a1->f0x0_64;
    v2 = sub_143df7190(v1->f0x0_64, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (int8_t)v2;
    return v2;
}

int8_t sub_143df7250(struct s_143df7250_0 *a1)
{
    struct s_143df7250_32 *v1;
    uint64_t v2;

    v1 = (struct s_143df7250_32 *)a1->f0x0_64;
    v2 = sub_143df7190(v1->f0x0_64, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return v2;
}

float sub_143df7280(struct s_143df72d0_0 *a1, uint128_t a2)
{
    float v1;

    v1 = (float)as_f64((uint64_t)sub_143df72d0(a1, a2));
    return v1;
}

void *sub_143df72a0(struct s_143df72a0_0 *a1, uint128_t a2)
{
    uint128_t v1;
    void *v2;

    v1 = sub_143df7280(*(uint64_u *)a1->f0x0_64, a2);
    *(uint64_u *)a1->f0x8_64 = 0;
    v2 = (void *)a1->f0x8_64;
    *(uint32_u *)v2 = v1;
    return v2;
}

uint128_t sub_143df72d0(struct s_143df72d0_0 *a1, uint128_t a2)
{
    struct s_143df72d0_32 *v1;
    uint8_t v2;
    uint16_t v3;
    uint128_t v4;
    uint32_t v5;
    uint32_t v6;
    void *v7;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_143df72d0_32 *)a1->f0x0_64;
    v2 = v1->f0x6c_32;
    if ((v2 & 0x18) != 0) {
        v3 = v1->f0x70_16;
        if ((v2 & 0x40) != 0) {
            if (v3 == 4) {
                return insert128(a2, as_u64((double)(int32_t)a1->f0x8_32), 0, 64);
            }
            if (v3 == 2) {
                return insert128(a2, as_u64((double)(int32_t)(int16_t)a1->f0x8_16), 0, 64);
            }
            if (v3 != 1) {
                return insert128(a2, as_u64((double)(int64_t)a1->f0x8_64), 0, 64);
            }
            return insert128(a2, as_u64((double)(int32_t)(int8_t)a1->f0x8_8), 0, 64);
        }
        if (v3 == 4) {
            return insert128(a2, as_u64((double)(int64_t)(uint64_t)a1->f0x8_32), 0, 64);
        }
        if (v3 == 2) {
            return insert128(a2, as_u64((double)(int32_t)(uint32_t)a1->f0x8_16), 0, 64);
        }
        if (v3 != 1) {
            v4 = v_fsub64x2(v_shuffle32x4((uint128_t)a1->f0x8_64, 0x4530000043300000, 0, 4, 1, 5), u128(0x4530000000000000, 0x4330000000000000));
            return v_fadd64x2(v_shuffle64x2(v4, v4, 0, 2), v_shuffle64x2(v4, v4, 1, 3));
        }
        return insert128(a2, as_u64((double)(int32_t)(uint32_t)a1->f0x8_8), 0, 64);
    }
    v5 = v1->f0x1c_32;
    if (v5 >= 0) {
        return 0;
    }
    v6 = ((uint32_t)v5 & 0x3fffffff) - 6;
    if (v6 > 12) {
        return 0;
    }
    switch ((uint64_t)v6) {
    case 0:
        if ((a1->f0x14_8 & 4) != 0) {
            v7 = (void *)a1->f0x28_64;
        } else {
            v7 = (void *)a1 + 40;
        }
        return atof(v7);
    case 1:
        return insert128(a2, as_u64((double)(int32_t)(int8_t)a1->f0x8_8), 0, 64);
    case 2:
        return insert128(a2, as_u64((double)(int32_t)(uint32_t)a1->f0x8_8), 0, 64);
    case 3:
        return insert128(a2, as_u64((double)(int32_t)(int16_t)a1->f0x8_16), 0, 64);
    case 4: case 12:
        return insert128(a2, as_u64((double)(int32_t)(uint32_t)a1->f0x8_16), 0, 64);
    case 5:
        return insert128(a2, as_u64((double)(int32_t)a1->f0x8_32), 0, 64);
    case 6:
        return insert128(a2, as_u64((double)(int64_t)(uint64_t)a1->f0x8_32), 0, 64);
    case 7:
        return insert128(a2, as_u64((double)(int64_t)a1->f0x8_64), 0, 64);
    case 8:
        v4 = v_fsub64x2(v_shuffle32x4((uint128_t)a1->f0x8_64, 0x4530000043300000, 0, 4, 1, 5), u128(0x4530000000000000, 0x4330000000000000));
        return v_fadd64x2(v_shuffle64x2(v4, v4, 0, 2), v_shuffle64x2(v4, v4, 1, 3));
    case 9:
        return insert128(a2, as_u64((double)as_f32(a1->f0x8_32)), 0, 64);
    case 10:
        return a1->f0x8_64;
    case 11:
        if (a1->f0x8_8 == 0) {
            return 0;
        }
        return 0x3ff0000000000000;
    default:
        __unreachable();
    }
}

void *sub_143df73c0(struct s_143df73c0_0 *a1, uint128_t a2)
{
    uint128_t v1;
    void *v2;

    v1 = sub_143df72d0(*(uint64_u *)a1->f0x0_64, a2);
    v2 = (void *)a1->f0x8_64;
    *(uint64_u *)v2 = v1;
    return v2;
}

int32_t sub_143df73f0(void *a1, uint32_t a2)
{
    return strtol(a1, 0, a2);
}

uint64_t sub_143df7400(void *a1, uint32_t a2)
{
    return sub_14221f4b0(a1, a2);
}
