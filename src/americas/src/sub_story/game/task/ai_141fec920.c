#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141fec920.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"

uint64_t sub_141fec920(struct s_141fec920_0 *a1)
{
    struct s_141fec920_32 *v1;

    if (a1 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1)   == 3) {
            v1 = *(ptr_u *)&g_14ab7f650;
            return sub_1400ff260(v1->f0xe8_64, v1->f0xf0_16, a1->f0x348_32);
        }
    }
    return 0;
}
