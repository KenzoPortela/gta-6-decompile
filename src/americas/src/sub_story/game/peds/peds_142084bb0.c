#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142084bb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/task/ai_140e4fdb0.h"
#include "americas/src/sub_story/game/peds/peds_1440b49d0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/peds/peds_1451acce0.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"

int8_t sub_142084bb0(struct s_142084bb0_0 *a1, void *a2)
{
    uint64_t v1, v2, v8, v11, v16;
    struct s_142084bb0_32 *v3;
    struct s_142084bb0_33 *v4;
    struct s_142084bb0_34 *v5;
    uint32_t v6, v10, v13, v14;
    void *v7, *v9, *v15;
    struct s_142084bb0_35 *v12;
    int32_t v17;
    uint8_t local_58[16];
    uint8_t local_38[32];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_58 = v1;
    *(uint64_u *)&local_58[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_142084bb0_32 *)sub_140350170(local_58);
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(ptr_u *)a2;
    v5 = (struct s_142084bb0_34 *)sub_144fc0920(v3->f0x9c_32);
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5->f0x14_32;
    v7 = (void *)v5->f0x18_64;
    v8 = v6 - 1;
    if (((v7 == NULL) | (v6 == 0)) != 0) {
        return 0;
    }
    v9 = v7 + v8 * 48;
    v10 = *(uint32_u *)(v9 + 16);
    v11 = (uint64_t)v10 & 0x1ffff;
    if (v11 != 0x1ffff) {
        v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
        if (v12 != NULL) {
            v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
            if (((v13 >> 17) & 0x3ff) == v10 >> 22) {
                v14 = v12->f0x30_32;
                if ((v13 & v14) == v14) {
                    v15 = (void *)v12->f0x0_64;
                    if (v15 != NULL) {
                        sub_1402a6520(v15 + (uint32_t)v11 * v12->f0x8_32, (void *)v4 + 8, 2);
                    }
                }
            }
        }
    }
    v4->f0x28_32 = *(uint32_u *)(v9 + 32);
    v4->f0x20_64 = *(uint64_u *)(v9 + 24);
    v4->f0x18_8 = *(uint8_t *)(v9 + 36);
    v4->f0x1c_32 = *(uint8_t *)(v9 + 37);
    sub_1451acce0(local_58);
    sub_140e4fdb0(local_58);
    v16 = sub_145351dc0(local_58, 1970);
    sub_1440b49d0(*(uint32_u *)(v9 + 20), local_38);
    v17 = (int32_t)((uint32_t)v16 - (uint32_t)sub_145351dc0(local_38, 1970)) / 60;
    v4->f0x30_32 = v17;
    return 1;
}
