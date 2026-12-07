#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ab20d0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141522000.h"
#include "americas/src/sub_story/game/scene/scene_1418f4560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b8400 *class_1463b8400::vf0(uint32_t a2)
{
    struct s_141ab20d0_32 *v1;
    uint32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147f032d8));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v5 & 0xffffff;
    v8 = v5 & 0x7f000000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1463b8400::ctor_2()
{
    uint64_t v1, v4, v5, v8, v9;
    void *v2, *v6, *v7;
    uint32_t v3;

    this->vt = ((struct class_1463b8400_vtbl *)((void *)&g_1463b8400));
    sub_1418f4700(((struct class_1465007f0 *)(this)));
    if (this->f0x1fa_16 != 0) {
        v1 = this->f0x1f0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = (void *)this->f0x178_64;
    v3 = this->f0x174_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 5;
        v5 = 0;
        do {
            v6 = ((char *)(v2)) + v5;
            *(uint32_u *)(((char *)(v6)) + 12) = 0;
            v7 = ((char *)(v6)) + 16;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(((char *)(v6)) + 8) = 0;
            *(uint64_u *)v7 = 0;
            v5 = v5 + 32;
        } while (v4 != v5);
        v2 = (void *)this->f0x178_64;
    }
    this->f0x174_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x170_32 = 0;
    this->f0x178_64 = 0;
    this->f0x164_32 = 0;
    v9 = this->f0x168_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0x160_32 = 0;
    this->f0x168_64 = 0;
    sub_141522170(((struct s_140054850_0 *)(((char *)((void *)this)) + 320))); return;
}
