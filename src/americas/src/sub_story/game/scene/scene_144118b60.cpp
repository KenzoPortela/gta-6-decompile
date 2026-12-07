#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144118b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_14015d1b0.h"
#include "americas/src/sub_story/game/peds/peds_14015d3a0.h"
#include "americas/src/sub_story/game/weapons/weapons_14015d590.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

struct class_1465a8e40 *class_1465a8e40::vf0(uint32_t a2)
{
    uint64_t v1, v3, v8, v10, v12;
    struct s_1450cb0e0_0 *v2;
    struct s_144118b60_32 *v4;
    uint32_t v5, v6, v7, v9, v11;
    bool v13;

    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)this)) + 456)));
    v1 = this->f0x1d0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x1c8_32 = 0;
    this->f0x1d0_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)this->f0x40_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)this)) + 64);
    }
    this->f0x40_64 = 0;
    sub_14015d590(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 24)));
    v3 = this->f0x20_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if (a2 == 0) {
        return this;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab7a8));
    v5 = ((uint64_t)this - v4->f0x0_64) / v4->f0x8_32;
    v6 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    v7 = v6 < 0xfffe0000 ? v6 + 0x20000 : (v5 & 0x1ffff) | 0x20000;
    v8 = v4->f0x20_64;
    v9 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
    v10 = v7 & 0x1ffff;
    v11 = v7 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v4->f0x28_64 + (v10 << 2)) = ((uint32_t)v8 & 0x1ffff) | v11;
        v12 = atomic_cas64((uint64_t)&v4->f0x20_64, v8, ((v8 & 0xffffffff00000000) | v10) + 0x100000000);
        v13 = v8 == v12;
        if (v8 != v12) {
            v8 = v13 ? v8 : v12;
        } else {
            break;
        }
    }
    if (v4->f0x18_64 != 0) {
        sub_140189080(v4, this);
    }
    return this;
}
