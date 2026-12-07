#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434f2510.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_140d841d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141263be0.h"
#include "americas/src/sub_story/game/physics/physics_14139f6b0.h"
#include "americas/src/sub_story/game/network/network_1419e3800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

struct class_146414ec0 *class_146414ec0::ctor_17(struct s_141263ce0_1 *a2)
{
    uint64_t v1, v2, v5, v6, v7, v8, v11, v18, v21, v22;
    struct s_1434f2510_32 *v3, *v13;
    struct s_1434f2510_33 *v4;
    bool v9;
    uint32_t v10;
    void *v12, *v15, *v16, *v20;
    v256_t v14;
    uint16_t v17, v19;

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
    v3 = (struct s_1434f2510_32 *)this->f0x148_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
        this->f0x148_64 = 0;
    }
    if (this->f0x128_32 != 46) {
        this->f0x128_32 = 46;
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
                v13->f0x0_64 = (uint64_t)&g_1465f6360;
                *(uint128_t *)(((char *)((void *)v13)) + 48) = *(uint128_t *)(((char *)((void *)a2)) + 48);
                *(uint32_u *)(((char *)((void *)v13)) + 64) = a2->f0x40_32;
                sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)v13)) + 80)), ((struct s_1404e9720_34 *)(((char *)((void *)a2)) + 80)));
                v14 = *(v256_u *)(((char *)((void *)a2)) + 176);
                *(v256_u *)(((char *)((void *)v13)) + 144) = *(v256_u *)(((char *)((void *)a2)) + 144);
                *(v256_u *)(((char *)((void *)v13)) + 176) = v14;
                *(uint64_u *)(((char *)((void *)v13)) + 208) = a2->f0xd0_64;
                v15 = ((char *)((void *)v13)) + 216;
                *(uint64_u *)v15 = 0;
                v16 = ((char *)((void *)v13)) + 224;
                *(uint32_u *)v16 = 0;
                v17 = a2->f0xe0_16;
                if (v17 != 0) {
                    *(uint16_u *)v16 = v17;
                    *(uint16_u *)(((char *)((void *)v13)) + 226) = v17;
                    v18 = sub_144d9c140(4, (uint32_t)v17 << 2);
                    *(uint64_u *)v15 = v18;
                    v19 = *(uint16_u *)v16;
                    if (v19 != 0) {
                        v20 = (void *)a2->f0xd8_64;
                        v21 = (uint32_t)v19 << 2;
                        v22 = 0;
                        for (;;) {
                            *(uint32_u *)(v18 + v22) = *(uint32_u *)(((char *)(v20)) + v22);
                            v22 = v22 + 4;
                            if (v21 == v22) break;
                        }
                    }
                }
                *(uint128_u *)(((char *)((void *)v13)) + 232) = *(uint128_u *)(((char *)((void *)a2)) + 232);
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
