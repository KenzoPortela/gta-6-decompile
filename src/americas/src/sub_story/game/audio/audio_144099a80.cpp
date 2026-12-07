#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144099a80.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"
#include "americas/src/sub_story/game/vfx/vfx_140825ed0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144088bd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1440968d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465a2ca0 *class_1465a2ca0::ctor()
{
    ((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->ctor(15);
    this->vt = ((struct class_1465a2ca0_vtbl *)((void *)&g_1465a2ca0));
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    return this;
}

struct class_1465a2ca0 *class_1465a2ca0::vf0()
{
    struct class_1465a2ca0 *v1;
    uint16_t v2, v4;
    uint64_t v3, v6;
    void *v5;

    v1 = (struct class_1465a2ca0 *)sub_144097ee0();
    if (v1 == NULL) {
        return v1;
    }
    ((struct class_1465a28e0 *)((struct class_1465a28e0 *)v1))->ctor_2(((struct class_1465a2bb0 *)(this)));
    v1->vt = ((struct class_1465a2ca0_vtbl *)((void *)&g_1465a2ca0));
    v1->f0x18_64 = 0;
    v1->f0x20_32 = 0;
    v2 = this->f0x20_16;
    if (v2 != 0) {
        v1->f0x20_16 = v2;
        v1->f0x22_16 = v2;
        v3 = sub_144d9c140(1, v2);
        v1->f0x18_64 = v3;
        v4 = v1->f0x20_16;
        if (v4 != 0) {
            v5 = (void *)this->f0x18_64;
            v6 = 0;
            do {
                *(uint8_t *)(v3 + v6) = *(uint8_t *)(((char *)(v5)) + v6);
                v6 = v6 + 1;
            } while (v4 != v6);
        }
    }
    return v1;
}

int8_t class_1465a2ca0::vf1(struct s_144099b50_1 *a2)
{
    uint8_t v1, v2;
    uint16_t v3, v4, v5, v6;
    void *v7, *v9;
    uint64_t v8, v10;

    v1 = this->f0x10_8;
    v2 = a2->f0x10_8;
    if (v1 != v2) {
        return v1 == v2;
    }
    *(uint128_u *)(((char *)((void *)this)) + 8) = *(uint128_u *)(((char *)((void *)a2)) + 8);
    if ((void *)this == a2) {
        return v1 == v2;
    }
    v3 = this->f0x20_16;
    v4 = a2->f0x20_16;
    if (v3 == v4 || this->f0x22_16 == 0) {
        v5 = v3;
        v6 = v4;
    } else {
        v7 = (void *)this->f0x18_64;
        if (v7 == NULL) {
            v5 = v3;
            v6 = v4;
        } else {
            sub_144d9c130(((uint64_t)(v7)));
            v5 = this->f0x20_16;
            v6 = a2->f0x20_16;
        }
    }
    if (v5 != v6) {
        this->f0x20_16 = v6;
        this->f0x22_16 = v6;
        if (v6 == 0) {
            this->f0x18_64 = 0;
            return v1 == v2;
        }
        v8 = sub_144d9c140(1, v6);
        this->f0x18_64 = v8;
        v6 = this->f0x20_16;
    } else {
        v8 = this->f0x18_64;
    }
    if (v6 != 0) {
        v9 = (void *)a2->f0x18_64;
        v10 = 0;
        do {
            *(uint8_t *)(v8 + v10) = *(uint8_t *)(((char *)(v9)) + v10);
            v10 = v10 + 1;
        } while (v6 != v10);
    }
    return v1 == v2;
}

struct class_1465a2ca0 *class_1465a2ca0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v6;
    uint32_t v3;
    struct s_144099c40_32 *v4, *v5;
    uint32_t v7;
    void *v8;

    this->vt = ((struct class_1465a2ca0_vtbl *)((void *)&g_1465a2ca0));
    if (this->f0x22_16 != 0) {
        v1 = this->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 == 0) {
        return this;
    }
    v2 = *(uint64_u *)&g_149e4ff18;
    if (__builtin_expect(!!(((v2 <= (uint64_t)this) & (v2 != 0) & (v2 + 0x1000000 > (uint64_t)this)) == 0), 0)) {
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
            if (__builtin_expect(!!(*(uint64_u *)v8 == (uint64_t)this), 0)) {
                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v8)) + 8);
                *(uint32_u *)&g_149e4ff10 = v7;
            }
        }
    }
    return this;
}
