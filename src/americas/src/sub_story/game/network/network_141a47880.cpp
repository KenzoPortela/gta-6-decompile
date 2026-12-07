#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a47880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14012ae30.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140e06e90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/audio/audio_1411a3ea0.h"
#include "americas/src/sub_story/game/task/ai_1412e5b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14144ee20.h"
#include "americas/src/sub_story/game/frontend/frontend_14167f190.h"
#include "americas/src/sub_story/game/stats/stats_1418b63b0.h"
#include "americas/src/sub_story/game/task/ai_142dddbe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"

struct class_14637c510 *class_14637c510::vf2(uint32_t a2)
{
    struct s_141a47880_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    ((struct class_1463803e0 *)((struct class_1463803e0 *)this))->ctor_6();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c342c0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1463803e0::ctor_6()
{
    uint32_t v1, v6, v9, v10, v17;
    void *v2, *v11, *v12, *v13, *v14, *v20, *v21;
    uint64_t v3, v4, v7, v18, v19, v22, v23;
    struct s_141a47960_33 *v5;
    struct s_141a47960_35 *v8;
    struct s_141a47960_34 *v15;
    struct s_141a47960_32 *v16;

    this->vt = ((struct class_1463803e0_vtbl *)((void *)&g_14637c510));
    v1 = this->f0x11c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)this->f0x120_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_140e2dda0_44 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            if (v5 != NULL) {
                v6 = v5->f0x10_32;
                v7 = (uint64_t)v6 & 0x1ffff;
                if (__builtin_expect(!!(v7 != 0x1ffff), 0)) {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
                    if (v8 != NULL) {
                        v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                        if (((v9 >> 17) & 0x3ff) == v6 >> 22) {
                            v10 = v8->f0x30_32;
                            if ((v9 & v10) == v10) {
                                v11 = (void *)v8->f0x0_64;
                                if (v11 != NULL) {
                                    v12 = ((char *)(v11)) + (uint32_t)v7 * v8->f0x8_32;
                                    v13 = ((char *)(v12)) + 48;
                                    if (((uint32_t)28 >> (*(uint32_u *)v13 & 0x1f)) & 1) {
                                        sub_142dddf00(((struct s_1400016d0_33 *)(v12)));
                                    }
                                    if ((v5->f0x18_8 & 2) != 0 && *(uint8_t *)v13 == 4) {
                                        v14 = ((char *)(v12)) + 256;
                                        *(uint8_t *)v14 = *(uint8_t *)v14 & 0xfe;
                                        v5->f0x18_8 = v5->f0x18_8 & 0xfd;
                                    }
                                }
                            }
                        }
                    }
                }
                v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c34278));
                sub_14551cc70(v15, v5);
                if (v15->f0x18_64 != 0) {
                    sub_140189080(v15, v5);
                }
            }
            v4 = v4 + 8;
            if (v3 == v4) break;
        }
        v16 = (struct s_141a47960_32 *)(uint64_t)this->vt;
    } else {
        v16 = (struct s_141a47960_32 *)&g_14637c510;
    }
    this->f0x11c_32 = 0;
    ((fn_t)v16->f0x40_64)();
    sub_141a47c40(((struct class_14637c510 *)(this)));
    sub_141a47d80(((struct class_14637c510 *)(this)));
    sub_141a47be0(((struct class_14637c510 *)(this)));
    v17 = this->f0x14c_32;
    if (__builtin_expect(!!(v17 != 0), 0)) {
        v18 = (uint64_t)v17 << 4;
        v19 = 0;
        for (;;) {
            v20 = ((char *)((void *)this)) + v19;
            *(uint32_u *)(((char *)(v20)) + 340) = 0;
            v21 = ((char *)(v20)) + 344;
            v22 = *(uint64_u *)v21;
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
            *(uint32_u *)(((char *)(v20)) + 336) = 0;
            *(uint64_u *)v21 = 0;
            v19 = v19 + 16;
            if (v18 == v19) break;
        }
    }
    this->f0x148_64 = 10;
    this->f0x11c_32 = 0;
    v23 = this->f0x120_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    this->f0x118_32 = 0;
    this->f0x120_64 = 0;
    this->f0xf0_64 = 4;
    this->f0xc8_64 = 4;
    this->vt = ((struct class_1463803e0_vtbl *)((void *)&g_1463803e0));
    ((struct class_14637d140 *)((struct class_14637d140 *)this))->ctor_2(); return;
}

