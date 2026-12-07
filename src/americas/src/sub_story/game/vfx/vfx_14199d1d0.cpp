#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14199d1d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_140d774f0.h"
#include "americas/src/sub_story/game/audio/audio_140e0cdc0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void class_1461f8320::ctor()
{
    this->vt = ((struct class_1461f8320_vtbl *)((void *)&g_1461f8320));
    return;
}

void class_1461f8480::dtor()
{
    struct s_140e0cdc0_0 *v1;
    struct s_14199d1e0_32 *v2;
    uint32_t v3, v4, v5, v7, v9, v13, v14;
    uint64_t v6, v8, v10;
    bool v11;
    struct s_14199d1e0_33 *v12;
    struct s_1450cb0e0_0 *v15;
    struct s_1450cb0e0_0 *v16;

    this->vt = ((struct class_1461f8480_vtbl *)((void *)&g_1461f8480));
    v1 = (struct s_140e0cdc0_0 *)this->f0x40_64;
    if (v1 != NULL) {
        sub_140e0cdc0(v1);
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbe940));
        v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
        v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
        v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
        v6 = v2->f0x20_64;
        v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        v8 = v5 & 0x1ffff;
        v9 = v5 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
            v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v8) + 0x100000000);
            v11 = v6 == v10;
            if (v6 != v10) {
                v6 = v11 ? v6 : v10;
            } else {
                break;
            }
        }
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v1);
        }
    }
    v12 = (struct s_14199d1e0_33 *)this->f0xd0_64;
    if (v12 != NULL) {
        v13 = atomic_add32((uint64_t)&v12->f0x8_32, 0xffffffff);
        if (v13 == 1) {
            VCALL(v12, 1)(v12);
            v14 = atomic_add32((uint64_t)&v12->f0xc_32, 0xffffffff);
            if (v14 == 1) {
                VCALL(v12, 2)(v12);
            }
        }
    }
    v15 = (struct s_1450cb0e0_0 *)this->f0x68_64;
    if (v15 != NULL) {
        sub_1450cb0e0(v15, ((char *)((void *)this)) + 104);
    }
    this->f0x68_64 = 0;
    v16 = (struct s_1450cb0e0_0 *)this->f0x60_64;
    if (v16 != NULL) {
        sub_1450cb0e0(v16, ((char *)((void *)this)) + 96);
    }
    this->f0x60_64 = 0;
    ((struct class_1461f8320 *)((struct class_1461f8320 *)this))->ctor(); return;
}
