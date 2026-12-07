#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14555ccb0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414a55d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_14555ccb0(void)
{
    struct s_14555ccb0_32 *v1;
    uint32_t v2, v3, v6, v8, v10;
    void *v4, *v5;
    uint64_t v7;
    struct s_14555ccb0_33 *v9;

    sub_140004b40(&g_149e68a20);
    v1 = *(ptr_u *)&g_149e58320;
    if (v1 == NULL) {
        v2 = 0;
        sub_144d9dab0(&g_149e68a20);
        return v2;
    }
    v3 = v1->f0xc_32;
    if (v3 == 0) {
        v2 = 0;
        sub_144d9dab0(&g_149e68a20);
        return v2;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        v2 = 0;
        sub_144d9dab0(&g_149e68a20);
        return v2;
    }
    v5 = (void *)v1->f0x28_64;
    v6 = v1->f0x30_32;
    v7 = 0;
    do {
        v8 = (uint32_t)v7 & 0x1ffff;
        if ((~*(uint32_u *)(v5 + ((uint64_t)v8 << 2)) & v6) != 0) goto continue_14555cd02;
        v9 = *(ptr_u *)(v4 + v8 * v1->f0x8_32 + 880);
        if (v9 != NULL && (v9->f0x1_32 & 0x30000) == 0x10000) {
            v2 = (v7 & 0xffffffffffffff00) | 1;
            sub_144d9dab0(&g_149e68a20);
            return v2;
        }
    continue_14555cd02:
        v10 = (uint32_t)v7 + 1;
        v7 = v10;
    } while (v3 != v10);
    v2 = 0;
    sub_144d9dab0(&g_149e68a20);
    return v2;
}
