#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1413de7e0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"

void sub_1413de7e0(uint64_t a1, struct s_1413de7f0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1413de7f0(a2); return;
}

struct s_1413de7f0_0 *sub_1413de7f0(struct s_1413de7f0_0 *a1)
{
    sub_14055fef0(a1);
    a1->f0xc_32 = 0x3f800000;
    return a1;
}
