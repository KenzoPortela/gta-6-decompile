#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1442272e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140494be0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/network/network_1407421e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c709e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/weapons/weapons_144f820f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"

struct class_1465b8090 *class_1465b8090::ctor(struct class_146645ad0 *a2)
{
    void *v1, *v2;
    struct s_140c71100_0 *v3;
    struct s_140c71100_0 *v4;

    ((struct class_1465bd870 *)((struct class_1465bd870 *)this))->ctor(a2);
    v1 = ((char *)((void *)this)) + 48;
    v2 = ((char *)((void *)this)) + 64;
    this->vt = ((struct class_1465b8090_vtbl *)((void *)&g_1465b8090));
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v3 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v3, ((struct s_14030c430_0 *)(v1)), *(uint64_u *)(this->f0x8_64 + 40), 0, 1);
    v4 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v4, ((struct s_14030c430_0 *)(v2)), *(uint64_u *)(this->f0x8_64 + 48), 0, 1);
    return this;
}

struct class_1465bd870 *class_1465bd870::ctor(struct class_146645ad0 *a2)
{
    void *v1;
    struct s_140c71100_0 *v2;

    v1 = ((char *)((void *)this)) + 16;
    this->vt = ((struct class_1465bd870_vtbl *)((void *)&g_1465bd870));
    this->f0x8_64 = (uint64_t)a2;
    *(uint128_u *)v1 = 0;
    this->f0x1f_64 = 0;
    this->f0x27_16 = 1;
    this->f0x29_8 = 1;
    v2 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v2, ((struct s_14030c430_0 *)(v1)), a2->f0x10_64, 0, 1);
    return this;
}

struct class_1465b8090 *class_1465b8090::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

int32_t class_1465bd870::vf2()
{
    uint64_t rax;
    uint8_t v1, v3, v5;
    void *v2;
    uint32_t v4;

    v1 = this->f0x24_8;
    this->f0x25_8 = v1;
    v2 = (void *)this->f0x18_64;
    if (((this->f0x10_64 != 0) & (v2 != NULL)) == 0) {
        v3 = 1;
        v4 = (rax & 0xffffffffffffff00) | (v1 ^ 1);
    } else {
        v5 = *(uint8_t *)v2;
        v3 = v5;
        v4 = v5 != 0 ? (uint32_t)(v1 ^ 1) : 0;
    }
    this->f0x24_8 = v3;
    this->f0x29_8 = this->f0x29_8 | (uint8_t)v4;
    return v4;
}

uint64_t class_1465bd870::vf3(uint8_t a2)
{
    uint64_t v1;
    struct s_144227440_32 *v2;
    uint32_t v3, v5;
    uint8_t v4;

    this->f0x28_8 = 0;
    v1 = this->vt->vf4(this);
    if ((uint8_t)v1 == 0) {
        this->f0x27_8 = a2;
    } else {
        v2 = (struct s_144227440_32 *)this->f0x8_64;
        v3 = v2->f0x18_32;
        if (v3 == 0) {
            this->f0x26_8 = 0;
        } else {
            v4 = (uint8_t)sub_140494be0(((struct s_140494be0_0 *)(*(uint64_u *)&g_14a9b3e18)), v3);
            this->f0x26_8 = v4;
            if (v4 != 0) {
                v5 = *(uint32_u *)&g_14abbef40;
                if (v5 <= v2->f0x1c_32 + this->f0x20_32) {
                    this->f0x26_8 = 0;
                } else {
                    this->f0x20_32 = v5;
                    this->f0x28_8 = 1;
                }
            }
        }
        v1 = this->sub_1442274c0();
        if (this->f0x26_8 == 1) {
            this->f0x27_8 = this->f0x27_8 ^ 1;
        }
    }
    this->f0x26_8 = 0;
    return v1;
}

int8_t class_1465bd870::sub_1442274c0()
{
    uint8_t v1, v3, v6;
    void *v2, *v4;
    struct s_1442274c0_32 *v5;

    v1 = 1;
    v2 = (void *)this->f0x38_64;
    if (((v2 != NULL) & (this->f0x30_64 != 0)) != 1) {
        v3 = 1;
    } else {
        v3 = *(uint8_t *)v2;
    }
    this->f0x29_8 = v3;
    v4 = (void *)this->f0x48_64;
    if (((v4 != NULL) & (this->f0x40_64 != 0)) == 1) {
        v1 = *(uint8_t *)v4;
    }
    v5 = (struct s_1442274c0_32 *)sub_144f820f0();
    if (__builtin_expect(!!(v3 == 0), 1)) {
        v6 = 0;
    } else {
        v6 = this->f0x27_8 != (uint8_t)((v5->f0x33c_32 >> 5) & 1);
    }
    this->f0x26_8 = v6;
    this->f0x28_8 = v1 != 0 ? (uint32_t)v6 : 0;
    return v6;
}

void class_1465b8090::dtor()
{
    this->vt = ((struct class_1465b8090_vtbl *)((void *)&g_1465b8090));
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 48)), 1);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 64)), 1);
    ((struct class_1465bd870 *)((struct class_1465bd870 *)this))->dtor(); return;
}

void class_1465bd870::dtor()
{
    this->vt = ((struct class_1465bd870_vtbl *)((void *)&g_1465bd870));
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 16)), 1); return;
}

struct class_1465bd870 *class_1465bd870::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

struct class_1465b8090 *class_146645ad0::vf1()
{
    struct class_1465b8090 *v1;

    v1 = (struct class_1465b8090 *)sub_144f97130(80);
    if (v1 != NULL) {
        ((struct class_1465b8090 *)(v1))->ctor(this);
    }
    return v1;
}
