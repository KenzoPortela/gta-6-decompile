#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142eb43d0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ff6f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144fcb2d0.h"

struct class_146397840 *sub_142eb43d0(void)
{
    struct class_146397840 *v1;

    v1 = (struct class_146397840 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->f0x20_32 = 0;
        v1->f0x8_64 = 0xe4df46d500000000;
        v1->f0x10_8 = 0;
        v1->vt = ((struct class_146397840_vtbl *)((void *)&g_146397840));
        *(uint128_u *)(((char *)((void *)v1)) + 40) = 0;
    }
    return v1;
}

void sub_142eb4420(uint64_t a1, struct class_146397840 *a2)
{
    if (a2 != NULL) {
        a2->f0x20_32 = 0;
        a2->f0x8_64 = 0xe4df46d500000000;
        a2->f0x10_8 = 0;
        a2->vt = ((struct class_146397840_vtbl *)((void *)&g_146397840));
        *(uint128_u *)(((char *)((void *)a2)) + 40) = 0;
    }
    return;
}

int8_t class_146397840__vf0(uint64_t a1, uint32_t a2)
{
    uint32_t local_14;

    sub_142eb46a0(&local_14);
    if (local_14 != a2) {
        return class_1466220f0__vf0(((uint64_t)((struct class_1466220f0 *)&local_14)), a2);
    }
    return 1;
}

void *class_146397840__vf1(uint64_t a1, void *a2)
{
    sub_142eb46a0(a2);
    return a2;
}

void *class_146397840::vf2(void *a2)
{
    class_1466220f0__vf1(((uint64_t)((struct class_1466220f0 *)__noarg)), a2);
    return a2;
}

struct class_146397840 *class_146397840::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146397840_vtbl *)((void *)&g_146397840));
    this->f0x2c_32 = 0;
    v1 = this->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

struct class_14659e650 *class_146397840__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a52908));
}

void *class_146397840::vf10(void *a2, int32_t a3, uint64_t a4, uint8_t a5)
{
    void *v1, *v4;
    uint64_t v2;
    uint32_t v3, v5;
    uint32_t local_40;
    uint32_t local_30;
    uint32_t local_2c;

    if (a5 == 0) {
        this->vt->vf13(this, &local_30, a4);
        v1 = (void *)&g_1463952a0;
        v2 = (int8_t)this->f0x10_8;
        v3 = local_30;
        v4 = (void *)"%s 0x%08x";
    } else {
        v5 = this->f0xc_32;
        this->vt->vf13(this, &local_2c, a4);
        v2 = (int8_t)this->f0x10_8;
        v3 = local_2c;
        local_40 = v5;
        v1 = (void *)&g_1463952a0;
        v4 = (void *)"%s 0x%08x (0x%08x)";
    }
    return (void *)sub_144fcb2d0(a2, (int64_t)a3, v4, *(uint64_u *)(((char *)(v1)) + (v2 << 3)), v3);
}

void *class_146397840::vf13(void *a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint128_t v3;

    v1 = this->f0x2c_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = sub_142eb4640(0.0, (float)(int64_t)(uint64_t)(v1 - 1), a3);
        v2 = *(uint32_u *)(this->f0x30_64 + ((uint64_t)f32_to_i32_trunc(as_f32((uint32_t)v3)) << 2));
    }
    *(uint32_u *)a2 = v2;
    return a2;
}

int32_t class_146397840::vf14(void *a2)
{
    uint64_t r8;
    uint32_t v1;
    uint32_t local_14;

    this->vt->vf13(this, &local_14, r8);
    v1 = local_14;
    *(uint32_u *)a2 = v1;
    return v1;
}

float sub_142eb4640(float a1, float a2, uint64_t a3)
{
    return f32_fma((float)(int32_t)(((uint32_t)(a3 >> 32) + (uint32_t)a3 * 0x7aa7) & 0x7fff), (a2 - a1) * 3.0517578e-5f, a1);
}

void *class_1466220f0__vf1(uint64_t a1, void *a2)
{
    sub_142eb4690(a2);
    return a2;
}

void sub_142eb4690(void *a1)
{
    *(uint32_u *)a1 = 0xd47f7deb;
    return;
}

void sub_142eb46a0(void *a1)
{
    *(uint32_u *)a1 = 0xebfe4943;
    return;
}

int8_t class_1466220f0__vf0(uint64_t a1, uint32_t a2)
{
    uint32_t local_14;

    sub_142eb4690(&local_14);
    return (a2 == 0x7f8f784f) | (local_14 == a2);
}
