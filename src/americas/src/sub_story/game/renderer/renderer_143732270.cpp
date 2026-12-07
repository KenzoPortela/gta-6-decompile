#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143732270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/task/ai_1420e6af0.h"
#include "americas/src/sub_story/game/renderer/renderer_143732210.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1464eef90::vf6(struct s_143732270_1 *a2)
{
    struct s_140d93a80_0 *v1;
    struct s_143732270_32 *v2;
    void *v3;
    uint8_t local_128[104];

    v1 = (struct s_140d93a80_0 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143732270_32 *)a2->f0x50_64;
    if (v2 != NULL) {
        if (v2->f0x10_32 == 43) {
            v3 = (void *)v2->f0xb8_64;
            if (v3 != NULL) {
                sub_140d92eb0(((struct s_140c13470_0 *)(local_128)), this->f0x10_32, 7);
                *(uint8_t *)&local_128[81] = ((uint8_t (*)(FD_ANYARGS))this->vt->vf8)(this);
                *(float_u *)&local_128[100] = (float)(int64_t)(uint64_t)((uint32_t (*)(FD_ANYARGS))VCALL(v3, 7))(v3)   * 0.001f;
                sub_140d93a80(v1, ((struct s_140d93a80_1 *)(local_128)));
                return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
            }
        }
    }
    return 0;
}
