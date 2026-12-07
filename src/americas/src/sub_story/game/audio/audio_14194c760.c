#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14194c760.h"

int8_t sub_14194c760(struct s_14194c760_0 *a1, struct s_14194c760_1 *a2)
{
    if (a2->f0x10_32 != a1->f0x10_32) {
        return 0;
    }
    return a2->f0xa0_64 == a1->f0xa0_64;
}
