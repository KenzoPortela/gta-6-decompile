#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141975af0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"

void sub_141975af0(uint64_t a1, struct s_141975b00_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141975b00(a2); return;
}

struct s_141975b00_0 *sub_141975b00(struct s_141975b00_0 *a1)
{
    sub_1401bd1f0(a1, 0, 0);
    sub_1401bd1f0((void *)a1 + 16, 0, 0);
    a1->f0x20_32 = 0;
    *(uint128_u *)((void *)a1 + 40) = 0;
    return a1;
}
