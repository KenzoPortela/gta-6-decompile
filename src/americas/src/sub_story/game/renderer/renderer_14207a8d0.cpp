#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14207a8d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/scene/scene_140071eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcdf0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_14074f8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c6e0.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

struct class_14652bb90 *class_14652bb90::vf0(uint32_t a2)
{
    uint64_t v1, v4, v5, v13, v15, v17;
    void *v2, *v6, *v7;
    uint32_t v3, v10, v11, v12, v14, v16;
    struct s_1452e2b10_0 *v8;
    struct s_14207a8d0_32 *v9;
    bool v18;

    this->vt = ((struct class_14652bb90_vtbl *)((void *)&g_14652bb90));
    this->f0x1c4_32 = 0;
    v1 = this->f0x1c8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x1c0_32 = 0;
    this->f0x1c8_64 = 0;
    this->f0xb0_64 = 16;
    v2 = (void *)this->f0xa8_64;
    v3 = this->f0xa4_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 5;
        v5 = 0;
        do {
            v6 = ((char *)(v2)) + v5;
            v7 = ((char *)(v6)) + 8;
            v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)v7));
            if (v8 != NULL) {
                sub_1452e2b10(v8, *(uint16_u *)v6);
            }
            *(uint64_u *)v7 = 0;
            v5 = v5 + 32;
        } while (v4 != v5);
        v2 = (void *)this->f0xa8_64;
    }
    this->f0xa4_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0xa0_32 = 0;
    this->f0xa8_64 = 0;
    ((struct class_14652b870 *)((struct class_14652b870 *)this))->ctor();
    if (a2 == 0) {
        return this;
    }
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14926aa58));
    v10 = ((uint64_t)this - v9->f0x0_64) / v9->f0x8_32;
    v11 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
    v12 = v11 < 0xfffe0000 ? v11 + 0x20000 : (v10 & 0x1ffff) | 0x20000;
    v13 = v9->f0x20_64;
    v14 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
    v15 = v12 & 0x1ffff;
    v16 = v12 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v9->f0x28_64 + (v15 << 2)) = ((uint32_t)v13 & 0x1ffff) | v16;
        v17 = atomic_cas64((uint64_t)&v9->f0x20_64, v13, ((v13 & 0xffffffff00000000) | v15) + 0x100000000);
        v18 = v13 == v17;
        if (v13 != v17) {
            v13 = v18 ? v13 : v17;
        } else {
            break;
        }
    }
    if (v9->f0x18_64 != 0) {
        sub_140189080(v9, this);
    }
    return this;
}
