#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142f1bc00.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_142f1bbf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

struct class_14639abd0 *class_14639abd0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_14639abd0 *class_14639abd0::vf2()
{
    struct class_14639abd0 *v1;

    v1 = (struct class_14639abd0 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_14639abd0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_14639abd0 *class_14639abd0::ctor(struct class_14639abd0 *a2)
{
    void *v1, *v3;
    uint64_t v2, v4;

    this->vt = ((struct class_14639abd0_vtbl *)((void *)&g_14639abd0));
    v1 = (void *)a2->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = VCALL(v1, 2)(v1);
    }
    this->f0x10_64 = v2;
    v3 = (void *)a2->f0x18_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = VCALL(v3, 2)(v3);
    }
    this->f0x18_64 = v4;
    return this;
}

struct class_14639ace0 *class_14639ace0::deleting_dtor(uint32_t a2)
{
    ((struct class_14639ac80 *)((struct class_14639ac80 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

int8_t class_14639ace0::vf1()
{
    void *v1;
    uint64_t v2, v3;
    uint8_t local_120[258];

    if (this->f0x18_64 == 0) {
        v1 = (void *)this->f0x20_64;
        if (v1 != NULL) {
            VCALL(v1, 1)(v1);
            return 1;
        }
    } else {
        v2 = *(uint64_u *)&g_14ab56e38;
        *(uint16_u *)local_120 = 0;
        *(uint8_t *)&local_120[2] = 1;
        *(v256_u *)&local_120[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_120[72] = 0;
        *(v256_u *)&local_120[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_120[112] = 0;
        *(v256_u *)&local_120[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_120, 0, ((void *)(v2)));
        v3 = sub_14519fae0(((struct class_146600350 *)(this->f0x18_64)), ((struct s_1400704c0_1 *)(local_120)));
        v1 = (void *)this->f0x20_64;
        if (__builtin_expect(!!(((uint8_t)v3 & (v1 != NULL)) != 0), 0)) {
            VCALL(v1, 1)(v1);
            return 1;
        }
    }
    v1 = (void *)this->f0x28_64;
    if (v1 == NULL) {
        return 1;
    }
    VCALL(v1, 1)(v1);
    return 1;
}

int32_t class_14639ac80::vf2()
{
    uint16_t v1;
    uint64_t v2, v4, v5;
    void *v3, *v6;

    v1 = this->f0x10_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x8_64;
        v4 = (uint32_t)v1 << 3;
        v5 = 0;
        v2 = 0;
        do {
            v6 = *(ptr_u *)(((char *)(v3)) + v5);
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | ((uint8_t (*)(FD_ANYARGS))VCALL(v6, 2))(v6));
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

uint64_t class_14639ac80::vf3()
{
    uint64_t v1, v2;
    void *v3;

    if (this->f0x10_16 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(this->f0x8_64 + (v2 << 3));
            v1 = VCALL(v3, 3)(v3);
            if ((uint8_t)v1 != 0) {
                return v1;
            }
            v2 = v2 + 1;
        } while (v2 < this->f0x10_16);
    }
    return v1;
}

void class_14639ac80::dtor()
{
    uint16_t v1;
    uint64_t v2, v4, v5;
    void *v3, *v6;

    this->vt = ((struct class_14639ac80_vtbl *)((void *)&g_14639ac80));
    v1 = this->f0x10_16;
    if (v1 == 0) {
        if (this->f0x12_16 != 0) {
            v2 = this->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = (void *)this->f0x8_64;
    v4 = (uint32_t)v1 << 3;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(((char *)(v3)) + v5);
        if (v6 != NULL) {
            VCALL(v6, 0)(v6, 1);
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    if (this->f0x12_16 != 0) {
        v2 = this->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

struct class_14639ac80 *class_14639ac80::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

int32_t class_14639ac80::vf1(uint32_t a2)
{
    uint64_t rdi;
    uint16_t v1;
    uint64_t v2, v4, v5, v6, v8;
    void *v3, *v7;
    uint8_t v9;

    v1 = this->f0x10_16;
    if (v1 == 0) {
        v2 = (rdi & 0xffffffffffffff00) | 1;
    } else {
        v3 = (void *)this->f0x8_64;
        v4 = (uint32_t)v1 << 3;
        v5 = 0;
        v6 = 0;
        for (;;) {
            v7 = *(ptr_u *)(((char *)(v3)) + v5);
            v8 = VCALL(v7, 1)(v7, a2);
            v5 = v5 + 8;
            v9 = (uint8_t)v6 | ((uint8_t)v8 ^ 1);
            if (v4 != v5) {
                v6 = (v6 & 0xffffffffffffff00) | v9;
            } else {
                break;
            }
        }
        v2 = (v6 & 0xffffffffffffff00) | (v9 ^ 1);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void class_14639abd0::dtor()
{
    void *v1, *v2, *v3;

    this->vt = ((struct class_14639abd0_vtbl *)((void *)&g_14639abd0));
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x10_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)this->f0x18_64;
    if (v3 == NULL) {
        return;
    }
    VCALL(v3, 0)(v3, 1); return;
}
