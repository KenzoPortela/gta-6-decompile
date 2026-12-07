#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14370c8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_140e4fdb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14131b190.h"
#include "americas/src/sub_story/game/vfx/vfx_141da49c0.h"
#include "americas/src/sub_story/game/peds/peds_14370c830.h"
#include "americas/src/sub_story/game/peds/peds_1451acce0.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"

int8_t class_1464fe870::vf4()
{
    int32_t v1;
    uint64_t v2, v4, v10;
    uint32_t v3, v6, v7, v11, v13;
    struct s_14370c8c0_32 *v5;
    uint8_t v8, v14;
    void *v9;
    struct s_14370c8c0_33 *v12;
    uint64_t local_68;
    uint8_t local_60[32];

    local_68 = (uint64_t)this;
    sub_1451acce0(((struct s_14012ea30_0 *)(local_60)));
    sub_140e4fdb0(local_60);
    v1 = *(uint32_u *)&g_14a1e8868;
    v2 = sub_14131b190(0, 1);
    if (v1 < 1) {
        v3 = 0;
    } else {
        v4 = sub_145351dc0(((struct s_14012ea30_0 *)(local_60)), 1970);
        v5 = (struct s_14370c8c0_32 *)local_68;
        v6 = v5->f0x18_32;
        v7 = v5->f0x1c_32;
        v8 = v5->f0x20_8 ^ 1;
        v9 = (void *)(uint64_t)((int64_t)v1 * 40 + 5538481920);
        v3 = 0;
        v10 = (int64_t)v1 + 1;
        do {
            v11 = (int32_t)((uint32_t)v4 - (uint32_t)sub_145351dc0(((struct s_14012ea30_0 *)(((char *)(v9)) + 4)), 1970)) / 60;
            if (v7 != 0 && v11 > v7) break;
            if (v11 >= v6) {
                v3 = v3 + ((uint32_t)((*(uint32_u *)v9 == (uint32_t)v2) | v8) & 1);
            }
            v10 = v10 - 1;
            v9 = ((char *)(v9)) - 40;
        } while (v10 > 1);
    }
    v12 = (struct s_14370c8c0_33 *)local_68;
    if (v3 >= v12->f0x10_32) {
        v13 = v12->f0x14_32;
        v14 = 1;
        if (v13 == 0 || v3 <= v13) {
            return v14;
        }
    }
    return 0;
}
