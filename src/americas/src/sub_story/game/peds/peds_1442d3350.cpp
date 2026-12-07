#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442d3350.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030bd00.h"
#include "americas/src/sub_story/game/task/ai_143617610.h"
#include "americas/src/sub_story/game/peds/peds_1442d3320.h"
#include "americas/src/sub_story/game/renderer/renderer_14528eee0.h"
#include "americas/src/sub_story/game/camera/camera_145402550.h"

uint64_t class_1465ccd00::vf1(void *a2)
{
    struct s_1442d3350_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    if (a2 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x30141933)   == 0) {
        return 0;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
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
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465ccbd0 *)((struct class_1465ccbd0 *)v10))->ctor(this, a2);
            return (uint64_t)v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_1465ccd00__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb1094316) | (a2 == 0x940a56);
}

void *class_1465ccd00__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x940a56;
    return a2;
}

struct class_1465ccbd0 *class_1465ccbd0::ctor(struct class_1465ccd00 *a2, void *a3)
{
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1465ccbd0_vtbl *)((void *)&g_1465ccbd0));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 48)));
    this->f0x48_64 = (uint64_t)&g_1465d1520;
    this->f0x50_32 = a2->f0x8_32;
    this->f0x48_64 = (uint64_t)&g_1465ccd00;
    *(uint128_u *)(((char *)((void *)this)) + 88) = *(uint128_u *)(((char *)((void *)a2)) + 16);
    this->f0x68_64 = 0;
    this->f0xa0_8 = 0;
    return this;
}

int8_t class_1465ccbd0__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xf84329d4) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x8350747e) | (a2 == 0xe0584f98);
    }
    return v1;
}

void *class_1465ccbd0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xf84329d4;
    return a2;
}

struct class_1465ccbd0 *class_1465ccbd0::vf3(uint32_t a2)
{
    struct s_1442d34e0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->vt = ((struct class_1465ccbd0_vtbl *)((void *)&g_1465ccbd0));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 48)));
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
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
