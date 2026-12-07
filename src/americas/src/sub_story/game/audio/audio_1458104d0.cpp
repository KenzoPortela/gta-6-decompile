#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458104d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bad30.h"
#include "americas/src/sub_story/game/task/ai_140dc5b30.h"
#include "americas/src/sub_story/game/scene/scene_140f6ac90.h"
#include "americas/src/sub_story/game/network/network_141a4af10.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"

struct class_1462eb2a0 *class_1462eb2a0::deleting_dtor(uint32_t a2)
{
    struct s_140dc5b30_0 *v1;
    uint64_t v2, v3;

    this->vt = ((struct class_1462eb2a0_vtbl *)((void *)&g_1462eb2a0));
    v1 = (struct s_140dc5b30_0 *)this->f0xf8_64;
    if (v1 != NULL) {
        sub_140dc5b30(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 112);
    }
    this->f0xa0_64 = (uint64_t)&g_14655b7c0;
    this->f0xb8_64 = 7;
    sub_144e3af50(((char *)((void *)this)) + 152);
    this->f0x8c_32 = 0;
    v2 = this->f0x90_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x88_32 = 0;
    this->f0x90_64 = 0;
    this->f0x7c_32 = 0;
    v3 = this->f0x80_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x78_32 = 0;
    this->f0x80_64 = 0;
    ((struct class_1462eb2b0 *)((struct class_1462eb2b0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 0);
    }
    return this;
}
