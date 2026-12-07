#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457ca590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/task/ai_14054f830.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/control/control_141392b20.h"
#include "americas/src/sub_story/game/scene/scene_141908840.h"

struct class_1466a9750 *class_1466a9750::ctor(struct class_1461f6560 *a2, uint8_t a3)
{
    bool v1;
    uint32_t v2, v4, v7, v8, v10, v11, v12, v14, v17;
    struct s_1457ca590_32 *v3;
    uint64_t v5, v18, v19;
    struct s_1457ca590_33 *v6;
    struct s_1457ca590_34 *v9;
    void *v13, *v16;
    struct s_1457ca590_35 *v15;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor_2();
    this->vt = ((struct class_1466a9750_vtbl *)((void *)&g_1466a9750));
    *(uint128_t *)(((char *)((void *)this)) + 592) = 0;
    this->f0x260_8 = 0;
    this->f0x268_32 = 0x1ffff;
    v1 = a2 == NULL;
    if (v1) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a02ceb0));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        this->f0x268_32 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
        v5 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_14012d970)(a2->f0xc8_32, __noarg)));
        this->f0x26c_32 = 0x1ffff;
        if (v5 == 0) {
            v2 = 0x1ffff;
        } else {
            v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9ec8f0));
            v7 = (uint32_t)((v5 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            v2 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
        }
    }
    this->f0x26c_32 = v2;
    sub_1413930e0(((struct s_1413930e0_0 *)(((char *)((void *)this)) + 624)), ((struct class_1463fa7c0 *)(this)), a2);
    this->f0x2a0_32 = 8;
    *(uint128_u *)(((char *)((void *)this)) + 680) = 0;
    this->f0x2b8_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 704) = 0;
    this->f0x2d0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 728) = 0;
    this->f0x2e8_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 752) = 0;
    this->f0x300_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 776) = 0;
    this->f0x318_8 = a3;
    v8 = this->f0x26c_32;
    if (v8 != 0x1ffff) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((v8 ^ v11) <= 0x1ffff && (v12 = v9->f0x30_32, (v11 & v12) == v12)) {
            v13 = (void *)v9->f0x0_64;
            if (v13 != NULL) {
                v14 = *(uint32_u *)*(uint64_u *)(((char *)(v13)) + v10 * v9->f0x8_32 + 80);
                if (v14 != 0) {
                    this->f0x2b8_32 = v14;
                }
            }
        }
    }
    if (!v1) {
        v15 = (struct s_1457ca590_35 *)a2->f0x48_64;
        if (v15 != NULL) {
            v16 = (void *)v15->f0x18_64;
            if (v16 != NULL) {
                v17 = *(uint32_u *)v16;
                if (v17 != 0) {
                    this->f0x2d0_32 = v17;
                }
            }
        }
    }
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1dc;
    if ((*(uint8_t *)&g_14a95504b & 0x10) == 0) {
        v18 = atomic_or64((uint64_t)&g_14a955048, 0x10000000);
    }
    if ((*(uint8_t *)&g_14a9550cb & 0x10) == 0) {
        v19 = atomic_or64((uint64_t)&g_14a9550c8, 0x10000000);
    }
    this->f0xc5_8 = this->f0xc5_8 | 2;
    if (a3 != 0) {
        this->f0x318_8 = 0;
    }
    return this;
}
