#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451dbce0.h"
#include "americas/src/sub_story/game/audio/audio_1451dbd20.h"

void *sub_1451dbce0(struct s_1451dbce0_0 *a1)
{
    uint32_t v1;

    v1 = (uint32_t)sub_1451dbd20(a1->f0x1220_32);
    return (void *)(v1 < 32 ? v1 * 144 + (uint64_t)a1 : 0);
}
