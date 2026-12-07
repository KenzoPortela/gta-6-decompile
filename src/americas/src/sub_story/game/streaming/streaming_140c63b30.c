#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63b60.h"

void *sub_140c63b30(struct s_140c63b60_1 *a1)
{
    struct s_140c63b60_0 *v1;

    v1 = *(ptr_u *)&g_14ab56e38;
    return (uint8_t)sub_140c63b60(v1, a1, 0, 0) != 0 ? (void *)v1 : NULL;
}
