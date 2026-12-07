#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14032a990.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ff0.h"

int32_t sub_14032a990(uint32_t a1, void *a2)
{
    *(uint32_u *)a2 = ((a1 & 0x7ff) << 11) + (uint64_t)(*(uint32_u *)a2 & 0xffc007f8) + 3;
    return sub_144dcbb90(a2);
}
