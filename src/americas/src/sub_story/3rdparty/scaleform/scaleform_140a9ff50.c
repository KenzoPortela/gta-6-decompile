#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9ff50.h"
#include "americas/src/sub_story/game/audio/audio_145463c30.h"

void sub_140a9ff50(struct s_140a9ff50_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x214_32;
    a1->f0x214_64 = (uint128_t)*(uint64_u *)&g_14ab73188 & insert128((uint128_t)(((v1 << 1) & 0x8000) | v1), a1->f0x218_32, 32, 32);
    a1->f0x21c_32 = a1->f0x21c_32 & *(uint32_u *)&g_14ab73190;
    ((void (*)(FD_ANYARGS))sub_145463c30)(a1, (uint8_t)v1); return;
}
