#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b26f20.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/task/ai_1403e37c0.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1930.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int32_t sub_145b26f20(uint32_t a1)
{
    struct s_145b26f20_32 *v1;

    v1 = (struct s_145b26f20_32 *)sub_141ad1930(sub_140a54d90(), a1);
    if (v1 == NULL || v1->f0x8_16 != 3) {
        return 0xffffffff;
    }
    return sub_145b26f70(sub_140a54d90(), a1);
}

int32_t sub_145b26f70(struct s_141ad1930_0 *a1, uint32_t a2)
{
    struct s_145b26f70_32 *v1;
    struct s_1457d1ec0_0 *v2;
    int64_t v3;
    uint64_t v4, v5;

    v1 = (struct s_145b26f70_32 *)sub_141ad1930(a1, a2);
    if (v1 == NULL) {
        v2 = (struct s_1457d1ec0_0 *)&g_146ddf668;
        v3 = 1;
        v4 = 687;
        v5 = 0xc10cc62;
    } else {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   == 0) {
            return v1->f0x10_32;
        }
        v2 = (struct s_1457d1ec0_0 *)&g_146ddf668;
        v3 = 1;
        v4 = 688;
        v5 = 0xf013e4f0;
    }
    sub_1457d1ec0(v2, v3, v4, v5);
    return 0xffffffff;
}
