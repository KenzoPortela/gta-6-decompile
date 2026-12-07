#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1419860d0.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/text/text_140343e30.h"
#include "americas/src/sub_story/game/scene/scene_140ec1490.h"
#include "americas/src/sub_story/game/physics/physics_141052e30.h"
#include "americas/src/sub_story/game/network/network_1412c4d70.h"
#include "americas/src/sub_story/game/physics/physics_1412e3d00.h"
#include "americas/src/sub_story/game/physics/physics_1447ee9c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_14532db20.h"
#include "americas/src/sub_story/game/physics/physics_14532db80.h"
#include "americas/src/sub_story/game/physics/physics_1453fbfb0.h"
#include "americas/src/sub_story/game/system/system_1454e9570.h"
#include "americas/src/sub_story/game/renderer/renderer_1457ef310.h"

void sub_1419860d0(struct s_1419860d0_0 *a1, void *a2, struct s_1419860d0_2 *a3, void *a4)
{
    struct class_14667bf90 *v1;
    uint64_t v2, v8, v9, v12, v15, v16;
    uint16_t v3, v14, v18, v20;
    uint32_t v4, v5, v6, v11, v21;
    void *v7, *v17, *v19;
    struct s_1419860d0_32 *v10;
    struct s_1419860d0_33 *v13;
    uint32_t local_48;
    uint8_t local_42[2];

    a1->f0x300_32 = a1->f0x300_32 + 1;
    sub_141053010(((struct s_141053010_0 *)(a3)));
    v1 = (struct class_14667bf90 *)sub_144f97130(336);
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0;
    } else {
        ((struct class_14667bf90 *)(v1))->ctor(a1);
        *(uint8_t *)local_42 = *(uint8_t *)a4;
        *(uint8_t *)&local_42[1] = *(uint8_t *)(((char *)(a4)) + 1);
        ((struct class_14667bf90 *)(v1))->sub_1419863e0(((struct s_140343e30_32 *)(a3)), local_42);
        v2 = sub_141053200(a1, ((struct class_14667be30 *)(v1)));
        v3 = a3->f0x98_16;
        local_48 = v2;
        if (v3 == 0) {
            v1->f0x114_32 = 0xffffffff;
        } else {
            v4 = a1->f0x19c_32;
            v5 = v3 + v4;
            v1->f0x114_32 = v4;
            if (v4 < v5) {
                if (a1->f0x198_32 < v5) {
                    sub_1457ef310(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 408)), v5);
                }
            }
            a1->f0x19c_32 = v5;
            if (a1->f0x1ac_32 < v5) {
                if (a1->f0x1a8_32 < v5) {
                    sub_1457ef310(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 424)), v5);
                }
            }
            a1->f0x1ac_32 = v5;
        }
        v6 = a1->f0x104_32;
        if (v6 != 0) {
            v7 = (void *)a1->f0x108_64;
            v8 = (uint64_t)v6 << 3;
            v9 = 0;
            do {
                v10 = ((struct s_1419860d0_32 *)(*(ptr_u *)(((char *)(v7)) + v9)));
                if (v10 == NULL) goto continue_b13;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10)   == 0) goto continue_b13;
                v11 = v10->f0x114_32;
                if (v11 != -1) {
                    v12 = (uint64_t)v11 << 5;
                    v10->f0x118_64 = a1->f0x1a0_64 + v12;
                    v10->f0x120_64 = v12 + a1->f0x1b0_64;
                }
            continue_b13:
                v9 = v9 + 8;
            } while (v8 != v9);
        }
        ((struct class_14667bf90 *)(v1))->sub_141986360();
        v13 = (struct s_1419860d0_33 *)a1->f0x2f8_64;
        if (v13->f0x10_16 == 0) {
            sub_1453fbfb0(v13);
        }
        v14 = v13->f0x12_16;
        v15 = (uint64_t)v14 << 3;
        v16 = v13->f0x8_64 + v15;
        *(uint16_u *)v16 = ((uint32_t)*(uint16_u *)v16 & 0xfffffff0) + 18;
        v17 = (void *)(v16 + 2);
        v18 = *(uint16_u *)v17;
        v19 = (void *)(v16 + 4);
        *(uint16_u *)(v13->f0x8_64 + ((uint64_t)*(uint16_u *)v19 << 3) + 2) = v18;
        *(uint16_u *)(v13->f0x8_64 + ((uint64_t)v18 << 3) + 4) = *(uint16_u *)v19;
        v13->f0x12_16 = *(uint16_u *)v17;
        v13->f0x10_16 = v13->f0x10_16 - 1;
        v20 = local_48;
        v21 = ((uint32_t)*(uint16_u *)v16 & 0xfffffff0) + (uint64_t)((uint32_t)v14 << 16) + 2;
        v1->f0xf8_32 = v21;
        *(uint16_u *)(*(uint64_u *)(a1->f0x2f8_64 + 8) + v15 + 2) = v20;
        *(uint32_u *)a2 = v21;
    }
    return;
}

