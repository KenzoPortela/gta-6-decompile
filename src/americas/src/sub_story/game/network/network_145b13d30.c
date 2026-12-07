#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b13d30.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/network/network_140d00a90.h"
#include "americas/src/sub_story/game/control/control_141bbe540.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int8_t sub_145b13d30(void *a1)
{
    uint32_t v1, v3, v5, v6, v7;
    void *v2, *v4, *v8;
    uint32_t local_14;

    if ((uint8_t)sub_145b13e00() == 0) {
        return 0;
    }
    v1 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((0x67dac7a0 % (uint64_t)*(uint32_u *)&g_14abcc550) << 2));
    if (v1 == -1) {
        sub_1457d1ec0(&g_146c31940, 1, 145, 0x892f708);
        return 0;
    }
    v2 = *(ptr_u *)&g_14abcc538;
    v3 = v1;
    for (;;) {
        v4 = v2 + (uint64_t)v3 * 12;
        if (*(uint32_u *)v4 == 0x67dac7a0) break;
        v5 = *(uint32_u *)(v4 + 8);
        if (v5 == -1) {
            sub_1457d1ec0(&g_146c31940, 1, 145, 0x892f708);
            return 0;
        }
        v3 = v5;
    }
    v6 = *(uint32_u *)(v4 + 4);
    if (v6 != -1) {
        v7 = v6 & 0x3fffff;
        if (v7 != 0x3fffff) {
            v8 = a1 + 52;
            sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_14, ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v7);
            sub_144fefc40(v8, local_14, 0);
            return 1;
        }
    }
    sub_1457d1ec0(&g_146c31940, 1, 145, 0x892f708);
    return 0;
}

int8_t sub_145b13e00(void)
{
    return sub_145b13e10();
}

int8_t sub_145b13e10(void)
{
    return *(uint8_t *)&g_14712b61e;
}
