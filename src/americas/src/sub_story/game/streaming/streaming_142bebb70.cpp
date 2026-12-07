#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142bebb70.h"
#include "americas/src/sub_story/game/audio/audio_141fccaf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0c50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146340380 *class_146340380::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    uint64_t v2, v3, v4;

    this->vt = ((struct class_146340380_vtbl *)((void *)&g_146340380));
    v1 = this->f0x12_16;
    if (v1 != 0) {
        v2 = this->f0x8_64;
        v3 = (uint32_t)v1 << 5;
        v4 = 0;
        do {
            sub_1424a0c50(((struct s_140002c80_32 *)(v2 + v4)));
            v4 = v4 + 32;
        } while (v3 != v4);
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
