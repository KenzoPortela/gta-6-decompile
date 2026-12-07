#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f712e0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_140af2100.h"
#include "americas/src/sub_story/game/scene/scene_141558bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141558d00.h"
#include "americas/src/sub_story/game/animation/animation_1418e4bc0.h"

struct class_1461d2930 *class_1461d2930::vf0(uint32_t a2)
{
    uint32_t v1, v5, v7, v8, v9, v11;
    uint64_t v2, v3, v6, v10, v12;
    struct s_141f712e0_32 *v4;
    bool v13;

    this->vt = ((struct class_1461d2930_vtbl *)((void *)&g_1461d2930));
    this->f0x1390_64 = 16;
    v1 = this->f0x84_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 * 304;
        v3 = 0;
        do {
            *(uint64_u *)(((char *)((void *)this)) + v3 + 144) = 4;
            v3 = v3 + 304;
        } while (v2 != v3);
    }
    this->f0x80_64 = 16;
    ((struct class_1461d2230 *)((struct class_1461d2230 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fc8f8));
    v5 = ((uint64_t)this - v4->f0x0_64) / v4->f0x8_32;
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
        sub_140189080(v4, this);
    }
    return this;
}
