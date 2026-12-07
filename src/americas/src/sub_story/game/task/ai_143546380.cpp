#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143546380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"

struct class_14641c458 *class_14641c458::ctor_13(uint32_t a2, struct s_140007b80_0 *a3, void *a4, uint32_t a5)
{
    struct s_143546380_32 *v1;
    uint32_t v2, v8, v16;
    uint64_t v3, v4, v5, v6, v9, v12, v13, v14, v17;
    bool v7, v15;
    void *v10, *v18;
    struct s_143546380_33 *v11, *v19, *v20;
    uint128_t local_58;
    uint128_t local_48;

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
    if (this->f0x2f0_32 != a2) {
        this->f0x2f0_32 = a2;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v2 = a5;
    v3 = v1->f0x20_64;
    if (a2 == 5) {
        for (;;) {
            if ((uint32_t)v3 == 0xfffffe) break;
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v1->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 == v6) {
                v8 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v9 = v1->f0x28_64 + v4;
                *(uint32_u *)v9 = *(uint32_u *)v9 | v1->f0x30_32;
                v10 = (void *)v1->f0x0_64;
                if (v10 == NULL) break;
                v11 = ((struct class_1466e1680 *)(((char *)(v10)) + v1->f0x8_32 * (uint32_t)v3));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v11);
                }
                local_58 = *(uint128_t *)a4;
                ((struct class_1466e1680 *)((struct class_1466e1680 *)v11))->ctor(a3, &local_58);
                v11->f0x2f4_32 = v2;
                if (this->f0x48_64 == (uint64_t)v11) {
                    return this;
                }
                this->f0x48_64 = (uint64_t)v11;
                this->f0x50_8 = 0;
                return this;
            }
            v3 = v7 ? v3 : v6;
        }
        __trap("bp");
    }
    for (;;) {
        if ((uint32_t)v3 == 0xfffffe) break;
        v12 = (uint64_t)(uint32_t)v3 << 2;
        v13 = (*(uint32_u *)(v1->f0x28_64 + v12) & 0xffffff) | (v3 & 0xffffffff00000000);
        v14 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, v13);
        v15 = v3 == v14;
        if (v3 == v14) {
            v16 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v17 = v1->f0x28_64 + v12;
            *(uint32_u *)v17 = *(uint32_u *)v17 | v1->f0x30_32;
            v18 = (void *)v1->f0x0_64;
            if (v18 == NULL) break;
            v19 = ((struct class_1466e1680 *)(((char *)(v18)) + v1->f0x8_32 * (uint32_t)v3));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v19);
            }
            local_48 = *(uint128_t *)a4;
            ((struct class_1466e5460 *)((struct class_1466e5460 *)v19))->ctor(a3, &local_48);
            v20 = (struct s_143546380_33 *)this->f0x48_64;
            if (v20 != v19) {
                this->f0x48_64 = (uint64_t)v19;
                this->f0x50_8 = 0;
                v20 = v19;
            }
            v20->f0x2f4_32 = v2;
            return this;
        }
        v3 = v15 ? v3 : v14;
    }
    __trap("bp");
}
