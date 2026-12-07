#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143428c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_1410eb570.h"
#include "americas/src/sub_story/game/task/ai_1410ed660.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"

void class_1465f6400::sub_143428c20()
{
    struct s_143428c20_32 *v1;
    struct s_143428c20_33 *v2;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = (struct s_143428c20_33 *)sub_144db7b80(*(uint32_u *)(v1->f0x0_64 + (this->f0xf4_32 & 0x1ffff) * v1->f0x8_32 + 156));
    if (v2 == NULL || (v2->f0x14_8 & 4) != 0) {
        this->sub_1410ebc30(); return;
    }
    this->sub_1410ed660(5); return;
}
