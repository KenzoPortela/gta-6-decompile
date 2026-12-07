#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140bda890.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/peds/peds_14023cb90.h"
#include "americas/src/sub_story/game/animation/animation_1403dfe10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/system/system_144e3f360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/renderer/renderer_145ebaf90.h"

struct class_14655f6c0 *class_14655f6c0::ctor(void *a2, uint8_t a3)
{
    this->ctor_2(a2, a3, 0, 3, 1);
    this->vt = ((struct class_14655f6c0_vtbl *)((void *)&g_14655f6c0));
    return this;
}

struct class_14655f6c0 *class_14655f6c0::ctor_2(void *a2, uint8_t a3, uint64_t a4, uint32_t a5, uint8_t a6)
{
    uint64_t rax;
    uint8_t v1;
    uint32_t v2;
    uint16_t v3, v6, v7, v8, v11;
    uint64_t v4, v12;
    void *v5, *v9, *v10, *v13;
    uint64_t local_48;

    v1 = a6;
    v2 = a5;
    this->vt = ((struct class_14655f6c0_vtbl *)((void *)&g_14655f6c0));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x24_8 = (this->f0x24_8 & 0xfd) | (uint8_t)(((rax & 0xffffffffffffff00) | v1) << 1);
    if (v1 == 0) {
        sub_145ebaf90(((struct s_140145b90_0 *)(((char *)((void *)this)) + 8)), v2, 0);
        v3 = this->f0x10_16;
        if (v3 != this->f0x12_16) {
            v4 = v3;
        } else {
            sub_145ebaf90(((struct s_140145b90_0 *)(((char *)((void *)this)) + 8)), (uint64_t)v3 + 16, v3);
            v4 = this->f0x10_16;
        }
        v5 = (void *)this->f0x8_64;
        this->f0x10_16 = v4 + 1;
        *(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint16_t)v4 << 3)) = a2;
    } else {
        sub_144fd9dd0(&local_48, sub_14023cb90());
        v6 = this->f0x12_16;
        if (v6 >= v2) {
            v7 = v6;
        } else {
            v8 = this->f0x10_16;
            v9 = (void *)this->f0x8_64;
            v10 = (void *)sub_144d9c140(8, (uint64_t)v2 << 3);
            if (v8 != 0) {
                memcpy(v10, v9, (uint32_t)v8 << 3);
            }
            if (v9 != NULL) {
                sub_144d9c130(((uint64_t)(v9)));
            }
            this->f0x12_16 = v2;
            this->f0x8_64 = (uint64_t)v10;
            v7 = v2;
        }
        v11 = this->f0x10_16;
        if (v11 == v7) {
            sub_145ebaf90(((struct s_140145b90_0 *)(((char *)((void *)this)) + 8)), (uint64_t)v7 + 16, v7);
            v12 = this->f0x10_16;
        } else {
            v12 = v11;
        }
        v13 = (void *)this->f0x8_64;
        this->f0x10_16 = v12 + 1;
        *(ptr_u *)(((char *)(v13)) + ((uint64_t)(uint16_t)v12 << 3)) = a2;
        ((struct s_144fd9d80_16 * (*)(FD_ANYARGS))sub_144fd9d80)(local_48, __noarg);
    }
    this->f0x18_64 = a4;
    this->f0x20_32 = 0xffffffff;
    this->f0x24_8 = (this->f0x24_8 & 0xfe) | a3;
    return this;
}

void class_14655f6c0::dtor()
{
    uint16_t v1, v3, v6;
    uint64_t v2, v5, v7, v9, v10, v11;
    struct s_144e3f360_0 *v4;
    struct s_140bdaa50_32 *v8;
    uint64_t local_28;

    this->vt = ((struct class_14655f6c0_vtbl *)((void *)&g_14655f6c0));
    if ((this->f0x24_8 & 2) == 0) {
        v1 = this->f0x10_16;
        if (v1 >= 2) {
            v2 = 1;
            v3 = v1;
            do {
                v4 = ((struct s_140034e90_1 *)(*(ptr_u *)(this->f0x8_64 + (v2 << 3))));
                if (v4 != NULL) {
                    sub_144e3f350(v4);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 64);
                    v3 = this->f0x10_16;
                }
                v2 = v2 + 1;
            } while (v2 < v3);
        }
        v5 = this->f0x8_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        this->f0x8_64 = 0;
        this->f0x10_32 = 0;
    } else {
        sub_144fd9dd0(&local_28, sub_14023cb90());
        v6 = this->f0x10_16;
        if (v6 >= 2) {
            v7 = (uint64_t)v6 + 1;
            do {
                v8 = ((struct s_140034e90_1 *)(*(ptr_u *)(this->f0x8_64 + (v7 << 3) - 16)));
                v9 = v8->f0x0_64;
                sub_144e3f350(v8);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 64);
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                v7 = v7 - 1;
            } while (v7 > 2);
        }
        v10 = this->f0x8_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        this->f0x8_64 = 0;
        this->f0x10_32 = 0;
        sub_144fd9d80(local_28);
        if (this->f0x12_16 != 0) {
            v11 = this->f0x8_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
        }
    }
    return;
}
