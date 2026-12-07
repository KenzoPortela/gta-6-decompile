#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142eb46e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/physics/physics_142eb43d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144fcb2d0.h"

struct class_1463977c0 *sub_142eb46e0(void)
{
    struct class_1463977c0 *v1;

    v1 = (struct class_1463977c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0xe4df46d58451f94f;
        v1->f0x10_8 = 0;
        v1->f0x20_32 = 0;
        v1->vt = ((struct class_1463977c0_vtbl *)((void *)&g_1463977c0));
        *(uint128_u *)(((char *)((void *)v1)) + 40) = 0;
    }
    return v1;
}

void sub_142eb4730(uint64_t a1, struct class_1463977c0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0xe4df46d58451f94f;
        a2->f0x10_8 = 0;
        a2->f0x20_32 = 0;
        a2->vt = ((struct class_1463977c0_vtbl *)((void *)&g_1463977c0));
        *(uint128_u *)(((char *)((void *)a2)) + 40) = 0;
    }
    return;
}

int8_t class_1463977c0__vf0(uint64_t a1, uint32_t a2)
{
    uint32_t local_14;

    sub_142eb4930(&local_14);
    if (local_14 != a2) {
        return class_1466ceab0__vf0(((uint64_t)((struct class_1466ceab0 *)&local_14)), a2);
    }
    return 1;
}

void *class_1463977c0__vf1(uint64_t a1, void *a2)
{
    sub_142eb4930(a2);
    return a2;
}

void *sub_142eb47b0(uint64_t a1, void *a2)
{
    class_1466ceab0__vf1(((uint64_t)((struct class_1466ceab0 *)__noarg)), a2);
    return a2;
}

struct class_1463977c0 *class_1463977c0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463977c0_vtbl *)((void *)&g_1463977c0));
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

struct class_14659e650 *class_1463977c0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a52878));
}

void *class_1463977c0::vf10(void *a2, int32_t a3, uint64_t a4, uint8_t a5)
{
    double v1;
    void *v2, *v5;
    uint64_t v3, v4;
    uint32_t v6;
    uint128_t v7;
    uint32_t local_30;

    if (a5 == 0) {
        v1 = (double)as_f32(((uint32_t (*)(FD_ANYARGS))this->vt->vf13)(this, a4));
        v2 = (void *)&g_1463952a0;
        v3 = (int8_t)this->f0x10_8;
        v4 = a3;
        v5 = (void *)"%s %f";
    } else {
        v6 = this->f0xc_32;
        v7 = this->vt->vf13(this, a4);
        v3 = (int8_t)this->f0x10_8;
        local_30 = v6;
        v1 = (double)as_f32((uint32_t)v7);
        v2 = (void *)&g_1463952a0;
        v4 = a3;
        v5 = (void *)"%s %f 0x%08x)";
    }
    return (void *)sub_144fcb2d0(a2, v4, v5, *(uint64_u *)(((char *)(v2)) + (v3 << 3)), v1);
}

int32_t class_1463977c0::vf13(uint64_t a2)
{
    uint32_t v1, v2;

    v1 = this->f0x2c_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v2 = f32_to_i32_trunc(as_f32((uint32_t)sub_142eb4640(0.0, (float)(int64_t)(uint64_t)(v1 - 1), a2)));
    }
    return v2;
}

void *class_1466ceab0__vf1(uint64_t a1, void *a2)
{
    sub_1405fda20(a2);
    return a2;
}

void sub_142eb4930(void *a1)
{
    *(uint32_u *)a1 = 0x1ac08ffd;
    return;
}

int8_t class_1466ceab0__vf0(uint64_t a1, uint32_t a2)
{
    uint32_t local_14;

    sub_1405fda20(&local_14);
    return (a2 == 0x7f8f784f) | (local_14 == a2);
}

struct class_146397740 *sub_142eb4970(void)
{
    struct class_146397740 *v1;

    v1 = (struct class_146397740 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0xe4df46d58451f94f;
        v1->f0x10_8 = 0;
        v1->f0x20_32 = 0;
        v1->vt = ((struct class_146397740_vtbl *)((void *)&g_146397740));
        *(uint128_u *)(((char *)((void *)v1)) + 40) = 0;
    }
    return v1;
}

void sub_142eb49c0(uint64_t a1, struct class_146397740 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0xe4df46d58451f94f;
        a2->f0x10_8 = 0;
        a2->f0x20_32 = 0;
        a2->vt = ((struct class_146397740_vtbl *)((void *)&g_146397740));
        *(uint128_u *)(((char *)((void *)a2)) + 40) = 0;
    }
    return;
}

