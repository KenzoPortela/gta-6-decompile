#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142104970.h"
#include "americas/src/sub_story/game/camera/camera_1401a1f00.h"
#include "americas/src/sub_story/game/stats/stats_14034fbf0.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f00.h"

int8_t class_146642c60::vf4()
{
    struct s_142104970_32 *v1;
    uint32_t v2;
    uint64_t v3;
    void *v4;
    uint8_t v5;
    uint8_t local_28[12];

    v1 = (struct s_142104970_32 *)((fn_t)*(uint64_u *)(g_149e33a20 + ((int64_t)(int32_t)this->f0x10_32 << 3)))(g_149e33a20);
    sub_14034fbf0(((struct s_140004ce0_1 *)(local_28)));
    v2 = *(uint32_u *)&local_28[8];
    if (v2 != 0) {
        sub_14034fbf0(((struct s_140004ce0_1 *)(local_28)));
        v3 = (uint64_t)(v2 - 1) << 4;
        if (*(uint64_u *)(*(uint64_u *)local_28 + v3) != 0) {
            sub_14034fbf0(((struct s_140004ce0_1 *)(local_28)));
            v4 = *(ptr_u *)(*(uint64_u *)local_28 + v3);
            if (v1 == NULL) {
                v5 = 0;
            } else {
                v5 = (v4 == v1) & ~v1->f0x25e_8 & (v1->f0x258_32 != 3);
            }
            return v5;
        }
    }
    v4 = NULL;
    if (v1 == NULL) {
        v5 = 0;
    } else {
        v5 = (v4 == v1) & ~v1->f0x25e_8 & (v1->f0x258_32 != 3);
    }
    return v5;
}
