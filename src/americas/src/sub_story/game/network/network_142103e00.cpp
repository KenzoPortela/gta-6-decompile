#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142103e00.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_144ed2680.h"
#include "americas/src/sub_story/game/task/ai_144ed2720.h"

int32_t class_146643d30::vf4()
{
    struct s_142103e00_32 *v1;
    uint32_t v2;

    v1 = (struct s_142103e00_32 *)sub_144ed2720(((struct class_1465b7930 *)(sub_144ed2680())));
    if (v1 != NULL) {
        v2 = this->f0x10_32 == v1->f0xfa_8;
    } else {
        v2 = 0;
    }
    return v2;
}
