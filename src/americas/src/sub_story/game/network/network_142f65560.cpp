#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f65560.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"

void *class_1463a7f00::vf1(void *a2)
{
    struct s_142f65560_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_142f65560_32 *)this->f0x8_64;
    v2 = v1->f0xc_32;
    if (v2 != 0) {
        v3 = v2;
    } else {
        v3 = v1->f0x8_32;
    }
    *(uint32_u *)a2 = v3;
    return a2;
}
