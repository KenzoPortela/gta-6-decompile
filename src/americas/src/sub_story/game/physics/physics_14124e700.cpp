#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14124e700.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030bd00.h"
#include "americas/src/sub_story/game/peds/peds_1407f6940.h"
#include "americas/src/sub_story/game/camera/camera_14093d2e0.h"
#include "americas/src/sub_story/game/task/ai_140d744c0.h"
#include "americas/src/sub_story/game/camera/camera_140f60c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140fd5140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_14507f7a0.h"

struct class_1466a5a40 *class_1466a5a40::vf3(uint32_t a2)
{
    struct s_14124e700_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor_2();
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

void class_1466a5a40::ctor_2()
{
    struct s_140f60c90_0 *v1;
    struct s_140d74840_0 *v2, *v3;
    struct s_14124e7e0_32 *v4;
    uint32_t v5, v7, v8, v9, v11;
    uint64_t v6, v10, v12;
    bool v13;

    this->vt = ((struct class_1466a5a40_vtbl *)((void *)&g_1466a5a40));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    sub_140d74930(this->f0x1a8_32);
    v1 = (struct s_140f60c90_0 *)this->f0x158_64;
    if (v1 != NULL) {
        sub_140f60c90(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 168);
        this->f0x158_64 = 0;
    }
    v2 = (struct s_140d74840_0 *)this->f0x160_64;
    if (v2 != NULL) {
        sub_140d74990(v2, 0);
        v3 = (struct s_140d74840_0 *)this->f0x160_64;
        if (v3 != NULL) {
            sub_140d74840(v3);
            v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feef10));
            v5 = ((uint64_t)v3 - v4->f0x0_64) / v4->f0x8_32;
            v6 = v4->f0x20_64;
            v7 = ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0x7f000000) | v5) + 0x1000000;
            v8 = (v7 & 0x7f000000) != 0 ? v7 : (v5 & 0xffffff) | 0x1000000;
            v9 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
            v10 = v8 & 0xffffff;
            v11 = v8 & 0x7f000000;
            for (;;) {
                *(uint32_u *)(v4->f0x28_64 + (v10 << 2)) = ((uint32_t)v6 & 0xffffff) | v11;
                v12 = atomic_cas64((uint64_t)&v4->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v10) + 0x100000000);
                v13 = v6 == v12;
                if (v6 != v12) {
                    v6 = v13 ? v6 : v12;
                } else {
                    break;
                }
            }
            if (v4->f0x18_64 != 0) {
                sub_140189080(v4, v3);
            }
        }
        this->f0x160_64 = 0;
    }
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 384)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 360)));
    sub_14507f7a0(((struct s_1403ddef0_0 *)(((char *)((void *)this)) + 288)));
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor_2(); return;
}
