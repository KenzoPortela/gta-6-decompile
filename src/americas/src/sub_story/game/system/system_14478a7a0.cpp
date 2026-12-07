#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14478a7a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/scene/scene_1400feec0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050f7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140ef2010.h"
#include "americas/src/sub_story/game/network/network_1416e05e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146675d00 *class_146675d00::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

uint64_t class_146675d00::vf1()
{
    struct class_146675af0 *v1;

    v1 = (struct class_146675af0 *)sub_144f97130(56);
    ((struct class_146675af0 *)(v1))->ctor(this->f0x8_32);
    sub_14478a860(v1, ((struct s_1400095e0_32 *)(((char *)((void *)this)) + 16)));
    if (v1->f0x2c_32 == 0) {
        v1->vt->vf0_deleting_dtor(v1, 1);
        v1 = NULL;
    }
    return (uint64_t)v1;
}

struct class_146675af0 *class_146675af0::ctor(uint32_t a2)
{
    ((struct class_146204a50 *)((struct class_146204a50 *)this))->ctor_2(3, a2, 0);
    this->vt = ((struct class_146675af0_vtbl *)((void *)&g_146675af0));
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    return this;
}

void sub_14478a860(struct class_146675af0 *a1, struct s_14478a860_1 *a2)
{
    void *v1, *v5, *v7, *v8, *v9, *v10, *v11, *v17, *v20, *v21, *v24, *v25, *v29;
    uint32_t v2, v6, v12, v15, v16, v26;
    uint64_t v3, v4, v13, v14, v18, v19, v22, v23, v27, v28;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a1->f0x30_64;
    v2 = a1->f0x2c_32;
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
        v1 = (void *)a1->f0x30_64;
    }
    a1->f0x2c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x30_64 = 0;
    a1->f0x28_32 = 0;
    v6 = a2->f0x4_32;
    if (v6 == 0) {
        v7 = NULL;
    } else {
        v8 = (void *)a2->f0x8_64;
        v9 = ((char *)(v8)) + ((uint64_t)v6 << 3);
        local_50 = (uint64_t)v9;
        do {
            v10 = *(ptr_u *)v8;
            VCALL(v10, 1)(v10, &local_48);
            v11 = (void *)local_48;
            if (v11 == NULL) goto continue_b28;
            v12 = a1->f0x2c_32;
            if (__builtin_expect(!!(v12 != a1->f0x28_32), 0)) {
                v13 = v12;
                v14 = a1->f0x30_64;
            } else {
                v15 = (v12 < 2 ? 1 : v12 >> 1) + v12;
                v14 = sub_144d9c140(8, (uint64_t)v15 << 3);
                v16 = a1->f0x2c_32;
                v17 = (void *)a1->f0x30_64;
                if (__builtin_expect(!!(v16 != 0), 1)) {
                    v18 = (uint64_t)v16 << 3;
                    v19 = 0;
                    do {
                        v20 = (void *)(v14 + v19);
                        if (v20 != NULL) {
                            v21 = ((char *)(v17)) + v19;
                            v22 = *(uint64_u *)v21;
                            *(uint64_u *)v21 = 0;
                            *(uint64_u *)v20 = v22;
                        }
                        v19 = v19 + 8;
                    } while (v18 != v19);
                    v23 = 0;
                    for (;;) {
                        v24 = *(ptr_u *)(((char *)(v17)) + v23);
                        if (__builtin_expect(!!(v24 != NULL), 0)) {
                            v25 = *(ptr_u *)v24;
                            local_58 = (uint64_t)v17;
                            VTCALL(v25, 0)(v24, 1);
                            v17 = (void *)local_58;
                        }
                        v23 = v23 + 8;
                        if (v18 == v23) break;
                    }
                    v17 = (void *)a1->f0x30_64;
                    v9 = (void *)local_50;
                }
                if (v17 != NULL) {
                    sub_144d9c130(((uint64_t)(v17)));
                }
                a1->f0x30_64 = v14;
                a1->f0x28_32 = v15;
                v13 = a1->f0x2c_32;
            }
            a1->f0x2c_32 = v13 + 1;
            if (__builtin_expect(!!(v14 == 0), 0)) {
                VCALL(v11, 0)(v11, 1);
            } else {
                *(ptr_u *)(v14 + ((uint64_t)(uint32_t)v13 << 3)) = v11;
            }
        continue_b28:
            v8 = ((char *)(v8)) + 8;
        } while (v8 != v9);
        v7 = (void *)a1->f0x30_64;
    }
    a1->f0x25_8 = 0;
    v26 = a1->f0x2c_32;
    if (v26 == 0) {
        return;
    }
    v27 = (uint64_t)v26 << 3;
    v28 = 0;
    for (;;) {
        v29 = *(ptr_u *)(((char *)(v7)) + v28);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v29, 4))(v29)   != 0) break;
        v28 = v28 + 8;
        if (v27 == v28) {
            return;
        }
    }
    a1->f0x25_8 = 1;
    return;
}

struct s_1400feec0_32 *class_146675af0::vf3(struct s_1400feec0_32 *a2, uint64_t a3, uint64_t a4)
{
    sub_14478aa70(this->f0x2c_32, ((void *)(this->f0x30_64)), a2, a3, a4);
    return a2;
}

void sub_14478aa70(uint32_t a1, void *a2, struct s_14478aa70_2 *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v4;
    uint64_t v2, v3;

    v1 = (void *)a5;
    a3->f0x0_8 = 1;
    a3->f0x4_32 = 0x3f800000;
    *(uint8_t *)v1 = 0;
    if (a1 == 0) {
        return;
    }
    v2 = (uint64_t)a1 << 3;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(((char *)(a2)) + v3);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 3))(v4, a4)   != 0) break;
        v3 = v3 + 8;
        if (v2 == v3) {
            return;
        }
    }
    *(uint8_t *)v1 = 1;
    return;
}

void class_146675d00::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    void *v4;

    this->vt = ((struct class_146675d00_vtbl *)((void *)&g_146675d00));
    v1 = this->f0x14_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(this->f0x18_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x14_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    this->f0x14_32 = 0;
    v5 = this->f0x18_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}
