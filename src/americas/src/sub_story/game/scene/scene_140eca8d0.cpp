#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140eca8d0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint128_t sub_140eca8d0(struct s_140eca8d0_0 *a1, uint128_t a2)
{
    v256_t v1, v2;
    void *v3, *v4, *v6, *v7;
    uint128_t v5, v8;

    ((struct class_146530160 *)((struct class_146530160 *)a1))->vf18(a2);
    v1 = zext256_32((uint32_t)a2);
    v2 = v_shuffle32x8(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0);
    v3 = ((char *)((void *)a1)) + 112;
    *(v256_u *)v3 = v_fmul32x8(v2, *(v256_u *)v3);
    v4 = ((char *)((void *)a1)) + 144;
    *(uint128_t *)v4 = v_fmul32x4(trunc128_256(v2), *(uint128_u *)v4);
    v5 = a1->f0xf0_64;
    a1->f0xa0_64 = v_fmul32x4((uint128_t)a1->f0xa0_64, trunc128_256(v2));
    v6 = ((char *)((void *)a1)) + 176;
    *(v256_u *)v6 = v_fmul32x8(v2, *(v256_u *)v6);
    v7 = ((char *)((void *)a1)) + 208;
    v8 = v_fmul32x4(v5, trunc128_256(v2));
    *(v256_u *)v7 = v_fmul32x8(v2, *(v256_u *)v7);
    a1->f0xf0_64 = v8;
    return v8;
}

float class_146530160::vf18(float a2)
{
    uint128_t v1;
    float v2;

    v1 = (uint128_t)as_u32(a2);
    this->f0x28_64 = v_fmul32x4((uint128_t)this->f0x28_64, v_shuffle32x4(v1, v1, 0, 0, 0, 0));
    v2 = a2 * this->f0x44_f32;
    this->f0x44_f32 = v2;
    return v2;
}

struct class_1465315d0 *class_1465315d0::vf1()
{
    struct class_1465315d0 *v1;
    v256_t v2, v3;

    v1 = (struct class_1465315d0 *)sub_144f97130(288);
    if (v1 != NULL) {
        v2 = *(v256_u *)(((char *)((void *)this)) + 8);
        v3 = *(v256_u *)(((char *)((void *)this)) + 40);
        *(v256_u *)(((char *)((void *)v1)) + 68) = *(v256_u *)(((char *)((void *)this)) + 68);
        *(v256_u *)(((char *)((void *)v1)) + 40) = v3;
        *(v256_u *)(((char *)((void *)v1)) + 8) = v2;
        memcpy(((char *)((void *)v1)) + 112, ((char *)((void *)this)) + 112, 148);
        v1->vt = ((struct class_1465315d0_vtbl *)((void *)&g_1465315d0));
        v1->f0x110_8 = this->f0x110_8;
    }
    return v1;
}

struct class_146530210 *class_146530210::vf1()
{
    struct class_146530210 *v1;
    v256_t v2, v3;

    v1 = (struct class_146530210 *)sub_144f97130(320);
    if (v1 != NULL) {
        v2 = *(v256_u *)(((char *)((void *)this)) + 8);
        v3 = *(v256_u *)(((char *)((void *)this)) + 40);
        *(v256_u *)(((char *)((void *)v1)) + 68) = *(v256_u *)(((char *)((void *)this)) + 68);
        *(v256_u *)(((char *)((void *)v1)) + 40) = v3;
        *(v256_u *)(((char *)((void *)v1)) + 8) = v2;
        v1->vt = ((struct class_146530210_vtbl *)((void *)&g_146530210));
        memcpy(((char *)((void *)v1)) + 112, ((char *)((void *)this)) + 112, 194);
    }
    return v1;
}

uint128_t class_146530210::vf18(uint128_t a2)
{
    v256_t v1, v2;
    void *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10;
    uint128_t v11;

    ((struct class_146530160 *)((struct class_146530160 *)this))->vf18(a2);
    v1 = zext256_32((uint32_t)a2);
    v2 = v_shuffle32x8(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0);
    v3 = ((char *)((void *)this)) + 112;
    *(uint128_t *)v3 = v_fmul32x4(trunc128_256(v2), *(uint128_u *)v3);
    v4 = ((char *)((void *)this)) + 128;
    *(uint128_t *)v4 = v_fmul32x4(trunc128_256(v2), *(uint128_u *)v4);
    v5 = ((char *)((void *)this)) + 144;
    *(v256_u *)v5 = v_fmul32x8(v2, *(v256_u *)v5);
    this->f0xb0_64 = v_fmul32x4((uint128_t)this->f0xb0_64, trunc128_256(v2));
    this->f0xb8_f32 = as_f32((uint32_t)a2) * this->f0xb8_f32;
    this->f0x120_f32 = as_f32((uint32_t)a2) * this->f0x120_f32;
    this->f0xc0_f32 = as_f32((uint32_t)a2) * this->f0xc0_f32;
    v6 = ((char *)((void *)this)) + 200;
    *(uint128_u *)v6 = v_fmul32x4(trunc128_256(v2), *(uint128_u *)v6);
    this->f0xd8_f32 = as_f32((uint32_t)a2) * this->f0xd8_f32;
    v7 = ((char *)((void *)this)) + 224;
    *(uint128_t *)v7 = v_fmul32x4(trunc128_256(v2), *(uint128_u *)v7);
    v8 = ((char *)((void *)this)) + 240;
    *(uint128_t *)v8 = v_fmul32x4(trunc128_256(v2), *(uint128_u *)v8);
    v9 = ((char *)((void *)this)) + 256;
    *(uint128_t *)v9 = v_fmul32x4(trunc128_256(v2), *(uint128_u *)v9);
    v10 = ((char *)((void *)this)) + 272;
    v11 = v_fmul32x4(trunc128_256(v2), *(uint128_u *)v10);
    *(uint128_t *)v10 = v11;
    return v11;
}
