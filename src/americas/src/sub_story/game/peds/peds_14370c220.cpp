#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14370c220.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/task/ai_140e4fdb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14131b190.h"
#include "americas/src/sub_story/game/vfx/vfx_141da49c0.h"
#include "americas/src/sub_story/game/network/network_142f4e0f0.h"
#include "americas/src/sub_story/game/peds/peds_14370c1b0.h"
#include "americas/src/sub_story/game/peds/peds_1451acce0.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"

int8_t class_1464feb70::vf11(uint64_t a2, struct s_14067bf30_34 *a3)
{
    uint64_t v1, v4, v11;
    int32_t v2;
    uint32_t v3, v6, v7, v12, v14;
    struct s_14370c220_32 *v5;
    uint8_t v8, v9, v15;
    void *v10;
    struct s_14370c220_33 *v13;
    uint8_t local_6e;
    uint8_t local_6d;
    uint32_t local_6c;
    uint64_t local_68;
    uint8_t local_60[32];

    sub_1451acce0(((struct s_14012ea30_0 *)(local_60)));
    sub_140e4fdb0(local_60);
    if (a3->f0x2b58_32 != 1) {
        return 0;
    }
    local_68 = (uint64_t)this;
    v1 = sub_14131b190(0, 1);
    v2 = *(uint32_u *)&g_14a1e8868;
    local_6c = v1;
    if (v2 < 1) {
        v3 = 0;
    } else {
        v4 = sub_145351dc0(((struct s_14012ea30_0 *)(local_60)), 1970);
        v5 = (struct s_14370c220_32 *)local_68;
        v6 = v5->f0x28_32;
        v7 = v5->f0x2c_32;
        v8 = v5->f0x32_8;
        v9 = v5->f0x30_8 & 1;
        local_6d = v5->f0x31_8 & 1;
        local_6e = v9;
        v10 = (void *)(uint64_t)((int64_t)v2 * 40 + 5538481957);
        v3 = 0;
        v11 = (int64_t)v2 + 1;
        do {
            v12 = (int32_t)((uint32_t)v4 - (uint32_t)sub_145351dc0(((struct s_14012ea30_0 *)(((char *)(v10)) - 33)), 1970)) / 60;
            if (v7 != 0 && v12 > v7) break;
            if (v12 >= v6 && ((v8 & 1) == 0 || *(uint32_u *)(((char *)(v10)) - 37) == local_6c)) {
                v3 = v3 + (uint8_t)sub_142f519c0(((struct s_142f519c0_0 *)(a3)), *(uint8_t *)(((char *)(v10)) - 1), *(uint8_t *)v10, local_6e, local_6d);
            }
            v11 = v11 - 1;
            v10 = ((char *)(v10)) - 40;
        } while (v11 > 1);
    }
    v13 = (struct s_14370c220_33 *)local_68;
    if (v3 >= v13->f0x20_32) {
        v14 = v13->f0x24_32;
        v15 = 1;
        if (v14 == 0 || v3 <= v14) {
            return v15;
        }
    }
    return 0;
}
