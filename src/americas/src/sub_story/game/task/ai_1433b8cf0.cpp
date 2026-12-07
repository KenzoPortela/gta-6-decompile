#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1433b8cf0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a72420.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/camera/camera_140c3b910.h"
#include "americas/src/sub_story/game/camera/camera_141292f10.h"
#include "americas/src/sub_story/game/task/ai_1433b84e0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"

struct class_1463fb190 *class_1463fb190::ctor(uint32_t a2, struct s_140090fb0_0 *a3)
{
    uint64_t v1, v2;

    ((struct class_1463fbe50 *)((struct class_1463fbe50 *)this))->ctor(a2, a3, 1);
    this->vt = ((struct class_1463fb190_vtbl *)((void *)&g_1463fb190));
    *(uint128_t *)(((char *)((void *)this)) + 416) = 0;
    this->f0x1b0_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 440) = 0;
    this->f0x1c8_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 460) = 0;
    this->f0x1dc_64 = 0x1ffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 500) = 0;
    this->f0x1e4_64 = 0;
    this->f0x1ea_64 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x6d;
    if ((*(uint8_t *)&g_14a95501d & 0x20) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955018, 0x200000000000);
    }
    if ((*(uint64_u *)&g_14a955098 & 0x200000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955098, 0x200000000000);
    }
    return this;
}

struct class_1463fb190 *class_1463fb190::deleting_dtor(uint32_t a2)
{
    struct s_1433b8db0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_1452a2430(((char *)((void *)this)) + 488);
    ((struct class_1463fbe50 *)((struct class_1463fbe50 *)this))->dtor();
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

struct class_1463fb190 *class_1463fb190::vf4()
{
    struct s_1433b8e90_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1463fb190 *v10;
    struct s_141292f10_2 *v11;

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
            v10 = ((struct class_1463fb190 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = (struct s_141292f10_2 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)this))->vf67(0);
            ((struct class_1463fb190 *)(v10))->ctor(this->f0x110_16, v11);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
