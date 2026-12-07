#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420a8e00.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/audio/audio_144e68560.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"

void class_14658da80::sub_1420a8e00(uint32_t a2)
{
    uint32_t v1;
    uint32_t local_14;

    if ((~a2 & 0x3fffff) != 0) {
        sub_144d9edb0(*(uint32_u *)&g_14ab42e90, &local_14, a2);
        v1 = local_14;
        if ((uint8_t)sub_144e68560(v1) != 0) {
            sub_144fefc40(((void *)(this->f0x60_64 + 12)), v1, (__clobbered_r8 & 0xffffffffffff0000) | 44);
        }
    }
    return;
}
