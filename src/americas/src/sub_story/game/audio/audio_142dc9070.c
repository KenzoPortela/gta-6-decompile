#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142dc9070.h"
#include "americas/src/sub_story/game/network/network_140306380.h"
#include "americas/src/sub_story/game/network/network_14079f5d0.h"
#include "americas/src/sub_story/game/audio/audio_1411d9a40.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"

void sub_142dc9070(struct s_142dc9070_0 *a1)
{
    if ((uint8_t)sub_144e2dfb0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) == 0) {
        sub_14079f5d0(a1); return;
    }
    a1->f0x49_8 = a1->f0x49_8 | 0x80;
    sub_1411d9a40(a1); return;
}
