#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1403205a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb400.h"
#include "americas/src/sub_story/game/scene/scene_1411519c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1b40.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/audio/audio_1451db0e0.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"

uint64_t class_1465c8580::vf4()
{
    struct class_1465c8580 *self = this;
    struct s_1403205a0_33 *v1;

    v1 = (struct s_1403205a0_33 *)sub_144db7a60(((struct s_140214df0_32 *)(self->f0x10_64)));
    if (v1 != NULL) {
        v1 = (struct s_1403205a0_33 *)sub_144dd7540(v1->f0x9c_32);
        if (v1 != NULL) {
            sub_140320630(self);
            sub_141151a20(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 184))), *(uint32_u *)(*(uint64_u *)(self->f0x10_64 + 16) + 156), self, *(uint32_u *)&g_149a9e970);
            VCALL(&self->f0x18_64, 0)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_149a9e9a0, 0);
            return sub_1451db0e0(self);
        }
    }
    return (uint64_t)v1;
}

void sub_140320630(struct class_1465c8580 *a1)
{
    struct s_140320630_32 *v1;
    struct s_140320630_33 *v2;
    struct s_140320630_34 *v3;
    uint16_t v4;
    void *v5, *v6, *v7, *v10, *v12, *v14, *v18;
    uint32_t v8, v9, v16, v19, v20;
    uint64_t v11, v15, v17, v21;
    struct s_140320630_35 *v13;
    uint32_t local_50;
    uint8_t local_4c[12];

    v1 = (struct s_140320630_32 *)sub_140320ab0(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140320630_33 *)v1->f0x48_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140320630_34 *)v2->f0x10_64;
    v4 = v3->f0x18_16;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)v3->f0x10_64;
    *(ptr_u *)&local_4c[4] = ((char *)(v5)) + ((uint64_t)v4 << 3);
    do {
        v6 = *(ptr_u *)v5;
        if (v6 == NULL) goto continue_b20;
        v7 = (void *)a1->f0x38_64;
        v8 = a1->f0x34_32;
        if (v8 == 0) {
            v9 = 0;
            v10 = v7;
        } else {
            v11 = (uint64_t)v8 << 3;
            v12 = ((char *)(v7)) + v11;
            for (;;) {
                v13 = ((struct s_140026960_0 *)(*(ptr_u *)v7));
                VCALL(v6, 3)(v6, local_4c);
                v14 = (void *)v13->f0x20_64;
                VCALL(v14, 3)(v14, &local_50);
                if (*(uint32_u *)local_4c == local_50) break;
                if (v11 == 8) {
                    v7 = v12;
                    break;
                }
                v7 = ((char *)(v7)) + 8;
                v11 = v11 - 8;
            }
            v9 = a1->f0x34_32;
            v10 = v7;
            v7 = (void *)a1->f0x38_64;
        }
        if ((uint64_t)v10 != (uint64_t)v7 + ((uint64_t)v9 << 3)) goto continue_b20;
        v15 = VCALL(v6, 1)(v6, a1);
        if (v15 == 0) goto continue_b20;
        v16 = a1->f0x34_32;
        if (v16 != a1->f0x30_32) {
            v17 = v16;
            v18 = (void *)a1->f0x38_64;
        } else {
            v19 = (v16 < 2 ? 1 : v16 >> 1) + v16;
            v18 = (void *)sub_144d9c140(8, (uint64_t)v19 << 3);
            v20 = a1->f0x34_32;
            if (v20 != 0) {
                memcpy(v18, ((void *)(a1->f0x38_64)), (uint64_t)v20 << 3);
            }
            v21 = a1->f0x38_64;
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
            a1->f0x38_64 = (uint64_t)v18;
            a1->f0x30_32 = v19;
            v17 = a1->f0x34_32;
        }
        a1->f0x34_32 = v17 + 1;
        *(uint64_u *)(((char *)(v18)) + ((uint64_t)(uint32_t)v17 << 3)) = v15;
    continue_b20:
        v5 = ((char *)(v5)) + 8;
    } while ((uint64_t)v5 != *(uint64_u *)&local_4c[4]);
    return;
}

struct class_1465c71d0 *class_14638cdb0::vf1(uint64_t a2)
{
    struct s_1403207b0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1465c71d0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149a9e888));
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
            v10 = ((struct class_1465c71d0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465c71d0 *)(v10))->ctor(this, a2);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1465c71d0 *class_1465c71d0::ctor(struct class_14638cdb0 *a2, uint64_t a3)
{
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = a3;
    this->f0x20_64 = (uint64_t)a2;
    this->vt = ((struct class_1465c71d0_vtbl *)((void *)&g_1465c71d0));
    sub_1410eb400(((struct class_1465c7110 *)(this)), 0x3537f920, ((uint64_t)(a2)));
    return this;
}

