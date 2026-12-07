#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143050c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1402029a0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/camera/camera_140a51040.h"
#include "americas/src/sub_story/game/network/network_141a537d0.h"
#include "americas/src/sub_story/game/camera/camera_14305e260.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"

struct class_1463bf160 *class_1463bf160::ctor(uint64_t a2, uint8_t a3, uint32_t a4)
{
    struct s_143050c00_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1463bf160_vtbl *)((void *)&g_1463bf160));
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    sub_141a537d0(((struct s_14043a010_0 *)(((char *)((void *)this)) + 280)));
    *(uint128_u *)(((char *)((void *)this)) + 352) = 0;
    this->f0x170_64 = 0x1ffff;
    if (a2 != 0) {
        v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v2 = (uint32_t)((a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        this->f0x170_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    }
    this->f0x178_32 = a4;
    this->f0x17c_8 = a3;
    ((struct class_14653d610 *)((struct class_14653d610 *)((uint64_t)this + 384)))->ctor();
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 536)));
    this->f0x228_8 = this->f0x228_8 & 0xbf;
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 560)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 584)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 608)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 632)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 656)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 680)));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x15f;
    if (*(int8_t *)&g_14a95503b >= 0) {
        v3 = atomic_or64((uint64_t)&g_14a955038, 0x80000000);
    }
    if (*(int8_t *)&g_14a9550bb >= 0) {
        v4 = atomic_or64((uint64_t)&g_14a9550b8, 0x80000000);
    }
    return this;
}

struct class_1463bf160 *class_1463bf160::deleting_dtor(uint32_t a2)
{
    struct s_143050d60_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_14305e260(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_1463bf160 *class_1463bf160::vf4()
{
    struct s_143050e30_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v12, v17;
    bool v6;
    uint32_t v7, v11, v15, v16;
    void *v9;
    struct class_1463bf160 *v10;
    uint8_t v13;
    struct s_143050e30_33 *v14;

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
            v10 = ((struct class_1463bf160 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = this->f0x170_32;
            v12 = this->f0x178_32;
            v13 = this->f0x17c_8;
            if (v11 != 0x1ffff) {
                v14 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v15 = v11 & 0x1ffff;
                v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                if ((~v16 & v14->f0x30_32) == 0 && (v16 & 0x7fe0000) == (v11 & 0xfffe0000)) {
                    v17 = v15 * v14->f0x8_32 + v14->f0x0_64;
                    ((struct class_1463bf160 *)(v10))->ctor(v17, v13, v12);
                    return v10;
                }
            }
            v17 = 0;
            ((struct class_1463bf160 *)(v10))->ctor(v17, v13, v12);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
