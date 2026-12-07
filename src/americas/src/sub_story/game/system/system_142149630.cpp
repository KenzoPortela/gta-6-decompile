#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142149630.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_1400708e0.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/audio/audio_14161bef0.h"
#include "americas/src/sub_story/game/system/system_1421495b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void class_1466ffbe0::vf16()
{
    struct s_142149630_32 *v1;

    if (this->f0x98_64 == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aaf3fe0)));
    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14ab5d090));
    sub_1411e2dc0(v1->f0x4_32, ((void *)(v1->f0x8_64)), ((struct s_140b17100_32 *)(this->f0x98_64)));
    this->f0x98_64 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aaf3fe0))); return;
}
