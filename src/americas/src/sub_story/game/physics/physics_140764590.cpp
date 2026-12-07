#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140764590.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/physics/physics_1400c3e00.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/physics/physics_1406539d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"

struct class_14633bd60 *class_14633bd60::vf0(uint32_t a2)
{
    sub_1407645f0(this);
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_147c17e88)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_147c17e88)), this);
        }
    }
    return this;
}

void sub_1407645f0(struct class_14633bd60 *a1)
{
    int32_t v1;
    int64_t v2;
    struct s_1407645f0_32 *v3;
    uint32_t v4, v11;
    struct s_1407645f0_33 *v5;
    uint16_t v6, v8;
    struct s_1407645f0_34 *v7;
    uint64_t v9, v12, v13, v16;
    void *v10, *v14, *v15;

    v1 = a1->f0x1c_32 - 1;
    if (v1 >= 0) {
        v2 = (uint64_t)(uint32_t)v1 + 1;
        for (;;) {
            v3 = ((struct s_1400c3e00_32 *)(*(ptr_u *)(a1->f0x20_64 + (v2 << 3) - 8)));
            v4 = atomic_add32((uint64_t)&v3->f0x18_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v3, 0)(v3, 1);
            }
            if (v2 > 1) {
                v2 = v2 - 1;
            } else {
                break;
            }
        }
    }
    v5 = (struct s_1407645f0_33 *)a1->f0x350_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = atomic_add16((uint64_t)&v5->f0x38_16, 0xffff);
        if (v6 == 1) {
            VCALL(v5, 0)(v5, 1);
        }
    }
    v7 = (struct s_1407645f0_34 *)a1->f0x348_64;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        v8 = atomic_add16((uint64_t)&v7->f0x38_16, 0xffff);
        if (v8 == 1) {
            VCALL(v7, 0)(v7, 1);
        }
    }
    a1->f0x2f0_64 = (uint64_t)&g_14668c330;
    sub_144e2aa90(((char *)((void *)a1)) + 784);
    a1->f0x2cc_32 = 0;
    v9 = a1->f0x2d0_64;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        sub_144d9c130(v9);
    }
    a1->f0x2c8_32 = 0;
    a1->f0x2d0_64 = 0;
    v10 = (void *)a1->f0xc0_64;
    v11 = a1->f0xbc_32;
    if (v11 != 0) {
        v12 = (uint64_t)v11 << 5;
        v13 = 0;
        for (;;) {
            v14 = *(ptr_u *)(((char *)(v10)) + v13 + 24);
            if (__builtin_expect(!!(v14 != NULL), 0)) {
                VCALL(v14, 2)(v14);
            }
            v13 = v13 + 32;
            if (v12 == v13) break;
        }
        v10 = (void *)a1->f0xc0_64;
    }
    a1->f0xbc_32 = 0;
    if (__builtin_expect(!!((uint64_t)a1 + 200 != (uint64_t)v10 && v10 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    a1->f0xb8_32 = 16;
    a1->f0xc0_64 = 0;
    a1->f0x2c_32 = 0;
    v15 = (void *)a1->f0x30_64;
    if (((v15 == NULL) | ((uint64_t)a1 + 56 == (uint64_t)v15)) == 0) {
        sub_144d9c130(((uint64_t)(v15)));
    }
    a1->f0x28_32 = 16;
    a1->f0x30_64 = 0;
    a1->f0x1c_32 = 0;
    v16 = a1->f0x20_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    return;
}
