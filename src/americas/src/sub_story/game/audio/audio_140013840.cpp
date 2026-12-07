#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140013840.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/animation/animation_1414d23f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"

struct class_14669d5a8 *class_14669d5a8::deleting_dtor(uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;

    this->vt = ((struct class_14669d5a8_vtbl *)((void *)&g_14669d5a8));
    v1 = (void *)this->f0xf0_64;
    this->f0xe4_32 = 0;
    if (((v1 == NULL) | ((uint64_t)this + 256 == (uint64_t)v1)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0xe0_32 = 2;
    this->f0xf0_64 = 0;
    this->f0x80_64 = 2;
    this->f0x60_64 = 2;
    v2 = this->f0x24_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        v4 = 0;
        do {
            sub_1414d36a0(((struct s_140034e90_1 *)(*(uint64_u *)(((char *)((void *)this)) + v4 + 40))));
            v4 = v4 + 16;
        } while (v3 != v4);
    }
    this->f0x20_64 = 2;
    this->vt = ((struct class_14669d5a8_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}
