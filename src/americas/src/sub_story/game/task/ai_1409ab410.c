#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1409ab410.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/task/ai_1409ab4a0.h"
#include "americas/src/sub_story/game/stats/stats_1418be9f0.h"

int32_t sub_1409ab410(struct s_1409ab410_0 *a1)
{
    uint32_t v1, v3, v6;
    uint64_t v2, v8;
    struct s_1409ab410_33 *v4;
    struct s_1409ab410_32 *v5;
    void *v7;
    uint32_t local_14;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = a1->f0x0_32;
        if (v3 == 0) {
            v4 = (struct s_1409ab410_33 *)a1->f0x8_64;
        } else {
            v5 = *(ptr_u *)&g_149e40a68;
            v4 = (struct s_1409ab410_33 *)sub_1400ff260(v5->f0xf0_64, v5->f0xf8_16, v3);
            a1->f0x8_64 = (uint64_t)v4;
        }
        if (v4 == NULL) {
            return 0;
        }
        v6 = v4->f0x8_32;
        a1->f0x4_32 = v6;
        v2 = v6;
    }
    sub_1418be9f0(&local_14, a1->f0x18_32, v2);
    v7 = (void *)a1 + 28;
    v8 = sub_1409ab4a0(0, local_14, 0xffffffff, v7, (void *)a1 + 40, (void *)a1 + 48);
    return v8;
}
