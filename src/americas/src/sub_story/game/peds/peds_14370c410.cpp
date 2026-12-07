#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14370c410.h"
#include "americas/src/sub_story/game/task/ai_140e4fdb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14131b190.h"
#include "americas/src/sub_story/game/vfx/vfx_141da49c0.h"
#include "americas/src/sub_story/game/peds/peds_14370c380.h"
#include "americas/src/sub_story/game/peds/peds_1451acce0.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"

int8_t class_1464feb10::vf4()
{
    uint64_t v1, v6, v7;
    int32_t v2;
    uint32_t v3, v5;
    void *v4;
    uint8_t local_60[32];

    v1 = sub_14131b190(0, 1);
    sub_1451acce0(((struct s_14012ea30_0 *)(local_60)));
    sub_140e4fdb0(local_60);
    v2 = *(uint32_u *)&g_14a1e8868;
    if (v2 < 1) {
        return 0 >= this->f0x10_32;
    }
    v3 = this->f0x14_32;
    v4 = (void *)(uint64_t)((int64_t)v2 * 40 + 5538481958);
    v5 = 0;
    v6 = (int64_t)v2 + 1;
    do {
        if (v3 != 0) {
            v7 = sub_145351dc0(((struct s_14012ea30_0 *)(((char *)(v4)) - 34)), 1970);
            if ((uint32_t)((int32_t)((uint32_t)sub_145351dc0(((struct s_14012ea30_0 *)(local_60)), 1970) - (uint32_t)v7) / 60) > v3) break;
        }
        if (*(uint32_u *)(((char *)(v4)) - 38) == (uint32_t)v1 && (*(uint8_t *)v4 & 1) == 0) {
            v5 = v5 + *(uint8_t *)(((char *)(v4)) - 2);
        }
        v6 = v6 - 1;
        v4 = ((char *)(v4)) - 40;
    } while (v6 > 1);
    return v5 >= this->f0x10_32;
}
