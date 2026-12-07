#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f71540.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_140fdaf20.h"
#include "americas/src/sub_story/game/system/system_140fdb110.h"
#include "americas/src/sub_story/game/audio/audio_141ba11a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"

struct class_1461d81c0 *class_1461d81c0::deleting_dtor(uint32_t a2)
{
    void *v1;
    struct s_141f71540_32 *v2;
    uint32_t v3, v5, v6, v7, v9;
    uint64_t v4, v8, v10;
    bool v11;

    this->vt = ((struct class_1461d81c0_vtbl *)((void *)&g_1461d81c0));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2320)));
    this->f0x700_64 = 128;
    this->f0x6c4_32 = 0;
    v1 = (void *)this->f0x6c8_64;
    if ((uint64_t)this + 1744 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x6c0_32 = 6;
    this->f0x6c8_64 = 0;
    sub_144f67c80(((struct s_140095710_0 *)(((char *)((void *)this)) + 160)));
    sub_14098eee0(((struct class_146307400 *)(this)));
    if (a2 == 0) {
        return this;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475a0b30));
    v3 = ((uint64_t)this - v2->f0x0_64) / v2->f0x8_32;
    v4 = v2->f0x20_64;
    v5 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0x7f000000) | v3) + 0x1000000;
    v6 = (v5 & 0x7f000000) != 0 ? v5 : (v3 & 0xffffff) | 0x1000000;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v8 = v6 & 0xffffff;
    v9 = v6 & 0x7f000000;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v4 & 0xffffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v4, ((v4 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v4 == v10;
        if (v4 != v10) {
            v4 = v11 ? v4 : v10;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, this);
    }
    return this;
}
