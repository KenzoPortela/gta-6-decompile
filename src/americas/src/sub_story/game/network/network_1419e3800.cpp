#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419e3800.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/physics/physics_14139f6b0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

struct class_146414ec0 *class_146414ec0::ctor(struct s_1412617e0_1 *a2)
{
    uint64_t v1, v2, v5, v6, v7, v8, v11;
    struct s_1419e3800_32 *v3, *v13;
    struct s_1419e3800_33 *v4;
    bool v9;
    uint32_t v10;
    void *v12, *v14;
    v256_t v15;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146414ec0_vtbl *)((void *)&g_146414ec0));
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x128_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 312) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 321) = 0;
    this->f0x130_64 = (uint64_t)&g_1463545f8;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 344)))->ctor_5();
    this->f0x1e8_64 = 0;
    this->f0x1f0_32 = 0xbf800000;
    this->f0x1f4_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x108;
    if ((*(uint8_t *)&g_14a955031 & 1) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 256);
    }
    if ((*(uint8_t *)&g_14a9550b1 & 1) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 256);
    }
    v3 = (struct s_1419e3800_32 *)this->f0x148_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
        this->f0x148_64 = 0;
    }
    if (this->f0x128_32 != 2) {
        this->f0x128_32 = 2;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    if (v4->f0xc_32 != v4->f0x10_32) {
        v5 = v4->f0x20_64;
        for (;;) {
            if ((uint32_t)v5 == 0xfffffe) break;
            v6 = (uint64_t)(uint32_t)v5 << 2;
            v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0xffffff) | (v5 & 0xffffffff00000000);
            v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
            v9 = v5 == v8;
            if (v5 == v8) {
                v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
                v11 = v4->f0x28_64 + v6;
                *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
                v12 = (void *)v4->f0x0_64;
                if (v12 == NULL) break;
                v13 = ((struct class_1465c1168 *)(((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5));
                if (v4->f0x18_64 != 0) {
                    sub_14004c030(v4, v13);
                }
                ((struct class_1465c1168 *)((struct class_1465c1168 *)v13))->ctor();
                v13->f0x0_64 = (uint64_t)&g_1466dffe0;
                *(uint128_t *)(((char *)((void *)v13)) + 48) = *(uint128_t *)(((char *)((void *)a2)) + 48);
                v14 = ((char *)((void *)v13)) + 64;
                *(ptr_u *)v14 = (void *)&g_1466e16e8;
                *(uint32_u *)(((char *)((void *)v13)) + 80) = a2->f0x50_32;
                sub_1411e4d50(((struct class_1464029b0 *)(((char *)((void *)v13)) + 96)), ((struct s_1411e4d50_1 *)(((char *)((void *)a2)) + 96)));
                v15 = *(v256_u *)(((char *)((void *)a2)) + 228);
                *(v256_u *)(((char *)((void *)v13)) + 208) = *(v256_u *)(((char *)((void *)a2)) + 208);
                *(v256_u *)(((char *)((void *)v13)) + 228) = v15;
                *(ptr_u *)v14 = (void *)&g_1466e16e8;
                *(uint32_u *)(((char *)((void *)v13)) + 272) = a2->f0x110_32;
                if (this->f0x148_64 == (uint64_t)v13) {
                    return this;
                }
                this->f0x148_64 = (uint64_t)v13;
                this->f0x150_8 = 0;
                return this;
            }
            v5 = v9 ? v5 : v8;
        }
        __trap("bp");
    }
    this->f0x1f4_8 = 1;
    return this;
}
