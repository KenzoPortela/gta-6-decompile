#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14050e160.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050eaa0.h"

uint64_t sub_14050e160(struct s_14050e160_0 *a1)
{
    uint64_t v1;

    v1 = sub_14050e180(a1);
    a1->f0x35_8 = 1;
    return v1;
}

uint64_t sub_14050e180(struct s_14050eaa0_1 *a1)
{
    return sub_14050eaa0(*(uint64_u *)&g_14ab56e38, a1, 2);
}
