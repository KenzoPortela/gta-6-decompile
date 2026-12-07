#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1457d30f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13b0.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/text/text_1418a3aa0.h"
#include "americas/src/sub_story/game/task/ai_145729600.h"

int32_t class_146661150::vf6(struct s_1418a4180_1 *a2)
{
    uint32_t v1, v3, v4, v5, v9;
    struct s_1457d30f0_32 *v2;
    void *v6, *v7, *v8, *v10, *v12;
    struct s_1457d30f0_33 *v11;

    sub_1418a4180(this, a2);
    v1 = this->f0x1220_32;
    if (v1 == 0x1ffff) {
        return sub_145729850(((struct s_141020010_0 *)(((char *)((void *)this)) + 2176)), 1);
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a02ceb8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return sub_145729850(((struct s_141020010_0 *)(((char *)((void *)this)) + 2176)), 1);
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return sub_145729850(((struct s_141020010_0 *)(((char *)((void *)this)) + 2176)), 1);
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return sub_145729850(((struct s_141020010_0 *)(((char *)((void *)this)) + 2176)), 1);
    }
    v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
    if (*(uint32_u *)(((char *)(v7)) + 0x2b58) != 1) {
        return sub_145729850(((struct s_141020010_0 *)(((char *)((void *)this)) + 2176)), 1);
    }
    v8 = ((char *)(v7)) + 0xb1c8;
    v9 = *(uint32_u *)v8;
    *(uint32_u *)v8 = v9 - 1;
    if (v9 == 1) {
        v10 = ((char *)(v7)) + 0xb242;
        *(uint8_t *)v10 = *(uint8_t *)v10 & 0xbf;
    }
    v11 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_149e40e40));
    v12 = ((char *)(v7)) + 0xb1cc;
    if (*(uint32_u *)v12 == (uint32_t)(((uint64_t)a2 - v11->f0x0_64) / v11->f0x8_32)) {
        *(uint32_u *)v12 = 0xffffffff;
    }
    return sub_145729850(((struct s_141020010_0 *)(((char *)((void *)this)) + 2176)), 1);
}
