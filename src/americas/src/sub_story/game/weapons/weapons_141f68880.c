#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141f68880.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int8_t sub_141f68880(struct s_141f68880_0 *a1)
{
    struct s_141f68880_32 *v1;
    void *v2, *v4, *v6, *v8;
    struct s_141f68880_34 *v3;
    struct s_141f68880_33 *v5;
    struct s_141f68880_35 *v7;
    uint32_t v9;

    v1 = *(ptr_u *)&g_149e25800;
    v2 = (void *)v1 + 480;
    sub_140004b40(v2);
    sub_144d9dab0(v2);
    if (v1->f0xe0_32 != 0) {
        v3 = *(ptr_u *)&g_149e25800;
        v4 = (void *)v3 + 480;
        sub_140004b40(v4);
        sub_144d9dab0(v4);
        if ((a1->f0xc60_32 & v3->f0xe0_32) == 0) {
            return 0;
        }
    }
    v5 = *(ptr_u *)&g_149e25800;
    v6 = (void *)v5 + 480;
    sub_140004b40(v6);
    sub_144d9dab0(v6);
    if (v5->f0xd8_32 != 0) {
        v7 = *(ptr_u *)&g_149e25800;
        v8 = (void *)v7 + 480;
        sub_140004b40(v8);
        sub_144d9dab0(v8);
        v9 = v7->f0xd8_32;
        if ((a1->f0xc60_32 & v9) != 0) {
            return 0;
        }
    }
    return 1;
}
