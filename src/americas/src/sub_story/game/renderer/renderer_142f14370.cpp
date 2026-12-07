#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142f14370.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/audio/audio_140094c10.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a85c0.h"
#include "americas/src/sub_story/game/stats/stats_1409e4820.h"
#include "americas/src/sub_story/game/scene/scene_14159d9e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142f122a0.h"
#include "americas/src/sub_story/game/network/network_142f13e70.h"
#include "americas/src/sub_story/game/vfx/vfx_142f14140.h"
#include "americas/src/sub_story/game/network/network_142f14330.h"
#include "americas/src/sub_story/game/network/network_142f14360.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14639e980 *class_14639e980::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

uint64_t class_14639e980::vf2()
{
    uint64_t rax;
    void *v1;

    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    return VCALL(v1, 2)(v1);
}

struct class_14639e980 *class_14639e980::vf4()
{
    struct class_14639e980 *v1;

    v1 = (struct class_14639e980 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_14639e980 *)(v1))->ctor(this);
    }
    return v1;
}

struct s_140196350_32 *class_14639e980::sub_142f143f0(struct s_140196350_32 *a2)
{
    uint16_t v1, v3;
    uint32_t v2, v4;

    v1 = this->f0x18_16;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = *(uint32_u *)(this->f0x10_64 + ((uint64_t)((uint32_t)v1 - 1) << 2));
        a2->f0x4_32 = 1;
        a2->f0x0_32 = v2;
        return a2;
    }
    v3 = this->f0x28_16;
    if (v3 == 0) {
        a2->f0x0_64 = 0;
        return a2;
    }
    v4 = *(uint32_u *)(this->f0x20_64 + ((uint64_t)((uint32_t)v3 - 1) << 2));
    a2->f0x4_32 = 2;
    a2->f0x0_32 = v4;
    return a2;
}

struct class_14639e980 *class_14639e980::ctor(struct class_14639e980 *a2)
{
    uint16_t v1, v3, v7, v9;
    uint64_t v2, v5, v6, v8, v11, v12;
    void *v4, *v10;

    ((struct class_14639b610 *)((struct class_14639b610 *)this))->ctor_2(((void *)(a2->f0x8_64)));
    this->vt = ((struct class_14639e980_vtbl *)((void *)&g_14639e980));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    v1 = a2->f0x18_16;
    if (v1 != 0) {
        this->f0x18_16 = v1;
        this->f0x1a_16 = v1;
        v2 = sub_144d9c140(4, (uint32_t)v1 << 2);
        this->f0x10_64 = v2;
        v3 = this->f0x18_16;
        if (v3 != 0) {
            v4 = (void *)a2->f0x10_64;
            v5 = (uint32_t)v3 << 2;
            v6 = 0;
            do {
                *(uint32_u *)(v2 + v6) = *(uint32_u *)(((char *)(v4)) + v6);
                v6 = v6 + 4;
            } while (v5 != v6);
        }
    }
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    v7 = a2->f0x28_16;
    if (__builtin_expect(!!(v7 == 0), 1)) {
        return this;
    }
    this->f0x28_16 = v7;
    this->f0x2a_16 = v7;
    v8 = sub_144d9c140(4, (uint32_t)v7 << 2);
    this->f0x20_64 = v8;
    v9 = this->f0x28_16;
    if (v9 != 0) {
        v10 = (void *)a2->f0x20_64;
        v11 = (uint32_t)v9 << 2;
        v12 = 0;
        do {
            *(uint32_u *)(v8 + v12) = *(uint32_u *)(((char *)(v10)) + v12);
            v12 = v12 + 4;
        } while (v11 != v12);
    }
    return this;
}

struct class_14639b670 *sub_142f14530(struct class_14639b670 *a1, uint32_t a2)
{
    ((struct class_14639b670 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 32);
    }
    return a1;
}

uint32_t class_14639e9d0::vf4()
{
    void *v1;
    struct class_14639e980 *v2, *v6;
    uint32_t v3, v9, v10, v11;
    uint16_t v4, v8;
    uint64_t v5, v7;
    uint8_t local_30[8];
    uint8_t local_28[8];

    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 4)(v1);
    }
    this->vt->vf13__purecall(this, local_30);
    v2 = (struct class_14639e980 *)this->f0x10_64;
    v3 = ((uint32_t (*)(FD_ANYARGS))v2->vt->vf9)(v2);
    this->f0x18_16 = 0;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = 0;
        do {
            v6 = (struct class_14639e980 *)this->f0x10_64;
            v6->vt->vf8(v6, local_28, v5);
            v7 = sub_142f13000(((struct s_140005030_32 *)(local_30)), ((struct s_1400947e0_0 *)(local_28)));
            v8 = this->f0x18_16;
            if ((uint8_t)v7 != 0) {
                v4 = v8;
                v9 = v4;
                v10 = v3 <= v9 ? v3 : v9;
                this->f0x18_16 = v10;
                return v10;
            }
            v11 = (uint32_t)v8 + 1;
            this->f0x18_16 = v11;
            v5 = (uint16_t)v11;
        } while (v3 > (uint16_t)v11);
        v4 = v11;
    }
    v9 = v4;
    v10 = v3 <= v9 ? v3 : v9;
    this->f0x18_16 = v10;
    return v10;
}

