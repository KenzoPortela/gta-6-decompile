#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad6250.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"

int8_t sub_142ad6250(struct s_142ad6250_0 *a1, void *a2)
{
    uint8_t v1;
    void *v2;

    if (a1->f0x8_8 != 0) {
        v1 = 1;
    } else {
        v2 = (void *)a1->f0x0_64;
        v1 = *(uint32_u *)a2 == *(uint32_u *)v2;
    }
    return v1;
}
