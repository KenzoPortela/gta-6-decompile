#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140fe5620.h"
#include "americas/src/sub_story/game/network/network_140004c60.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/system/system_1407659f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1440968d0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/vfx/vfx_145177080.h"

struct class_1465a20d0 *class_1465a20d0::ctor(struct s_140fe5620_1 *a2)
{
    struct class_1465a20d0 *self = this;
    uint32_t v1, v2;
    uint8_t local_40[8];
    uint8_t local_38[16];

    ((struct class_146209118 *)((struct class_146209118 *)self))->ctor_14();
    self->vt = ((struct class_1465a20d0_vtbl *)((void *)&g_1465a20d0));
    *(v256_u *)&self->f0x10_32 = v256(0x1, 0x0, 0x1, 0x0);
    *(uint64_u *)local_40 = 0;
    sub_140fe5770(((struct s_14035c1a0_32 *)(a2)), local_40);
    v1 = *(uint32_u *)local_40;
    if (self->f0x10_32 < v1) {
        sub_1407659f0(((struct s_140070be0_0 *)(((char *)((void *)self)) + 16)), v1);
    }
    v2 = *(uint32_u *)&local_40[4];
    if (self->f0x20_32 < v2) {
        sub_145177080(((struct s_140194bd0_0 *)(((char *)((void *)self)) + 32)), v2);
    }
    *(ptr_u *)local_38 = ((char *)((void *)self)) + 16;
    *(ptr_u *)&local_38[8] = ((char *)((void *)self)) + 32;
    sub_140fe56d0(((struct s_14035c1a0_32 *)(a2)), ((fn_t)(sub_144098440)), ((uint64_t)(local_38)));
    self->f0x38_8 = a2->f0x28_8;
    self->f0x3c_32 = a2->f0x2c_32;
    return self;
}

void sub_140fe56d0(struct s_140fe56d0_0 *a1, fn_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = (uint64_t)a1->f0x14_32 & 0x7fffffff;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x18_64;
    v3 = v2 == 1 ? 0 : v2 + (uint64_t)a1 + 24;
    v4 = *(uint64_u *)v3;
    if ((uint8_t)a2(v4 == 1 ? 0 : v3 + v4, a3)   != 0) {
        v5 = v1 << 3;
        v6 = 8;
        while (v5 != v6) {
            v7 = a1->f0x18_64;
            v8 = (v7 == 1 ? 0 : v7 + (uint64_t)&a1->f0x18_64) + v6;
            v9 = *(uint64_u *)v8;
            if ((uint8_t)a2(v9 == 1 ? 0 : v8 + v9, a3)   == 0) break;
            v6 = v6 + 8;
        }
    }
    return;
}

void sub_140fe5770(struct s_140fe5770_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v4, v7, v8, v10, v12;
    int8_t v5, v13;
    void *v6, *v9, *v11, *v14;

    v1 = (uint64_t)a1->f0x14_32 & 0x7fffffff;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x18_64;
    v3 = v2 == 1 ? 0 : v2 + (uint64_t)a1 + 24;
    v4 = *(uint64_u *)v3;
    v5 = *(uint8_t *)((v4 == 1 ? 0 : v3 + v4) + 16);
    if (__builtin_expect(!!(v5 > 22 || !(((uint32_t)0x48100e >> ((uint32_t)v5 & 0x1f)) & 1)), 0)) {
        v6 = ((char *)(a2)) + 4;
    } else {
        v6 = a2;
    }
    *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
    v7 = a1->f0x18_64;
    v8 = v7 != 1 ? (uint64_t)&a1->f0x18_64 + v7 : 0;
    v9 = ((char *)(a2)) + 4;
    v10 = 1;
    v11 = (void *)(v8 + 8);
    while (v1 != v10) {
        v12 = *(uint64_u *)(v8 + (v10 << 3));
        v13 = *(uint8_t *)((v12 != 1 ? (uint64_t)v11 + v12 : 0) + 16);
        if (!(v13 > 22 || !(((uint32_t)0x48100e >> ((uint32_t)v13 & 0x1f)) & 1))) {
            v14 = a2;
        } else {
            v14 = v9;
        }
        *(uint32_u *)v14 = *(uint32_u *)v14 + 1;
        v10 = v10 + 1;
        v11 = ((char *)(v11)) + 8;
    }
    return;
}
