#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14573b8d0.h"
#include "americas/src/sub_story/game/audio/audio_1409c3150.h"
#include "americas/src/sub_story/game/audio/audio_1410d7ff0.h"
#include "americas/src/sub_story/game/physics/physics_1448982c0.h"

struct class_14668b010 *class_14668b010::ctor(struct s_1410d8630_1 *a2, void *a3)
{
    uint128_t v1, v2, v4;
    uint32_t v3, v5;
    uint8_t v6;
    void *v7;
    uint128_t local_38;
    uint128_t local_28;

    ((struct class_14668a620 *)((struct class_14668a620 *)this))->ctor(a2, a3);
    this->vt = ((struct class_14668b010_vtbl *)((void *)&g_14668b010));
    if (a2->f0x70_8 != 1) {
        v1 = *(uint128_t *)(((char *)((void *)a2)) + 64);
        *(uint128_t *)(((char *)((void *)this)) + 128) = v1;
        *(uint128_t *)(((char *)((void *)this)) + 144) = v1;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v2);
        v3 = (uint32_t)(uint16_t)v2 | 0x10000;
        this->vf20(v3, v3);
    } else {
        *(uint128_t *)(((char *)((void *)this)) + 96) = *(uint128_t *)(((char *)((void *)a2)) + 80);
        *(uint128_t *)(((char *)((void *)this)) + 112) = *(uint128_t *)(((char *)((void *)a2)) + 96);
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v4);
        v5 = (uint32_t)(uint16_t)v4 | 0x10000;
        this->vf19(v5, v5);
    }
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    v6 = (this->f0x138_8 & 0xfe) | a2->f0x71_8;
    this->f0x138_8 = v6;
    this->f0x138_8 = (v6 & 0xfd) | (a2->f0x72_8 << 1);
    v7 = ((char *)((void *)a2)) + 144;
    local_28 = *(uint128_t *)v7;
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 128);
    sub_14573ba60(((char *)((void *)this)) + 224, ((char *)((void *)this)) + 240, &local_38, &local_28);
    *(uint128_t *)(((char *)((void *)this)) + 192) = *(uint128_t *)(((char *)((void *)a2)) + 224);
    *(uint128_t *)(((char *)((void *)this)) + 208) = *(uint128_t *)(((char *)((void *)a2)) + 240);
    *(uint128_t *)(((char *)((void *)this)) + 256) = *(uint128_t *)v7;
    *(uint128_t *)(((char *)((void *)this)) + 272) = *(uint128_t *)(((char *)((void *)a2)) + 176);
    *(uint128_t *)(((char *)((void *)this)) + 288) = *(uint128_t *)(((char *)((void *)a2)) + 192);
    this->f0x130_64 = a2->f0xd0_64;
    this->f0x138_8 = (this->f0x138_8 & 0xfb) | (a2->f0xa0_8 << 2);
    return this;
}

void sub_14573ba60(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2;

    v1 = *(uint128_t *)a3;
    *(uint128_t *)a1 = v_fmul32x4(v1, v1);
    v2 = *(uint128_t *)a4;
    *(uint128_t *)a2 = v_fmul32x4(v_fadd32x4(v2, v2), *(uint128_u *)a3);
    return;
}
