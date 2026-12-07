#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431f66b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140003910.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14043a560.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140fce7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff990.h"
#include "americas/src/sub_story/game/peds/peds_142005950.h"
#include "americas/src/sub_story/game/animation/animation_1431b8720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145d3fad0.h"
#include "americas/src/sub_story/game/network/network_145d3fc00.h"

struct class_1463d8ae0 *sub_1431f66b0(void *a1)
{
    struct s_1431f66b0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1463d8ae0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012740));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1463d8ae0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463d8ae0 *)(v10))->ctor(*(uint64_u *)a1);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463d8ae0 *class_1463d8ae0::ctor(uint64_t a2)
{
    ((struct class_1463d7530 *)((struct class_1463d7530 *)this))->ctor();
    this->vt = ((struct class_1463d8ae0_vtbl *)((void *)&g_1463d8ae0));
    this->f0x8_64 = a2;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_16 = 512;
    return this;
}

struct class_1463d8ae0 *class_1463d8ae0::vf3(uint32_t a2)
{
    struct s_1431f6790_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012740));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1463d8ae0::vf4()
{
    struct s_140e49880_0 *v1;
    uint32_t v2;
    uint64_t v3;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf7__purecall)(this)   == 0) {
        return;
    }
    v1 = (struct s_140e49880_0 *)this->f0x18_64;
    v2 = this->f0x14_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
        do {
            sub_140e49880(v1);
            v1 = ((struct s_140003910_0 *)(((char *)((void *)v1)) + 48));
            v3 = v3 - 48;
        } while (v3 != 0);
        v1 = (struct s_140e49880_0 *)this->f0x18_64;
    }
    this->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x18_64 = 0;
    this->f0x10_32 = 0;
    this->f0x20_8 = 0;
    return;
}

uint64_t class_1463d8ae0::vf5(uint32_t a2)
{
    uint32_t v1, v2, v7;
    void *v3;
    uint64_t v4, v5, v6, v9, v10;
    struct s_14043a560_0 *v8;
    uint8_t local_88[16];
    uint8_t local_78[60];

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf7__purecall)(this)   == 0) {
        *(uint64_u *)local_88 = 15;
        *(v256_u *)&local_78[28] = v256(0, 0, 0, 0);
        *(v256_u *)local_78 = v256(0, 0, 0, 0);
        *(ptr_u *)&local_88[8] = local_78;
        this->vt->vf12(this, this->f0x8_64, local_88);
        v1 = *(uint32_u *)&local_88[4];
        if (__builtin_expect(!!(this->f0x10_32 < v1), 0)) {
            sub_145d3fad0(((struct s_145d3fad0_0 *)(((char *)((void *)this)) + 16)), v1);
            v2 = *(uint32_u *)&local_88[4];
        } else {
            v2 = v1;
        }
        if (v2 != 0) {
            v3 = *(ptr_u *)&local_88[8];
            v4 = (uint64_t)v2 << 2;
            v5 = 0;
            do {
                v6 = *(uint32_u *)(((char *)(v3)) + v5);
                sub_140e49910(sub_145d3fba0(((struct s_145d3fad0_0 *)(((char *)((void *)this)) + 16))), v6, a2, 0);
                v5 = v5 + 4;
            } while (v4 != v5);
        }
        this->f0x20_8 = 1;
    } else {
        v7 = this->f0x14_32;
        if (v7 != 0) {
            v8 = (struct s_14043a560_0 *)this->f0x18_64;
            v9 = ((uint64_t)v7 << 4) + ((uint64_t)v7 << 5);
            do {
                sub_14043a560(v8, a2);
                v8 = ((struct s_140003910_0 *)(((char *)((void *)v8)) + 48));
                v9 = v9 - 48;
            } while (v9 != 0);
        }
    }
    v10 = this->vt->vf10__purecall(this);
    if ((uint8_t)v10 != 0) {
        v10 = this->vt->vf9__purecall(this);
        if ((uint8_t)v10 != 0) {
            v10 = this->vt->vf11__purecall(this);
        }
    }
    return v10;
}

int8_t class_1463d8ae0::vf7()
{
    return this->f0x20_8 != 0;
}

int32_t class_1463d8ae0::vf9()
{
    uint64_t v1, v4;
    uint32_t v2;
    struct s_141fff990_0 *v3;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf7__purecall)(this)   == 0) {
        v1 = 0;
    } else {
        v2 = this->f0x14_32;
        if (v2 == 0) {
            v1 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        } else {
            v3 = (struct s_141fff990_0 *)this->f0x18_64;
            v4 = (uint64_t)v2 * 48 - 48;
            do {
                v1 = sub_141fff990(v3);
                if ((uint8_t)v1 == 0) {
                    return v1;
                }
                v3 = ((struct s_140003910_0 *)(((char *)((void *)v3)) + 48));
                v4 = v4 - 48;
            } while (v4 != -48);
        }
    }
    return v1;
}

int8_t class_1463d8ae0::vf11()
{
    struct class_1463d8ae0 *self = this;
    uint8_t v1;

    v1 = atomic_cas8((uint64_t)&self->f0x21_8, 0, 1);
    for (;;) {
        if (self->f0x21_8 == 2) break;
        pause();
    }
    return 1;
}

void class_1463d8ae0__vf12(uint64_t a1, struct s_1431f6a70_1 *a2, struct s_1431b8720_1 *a3)
{
    sub_1431b8720(a2->f0x44_32, a3); return;
}

void class_1463d8ae0::ctor_2()
{
    this->vt = ((struct class_1463d8ae0_vtbl *)((void *)&g_1463d8ae0));
    sub_145d3fc00(((struct s_145d3fad0_0 *)(((char *)((void *)this)) + 16))); return;
}
