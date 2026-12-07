#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1415a3970.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_144daa220.h"

void sub_1415a3970(struct s_1415a3980_0 *a1)
{
    sub_1415a3980(a1); return;
}

void sub_1415a3980(struct s_1415a3980_0 *a1)
{
    int32_t v1;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        sub_144daa220(a1->f0x0_64, (uint32_t)v1); return;
    }
    return;
}
