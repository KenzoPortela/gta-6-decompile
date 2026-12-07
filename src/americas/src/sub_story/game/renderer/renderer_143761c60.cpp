#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143761c60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_140e4f9e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1458779f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458e4a60.h"

struct class_146505680 *class_146505680::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_146505680_vtbl *)((void *)&g_146505680));
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

int8_t class_146505680__vf0(uint64_t a1, uint32_t a2)
{
    return a2 == 0xd53f6186;
}

struct class_14659e650 *class_146505680__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bafad0));
}

void sub_143761cd0(uint64_t a1, struct class_1465056e0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_1465056e0 *)(a2))->ctor(); return;
    }
    return;
}

int8_t class_1465056e0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xd53f6186) | (a2 == 0xdad517ba);
}

void *class_1465056e0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xdad517ba;
    return a2;
}

struct class_1465056e0 *class_1465056e0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;
    void *v2;

    this->vt = ((struct class_1465056e0_vtbl *)((void *)&g_1465056e0));
    if (this->f0x42_16 != 0) {
        v1 = this->f0x38_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    this->vt = ((struct class_1465056e0_vtbl *)((void *)&g_146505680));
    v2 = (void *)this->f0x8_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

void sub_143761d80(uint64_t a1, struct class_1465056b0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_1465056b0 *)(a2))->ctor(); return;
    }
    return;
}

int8_t class_1465056b0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xd53f6186) | (a2 == 0x35ae37f5);
}

void *class_1465056b0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x35ae37f5;
    return a2;
}

struct class_1465056b0 *class_1465056b0::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_1465056b0_vtbl *)((void *)&g_146505680));
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_146505680 *sub_143761e10(void)
{
    struct class_146505680 *v1;

    v1 = (struct class_146505680 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_146505680 *)(v1))->ctor();
    }
    return v1;
}

void sub_143761e40(uint64_t a1, struct class_146505680 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146505680 *)(a2))->ctor(); return;
}

struct class_146505680 *class_146505680::ctor()
{
    this->vt = ((struct class_146505680_vtbl *)((void *)&g_146505680));
    sub_140e4f9e0(((char *)((void *)this)) + 16);
    sub_140e4f9e0(((char *)((void *)this)) + 24);
    sub_140e4f9e0(((char *)((void *)this)) + 32);
    this->f0x8_64 = 0;
    return this;
}
