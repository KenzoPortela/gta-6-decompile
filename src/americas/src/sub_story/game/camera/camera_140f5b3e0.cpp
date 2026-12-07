#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140f5b3e0.h"
#include "americas/src/sub_story/game/task/ai_140f123c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463ff450 *class_1463ff450::vf6()
{
    struct class_1463ff450 *v1;

    v1 = (struct class_1463ff450 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_1463ff450 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1463ff450 *class_1463ff450::ctor(struct class_1463ff450 *a2)
{
    struct class_1463ff450 *self = this;
    uint32_t v1, v9;
    void *v2, *v6, *v7, *v8, *v10, *v12;
    uint64_t v3, v4, v5, v11;

    self->vt = ((struct class_1463ff450_vtbl *)((void *)&g_1463ff450));
    *(uint128_u *)&self->f0x8_32 = 0;
    if ((void *)a2 == self) {
        return self;
    }
    self->f0xc_32 = 0;
    v1 = a2->f0xc_32;
    if (v1 == 0) {
        return self;
    }
    v2 = (void *)a2->f0x10_64;
    self->f0x10_64 = 0;
    self->f0x8_32 = 0;
    v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    v4 = sub_144d9c140(8, v3);
    self->f0x10_64 = v4;
    if (v4 == 0) {
        __trap("bp");
    }
    self->f0x8_32 = v1;
    v5 = 0;
    do {
        v6 = (void *)(v4 + v5);
        if (v6 == NULL) goto continue_b10;
        v7 = ((char *)(v2)) + v5;
        *(uint32_u *)v6 = *(uint32_u *)v7;
        v8 = ((char *)(v6)) + 8;
        *(uint128_u *)v8 = 0;
        v9 = *(uint32_u *)(((char *)(v7)) + 12);
        if (v9 == 0) goto continue_b10;
        v10 = *(ptr_u *)(((char *)(v7)) + 16);
        v11 = (uint64_t)v9 << 3;
        v12 = (void *)sub_144d9c140(4, v11);
        *(ptr_u *)(((char *)(v6)) + 16) = v12;
        if (v12 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)v8 = v9;
        if (__builtin_expect(!!(v9 != 1), 0)) {
            if (v9 != 2) {
                memcpy(v12, v10, v11);
            } else {
                *(uint128_u *)v12 = *(uint128_u *)v10;
            }
        } else {
            *(uint64_u *)v12 = *(uint64_u *)v10;
        }
        *(uint32_u *)(((char *)(v6)) + 12) = v9;
    continue_b10:
        v5 = v5 + 24;
    } while (v3 != v5);
    self->f0xc_32 = v1;
    return self;
}
