#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142022480.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_140408f90.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"

struct class_146402420 *class_146402420::vf0(uint32_t a2)
{
    uint32_t v1, v6, v8, v9, v10, v12;
    void *v2;
    uint64_t v3, v4, v7, v11, v13;
    struct s_142022480_32 *v5;
    bool v14;

    this->vt = ((struct class_146402420_vtbl *)((void *)&g_146402420));
    this->f0xa18_64 = (uint64_t)&g_14640abf0;
    sub_140c47c70(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 2592)));
    this->f0x958_64 = (uint64_t)&g_14640aac0;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2496)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2448)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2400)));
    this->vt = ((struct class_146402420_vtbl *)((void *)&g_14640ab70));
    v1 = this->f0x24_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 48;
        v3 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6);
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 96;
            v4 = v3 - 96;
            if (v3 == 96) break;
            v3 = v4;
        }
    }
    this->f0x20_64 = 12;
    if (a2 == 0) {
        return this;
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875f9e0));
    v6 = ((uint64_t)this - v5->f0x0_64) / v5->f0x8_32;
    v7 = v5->f0x20_64;
    v8 = ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0x7f000000) | v6) + 0x1000000;
    v9 = (v8 & 0x7f000000) != 0 ? v8 : (v6 & 0xffffff) | 0x1000000;
    v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
    v11 = v9 & 0xffffff;
    v12 = v9 & 0x7f000000;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v7 & 0xffffff) | v12;
        v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v7, ((v7 & 0xffffffff00000000) | v11) + 0x100000000);
        v14 = v7 == v13;
        if (v7 != v13) {
            v7 = v14 ? v7 : v13;
        } else {
            break;
        }
    }
    if (v5->f0x18_64 != 0) {
        sub_140189080(v5, this);
    }
    return this;
}