struct class_14667bf90 *class_14667bf90::ctor(void *a2)
{
    ((struct class_14667be30 *)((struct class_14667be30 *)this))->ctor(a2);
    this->vt = ((struct class_14667bf90_vtbl *)((void *)&g_14667bf90));
    this->f0x110_64 = 0xffffffff00000000;
    *(v256_u *)(((char *)((void *)this)) + 280) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 296) = v256(0, 0, 0, 0);
    return this;
}

void class_14667bf90::sub_141986360()
{
    int64_t v1, v5;
    uint64_t v2, v4;
    void *v3;

    ((struct class_14667be30 *)(this))->sub_1454e9570();
    if ((int32_t)this->f0x110_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    v3 = (void *)this->f0x118_64;
    do {
        v1 = v1 + 1;
        v4 = v2 << 1;
        *(uint128_t *)(((char *)(v3)) + v4) = *(uint128_t *)(*(uint64_u *)(this->f0x18_64 + 144) + v2);
        v3 = (void *)this->f0x118_64;
        *(uint32_u *)(((char *)(v3)) + v4 + 16) = 0;
        v5 = (int32_t)this->f0x110_32;
        v2 = v2 + 16;
    } while (v1 < v5);
    memcpy(((void *)(this->f0x120_64)), v3, v5 << 5); return;
}

void class_14667bf90::sub_1419863e0(struct s_140343e30_32 *a2, void *a3)
{
    uint16_t v1;
    uint64_t v2;
    struct class_14667cb90 *v3;

    ((struct class_14667be30 *)(this))->sub_141053560(((struct s_141053010_0 *)(a2)), a3);
    this->f0x110_32 = *(uint16_u *)(this->f0x18_64 + 152);
    v1 = a2->f0x68_16;
    if (v1 != 0) {
        v2 = v1 + ((uint64_t)v1 * 9 + (uint64_t)v1 * 18) + 148;
        if (this->f0x134_32 < (uint32_t)v2) {
            if (this->f0x130_32 < (uint32_t)v2) {
                sub_140ec1490(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 304)), v2);
            }
        }
    } else {
        v2 = 0;
    }
    this->f0x134_32 = v2;
    sub_14532db80(((void *)(this->f0x138_64)), (uint32_t)v2);
    if (a2->f0x68_16 != 0) {
        v3 = (struct class_14667cb90 *)sub_144f97130(64);
        if (v3 != NULL) {
            ((struct class_14667cc00 *)((struct class_14667cc00 *)v3))->ctor(((struct s_140032130_34 *)(((char *)((void *)a2)) + 96)));
            v3->vt = ((struct class_14667cb90_vtbl *)((void *)&g_14667cb90));
        }
        this->f0x128_64 = (uint64_t)v3;
    }
    sub_14532db20(); return;
}
