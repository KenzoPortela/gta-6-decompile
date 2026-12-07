#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446e7a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/system/system_143732980.h"

struct class_1466641f0 *class_1466641f0::ctor(uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1446e7a60_34 *v1;
    uint32_t v2, v4, v6;
    struct s_1446e7a60_32 *v3;
    struct s_1446e7a60_33 *v5;
    uint64_t v7, v8;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1466641f0_vtbl *)((void *)&g_1466641f0));
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x128_64 = 0x1ffff;
    if (a2 != 0) {
        v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v2 = (uint32_t)((a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        this->f0x128_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    }
    *(uint128_u *)(((char *)((void *)this)) + 304) = 0;
    this->f0x140_64 = 0x1ffff;
    if (a3 != 0) {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = (uint32_t)((a3 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        this->f0x140_32 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    *(uint128_u *)(((char *)((void *)this)) + 328) = 0;
    this->f0x158_64 = 0x1ffff;
    if (a4 != 0) {
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = (uint32_t)((a4 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        this->f0x158_32 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    }
    *(uint128_u *)(((char *)((void *)this)) + 352) = 0;
    this->f0x170_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 376) = 0;
    this->f0x188_8 = 0;
    this->f0x1a0_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 400) = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xa5;
    if ((*(uint8_t *)&g_14a955024 & 0x20) == 0) {
        v7 = atomic_or64((uint64_t)&g_14a955020, 0x2000000000);
    }
    if ((*(uint64_u *)&g_14a9550a0 & 0x2000000000) == 0) {
        v8 = atomic_or64((uint64_t)&g_14a9550a0, 0x2000000000);
    }
    return this;
}

struct class_1466641f0 *class_1466641f0::vf4()
{
    struct s_1446e7c00_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v12, v17, v25;
    bool v6;
    uint32_t v7, v11, v14, v15, v16, v19, v20, v21, v23, v24;
    void *v9;
    struct class_1466641f0 *v10;
    struct s_1446e7c00_33 *v13;
    struct s_1446e7c00_34 *v18;
    struct s_1446e7c00_35 *v22;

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
            v10 = ((struct class_1466641f0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = this->f0x158_32;
            if (v11 == 0x1ffff) {
                v12 = 0;
            } else {
                v13 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v14 = v11 & 0x1ffff;
                v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
                if ((~v15 & v13->f0x30_32) != 0) {
                    v12 = 0;
                } else if ((v15 & 0x7fe0000) != (v11 & 0xfffe0000)) {
                    v12 = 0;
                } else {
                    v12 = v14 * v13->f0x8_32 + v13->f0x0_64;
                }
            }
            v16 = this->f0x140_32;
            if (v16 == 0x1ffff) {
                v17 = 0;
            } else {
                v18 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v19 = v16 & 0x1ffff;
                v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
                if ((~v20 & v18->f0x30_32) != 0) {
                    v17 = 0;
                } else if ((v20 & 0x7fe0000) != (v16 & 0xfffe0000)) {
                    v17 = 0;
                } else {
                    v17 = v19 * v18->f0x8_32 + v18->f0x0_64;
                }
            }
            v21 = this->f0x128_32;
            if (v21 != 0x1ffff) {
                v22 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
                v23 = v21 & 0x1ffff;
                v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
                if ((~v24 & v22->f0x30_32) == 0 && (v24 & 0x7fe0000) == (v21 & 0xfffe0000)) {
                    v25 = v23 * v22->f0x8_32 + v22->f0x0_64;
                    ((struct class_1466641f0 *)(v10))->ctor(v25, v17, v12);
                    return v10;
                }
            }
            v25 = 0;
            ((struct class_1466641f0 *)(v10))->ctor(v25, v17, v12);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
