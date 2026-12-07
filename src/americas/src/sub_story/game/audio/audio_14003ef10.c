#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14003ef10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/audio/audio_144e528b0.h"

int8_t sub_14003ef10(struct s_14003ef10_0 *a1)
{
    struct s_14003ef10_32 *v1;
    uint8_t v2;

    sub_144e528b0(a1);
    v1 = *(ptr_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 56);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x156_8 == 1;
    }
    return v2;
}
