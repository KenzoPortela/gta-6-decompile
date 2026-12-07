#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1409ab4a0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/peds/peds_1404a2380.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6070.h"
#include "americas/src/sub_story/game/animation/animation_1407cda80.h"
#include "americas/src/sub_story/game/audio/audio_1414ddc10.h"
#include "americas/src/sub_story/game/renderer/renderer_142f23ca0.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"

int32_t sub_1409ab4a0(uint32_t a1, uint32_t a2, int32_t a3, struct s_1409ab4a0_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t rsi;
    uint32_t v1, v7;
    void *v2, *v4, *v8;
    int32_t v3;
    struct s_1414ddc10_0 *v5;
    bool v6;
    uint32_t local_13c;
    uint64_t local_138;
    uint32_t local_12c;
    uint8_t local_128[32];
    uint8_t local_108[127];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    a4->f0x0_32 = 0x3fffff;
    if (a2 == 0) {
        return v1;
    }
    v2 = *(ptr_u *)&g_14a9ec8e0;
    v3 = (uint32_t)sub_1452afef0(v2, a1, a2);
    if (v3 < 0) {
        return 0;
    }
    a4->f0x4_32 = v3;
    v4 = (void *)a5;
    v5 = *(ptr_u *)(*(uint64_u *)(v2 + (uint64_t)a1 * 56 + 32) + ((uint64_t)(uint32_t)v3 << 3));
    local_138 = 0;
    local_13c = 0;
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    v6 = v4 == NULL;
    if (!v6) {
        *(ptr_u *)local_128 = &local_138;
    }
    if (a6 != 0) {
        *(ptr_u *)&local_128[8] = &local_13c;
    }
    sub_1407cdb40(local_108);
    *(uint8_t *)&local_108[126] = 1;
    sub_1406b6070(v5, &local_12c, local_128, local_108);
    v7 = local_12c;
    a4->f0x0_32 = v7;
    if ((~v7 & 0x3fffff) == 0) {
        return 0;
    }
    if (((a1 != 2) | (a3 < 0)) == 0) {
        if ((int32_t)sub_142f2cb20(v7) >= a3) {
            return 0;
        }
    }
    if (!v6) {
        *(uint64_u *)v4 = local_138;
    }
    v8 = (void *)a6;
    if (v8 == NULL) {
        return v1;
    }
    *(uint32_u *)v8 = local_13c;
    return v1;
}
