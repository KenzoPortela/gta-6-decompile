#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142102e40.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"

int8_t class_14664f210__vf4(void)
{
    struct s_142102e40_32 *v1;
    int32_t v2;

    v1 = (struct s_142102e40_32 *)sub_144ea4d00();
    v2 = v1->f0xb8_32;
    return ((uint32_t)v2 == v1->f0x100_32) & (v2 > -1);
}
