#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e73f50.h"
#include "americas/src/sub_story/game/system/system_144e73f70.h"

int32_t sub_144e73f50(void *a1, uint16_t a2)
{
    uint64_t v1;

    v1 = sub_144e73f70(a1, a2);
    return (__clobbered_rdx & 0xffffffffffffff00) | (lshr8(30, (uint8_t)v1 & 0x1f) & ((uint32_t)v1 < 6));
}
