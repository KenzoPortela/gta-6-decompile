#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14409a670.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"
#include "americas/src/sub_story/game/vfx/vfx_140825ed0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144088a80.h"
#include "americas/src/sub_story/game/vfx/vfx_1440968d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465a2a70 *class_1465a2a70::ctor()
{
    ((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->ctor(5);
    this->vt = ((struct class_1465a2a70_vtbl *)((void *)&g_1465a2a70));
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    return this;
}

struct class_1465a2a70 *class_1465a2a70::vf0()
{
    struct class_1465a2a70 *v1;
    uint32_t v2;
    uint64_t v3;
    void *v4;

    v1 = (struct class_1465a2a70 *)sub_144097ee0();
    if (v1 != NULL) {
        ((struct class_1465a28e0 *)((struct class_1465a28e0 *)v1))->ctor_2(((struct class_1465a2bb0 *)(this)));
        v1->vt = ((struct class_1465a2a70_vtbl *)((void *)&g_1465a2a70));
        v2 = this->f0x20_64;
        v1->f0x20_32 = v2;
        if ((uint16_t)v2 == 0) {
            v1->f0x18_64 = 0;
        } else {
            v3 = (uint32_t)(uint16_t)v2 << 2;
            v4 = (void *)sub_144f97130(v3);
            v1->f0x18_64 = (uint64_t)v4;
            memcpy(v4, ((void *)(this->f0x18_64)), v3);
        }
    }
    return v1;
}

int8_t class_1465a2a70::vf1(struct s_14409a720_1 *a2)
{
    uint8_t v1, v2;
    uint64_t v3, v5;
    uint32_t v4;
    void *v6;

    v1 = this->f0x10_8;
    v2 = a2->f0x10_8;
    if (v1 != v2) {
        return v1 == v2;
    }
    *(uint128_u *)(((char *)((void *)this)) + 8) = *(uint128_u *)(((char *)((void *)a2)) + 8);
    if ((void *)this == a2) {
        return v1 == v2;
    }
    v3 = this->f0x18_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x20_32 = 0;
    v4 = a2->f0x20_64;
    this->f0x20_32 = v4;
    if ((uint16_t)v4 != 0) {
        v5 = (uint32_t)(uint16_t)v4 << 2;
        v6 = (void *)sub_144f97130(v5);
        this->f0x18_64 = (uint64_t)v6;
        memcpy(v6, ((void *)(a2->f0x18_64)), v5);
    } else {
        this->f0x18_64 = 0;
    }
    return v1 == v2;
}

struct class_1465a2a70 *class_1465a2a70::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v6;
    int32_t v3;
    struct s_14409a7c0_32 *v4, *v5;
    uint32_t v7;
    void *v8;

    this->vt = ((struct class_1465a2a70_vtbl *)((void *)&g_1465a2a70));
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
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
