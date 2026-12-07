#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ed4200.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143ed4240_0 *sub_143ed4200(void)
{
    struct s_143ed4240_0 *v1;

    v1 = (struct s_143ed4240_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        sub_143ed4240(v1);
    }
    return v1;
}

void sub_143ed4230(uint64_t a1, struct s_143ed4240_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143ed4240(a2); return;
}

struct s_143ed4240_0 *sub_143ed4240(struct s_143ed4240_0 *a1)
{
    sub_1401bd1f0(a1, 0, 0);
    a1->f0x10_32 = 0xff7f7f7f;
    a1->f0x14_8 = 0;
    sub_1401bd1f0((void *)a1 + 24, 0, 0);
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    return a1;
}
