#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142102b30.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"

int8_t class_146645560::vf4()
{
    struct s_142102b30_32 *v1;
    uint64_t v2;

    v1 = (struct s_142102b30_32 *)sub_144ea4d00();
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(0,   &v2);
    return (uint32_t)v2 - v1->f0x124_32 < this->f0x10_32;
}
