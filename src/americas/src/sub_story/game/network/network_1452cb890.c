#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452cb890.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/animation/animation_1418d4750.h"

void sub_1452cb890(struct s_1452cb890_0 *a1, uint32_t a2)
{
    struct s_1452cb890_32 *v1, *v2;

    v1 = (struct s_1452cb890_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    sub_1418d4970(v1, a2);
    v2 = (struct s_1452cb890_32 *)a1->f0x0_64;
    if (v2->f0x124_32 != 0 && v2->f0x134_32 != 0 && (v2->f0x10_64 | v2->f0x0_64) != 0) {
        return;
    }
    return;
}
