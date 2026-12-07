#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145491c30.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/audio/audio_140be4460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/animation/animation_1453f77c0.h"

void class_1461d1378::dtor()
{
    uint8_t v1;
    uint16_t v2;
    uint64_t v3, v4, v5;

    this->vt = ((struct class_1461d1378_vtbl *)((void *)&g_1461d1378));
    v1 = this->f0x2c_8;
    if (v1 != 3) {
        if (v1 == 2) {
            while (this->f0x2d_8 == 0) {
                pause();
            }
            sub_140be4460(this);
        }
    } else {
        sub_140be4460(this);
    }
    v2 = this->f0x3a_16;
    if (v2 == 0) {
        return;
    }
    v3 = this->f0x30_64;
    v4 = (uint32_t)v2 << 3;
    v5 = 4;
    for (;;) {
        sub_144fefc30(((void *)(v3 + v5)));
        if (v5 - v4 != -4) {
            v5 = v5 + 8;
        } else {
            break;
        }
    }
    if (v3 != 0) {
        sub_144d9c130(v3); return;
    }
    return;
}
