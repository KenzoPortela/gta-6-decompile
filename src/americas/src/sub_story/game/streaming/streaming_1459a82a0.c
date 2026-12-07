#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a82a0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/audio/audio_140450a80.h"

uint64_t sub_1459a82a0(struct s_1459a82a0_0 *a1)
{
    uint64_t v1;

    v1 = sub_1459a82c0(*(uint64_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = v1;
    return v1;
}

uint64_t sub_1459a82c0(struct s_1459a82c0_0 *a1)
{
    return sub_140450a80((void *)a1 + 40, a1->f0x8_32);
}
