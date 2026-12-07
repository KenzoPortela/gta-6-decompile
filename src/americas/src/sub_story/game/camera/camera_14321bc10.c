#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14321bc10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/task/ai_14055d480.h"
#include "americas/src/sub_story/game/camera/camera_143211990.h"
#include "americas/src/sub_story/game/network/network_1441f96c0.h"
#include "americas/src/sub_story/game/weapons/weapons_1442192d0.h"
#include "americas/src/sub_story/game/camera/camera_14507f990.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"

uint64_t sub_14321bc10(void *a1)
{
    struct s_14321bc10_32 *v1;
    uint64_t v2, v4, v5, v6, v9;
    struct s_14321bc10_33 *v3;
    uint32_t v7, v10, v11;
    struct s_1450bc1b0_1 *v8;
    struct s_14321bc10_34 *v12;
    struct s_14321bc10_35 *v13;
    uint64_t local_38;
    uint8_t local_30[16];

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14321bc10_33 *)v1->f0x0_64;
    local_38 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_38 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_38 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_14321bc10_33 *)local_38;
        }
    }
    v6 = v1->f0x18_64;
    v7 = v1->f0x8_32;
    v8 = (struct s_1450bc1b0_1 *)v1->f0x10_64;
    *(ptr_u *)local_30 = v8;
    *(uint64_u *)&local_30[8] = v6;
    if (v8 == NULL) {
        return (uint64_t)v8;
    }
    v8 = (struct s_1450bc1b0_1 *)sub_140350170(local_30);
    if (v7 == 0 || v8 == NULL) {
        return (uint64_t)v8;
    }
    v9 = sub_14421d980(sub_14507f990(), local_30, v7);
    v10 = *(uint32_u *)local_30;
    if (v10 == 0) {
        return v9;
    }
    v11 = v3->f0x18_32;
    if (v11 == 0) {
        return v9;
    }
    v12 = *(ptr_u *)(v3->f0x10_64 + ((uint64_t)(v10 % v11) << 3));
    for (;;) {
        if (v12 == NULL) {
            v8 = (struct s_1450bc1b0_1 *)v12;
            break;
        }
        if (v10 != v12->f0x0_32) goto continue_14321bcf6;
        v13 = (struct s_14321bc10_35 *)sub_143212050((void *)v3 + 16, local_30);
        if ((v13->f0x30_8 & 1) == 0) {
            v8 = (struct s_1450bc1b0_1 *)v13;
            break;
        }
        sub_1441f96c0(v7, v8);
        v8 = (struct s_1450bc1b0_1 *)sub_143212050((void *)v3 + 16, local_30);
        *(uint8_t *)((void *)v8 + 48) = *(uint8_t *)((void *)v8 + 48) | 4;
        break;
    continue_14321bcf6:
        v12 = (struct s_14321bc10_34 *)v12->f0x40_64;
    }
    return (uint64_t)v8;
}
