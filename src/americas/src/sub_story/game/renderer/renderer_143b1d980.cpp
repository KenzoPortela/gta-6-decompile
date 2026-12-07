#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143b1d980.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5240.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5280.h"
#include "americas/src/sub_story/game/renderer/renderer_142078380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146529820 *sub_143b1d980(struct class_146529820 *a1, uint32_t a2)
{
    ((struct class_146529820 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 24);
    }
    return a1;
}

int8_t class_14652b700__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xe58bcf93) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x7755f31e) | (a2 == 0xa02fc1ea);
    }
    return v1;
}

void *class_14652b700__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xe58bcf93;
    return a2;
}

void *sub_143b1d9e0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xa02fc1ea;
    return a2;
}

int32_t class_14652b700::vf4(void *a2)
{
    uint8_t v1;
    uint64_t v2, v5;
    void *v3, *v6;
    uint32_t v4;

    v1 = *(uint8_t *)(*(uint64_u *)a2 + 48);
    if (!(v1 == 3)) {
        if (v1 != 2) {
            return 1;
        }
        if (this->f0xc_32 == 0) {
            return 1;
        }
        v5 = 0;
        do {
            v6 = *(ptr_u *)(this->f0x10_64 + (v5 << 3));
            if (v6 == NULL) {
                return 1;
            }
            if ((uint32_t)sub_140591ea0(v6) == 2) {
                return 2;
            }
            v5 = v5 + 1;
        } while (v5 < this->f0xc_32);
        v4 = 1;
    } else {
        if (this->f0xc_32 == 0) {
            return 1;
        }
        v2 = 0;
        do {
            v3 = *(ptr_u *)(this->f0x10_64 + (v2 << 3));
            if (__builtin_expect(!!(v6 == NULL), 0)) {
                return 1;
            }
            if ((uint32_t)sub_140591ea0(v3) == 2) {
                return 2;
            }
            v2 = v2 + 1;
        } while (v2 < this->f0xc_32);
        v4 = 1;
    }
    return v4;
}

int32_t class_146529820::vf5()
{
    uint32_t v1, v3;
    uint64_t v2;
    void *v4;

    v1 = this->f0xc_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(this->f0x10_64 + (v2 << 3));
        if (v4 != NULL) {
            VCALL(v4, 5)(v4);
            v3 = this->f0xc_32;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return v3;
}

struct class_14659e650 *class_14652b700__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c06750));
}

void class_146529820::dtor()
{
    void *v1, *v5;
    uint32_t v2;
    uint64_t v3, v4;

    this->vt = ((struct class_146529820_vtbl *)((void *)&g_146529820));
    v1 = (void *)this->f0x10_64;
    v2 = this->f0xc_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v1)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)this->f0x10_64;
    }
    this->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}
