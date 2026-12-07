#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14355b090.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14500ff60.h"

void sub_14355b090(struct s_14355b090_0 *a1, void *a2)
{
    uint32_t v1;
    uint8_t local_28[32];

    *(v256_u *)local_28 = *(v256_u *)a2;
    v1 = a1->f0xb00_32;
    sub_14500ff90(v1, (void *)a1 + 2672, local_28);
    return;
}
