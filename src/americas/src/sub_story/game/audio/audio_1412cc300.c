#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412cc300.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"

int8_t sub_1412cc300(struct s_1412cc300_0 *a1)
{
    return atomic_xchg8((uint64_t)&a1->f0x2ae_8, 1);
}
