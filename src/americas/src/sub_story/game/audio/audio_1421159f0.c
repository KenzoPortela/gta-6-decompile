#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1421159f0.h"
#include "americas/src/sub_story/game/audio/audio_1400091b0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6a10.h"

void *sub_1421159f0(struct s_1421159f0_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x10_64;
    v2 = class_14667ab40__vf12((struct class_14667ab40 *)a1);
    a1->f0x10_64 = v2;
    if (v1 != v2) {
        return sub_1451e6b80(a1->f0x8_64);
    }
    return (void *)v2;
}
