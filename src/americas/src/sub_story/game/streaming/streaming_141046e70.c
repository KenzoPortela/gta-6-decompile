#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141046e70.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"

int8_t sub_141046e70(void *a1)
{
    struct s_141046e70_32 *v1;

    if (a1 != NULL) {
        v1 = *(ptr_u *)a1;
        if (v1 != NULL) {
            return v1->f0x30_16 == 0;
        }
    }
    return 0;
}
