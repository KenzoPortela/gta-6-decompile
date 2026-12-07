#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145270a40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14111ba00.h"
#include "americas/src/sub_story/game/renderer/renderer_1416a9910.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eb9d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145edbfd0.h"

void sub_145270a40(struct s_145270a40_0 *a1, struct s_145270a40_1 *a2)
{
    uint32_t v1, v2, v4, v12;
    void *v3, *v6, *v13;
    uint64_t v5, v7, v8, v10;
    struct s_145270a40_32 *v9;
    struct class_1463ff400 *v11;

    *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)(((char *)((void *)a2)) + 48);
    *(v256_u *)(((char *)((void *)a1)) + 16) = *(v256_u *)(((char *)((void *)a2)) + 16);
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0xc_32 = a2->f0xc_32;
    a1->f0x0_64 = a2->f0x0_64;
    sub_145270b80(a1);
    v1 = a2->f0x44_32;
    if (a1->f0x40_32 >= v1) {
        v2 = v1;
    } else {
        v3 = (void *)sub_144d9c140(8, (uint64_t)v1 << 3);
        v4 = a1->f0x44_32;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            memcpy(v3, ((void *)(a1->f0x48_64)), (uint64_t)v4 << 3);
        }
        v5 = a1->f0x48_64;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            sub_144d9c130(v5);
        }
        a1->f0x48_64 = (uint64_t)v3;
        a1->f0x40_32 = v1;
        v2 = a2->f0x44_32;
    }
    if (v2 == 0) {
        return;
    }
    v6 = (void *)a2->f0x48_64;
    v7 = (uint64_t)v2 << 3;
    v8 = 0;
    for (;;) {
        v9 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v6)) + v8)));
        if (v9 != NULL) {
            v10 = *(uint64_u *)(v9->f0x0_64 + 48);
            if (__builtin_expect(!!(v10 == (uint64_t)class_1463ff400__vf6), 0)) {
                v11 = (struct class_1463ff400 *)sub_144f97130(40);
                if (v11 != NULL) {
                    ((struct class_1463ff400 *)(v11))->ctor(((struct class_1463ff400 *)(v9)));
                }
            } else {
                v11 = (struct class_1463ff400 *)((fn_t)v10)(v9, 1);
            }
            v13 = (void *)a1->f0x48_64;
            v12 = a1->f0x44_32;
            a1->f0x44_32 = v12 + 1;
            *(ptr_u *)(((char *)(v13)) + ((uint64_t)v12 << 3)) = v11;
        }
        v8 = v8 + 8;
        if (v7 == v8) break;
    }
    return;
}

void sub_145270b80(struct s_145270b80_0 *a1)
{
    void *v1, *v5;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x48_64;
    v2 = a1->f0x44_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v1)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 3)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)a1->f0x48_64;
    }
    a1->f0x44_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x48_64 = 0;
    a1->f0x40_32 = 0;
    return;
}

struct class_1463ff400 *class_1463ff400::ctor(struct class_1463ff400 *a2)
{
    struct class_1463ff400 *self = this;
    uint32_t v1, v11;
    void *v2, *v5, *v7, *v8, *v10, *v12, *v14;
    uint64_t v3, v4, v6, v13;
    v256_t v9, v15;

    self->vt = ((struct class_1463ff400_vtbl *)((void *)&g_1463ff400));
    *(uint128_u *)&self->f0x8_32 = 0;
    v1 = a2->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x10_64;
        v3 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6);
        v4 = sub_144d9c140(16, v3);
        self->f0x10_64 = v4;
        if (v4 == 0) {
            __trap("bp");
        }
        v5 = ((char *)(v2)) + 80;
        self->f0x8_32 = v1;
        v6 = 0;
        do {
            v7 = (void *)(v4 + v6);
            if (v7 == NULL) goto continue_b10;
            v8 = ((char *)(v5)) + v6;
            v9 = *(v256_u *)(((char *)(v8)) - 80);
            *(v256_u *)(((char *)(v7)) + 32) = *(v256_u *)(((char *)(v8)) - 48);
            *(v256_u *)v7 = v9;
            v10 = ((char *)(v7)) + 64;
            *(uint128_u *)v10 = 0;
            v11 = *(uint32_u *)(((char *)(v8)) - 12);
            if (v11 != 0) {
                v12 = *(ptr_u *)(((char *)(v8)) - 8);
                v13 = (uint64_t)v11 << 4;
                v14 = (void *)sub_144d9c140(16, v13);
                *(ptr_u *)(((char *)(v7)) + 72) = v14;
                if (v14 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v10 = v11;
                if (__builtin_expect(!!(v11 != 4), 0)) {
                    memcpy(v14, v12, v13);
                } else {
                    v15 = *(v256_u *)v12;
                    *(v256_u *)(((char *)(v14)) + 32) = *(v256_u *)(((char *)(v12)) + 32);
                    *(v256_u *)v14 = v15;
                }
                *(uint32_u *)(((char *)(v7)) + 68) = v11;
            }
            *(uint32_u *)(((char *)(v7)) + 80) = *(uint32_u *)v8;
        continue_b10:
            v6 = v6 + 96;
        } while (v3 != v6);
        self->f0xc_32 = v1;
    }
    self->f0x18_64 = a2->f0x18_64;
    self->f0x20_32 = a2->f0x20_32;
    self->f0x24_32 = 0;
    return self;
}
