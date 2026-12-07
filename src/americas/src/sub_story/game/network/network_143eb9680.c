#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143eb9680.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb9d70.h"

void sub_143eb9680(uint32_t a1)
{
    struct s_143eb9680_32 *v1;

    v1 = (struct s_143eb9680_32 *)sub_141397390(a1);
    if (v1 == NULL || v1->f0x2b58_32 != 1) {
        return;
    }
    sub_145bb9d70(v1, 0); return;
}
