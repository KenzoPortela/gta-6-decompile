#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140787a50.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_14032a110.h"

int32_t sub_140787a50(struct s_140787a50_0 *a1)
{
    return (a1->f0x4_32 * 60 + a1->f0x0_32 * 3600 + a1->f0x8_32) * 1000 + a1->f0xc_32;
}
