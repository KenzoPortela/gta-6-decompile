#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f35320.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/stats/stats_14049fe10.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"

int8_t sub_142f35320(uint32_t a1, uint32_t a2)
{
    void *v1;
    uint64_t v2, v7, v9;
    uint8_t v3;
    struct s_142f35320_32 *v4;
    uint16_t v5;
    struct s_1400bf7d0_0 *v6;
    uint32_t v8;
    bool v10;
    uint32_t local_34;
    uint64_t local_30;

    v1 = *(ptr_u *)&g_14a9ec8e0;
    v2 = sub_1452afef0(v1, a1, a2);
    v3 = 1;
    if ((int32_t)v2 < 0) {
        return v3;
    }
    v4 = *(ptr_u *)(*(uint64_u *)(v1 + (uint64_t)a1 * 56 + 32) + ((uint64_t)(uint32_t)v2 << 3));
    v5 = v4->f0x18_16;
    if (v5 != 0) {
        v6 = (struct s_1400bf7d0_0 *)v4->f0x10_64;
        v7 = (uint64_t)v5 - 1;
        do {
            local_34 = 0x3fffff;
            sub_1400bf7d0(v6, &local_30);
            sub_1400bf810(local_30, &local_34, 0);
            v8 = local_34 & 0x3fffff;
            v9 = v7 - 1;
            v10 = v7 != 0;
            v3 = v8 != 0x3fffff;
            if (v8 == 0x3fffff) break;
            v6 = (void *)v6 + 72;
            v7 = v9;
        } while (v10);
    }
    return v3;
}
