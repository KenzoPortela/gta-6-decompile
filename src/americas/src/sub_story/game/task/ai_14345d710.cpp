#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14345d710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_14054f830.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

struct class_146407490 *class_146407490::ctor(void *a2, struct s_14003d350_38 *a3, float a4, uint8_t a5)
{
    uint8_t v1, v3;
    uint128_t v2;
    struct s_14345d710_32 *v4;
    uint32_t v5;
    uint64_t v6, v7;

    v1 = a5;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146407490_vtbl *)((void *)&g_146407490));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    v2 = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 304) = v2;
    *(uint128_t *)(((char *)((void *)this)) + 320) = 0;
    this->f0x150_64 = 0x1ffff;
    if (a3 != NULL) {
        v3 = a3->f0x30_8;
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
        v5 = (uint32_t)(((uint64_t)a3 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        this->f0x150_32 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    }
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 352)));
    this->f0x1a0_32 = as_u32(a4);
    this->f0x1a4_32 = 0xffffffff;
    this->f0x1a8_8 = v1;
    *(uint128_t *)(((char *)((void *)this)) + 432) = 0;
    this->f0x1c0_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1c0;
    if ((*(uint8_t *)&g_14a955048 & 1) == 0) {
        v6 = atomic_or64((uint64_t)&g_14a955048, 1);
    }
    if ((*(uint8_t *)&g_14a9550c8 & 1) == 0) {
        v7 = atomic_or64((uint64_t)&g_14a9550c8, 1);
    }
    return this;
}

struct class_146407490 *class_146407490::vf4()
{
    struct s_14345d860_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v14;
    bool v6;
    uint32_t v7, v12, v17, v18;
    void *v9, *v20;
    struct class_146407490 *v10;
    uint128_t v11;
    uint8_t v13, v19;
    struct s_14345d860_33 *v15;
    struct s_14345d710_2 *v16;
    uint128_t local_28;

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
            v10 = ((struct class_146407490 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = this->f0x1a0_32;
            v12 = this->f0x150_32;
            v13 = this->f0x1a8_8;
            v14 = (uint64_t)v12 & 0x1ffff;
            if (v14 != 0x1ffff) {
                v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
                if (v15 == NULL) {
                    v16 = NULL;
                } else {
                    v17 = v15->f0x30_32;
                    v18 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                    v16 = (struct s_14345d710_2 *)((((v12 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0 ? v15->f0x8_32 * (uint32_t)v14 + v15->f0x0_64 : 0);
                }
            } else {
                v16 = NULL;
            }
            local_28 = *(uint128_t *)(((char *)((void *)this)) + 304);
            ((struct class_146407490 *)(v10))->ctor(&local_28, v16, v11, v13);
            *(uint128_t *)(((char *)((void *)v10)) + 352) = *(uint128_t *)(((char *)((void *)this)) + 352);
            *(uint64_u *)(((char *)((void *)v10)) + 365) = this->f0x16d_64;
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v10)) + 376)), ((struct s_1400028d0_0 *)(((char *)((void *)this)) + 376)));
            *(uint64_u *)(((char *)((void *)v10)) + 400) = this->f0x190_64;
            *(uint32_u *)(((char *)((void *)v10)) + 420) = this->f0x1a4_32;
            v19 = this->f0x1c0_8;
            v20 = ((char *)((void *)v10)) + 448;
            if (*(uint8_t *)v20 != v19) {
                *(uint8_t *)v20 = v19;
            }
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