void class_14639e9d0::vf5()
{
    void *v1;

    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 5)(v1);
    }
    this->f0x18_32 = 0;
    return;
}

uint64_t class_14639e9d0::vf12()
{
    struct class_14639e980 *v1, *v3, *v5;
    uint64_t v2;
    uint16_t v4;
    uint64_t local_18;

    v1 = (struct class_14639e980 *)this->f0x10_64;
    v2 = v1->vt->vf9(v1);
    if ((uint32_t)v2 != 0) {
        v3 = (struct class_14639e980 *)this->f0x10_64;
        v4 = ((uint32_t (*)(FD_ANYARGS))v3->vt->vf9)(v3)   - 1;
        this->f0x18_16 = v4;
        v5 = (struct class_14639e980 *)this->f0x10_64;
        v5->vt->vf8(v5, &local_18, v4);
        v2 = this->vt->vf17__purecall(this, local_18);
    }
    return v2;
}

struct s_140094bc0_1 *class_14639e9d0::vf14(struct s_140094bc0_1 *a2)
{
    uint16_t v1;
    struct class_14639e980 *v2, *v3, *v4, *v6;
    uint64_t v5;
    uint8_t local_20[8];

    a2->f0x0_64 = 0;
    v1 = this->f0x18_16;
    v2 = (struct class_14639e980 *)this->f0x10_64;
    if (((uint32_t (*)(FD_ANYARGS))v2->vt->vf9)(v2)   <= v1) {
        v3 = (struct class_14639e980 *)this->f0x10_64;
        if (((uint32_t (*)(FD_ANYARGS))v3->vt->vf9)(v3)   == 0) {
            return a2;
        }
        v4 = (struct class_14639e980 *)this->f0x10_64;
        v4->vt->vf7(v4, local_20);
        v5 = (uint64_t)local_20;
    } else {
        v6 = (struct class_14639e980 *)this->f0x10_64;
        v6->vt->vf8(v6, local_20, this->f0x18_16);
        v5 = (uint64_t)local_20;
    }
    sub_1409e4820(((struct s_1400947e0_0 *)(a2)), ((struct s_1400947e0_0 *)(v5)));
    return a2;
}

int32_t class_14639e9d0::vf48()
{
    struct class_14639e980 *v1, *v5;
    uint32_t v2, v3, v4, v6;
    uint8_t local_40[8];
    uint8_t local_38[8];

    this->vt->vf13__purecall(this, local_40);
    v1 = (struct class_14639e980 *)this->f0x10_64;
    v2 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf9)(v1);
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = 0;
        v3 = 0;
        do {
            v5 = (struct class_14639e980 *)this->f0x10_64;
            v5->vt->vf8(v5, local_38, v4);
            v3 = (uint8_t)sub_140094c10(((struct s_140005030_32 *)(local_38)), ((struct s_1400947e0_0 *)(local_40))) != 0 ? v4 : v3;
            v6 = v4 + 1;
            v4 = v6;
        } while (v2 != v4);
    }
    return v3;
}

int8_t class_14639e9d0::vf50()
{
    uint8_t local_28[8];
    uint8_t local_20[8];

    this->vt->vf14__purecall(this, local_20);
    this->vt->vf13__purecall(this, local_28);
    return sub_140094c10(((struct s_140005030_32 *)(local_20)), ((struct s_1400947e0_0 *)(local_28)));
}

uint32_t class_14639e9d0::vf51()
{
    struct class_14639e980 *v1;
    uint64_t v2;
    uint32_t v3, v4;

    v1 = (struct class_14639e980 *)this->f0x10_64;
    v2 = v1->vt->vf9(v1);
    v3 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf48)(this)   + 1;
    v4 = (uint32_t)v2 - 1;
    this->f0x18_16 = v3 < v4 ? v3 : v4;
    return v3;
}

void class_14639e980::dtor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_14639e980_vtbl *)((void *)&g_14639e980));
    if (this->f0x2a_16 != 0) {
        v1 = this->f0x20_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x1a_16 != 0) {
        v2 = this->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((struct class_14639b610 *)((struct class_14639b610 *)this))->dtor(); return;
}