void class_14637c510::vf8()
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_141a47b80_32 *v5;

    v1 = this->f0x11c_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)this->f0x120_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_140050480_35 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if (v5 != NULL) {
            if (v5->f0x14_32 != 0) {
                sub_1411a3ea0(((char *)((void *)v5)) + 20, 0);
                v5->f0x14_32 = 0;
            }
        }
        v4 = v4 + 8;
        if (v3 == v4) break;
    }
    return;
}

void sub_141a47be0(struct s_141a47be0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5;

    v1 = a1->f0xf4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0xf4_32 = 0;
        return;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = 0;
    for (;;) {
        v4 = (uint64_t)a1 + v3 + 248;
        v5 = *(uint64_u *)v4;
        if (v5 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 64);
        }
        *(uint64_u *)v4 = 0;
        v3 = v3 + 8;
        if (v2 == v3) break;
    }
    a1->f0xf4_32 = 0;
    return;
}

void sub_141a47c40(struct s_141a47c40_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v11;
    struct s_141a47c40_32 *v2;
    void *v6, *v9, *v16, *v17;
    struct s_140509850_0 *v7;
    uint64_t v10, v12, v13, v14, v15, v18;

    v1 = a1->f0x140_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) <= 0x1ffff) {
            v5 = v2->f0x30_32;
            if ((v4 & v5) == v5) {
                v6 = (void *)v2->f0x0_64;
                if (v6 != NULL) {
                    v7 = ((struct s_1405054d0_0 *)(*(ptr_u *)&g_14a9b3e18));
                    sub_1412e5b40(v7, ((struct class_1464de9c0 *)(((char *)(v6)) + v3 * v2->f0x8_32)), 0);
                }
            }
        }
    }
    a1->f0x140_32 = 0x1ffff;
    v8 = a1->f0x14c_32;
    if (v8 != 0) {
        v9 = ((char *)((void *)a1)) + 344;
        v10 = 0;
        v11 = v8;
        do {
            *(uint32_u *)(((char *)(v9)) - 4) = 0;
            v12 = *(uint64_u *)v9;
            if (v12 != 0) {
                sub_144d9c130(v12);
                v11 = a1->f0x14c_32;
            }
            *(uint64_u *)v9 = 0;
            *(uint32_u *)(((char *)(v9)) - 8) = 0;
            v10 = v10 + 1;
            v13 = v11;
            v9 = ((char *)(v9)) + 16;
        } while (v10 < v13);
        if (v11 != 0) {
            v14 = v13 << 4;
            v15 = 0;
            for (;;) {
                v16 = ((char *)((void *)a1)) + v15;
                *(uint32_u *)(((char *)(v16)) + 340) = 0;
                v17 = ((char *)(v16)) + 344;
                v18 = *(uint64_u *)v17;
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
                *(uint32_u *)(((char *)(v16)) + 336) = 0;
                *(uint64_u *)v17 = 0;
                v15 = v15 + 16;
                if (v14 == v15) break;
            }
        }
    }
    a1->f0x148_64 = 10;
    a1->f0x1f0_32 = 0xffffffff;
    return;
}

void sub_141a47d80(struct s_141a47d80_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v6;
    struct class_1466e4b68 *v5;
    struct s_1452e2b10_0 *v7;

    v1 = a1->f0xcc_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0xcc_32 = 0;
        return;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = 0;
    for (;;) {
        v4 = (uint64_t)a1 + v3 + 208;
        v5 = ((struct class_1466e4b68 *)(*(ptr_u *)v4));
        if (v5 != NULL) {
            v5->vt = ((struct class_1466e4b68_vtbl *)((void *)&g_1466e4b68));
            v5->f0xfc_32 = 0;
            v6 = v5->f0x100_64;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            v5->f0xf8_32 = 0;
            v5->f0x100_64 = 0;
            v7 = (struct s_1452e2b10_0 *)v5->f0xf0_64;
            if (v7 != NULL) {
                sub_1452e2b10(v7, v5->f0xe8_16);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 48);
        }
        *(uint64_u *)v4 = 0;
        v3 = v3 + 8;
        if (v2 == v3) break;
    }
    a1->f0xcc_32 = 0;
    return;
}
