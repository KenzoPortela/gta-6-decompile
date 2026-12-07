#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144534a70.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/audio/audio_1458d9930.h"

void sub_144534a70(uint32_t a1, uint32_t a2)
{
    struct s_144534a70_32 *v1;

    v1 = (struct s_144534a70_32 *)sub_1458d9930(a1);
    if (v1 != NULL) {
        v1->f0x654_32 = a2;
    }
    return;
}
