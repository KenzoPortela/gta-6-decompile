#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457edf40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/streaming/streaming_14030bd00.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

struct class_14647da00 *sub_1457edf40(struct class_14647da00 *a1, uint32_t a2)
{
    struct s_1457edf40_32 *v1;

    sub_1457edf90(a1);
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
        sub_1455060a0(v1, a1);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, a1);
        }
    }
    return a1;
}

void sub_1457edf90(struct class_14647da00 *a1)
{
    ((struct class_14647da00 *)(a1))->ctor_2(); return;
}
