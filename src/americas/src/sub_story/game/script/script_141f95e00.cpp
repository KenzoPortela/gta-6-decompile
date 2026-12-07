#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f95e00.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/renderer/renderer_144e89be0.h"

int32_t class_146505270::vf8(uint32_t a2)
{
    uint32_t v1, v2, v4;
    uint64_t v3;

    v1 = a2 & 0x3fffff;
    v2 = v1 != 0x3fffff ? v1 : 0xffffffff;
    v3 = this->f0x38_64 + ((uint64_t)(v2 >> 5) << 2);
    v4 = atomic_and32(v3, rol32(0xfffffffe, (uint8_t)v2 & 0x1f));
    return sub_144e89be0(a2);
}
