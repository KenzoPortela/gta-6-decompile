#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140879fe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14087a030.h"
#include "americas/src/sub_story/game/renderer/renderer_14087a050.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa820.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

int8_t sub_140879fe0(void *a1, struct s_145224ba0_1 *a2)
{
    uint8_t local_88[76];

    sub_14087ac50(local_88);
    sub_14087a050(local_88, a1);
    sub_14087a030(local_88, a2);
    return sub_144ffa820(*(uint32_u *)&local_88[16], *(uint32_u *)&local_88[72]);
}