int8_t class_146397740__vf0(uint64_t a1, uint32_t a2)
{
    uint32_t local_14;

    sub_142eb4bc0(&local_14);
    if (local_14 != a2) {
        return class_1463974a0__vf0(((uint64_t)((struct class_1463974a0 *)&local_14)), a2);
    }
    return 1;
}

void *class_146397740__vf1(uint64_t a1, void *a2)
{
    sub_142eb4bc0(a2);
    return a2;
}

void *sub_142eb4a40(uint64_t a1, void *a2)
{
    class_1463974a0__vf1(((uint64_t)((struct class_1463974a0 *)__noarg)), a2);
    return a2;
}

struct class_146397740 *class_146397740::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146397740_vtbl *)((void *)&g_146397740));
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

struct class_14659e650 *class_146397740__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a527e8));
}

void *class_146397740::vf10(void *a2, int32_t a3, uint64_t a4, uint8_t a5)
{
    uint64_t v1, v2, v6;
    void *v3, *v4;
    uint32_t v5;
    uint32_t local_38;
    uint32_t local_30;

    if (a5 == 0) {
        v1 = this->vf13(a4);
        v2 = (int8_t)this->f0x10_8;
        local_38 = v1;
        v3 = (void *)&g_1463952a0;
        v4 = (void *)"%s %d";
    } else {
        v5 = this->f0xc_32;
        v6 = this->vf13(a4);
        v2 = (int8_t)this->f0x10_8;
        local_30 = v5;
        local_38 = v6;
        v3 = (void *)&g_1463952a0;
        v4 = (void *)"%s %d (0x%08x)";
    }
    return (void *)sub_144fcb2d0(a2, (int64_t)a3, v4, *(uint64_u *)(((char *)(v3)) + (v2 << 3)));
}

int32_t class_146397740::vf13(uint64_t a2)
{
    uint32_t v1, v2;
    uint128_t v3;

    v1 = this->f0x2c_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = sub_142eb4640(0.0, (float)(int64_t)(uint64_t)(v1 - 1), a2);
        v2 = *(uint32_u *)(this->f0x30_64 + ((uint64_t)f32_to_i32_trunc(as_f32((uint32_t)v3)) << 2));
    }
    return v2;
}

void *class_1463974a0__vf1(uint64_t a1, void *a2)
{
    sub_1405fde70(a2);
    return a2;
}

void sub_142eb4bc0(void *a1)
{
    *(uint32_u *)a1 = 0xda66fea8;
    return;
}

int8_t class_1463974a0__vf0(uint64_t a1, uint32_t a2)
{
    uint32_t local_14;

    sub_1405fde70(&local_14);
    return (a2 == 0x7f8f784f) | (local_14 == a2);
}

struct class_1463976c0 *sub_142eb4c00(void)
{
    struct class_1463976c0 *v1;

    v1 = (struct class_1463976c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0xe4df46d58451f94f;
        v1->f0x10_8 = 0;
        v1->f0x20_32 = 0;
        v1->vt = ((struct class_1463976c0_vtbl *)((void *)&g_1463976c0));
    }
    return v1;
}

void sub_142eb4c40(uint64_t a1, struct class_1463976c0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0xe4df46d58451f94f;
        a2->f0x10_8 = 0;
        a2->f0x20_32 = 0;
        a2->vt = ((struct class_1463976c0_vtbl *)((void *)&g_1463976c0));
    }
    return;
}

int8_t class_1463976c0__vf0(uint64_t a1, uint32_t a2)
{
    uint32_t local_14;

    sub_142eb4dc0(&local_14);
    if (local_14 != a2) {
        return class_1466ceab0__vf0(((uint64_t)((struct class_1466ceab0 *)&local_14)), a2);
    }
    return 1;
}

void *class_1463976c0__vf1(uint64_t a1, void *a2)
{
    sub_142eb4dc0(a2);
    return a2;
}

struct class_14659e650 *class_1463976c0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a52750));
}

