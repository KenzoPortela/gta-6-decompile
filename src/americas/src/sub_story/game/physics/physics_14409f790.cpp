#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14409f790.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"
#include "americas/src/sub_story/game/vfx/vfx_140825ed0.h"
#include "americas/src/sub_story/game/vfx/vfx_143ed7dc0.h"
#include "americas/src/sub_story/game/vfx/vfx_144089bd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1440968d0.h"
#include "americas/src/sub_story/game/physics/physics_14409f620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465a33a0 *class_1465a33a0::ctor()
{
    ((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->ctor(27);
    this->vt = ((struct class_1465a33a0_vtbl *)((void *)&g_1465a33a0));
    this->f0x20_64 = 1;
    this->f0x18_64 = 0;
    return this;
}

struct class_1465a33a0 *class_1465a33a0::vf0()
{
    struct class_1465a33a0 *v1;
    uint64_t v2, v5, v7;
    uint32_t v3;
    void *v4, *v6;

    v1 = (struct class_1465a33a0 *)sub_144097ee0();
    if (v1 == NULL) {
        return v1;
    }
    ((struct class_1465a28e0 *)((struct class_1465a28e0 *)v1))->ctor_2(((struct class_1465a2bb0 *)(this)));
    v1->vt = ((struct class_1465a33a0_vtbl *)((void *)&g_1465a33a0));
    v1->f0x20_64 = 1;
    v1->f0x18_64 = 0;
    v2 = this->f0x20_64;
    v3 = this->f0x1c_32;
    v4 = (void *)(v2 == 1 ? 0 : v2 + (uint64_t)this + 32);
    if (v3 == 0) {
        return v1;
    }
    sub_14408b020(((struct s_140194bd0_0 *)(((char *)((void *)v1)) + 24)), v3);
    v5 = v1->f0x20_64;
    v6 = (void *)(v5 != 1 ? (uint64_t)&v1->f0x20_64 + v5 : 0);
    v7 = (uint64_t)v3 << 3;
    do {
        if (v6 != NULL) {
            sub_143ed93d0(v6, v4);
        }
        v6 = ((char *)(v6)) + 8;
        v4 = ((char *)(v4)) + 8;
        v7 = v7 - 8;
    } while (v7 != 0);
    v1->f0x1c_32 = v3;
    return v1;
}

int8_t class_1465a33a0::vf1(struct s_140003c30_33 *a2)
{
    uint8_t v1, v2;

    v1 = this->f0x10_8;
    v2 = a2->f0x10_8;
    if (v1 == v2) {
        *(uint128_u *)(((char *)((void *)this)) + 8) = *(uint128_u *)(((char *)((void *)a2)) + 8);
        sub_14408a8c0(((struct s_140194bd0_0 *)(((char *)((void *)this)) + 24)), ((char *)((void *)a2)) + 24);
    }
    return v1 == v2;
}

struct class_1465a33a0 *class_1465a33a0::deleting_dtor(uint32_t a2)
{
    void *v1, *v8;
    uint64_t v2, v6;
    int32_t v3;
    struct s_14409f8d0_32 *v4, *v5;
    uint32_t v7;

    v1 = ((char *)((void *)this)) + 24;
    this->vt = ((struct class_1465a33a0_vtbl *)((void *)&g_1465a33a0));
    sub_14408c2e0(((struct s_140194bd0_0 *)(v1)));
    sub_14408c4b0(((struct s_140194bd0_0 *)(v1)));
    if (a2 == 0) {
        return this;
    }
    v2 = *(uint64_u *)&g_149e4ff18;
    if (((v2 <= (uint64_t)this) & (v2 != 0) & (v2 + 0x1000000 > (uint64_t)this)) == 0) {
        sub_144d9c130(((uint64_t)(this)));
    } else {
        v3 = *(uint32_u *)&g_149e4ff10;
        if (v3 == 0) {
            return this;
        }
        v4 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
        v5 = v4;
        v6 = ((uint64_t)(uint32_t)v3 << 3) + ((uint64_t)(uint32_t)v3 << 4);
        do {
            if (v5->f0x0_64 == (uint64_t)this) {
                v5->f0x10_8 = 0;
                break;
            }
            v5 = ((struct s_140108a20_32 *)(((char *)((void *)v5)) + 24));
            v6 = v6 - 24;
        } while (v6 != 0);
        if (v3 >= 1) {
            v7 = v3 - 1;
            v8 = ((char *)((void *)v4)) + (uint64_t)v7 * 24;
            if (*(uint64_u *)v8 == (uint64_t)this) {
                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v8)) + 8);
                *(uint32_u *)&g_149e4ff10 = v7;
            }
        }
    }
    return this;
}
