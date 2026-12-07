#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ccabb0.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/audio/audio_140090890.h"
#include "americas/src/sub_story/game/audio/audio_1403e1490.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1b800.h"
#include "americas/src/sub_story/game/audio/audio_144e52b80.h"

void class_1462e3f50::sub_145ccabb0()
{
    uint32_t v1;

    if (*(uint64_u *)&g_14a924088 != 0) {
        v1 = *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392);
        if ((uint32_t)sub_144e52b80(v1) == -1) {
            this->f0x112c_32 = (uint32_t)sub_141d1b800(v1, 0x10000);
        }
    }
    return;
}
