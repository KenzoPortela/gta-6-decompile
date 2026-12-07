#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e3fe60.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/network/network_143e3fdf0.h"

int32_t class_146558760::vf10(void *a2, struct s_143e3fe70_2 *a3)
{
    return sub_143e3fe70(this, a2, a3);
}

int32_t sub_143e3fe70(struct class_146558760 *a1, void *a2, struct s_143e3fe70_2 *a3)
{
    void *v1, *v3;
    uint64_t v2, v4, v5;
    uint16_t v6, v7, v8;
    uint32_t v9;

    v1 = (void *)a1->f0x28_64;
    v2 = sub_143e3fdf0(a1, ((struct s_144fcd060_0 *)(VCALL(v1, 1)(v1))), v1);
    v3 = (void *)a1->f0x30_64;
    v4 = sub_143e3fdf0(a1, ((struct s_144fcd060_0 *)(VCALL(v3, 1)(v3))), v3);
    v5 = *(uint64_u *)(a3->f0x8_64 + 16);
    v6 = *(uint16_u *)(v2 + v5);
    v7 = *(uint16_u *)(v4 + v5);
    v8 = *(uint16_u *)a2;
    v9 = v8 < v6 ? (uint32_t)v6 : (v8 < v7 ? (uint32_t)v8 : (uint32_t)v7);
    *(uint16_u *)a2 = v9;
    return v9;
}

int32_t class_146558760::sub_143e3fef0(void *a2, struct s_143e3ff00_2 *a3)
{
    return sub_143e3ff00(this, a2, a3);
}

int32_t sub_143e3ff00(struct class_146558760 *a1, void *a2, struct s_143e3ff00_2 *a3)
{
    void *v1, *v3;
    uint64_t v2, v4, v6;
    int32_t v5, v7, v8, v9;

    v1 = (void *)a1->f0x28_64;
    v2 = sub_143e3fdf0(a1, ((struct s_144fcd060_0 *)(VCALL(v1, 1)(v1))), v1);
    v3 = (void *)a1->f0x30_64;
    v4 = sub_143e3fdf0(a1, ((struct s_144fcd060_0 *)(VCALL(v3, 1)(v3))), v3);
    v5 = *(uint32_u *)a2;
    v6 = *(uint64_u *)(a3->f0x8_64 + 16);
    v7 = *(uint32_u *)(v4 + v6);
    v8 = *(uint32_u *)(v2 + v6);
    v9 = v5 < v8 ? v8 : (v5 < v7 ? v5 : v7);
    *(uint32_u *)a2 = v9;
    return v9;
}

uint64_t class_146558760::vf11(void *a2, struct s_143e3ff90_2 *a3)
{
    return sub_143e3ff90(this, a2, a3);
}

int64_t sub_143e3ff90(struct class_146558760 *a1, void *a2, struct s_143e3ff90_2 *a3)
{
    void *v1, *v3;
    uint64_t v2, v4, v6;
    int64_t v5, v7, v8, v9;

    v1 = (void *)a1->f0x28_64;
    v2 = sub_143e3fdf0(a1, ((struct s_144fcd060_0 *)(VCALL(v1, 1)(v1))), v1);
    v3 = (void *)a1->f0x30_64;
    v4 = sub_143e3fdf0(a1, ((struct s_144fcd060_0 *)(VCALL(v3, 1)(v3))), v3);
    v5 = *(uint64_u *)a2;
    v6 = *(uint64_u *)(a3->f0x8_64 + 16);
    v7 = *(uint64_u *)(v4 + v6);
    v8 = *(uint64_u *)(v2 + v6);
    v9 = v5 < v8 ? v8 : (v5 < v7 ? v5 : v7);
    *(uint64_u *)a2 = v9;
    return v9;
}

int32_t class_146558760::vf14(void *a2, struct s_143e40020_2 *a3)
{
    return sub_143e40020(this, a2, a3);
}

uint32_t sub_143e40020(struct class_146558760 *a1, void *a2, struct s_143e40020_2 *a3)
{
    void *v1, *v3;
    uint64_t v2, v4, v6;
    uint32_t v5, v7, v8, v9;

    v1 = (void *)a1->f0x28_64;
    v2 = sub_143e3fdf0(a1, ((struct s_144fcd060_0 *)(VCALL(v1, 1)(v1))), v1);
    v3 = (void *)a1->f0x30_64;
    v4 = sub_143e3fdf0(a1, ((struct s_144fcd060_0 *)(VCALL(v3, 1)(v3))), v3);
    v5 = *(uint32_u *)a2;
    v6 = *(uint64_u *)(a3->f0x8_64 + 16);
    v7 = *(uint32_u *)(v4 + v6);
    v8 = *(uint32_u *)(v2 + v6);
    v9 = v5 < v8 ? v8 : (v5 < v7 ? v5 : v7);
    *(uint32_u *)a2 = v9;
    return v9;
}

uint64_t class_146558760::vf13(void *a2, struct s_143e400b0_2 *a3)
{
    return sub_143e400b0(this, a2, a3);
}

uint64_t sub_143e400b0(struct class_146558760 *a1, void *a2, struct s_143e400b0_2 *a3)
{
    void *v1, *v3;
    uint64_t v2, v4, v5, v6, v7, v8, v9;

    v1 = (void *)a1->f0x28_64;
    v2 = sub_143e3fdf0(a1, ((struct s_144fcd060_0 *)(VCALL(v1, 1)(v1))), v1);
    v3 = (void *)a1->f0x30_64;
    v4 = sub_143e3fdf0(a1, ((struct s_144fcd060_0 *)(VCALL(v3, 1)(v3))), v3);
    v5 = *(uint64_u *)a2;
    v6 = *(uint64_u *)(a3->f0x8_64 + 16);
    v7 = *(uint64_u *)(v4 + v6);
    v8 = *(uint64_u *)(v2 + v6);
    v9 = v5 < v8 ? v8 : (v5 < v7 ? v5 : v7);
    *(uint64_u *)a2 = v9;
    return v9;
}

uint64_t class_146558760::vf15(void *a2, struct s_143e40140_2 *a3)
{
    return sub_143e40140(this, a2, a3);
}

uint64_t sub_143e40140(struct class_146558760 *a1, void *a2, struct s_143e40140_2 *a3)
{
    void *v1, *v3;
    uint64_t v2, v4, v6;
    float v5, v7;

    v1 = (void *)a1->f0x28_64;
    v2 = sub_143e3fdf0(a1, ((struct s_144fcd060_0 *)(VCALL(v1, 1)(v1))), v1);
    v3 = (void *)a1->f0x30_64;
    v4 = sub_143e3fdf0(a1, ((struct s_144fcd060_0 *)(VCALL(v3, 1)(v3))), v3);
    v5 = *(float_u *)a2;
    v6 = *(uint64_u *)(a3->f0x8_64 + 16);
    v7 = *(float_u *)(v2 + v6);
    *(uint32_u *)a2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 < v7), (uint128_t)as_u32(v7), (uint128_t)as_u32(f32_min_x86(*(float_u *)(v4 + v6), v5)));
    return v4;
}

int16_t class_146558760::vf16(void *a2, struct s_143e3fe70_2 *a3)
{
    uint16_t v1;
    uint16_t local_12;

    local_12 = *(uint16_u *)a2;
    sub_143e3fe70(this, &local_12, a3);
    v1 = local_12;
    *(uint16_u *)a2 = v1;
    return v1;
}
