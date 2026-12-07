#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1431874d0.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/audio/audio_14115bb90.h"
#include "americas/src/sub_story/game/task/ai_142363360.h"
#include "americas/src/sub_story/game/scene/scene_142b98300.h"
#include "americas/src/sub_story/game/renderer/renderer_144376750.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_1431874d0(uint64_t a1, struct s_1431874d0_1 *a2, void *a3)
{
    uint32_t v1, v2, v4, v5;
    void *v3;
    uint64_t v6, v7, v8, v10, v11;
    struct s_1431874d0_32 *v9;
    uint64_t local_70;
    uint8_t local_68[16];
    uint8_t local_58[20];

    *(ptr_u *)&local_68[8] = local_58;
    *(uint64_u *)local_68 = 3;
    *(uint32_u *)&local_58[16] = 0;
    sub_14115bb90(local_68, 0xfd8f0cba);
    sub_142ba2480(&local_70, (void *)a2 + 192);
    v1 = a2->f0x9c_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a2->f0xa0_64;
        v4 = *(uint32_u *)a3;
        v5 = *(uint32_u *)&local_68[4];
        v6 = *(uint64_u *)&local_68[8];
        v7 = (uint64_t)v1 * 40 - 40;
        v8 = 0;
        for (;;) {
            v9 = *(ptr_u *)(v3 + v8 + 32);
            v10 = sub_144376750(v9->f0x8_64, v9->f0x10_16, v4, v5, v6);
            v2 = v10;
            if ((uint8_t)v10 != 0) break;
            if (v7 == v8) break;
            v8 = v8 + 40;
        }
    }
    sub_142363360(local_70);
    *(uint32_u *)&local_68[4] = 0;
    v11 = *(uint64_u *)&local_68[8];
    if (((v11 == 0) | ((uint64_t)local_58 == v11)) == 0) {
        sub_144d9c130(v11);
    }
    return v2;
}
