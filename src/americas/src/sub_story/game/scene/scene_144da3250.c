#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144da3250.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/streaming/streaming_145722e10.h"

void *sub_144da3250(struct s_144da3250_0 *a1)
{
    uint64_t v1;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = *(uint64_u *)(a1->f0x0_64 + 304);
    if (v1 != (uint64_t)sub_145722e10) {
        return ((fn_t)v1)(a1, sub_145722e10);
    }
    return (void *)a1->f0xb0_64;
}