void *class_1463976c0::vf10(void *a2, int32_t a3, uint64_t a4, uint8_t a5)
{
    double v1, v2, v5, v9, v10;
    uint128_t v3, v12;
    uint64_t v4, v7;
    void *v6, *v8;
    uint32_t v11;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;

    if (a5 == 0) {
        v1 = (double)this->f0x2c_f32;
        v2 = (double)this->f0x28_f32;
        this->vf13(a4, (uint64_t)(&v3));
        v4 = (int8_t)this->f0x10_8;
        local_58 = as_u64(v1);
        local_60 = as_u64(v2);
        v5 = (double)as_f32((uint32_t)v3);
        v6 = (void *)&g_1463952a0;
        v7 = a3;
        v8 = (void *)"%s %f (Range: %f-%f)";
    } else {
        v9 = (double)this->f0x2c_f32;
        v10 = (double)this->f0x28_f32;
        v11 = this->f0xc_32;
        this->vf13(a4, (uint64_t)(&v12));
        v4 = (int8_t)this->f0x10_8;
        local_50 = v11;
        local_58 = as_u64(v9);
        local_60 = as_u64(v10);
        v5 = (double)as_f32((uint32_t)v12);
        v6 = (void *)&g_1463952a0;
        v7 = a3;
        v8 = (void *)"%s %f (Range: %f-%f) (0x%08x)";
    }
    return (void *)sub_144fcb2d0(a2, v7, v8, *(uint64_u *)(((char *)(v6)) + (v4 << 3)), v5);
}

uint64_t class_1463976c0::vf13(uint64_t a2, uint64_t x1)
{
    return sub_142eb4640(this->f0x28_32, this->f0x2c_32, a2);
}

void sub_142eb4dc0(void *a1)
{
    *(uint32_u *)a1 = 0xbfc16728;
    return;
}

struct class_146397640 *sub_142eb4dd0(void)
{
    struct class_146397640 *v1;

    v1 = (struct class_146397640 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0xe4df46d58451f94f;
        v1->f0x10_8 = 0;
        v1->f0x20_32 = 0;
        v1->vt = ((struct class_146397640_vtbl *)((void *)&g_146397640));
    }
    return v1;
}

void sub_142eb4e10(uint64_t a1, struct class_146397640 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0xe4df46d58451f94f;
        a2->f0x10_8 = 0;
        a2->f0x20_32 = 0;
        a2->vt = ((struct class_146397640_vtbl *)((void *)&g_146397640));
    }
    return;
}

int8_t class_146397640__vf0(uint64_t a1, uint32_t a2)
{
    uint32_t local_14;

    sub_142eb4f70(&local_14);
    if (local_14 != a2) {
        return class_1463974a0__vf0(((uint64_t)((struct class_1463974a0 *)&local_14)), a2);
    }
    return 1;
}

void *class_146397640__vf1(uint64_t a1, void *a2)
{
    sub_142eb4f70(a2);
    return a2;
}

struct class_14659e650 *class_146397640__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a526c8));
}

void *class_146397640::vf10(void *a2, int32_t a3, uint64_t a4, uint8_t a5)
{
    uint32_t v1, v2, v7, v8, v9;
    int64_t v3, v10;
    uint64_t v4;
    void *v5, *v6;
    uint32_t local_58;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_40;

    if (a5 == 0) {
        v1 = this->f0x28_32;
        v2 = this->f0x2c_32;
        v3 = this->vf13(a4);
        v4 = (int8_t)this->f0x10_8;
        local_48 = v2;
        local_50 = v1;
        local_58 = v3;
        v5 = (void *)&g_1463952a0;
        v6 = (void *)"%s %d (Range: %d-%d)";
    } else {
        v7 = this->f0x2c_32;
        v8 = this->f0xc_32;
        v9 = this->f0x28_32;
        v10 = this->vf13(a4);
        v4 = (int8_t)this->f0x10_8;
        local_40 = v8;
        local_48 = v7;
        local_50 = v9;
        local_58 = v10;
        v5 = (void *)&g_1463952a0;
        v6 = (void *)"%s %d (Range: %d-%d) (0x%08x)";
    }
    return (void *)sub_144fcb2d0(a2, (int64_t)a3, v6, *(uint64_u *)(((char *)(v5)) + (v4 << 3)));
}

int32_t class_146397640::vf13(uint64_t a2)
{
    uint128_t xmm0;
    int32_t v1;

    v1 = f32_to_i32_trunc(as_f32((uint32_t)sub_142eb4640(insert128(xmm0, as_u32((float)(int32_t)this->f0x28_32), 0, 32), (float)(int32_t)this->f0x2c_32, a2)));
    return v1;
}

void sub_142eb4f70(void *a1)
{
    *(uint32_u *)a1 = 0xc0527894;
    return;
}
