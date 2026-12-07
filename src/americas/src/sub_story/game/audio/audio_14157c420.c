#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14157c420.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1417e3380.h"

void sub_14157c420(struct s_14157c420_0 *a1, void *a2, void *a3)
{
    if ((uint8_t)sub_1417e38a0(a1) != 0) {
        *(uint32_u *)a2 = a1->f0x10_32;
        *(uint32_u *)a3 = a1->f0x14_32;
    }
    return;
}
