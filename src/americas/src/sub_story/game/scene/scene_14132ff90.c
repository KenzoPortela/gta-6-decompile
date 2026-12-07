#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14132ff90.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"

int8_t sub_14132ff90(struct s_14132ff90_0 *a1)
{
    int8_t v1;

    if (a1->f0x230_64 != 0) {
        v1 = a1->f0x528_8;
        return (v1 == -1) | (v1 > 0);
    }
    if (a1->f0x248_32 == 0 && a1->f0x260_32 == 0 && a1->f0x278_32 == 0) {
        return 0;
    }
    v1 = a1->f0x528_8;
    return (v1 == -1) | (v1 > 0);
}
