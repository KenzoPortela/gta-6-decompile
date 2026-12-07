#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b7ce50.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031230.h"
#include "americas/src/sub_story/game/audio/audio_1400400b0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c91f0.h"
#include "americas/src/sub_story/game/audio/audio_1403e0020.h"
#include "americas/src/sub_story/game/peds/peds_1407fe850.h"
#include "americas/src/sub_story/game/vfx/vfx_140b7d1f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_145237d80.h"
#include "americas/src/sub_story/game/system/system_1456f3120.h"

struct class_14646e7e0 *class_14646e7e0::deleting_dtor(uint32_t a2)
{
    struct s_140b7ce50_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aad48));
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

void class_14646e7e0::dtor()
{
    struct class_14646e7e0 *self = this;
    struct s_140b7d030_0 *v1;
    struct s_1456f3120_0 *v2;
    uint64_t v3, v4, v5, v6;

    self->vt = ((struct class_14646e7e0_vtbl *)((void *)&g_14646e7e0));
    v1 = (struct s_140b7d030_0 *)atomic_xchg64((uint64_t)&self->f0x150_64, 0);
    if (v1 != NULL) {
        sub_140b7d030(v1);
    }
    v2 = (struct s_1456f3120_0 *)self->f0xaa8_64;
    if (v2 != NULL) {
        sub_1456f3120(v2);
        self->f0xaa8_64 = 0;
    }
    v3 = self->f0xaa0_64;
    if (v3 != 0) {
        ((fn_t)v3)(((char *)((void *)self)) + 2624);
    }
    v4 = self->f0xa38_64;
    if (v4 != 0) {
        ((fn_t)v4)(((uint64_t)self + 2535) & 0xfffffffffffffff0);
    }
    self->f0x914_32 = 0;
    v5 = self->f0x918_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    self->f0x910_32 = 0;
    self->f0x918_64 = 0;
    self->f0x904_32 = 0;
    v6 = self->f0x908_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    self->f0x900_32 = 0;
    self->f0x908_64 = 0;
    ((struct class_14646e990 *)((struct class_14646e990 *)self))->ctor(); return;
}

void sub_140b7d030(struct s_140b7d030_0 *a1)
{
    uint32_t v1, v10;
    uint8_t v2;
    uint16_t v3, v6;
    struct s_140b7d030_32 *v4;
    uint64_t v5, v8, v9;
    void *v7;

    v1 = atomic_add32((uint64_t)a1, 0xffffffff);
    if (v1 != 1) {
        return;
    }
    v2 = atomic_xchg8((uint64_t)&a1->f0x3ac_8, 0);
    if ((v2 & 1) != 0) {
        v3 = a1->f0xe8_16;
        if (v3 != 0) {
            v4 = (struct s_140b7d030_32 *)a1->f0xe0_64;
            v5 = ((uint32_t)v3 << 4) + (uint64_t)v4;
            do {
                v6 = v4->f0x8_16;
                if (v6 == 0) goto continue_b7;
                v7 = (void *)v4->f0x0_64;
                v8 = (uint32_t)v6 << 2;
                v9 = 0;
                do {
                    sub_1403e0020(*(uint32_u *)(((char *)(v7)) + v9));
                    v9 = v9 + 4;
                } while (v8 != v9);
            continue_b7:
                v4 = ((struct s_140040120_33 *)(((char *)((void *)v4)) + 16));
            } while ((uint64_t)v4 != v5);
        }
        v10 = atomic_add32((uint64_t)&g_147c178d4, 0xffffffff);
    }
    a1->f0x3a0_16 = 0;
    a1->f0x3a3_8 = 3;
    return;
}

void class_14646e990::ctor()
{
    struct class_14646e990 *self = this;
    uint64_t v1, v3, v4, v7;
    struct class_146471368 *v2;
    void *v5;
    uint32_t v6;

    self->vt = ((struct class_14646e990_vtbl *)((void *)&g_14646e990));
    v1 = self->f0x8e8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&self->f0x8e8_64 = 0;
    v2 = (struct class_146471368 *)self->f0x870_64;
    if (v2 != NULL) {
        v2->vt->vf0(v2, 1);
    }
    ((struct class_14646ece8 *)((struct class_14646ece8 *)((uint64_t)self + 1456)))->dtor();
    ((struct class_14646ece8 *)((struct class_14646ece8 *)((uint64_t)self + 752)))->dtor();
    self->f0x234_32 = 0;
    v3 = self->f0x238_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    self->f0x230_32 = 0;
    self->f0x238_64 = 0;
    self->f0x224_32 = 0;
    v4 = self->f0x228_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    self->f0x220_32 = 0;
    self->f0x228_64 = 0;
    v5 = (void *)self->f0x148_64;
    v6 = self->f0x144_32;
    if (v6 != 0) {
        v7 = (uint64_t)v6 << 2;
        do {
            sub_144fefc30(v5);
            v5 = ((char *)(v5)) + 4;
            v7 = v7 - 4;
        } while (v7 != 0);
        v5 = (void *)self->f0x148_64;
    }
    self->f0x144_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    self->f0x140_32 = 0;
    self->f0x148_64 = 0;
    ((struct class_14646d8b0 *)((struct class_14646d8b0 *)self))->dtor(); return;
}
