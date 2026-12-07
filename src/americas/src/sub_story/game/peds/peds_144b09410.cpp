#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144b09410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/camera/camera_1407482e0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf4540.h"
#include "americas/src/sub_story/game/peds/peds_1426e6a70.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

struct class_1466d53c0 *class_1466d53c0::ctor(struct s_14003d350_38 *a2)
{
    uint8_t v1;
    struct s_144b09410_32 *v2;
    uint32_t v3;
    uint64_t v4, v5;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1466d53c0_vtbl *)((void *)&g_1466d53c0));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x128_64 = 0;
    this->f0x130_64 = 0x1ffff;
    if (a2 != NULL) {
        v1 = a2->f0x30_8;
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        this->f0x130_32 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    }
    *(v256_u *)(((char *)((void *)this)) + 320) = v256(0, 0, 0, 0);
    this->f0x160_32 = *(uint32_u *)&g_14abbef40;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 360)))->ctor_5();
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x26;
    if ((*(uint8_t *)&g_14a955014 & 0x40) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a955010, 0x4000000000);
    }
    if ((*(uint64_u *)&g_14a955090 & 0x4000000000) == 0) {
        v5 = atomic_or64((uint64_t)&g_14a955090, 0x4000000000);
    }
    return this;
}

struct class_1466d53c0 *class_1466d53c0::vf4()
{
    struct s_144b09520_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v12;
    bool v6;
    uint32_t v7, v11, v14, v15;
    void *v9;
    struct class_1466d53c0 *v10;
    struct s_144b09520_33 *v13;
    struct s_144b09410_1 *v16;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
            v10 = ((struct class_1466d53c0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = this->f0x130_32;
            v12 = (uint64_t)v11 & 0x1ffff;
            if (v12 != 0x1ffff) {
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
                if (v13 != NULL) {
                    v14 = v13->f0x30_32;
                    v15 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                    v16 = (struct s_144b09410_1 *)((((v11 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v13->f0x8_32 * (uint32_t)v12 + v13->f0x0_64 : 0);
                    ((struct class_1466d53c0 *)(v10))->ctor(v16);
                    return v10;
                }
            }
            v16 = NULL;
            ((struct class_1466d53c0 *)(v10))->ctor(v16);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
