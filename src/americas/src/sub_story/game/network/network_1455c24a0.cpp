#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c24a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"

int8_t class_146535930::vf145(int16_t a2)
{
    uint32_t v1, v3;
    uint64_t v2;

    if (__builtin_expect(!!(this->f0x1c4_32 != 0), 0)) {
        v1 = *(uint32_u *)&g_14abbef44;
        v2 = this->f0x1c8_64 + (uint64_t)(uint32_t)a2 * 12;
        v3 = *(uint32_u *)(v2 + 4);
        return (v1 < *(uint8_t *)(v2 + 8) + v3) & (v1 >= v3);
    }
    return 0;
}
