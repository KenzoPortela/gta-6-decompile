#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141263be0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/audio/audio_140d841d0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"

struct class_14641c458 *class_14641c458::ctor_6(struct s_141263ce0_1 *a2)
{
    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_14641c458_vtbl *)((void *)&g_14641c458));
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 65) = 0;
    this->f0x30_64 = (uint64_t)&g_1463545f8;
    memset(((char *)((void *)this)) + 96, 0, 616);
    this->f0x88_32 = 4;
    *(uint128_u *)(((char *)((void *)this)) + 688) = 0;
    this->f0x2c0_16 = 0;
    this->f0x58_64 = (uint64_t)&g_14641cca0;
    *(uint128_u *)(((char *)((void *)this)) + 712) = 0;
    this->f0x2d8_32 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 736) = 0;
    this->f0x2f0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 760) = 0;
    this->f0x308_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 784) = 0;
    this->f0x320_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 808) = 0;
    this->f0x338_32 = 0;
    this->f0x350_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 832) = 0;
    this->sub_140e8e160();
    this->sub_141263ce0(a2);
    return this;
}

uint64_t class_14641c458::sub_141263ce0(struct s_141263ce0_1 *a2)
{
    struct s_141263ce0_32 *v1, *v11;
    struct s_141263ce0_33 *v2;
    uint64_t v3, v4, v5, v6, v9, v19, v20;
    bool v7;
    uint32_t v8;
    void *v10, *v13, *v14, *v15, *v18;
    v256_t v12;
    uint16_t v16, v17;

    v1 = (struct s_141263ce0_32 *)this->f0x48_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        this->f0x48_64 = 0;
    }
    if (this->f0x2f0_32 != 46) {
        this->f0x2f0_32 = 46;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0xfffffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((struct class_1465c1168 *)(((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3));
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1465c1168 *)((struct class_1465c1168 *)v11))->ctor();
            v11->f0x0_64 = (uint64_t)&g_1465f6360;
            *(uint128_t *)(((char *)((void *)v11)) + 48) = *(uint128_t *)(((char *)((void *)a2)) + 48);
            *(uint32_u *)(((char *)((void *)v11)) + 64) = a2->f0x40_32;
            sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)v11)) + 80)), ((struct s_1404e9720_34 *)(((char *)((void *)a2)) + 80)));
            v12 = *(v256_u *)(((char *)((void *)a2)) + 176);
            *(v256_u *)(((char *)((void *)v11)) + 144) = *(v256_u *)(((char *)((void *)a2)) + 144);
            *(v256_u *)(((char *)((void *)v11)) + 176) = v12;
            v13 = (void *)a2->f0xd0_64;
            *(ptr_u *)(((char *)((void *)v11)) + 208) = v13;
            v14 = ((char *)((void *)v11)) + 216;
            *(uint64_u *)v14 = 0;
            v15 = ((char *)((void *)v11)) + 224;
            *(uint32_u *)v15 = 0;
            v16 = a2->f0xe0_16;
            if (v16 != 0) {
                *(uint16_u *)v15 = v16;
                *(uint16_u *)(((char *)((void *)v11)) + 226) = v16;
                v13 = (void *)sub_144d9c140(4, (uint32_t)v16 << 2);
                *(ptr_u *)v14 = v13;
                v17 = *(uint16_u *)v15;
                if (v17 != 0) {
                    v18 = (void *)a2->f0xd8_64;
                    v19 = (uint32_t)v17 << 2;
                    v20 = 0;
                    for (;;) {
                        *(uint32_u *)(((char *)(v13)) + v20) = *(uint32_u *)(((char *)(v18)) + v20);
                        v20 = v20 + 4;
                        if (v19 == v20) break;
                    }
                }
            }
            *(uint128_u *)(((char *)((void *)v11)) + 232) = *(uint128_u *)(((char *)((void *)a2)) + 232);
            if (this->f0x48_64 != (uint64_t)v11) {
                this->f0x48_64 = (uint64_t)v11;
                this->f0x50_8 = 0;
            }
            return (uint64_t)v13;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}
