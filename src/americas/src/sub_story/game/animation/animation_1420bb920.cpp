#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420bb920.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/network/network_140b58c40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"

struct class_1465c3738 *class_1465c3738::deleting_dtor(uint32_t a2)
{
    void *v1;
    uint64_t v2, v3;

    this->vt = ((struct class_1465c3738_vtbl *)((void *)&g_1465c3738));
    v1 = (void *)this->f0x70_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0xac_32 = 0;
    v2 = this->f0xb0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0xa8_32 = 0;
    this->f0xb0_64 = 0;
    this->f0x9c_32 = 0;
    v3 = this->f0xa0_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x98_32 = 0;
    this->f0xa0_64 = 0;
    this->vt = ((struct class_1465c3738_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}
