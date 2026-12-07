#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c6e500.h"
#include "americas/src/sub_story/game/audio/audio_144c6e310.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

int32_t class_1467124c0::vf44()
{
    uint64_t v1, v2, v3;

    v1 = sub_14544ed30(1, 2);
    v2 = sub_14544ed30((uint32_t)v1, 4);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v2;
    v3 = sub_144c6e540();
    this->f0x98_32 = v3;
    return v3;
}

int32_t sub_144c6e540(void)
{
    uint32_t v1, v2;

    do {
        v1 = atomic_add32((uint64_t)&g_14ab41f98, 1);
        v2 = v1 + 1;
    } while (v1 == -1);
    return v2;
}
