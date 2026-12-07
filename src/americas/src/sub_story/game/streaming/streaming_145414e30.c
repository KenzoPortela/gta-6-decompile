#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145414e30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_1422b3100.h"

int32_t sub_145414e30(struct s_145414e30_0 *a1, void *a2)
{
    int32_t v1;

    v1 = a1->f0x18_32;
    a1->f0x18_32 = v1 + 1;
    *(ptr_u *)((void *)a1 + ((int64_t)v1 << 3)) = a2;
    return v1;
}
