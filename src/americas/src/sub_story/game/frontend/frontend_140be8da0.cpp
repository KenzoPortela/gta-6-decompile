#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140be8da0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

struct class_146210750 *class_146210750::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v4, v6, v8;
    struct s_140be8da0_32 *v2;
    uint32_t v3, v7;
    uint8_t v5;
    bool v9;

    if (this->f0xb2_16 != 0) {
        v1 = this->f0xa8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_146209880 *)((struct class_146209880 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab5d008));
    v3 = ((uint64_t)this - v2->f0x0_64) / v2->f0x8_32;
    v4 = v2->f0x28_64 + (v3 >> 3);
    v5 = atomic_and8(v4, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v3 & 7)));
    v6 = v2->f0x20_64;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    for (;;) {
        *(uint32_u *)(v2->f0x0_64 + v2->f0x8_32 * v3) = v6;
        v8 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v3) + 0x100000000);
        v9 = v6 == v8;
        if (v6 != v8) {
            v6 = v9 ? v6 : v8;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, this);
    }
    return this;
}
