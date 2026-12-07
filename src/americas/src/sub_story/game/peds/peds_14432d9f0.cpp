#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14432d9f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_1402d6680.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_14519eab0.h"

struct class_1465c4cf0 *class_1465d2b80__vf4(uint64_t a1, uint64_t a2)
{
    struct s_14432d9f0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1465c4cf0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feefc0));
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
            v10 = ((struct class_1465c4cf0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465c4cf0 *)(v10))->ctor(a2);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_14659e650 *class_1465d2b80__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cbccf8));
}

struct class_1465c4cf0 *class_1465c4cf0::ctor(uint64_t a2)
{
    ((struct class_14647b600 *)((struct class_14647b600 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_1465c4cf0_vtbl *)((void *)&g_1465c4cf0));
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    return this;
}

int8_t class_1465c4cf0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb8d0a564) | (a2 == 0x741eeb28);
}

void *class_1465c4cf0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x741eeb28;
    return a2;
}

struct class_1465c4cf0 *class_1465c4cf0::vf3(uint32_t a2)
{
    struct s_14432db00_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feefc0));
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

void class_1465c4cf0::ctor_2()
{
    uint32_t v1, v3, v4, v5, v13;
    void *v2;
    uint64_t v6, v7, v8, v9, v11, v12, v15;
    struct s_14432dbd0_32 *v10;
    bool v14;

    this->vt = ((struct class_1465c4cf0_vtbl *)((void *)&g_1465c4cf0));
    v1 = this->f0x20_32;
    v2 = (void *)this->f0x28_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = v7 + 16;
        do {
            v10 = ((struct s_140005570_0 *)(*(ptr_u *)(((char *)(v2)) + v9 + 8)));
            if (v10 != NULL) {
                sub_140c10c20(((struct s_140c10c20_0 *)(((char *)((void *)v10)) + 16)));
                v11 = v10->f0x18_64;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                v10->f0x18_64 = 0;
                sub_140cb9ac0(v10);
                v12 = v10->f0x8_64;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 96);
            }
            if (v4 == v3) {
                v13 = v3;
                goto continue_b22;
            }
            v13 = v4 + 1;
            for (;;) {
                v14 = v13 == v3;
                if (v13 >= v3) {
                    if (v14) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 272 + (v13 & 0xf)))) goto continue_b22;
                v13 = v13 + 1;
            }
            v13 = v3;
        continue_b22:
            v9 = (uint64_t)(v13 >> 4) * 272 + (uint8_t)(v13 << 4) + 16;
            v4 = v13;
        } while (v9 != v8);
    }
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 32)));
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 32)));
    v15 = this->f0x28_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    this->f0x28_64 = 0;
    return;
}
