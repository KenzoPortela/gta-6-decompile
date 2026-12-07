#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141cf42a0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/camera/camera_1407482e0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/peds/FacialFilter.h"
#include "americas/src/sub_story/game/peds/peds_141a22760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf4540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145f356b0.h"

struct class_1466dac00 *class_1466dac00::ctor(struct s_140bb2c30_34 *a2, uint32_t a3)
{
    uint16_t v1, v6;
    uint64_t v2, v3, v4, v8, v9, v10, v11;
    void *v5, *v7;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1466dac00_vtbl *)((void *)&g_1466dac00));
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    this->f0x118_8 = a2->f0x0_8;
    this->f0x120_64 = 0;
    this->f0x128_32 = 0;
    v1 = a2->f0x10_16;
    if (v1 != 0) {
        this->f0x128_16 = v1;
        this->f0x12a_16 = v1;
        v2 = (uint32_t)v1 << 4;
        v3 = sub_144d9c140(4, v2);
        v4 = 0;
        do {
            v5 = (void *)(v3 + v4);
            if (v5 != NULL) {
                *(uint64_u *)v5 = 0x3f80000000000000;
                *(uint32_u *)(((char *)(v5)) + 8) = 0xffffffff;
            }
            v4 = v4 + 16;
        } while (v2 != v4);
        this->f0x120_64 = v3;
        v6 = this->f0x128_16;
        if (v6 != 0) {
            v7 = (void *)a2->f0x8_64;
            v8 = (uint32_t)v6 << 4;
            v9 = 0;
            do {
                *(uint128_u *)(v3 + v9) = *(uint128_u *)(((char *)(v7)) + v9);
                v9 = v9 + 16;
            } while (v8 != v9);
        }
    }
    this->f0x130_64 = 0;
    this->f0x13c_32 = a3;
    sub_145f356b0(this);
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x22;
    if ((*(uint8_t *)&g_14a955014 & 4) == 0) {
        v10 = atomic_or64((uint64_t)&g_14a955010, 0x400000000);
    }
    if ((*(uint64_u *)&g_14a955090 & 0x400000000) == 0) {
        v11 = atomic_or64((uint64_t)&g_14a955090, 0x400000000);
    }
    return this;
}
