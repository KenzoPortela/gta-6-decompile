#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1432d8430.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1413e08e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0f820.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"

struct class_1463e2890 *class_1463e2890::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void class_1463e2890::dtor()
{
    int32_t v1;
    int64_t v2;
    uint64_t v3, v8, v10, v12, v14;
    struct s_1432d8460_32 *v4;
    uint32_t v5, v6, v7, v9, v11;
    bool v13;

    this->vt = ((struct class_1463e2890_vtbl *)((void *)&g_1463e2890));
    v1 = this->f0x2c_32 - 1;
    if (v1 >= 0) {
        v2 = (uint32_t)v1;
        for (;;) {
            v3 = *(uint64_u *)(this->f0x30_64 + (v2 << 3));
            if (v3 == 0) goto continue_b7;
            v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e500));
            v5 = (v3 - v4->f0x0_64) / v4->f0x8_32;
            v6 = ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0x7f000000) | v5) + 0x1000000;
            v7 = (v6 & 0x7f000000) != 0 ? v6 : (v5 & 0xffffff) | 0x1000000;
            v8 = v4->f0x20_64;
            v9 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
            v10 = v7 & 0xffffff;
            v11 = v7 & 0x7f000000;
            for (;;) {
                *(uint32_u *)(v4->f0x28_64 + (v10 << 2)) = ((uint32_t)v8 & 0xffffff) | v11;
                v12 = atomic_cas64((uint64_t)&v4->f0x20_64, v8, ((v8 & 0xffffffff00000000) | v10) + 0x100000000);
                v13 = v8 == v12;
                if (v8 != v12) {
                    v8 = v13 ? v8 : v12;
                } else {
                    break;
                }
            }
            if (v4->f0x18_64 != 0) {
                sub_140189080(v4, ((void *)(v3)));
            }
        continue_b7:
            if (v2 > 0) {
                v2 = v2 - 1;
            } else {
                break;
            }
        }
    }
    this->f0x2c_32 = 0;
    v14 = this->f0x30_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}
