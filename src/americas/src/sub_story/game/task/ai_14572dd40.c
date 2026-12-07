#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14572dd40.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a40d0.h"

struct s_14572dd40_16 *sub_14572dd40(struct s_14572dd40_0 *a1)
{
    struct s_14572dd40_16 *v1;

    v1 = *(ptr_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 56);
    if (v1->f0x156_8 != 2) {
        return v1;
    }
    a1->f0x14a_8 = 1;
    return sub_1410a40d0(a1);
}
