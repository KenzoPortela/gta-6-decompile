#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142102b00.h"
#include "americas/src/sub_story/game/audio/audio_140ae2580.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"

int8_t class_14664fbb0__vf4(void)
{
    struct s_142102b00_32 *v1;

    v1 = (struct s_142102b00_32 *)sub_144ea4d00();
    return (int32_t)(v1->f0xb8_32 & (v1->f0x98_32 & v1->f0x88_32)) > -1;
}
