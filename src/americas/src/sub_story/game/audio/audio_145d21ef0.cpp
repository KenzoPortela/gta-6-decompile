#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d21ef0.h"
#include "americas/src/sub_story/game/audio/audio_1400771a0.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae3910.h"

void class_146398d60::sub_145d21ef0()
{
    void *v1;
    uint32_t v2;

    v1 = ((char *)((void *)this)) + 9136;
    sub_140beb460(((struct s_1409ab5e0_0 *)(((char *)((void *)this)) + 0x2918)));
    sub_141ae3910(((struct s_141ae3910_0 *)(v1)));
    v2 = this->f0x2928_32;
    if (v2 != -1) {
        sub_1400771a0(v2); return;
    }
    return;
}
