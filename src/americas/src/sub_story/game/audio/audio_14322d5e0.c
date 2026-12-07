#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14322d5e0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_1400708e0.h"
#include "americas/src/sub_story/game/control/control_14044f230.h"
#include "americas/src/sub_story/game/scene/scene_140739230.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/camera/camera_143210af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14322d5e0(void)
{
    void *v1, *v5, *v6, *v11, *v13;
    uint32_t v2, v7, v12;
    uint64_t v3, v4, v8, v9;
    struct s_14322d5e0_32 *v10;

    v1 = *(ptr_u *)&g_149e38478;
    v2 = *(uint32_u *)&g_149e38474;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v1 + v4);
            VCALL(v5, 5)(v5);
            VCALL(v5, 0)(v5, 1);
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_149e38478;
    }
    *(uint32_u *)&g_149e38474 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149e38478 = 0;
    *(uint32_u *)&g_149e38470 = 0;
    v6 = *(ptr_u *)&g_149e38488;
    v7 = *(uint32_u *)&g_149e38484;
    if (v7 != 0) {
        v8 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 4);
        v9 = 0;
        v10 = *(ptr_u *)&g_14ab5d090;
        do {
            v11 = v6 + v9;
            v12 = *(uint32_u *)(v11 + 16);
            sub_140739230(v10->f0x4_32, v10->f0x8_64, v12);
            v13 = *(ptr_u *)(v11 + 8);
            if (v13 != NULL) {
                VCALL(v13, 3)(v13, 1, v12);
                v10 = *(ptr_u *)&g_14ab5d090;
            }
            v9 = v9 + 24;
        } while (v8 != v9);
        v6 = *(ptr_u *)&g_149e38488;
    }
    *(uint32_u *)&g_149e38484 = 0;
    if (v6 != NULL) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_149e38488 = 0;
    *(uint32_u *)&g_149e38480 = 0;
    return;
}
