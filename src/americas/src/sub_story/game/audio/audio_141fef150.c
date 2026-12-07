#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fef150.h"
#include "americas/src/sub_story/game/system/system_140e82830.h"
#include "americas/src/sub_story/game/audio/audio_144ebb360.h"
#include "americas/src/sub_story/game/audio/audio_1451acd40.h"

int32_t sub_141fef150(struct s_141fef150_0 *a1)
{
    if ((uint8_t)sub_1451acd90(a1->f0x4_32, a1->f0x8_32, a1->f0xc_32) == 0) {
        return 0;
    }
    return sub_144ebb770(a1->f0x10_32, a1->f0x14_32, a1->f0x18_32, a1->f0x1c_32);
}
