#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455bc1c0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_1404876a0.h"
#include "americas/src/sub_story/game/audio/audio_141078350.h"
#include "americas/src/sub_story/game/network/network_14200d790.h"
#include "americas/src/sub_story/game/frontend/frontend_143250400.h"
#include "americas/src/sub_story/game/physics/physics_1432824b0.h"
#include "americas/src/sub_story/game/audio/audio_145576a30.h"
#include "americas/src/sub_story/game/renderer/renderer_145b28110.h"

void sub_1455bc1c0(void)
{
    uint64_t v1, v4, v7, v8, v10;
    uint32_t v2, v5, v6;
    void *v3;
    struct s_1455bc1c0_32 *v9;

    if ((*(uint8_t *)&g_146add8f8 & 0x10) != 0) {
        if (*(uint32_u *)&g_1484cea50 == 0) {
            *(uint64_u *)&g_1484ce878 = 0;
            *(uint64_u *)&g_1484ce888 = 0;
            *(uint64_u *)&g_1484ce898 = 0;
            *(uint64_u *)&g_1484ce8a8 = 0;
            *(uint64_u *)&g_1484ce8b8 = 0;
            *(uint64_u *)&g_1484ce8c8 = 0;
            *(uint64_u *)&g_1484ce8d8 = 0;
            *(uint64_u *)&g_1484ce8e8 = 0;
            *(uint64_u *)&g_1484ce8f8 = 0;
            *(uint64_u *)&g_1484ce908 = 0;
            *(uint64_u *)&g_1484ce918 = 0;
            *(uint64_u *)&g_1484ce928 = 0;
            *(uint64_u *)&g_1484ce938 = 0;
            *(uint64_u *)&g_1484ce948 = 0;
            *(uint64_u *)&g_1484ce958 = 0;
            *(uint64_u *)&g_1484ce968 = 0;
            *(uint64_u *)&g_1484ce978 = 0;
            *(uint64_u *)&g_1484ce988 = 0;
            *(uint64_u *)&g_1484ce998 = 0;
            *(uint64_u *)&g_1484ce9a8 = 0;
            *(uint64_u *)&g_1484ce9b8 = 0;
            *(uint64_u *)&g_1484ce9c8 = 0;
            *(uint64_u *)&g_1484ce9d8 = 0;
            *(uint64_u *)&g_1484ce9e8 = 0;
            *(uint64_u *)&g_1484ce9f8 = 0;
            *(uint64_u *)&g_1484cea08 = 0;
            *(uint64_u *)&g_1484cea18 = 0;
            *(uint64_u *)&g_1484cea28 = 0;
            *(uint64_u *)&g_1484cea38 = 0;
            *(uint64_u *)&g_1484cea48 = 0;
            *(uint32_u *)&g_1484cea50 = 30;
        }
    }
    v1 = (int64_t)*(int32_u *)&g_14a210d10 << 4;
    v2 = *(uint32_u *)&g_1484ce0e4 << 1;
    v3 = (void *)g_1484ce0c0 + v1;
    v4 = v1 + (uint64_t)g_1484ce0c4;
    v5 = *(uint32_u *)v4;
    if (v5 >= v2) {
        *(uint32_u *)v4 = v2;
        return;
    }
    if (*(uint32_u *)v3 < v2) {
        sub_145b28450(v3, v2);
        v6 = *(uint32_u *)v4;
    } else {
        v6 = v5;
    }
    if (v6 == v2) {
        *(uint32_u *)v4 = v2;
        return;
    }
    v7 = v6;
    v8 = (v7 << 2) + (v7 << 3);
    v9 = (struct s_1455bc1c0_32 *)(*(uint64_u *)(g_1484ce0c8 + v1) + v8);
    v10 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3) - v8;
    do {
        if (v9 != NULL) {
            v9->f0x0_64 = 0;
            v9->f0x8_32 = 0;
        }
        v9 = (void *)v9 + 12;
        v10 = v10 - 12;
    } while (v10 != 0);
    *(uint32_u *)v4 = v2;
    return;
}