struct class_1465c73d0 *class_14638ced0::vf1(uint64_t a2)
{
    struct s_140320890_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1465c73d0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149a9e888));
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
            v10 = ((struct class_1465c73d0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465c73d0 *)(v10))->ctor(this, a2);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1465c73d0 *class_1465c73d0::ctor(struct class_14638ced0 *a2, uint64_t a3)
{
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = a3;
    this->f0x20_64 = (uint64_t)a2;
    this->vt = ((struct class_1465c73d0_vtbl *)((void *)&g_1465c73d0));
    sub_1410eb400(((struct class_1465c7110 *)(this)), 0x3f4bb8cc, ((uint64_t)(((char *)((void *)a2)) + 8)));
    sub_1410eb400(((struct class_1465c7110 *)(this)), 0xcb2448c6, ((uint64_t)(((char *)((void *)a2)) + 48)));
    return this;
}

struct class_1465c7490 *class_14638cf30::vf1(uint64_t a2)
{
    struct s_140320990_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1465c7490 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149a9e888));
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
            v10 = ((struct class_1465c7490 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465c7490 *)(v10))->ctor(this, a2);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1465c7490 *class_1465c7490::ctor(struct class_14638cf30 *a2, uint64_t a3)
{
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = a3;
    this->f0x20_64 = (uint64_t)a2;
    this->vt = ((struct class_1465c7490_vtbl *)((void *)&g_1465c7490));
    this->f0x78_32 = 0;
    this->f0x70_64 = 0;
    sub_1410eb400(((struct class_1465c7110 *)(this)), 0xc8d91bf7, ((uint64_t)(((char *)((void *)a2)) + 8)));
    sub_1410eb400(((struct class_1465c7110 *)(this)), 0xad4ee4df, ((uint64_t)(((char *)((void *)a2)) + 48)));
    sub_1410eb400(((struct class_1465c7110 *)(this)), 0x9b084052, ((uint64_t)(((char *)((void *)a2)) + 88)));
    return this;
}

uint64_t sub_140320ab0(struct s_140320ab0_0 *a1)
{
    struct s_140320ab0_32 *v1;
    struct s_140320ab0_33 *v2;
    struct s_140320ab0_34 *v3;
    uint32_t v4, v9, v12, v13, v16, v18, v19;
    void *v5, *v14, *v15;
    uint64_t v6, v7, v10, v20;
    struct s_140320ab0_35 *v8;
    struct s_140320ab0_36 *v11;
    struct s_140320ab0_37 *v17;

    v1 = (struct s_140320ab0_32 *)sub_144db7a60(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140320ab0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL || a1 == NULL) {
        return 0;
    }
    v3 = (struct s_140320ab0_34 *)a1->f0x20_64;
    do {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b20;
        v5 = (void *)v3->f0x10_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v5)) + v7)));
            if (v8 == NULL) goto continue_b19;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x1da56761)   == 0) goto continue_b19;
            v9 = v8->f0x48_32;
            v10 = (uint64_t)v9 & 0x1ffff;
            if (v10 == 0x1ffff) {
                return 0;
            }
            v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
            if (v11 == NULL) {
                return 0;
            }
            v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
            if (((v12 >> 17) & 0x3ff) != v9 >> 22) {
                return 0;
            }
            v13 = v11->f0x30_32;
            if ((v12 & v13) != v13) {
                return 0;
            }
            v14 = (void *)v11->f0x0_64;
            if (v14 == NULL) {
                return 0;
            }
            v15 = ((char *)(v14)) + (uint32_t)v10 * v11->f0x8_32;
            v16 = *(uint32_u *)(((char *)(v15)) + 156);
            v17 = (struct s_140320ab0_37 *)sub_144eb3780(v16);
            if (v17 == NULL) {
                return 0;
            }
            v18 = v2->f0x540_32;
            v19 = v18 + (v18 == 0);
            if (v19 == 3) {
                v20 = v2->f0x604_32;
            } else if (v19 == 2) {
                v20 = sub_1450e1ce0(v16, v1, 0, 1, 0);
            } else {
                v20 = sub_1450e1d80(((struct s_1404e0980_0 *)(((char *)((void *)v17)) + 64)), v1);
            }
            if ((uint8_t)sub_1451edeb0(v17->f0x8_64, (uint32_t)v20) == 0) {
                return 0;
            }
            return ((uint64_t)(sub_1450e1b40(v1, ((struct s_1400016d0_33 *)(v15)), v19)));
        continue_b19:
            v7 = v7 + 8;
        } while (v6 != v7);
    continue_b20:
        v3 = (struct s_140320ab0_34 *)v3->f0x28_64;
    } while (v3 != NULL);
    return 0;
}
