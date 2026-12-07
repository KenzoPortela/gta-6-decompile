#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14409c530.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6b70.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6e30.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"
#include "americas/src/sub_story/game/vfx/vfx_140825ed0.h"
#include "americas/src/sub_story/game/vfx/vfx_144089bd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1440968d0.h"
#include "americas/src/sub_story/game/physics/physics_14409bfd0.h"
#include "americas/src/sub_story/game/physics/physics_14409c3c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465a3760 *class_1465a3760::ctor()
{
    ((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->ctor(39);
    this->vt = ((struct class_1465a3760_vtbl *)((void *)&g_1465a3760));
    this->f0x20_64 = 1;
    this->f0x18_64 = 0;
    return this;
}

struct class_1465a3760 *class_1465a3760::vf0()
{
    struct class_1465a3760 *v1;
    uint32_t v2;
    uint64_t v3, v4, v6;
    void *v5;

    v1 = (struct class_1465a3760 *)sub_144097ee0();
    if (v1 != NULL) {
        ((struct class_1465a28e0 *)((struct class_1465a28e0 *)v1))->ctor_2(((struct class_1465a2bb0 *)(this)));
        v1->vt = ((struct class_1465a3760_vtbl *)((void *)&g_1465a3760));
        v1->f0x20_64 = 1;
        v1->f0x18_64 = 0;
        v2 = this->f0x1c_32;
        if (v2 != 0) {
            v3 = this->f0x20_64;
            v4 = (uint64_t)v2 << 3;
            v5 = (void *)(v3 == 1 ? 0 : v3 + (uint64_t)this + 32);
            sub_14408b020(((struct s_140194bd0_0 *)(((char *)((void *)v1)) + 24)), v2);
            v6 = v1->f0x20_64;
            memcpy(((void *)(v6 == 1 ? 0 : (uint64_t)&v1->f0x20_64 + v6)), v5, v4);
            v1->f0x1c_32 = v2;
        }
    }
    return v1;
}

int8_t sub_14409c620(struct s_14409c620_0 *a1, struct s_14409c620_1 *a2)
{
    uint8_t v1, v2;
    uint32_t v3;
    uint64_t v4, v5, v7;
    void *v6;

    v1 = a1->f0x10_8;
    v2 = a2->f0x10_8;
    if (v1 == v2) {
        *(uint128_u *)(((char *)((void *)a1)) + 8) = *(uint128_u *)(((char *)((void *)a2)) + 8);
        if ((void *)a2 != a1) {
            a1->f0x1c_32 = 0;
            v3 = a2->f0x1c_32;
            if (v3 != 0) {
                v4 = a2->f0x20_64;
                v5 = (uint64_t)v3 << 3;
                v6 = (void *)(v4 == 1 ? 0 : v4 + (uint64_t)a2 + 32);
                sub_14408b020(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 24)), v3);
                v7 = a1->f0x20_64;
                memcpy(((void *)(v7 == 1 ? 0 : v7 + (uint64_t)a1 + 32)), v6, v5);
                a1->f0x1c_32 = v3;
            }
        }
    }
    return v1 == v2;
}

struct class_1465a3760 *class_1465a3760::deleting_dtor(uint32_t a2)
{
    void *v1, *v8;
    uint64_t v2, v6;
    int32_t v3;
    struct s_14409c6c0_32 *v4, *v5;
    uint32_t v7;

    v1 = ((char *)((void *)this)) + 24;
    this->vt = ((struct class_1465a3760_vtbl *)((void *)&g_1465a3760));
    sub_1402a6b70(((struct s_140194bd0_0 *)(v1)));
    sub_1402a6e30(((struct s_140194bd0_0 *)(v1)));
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
