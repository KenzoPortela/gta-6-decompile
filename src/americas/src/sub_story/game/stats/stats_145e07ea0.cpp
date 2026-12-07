#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145e07ea0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1401e87d0.h"
#include "americas/src/sub_story/game/stats/stats_1404f17e0.h"
#include "americas/src/sub_story/game/scene/scene_140a7ba40.h"
#include "americas/src/sub_story/game/audio/audio_14199eec0.h"

int8_t class_1465cba80::vf4(struct s_140a7ba40_1 *a2)
{
    uint64_t v1, v6;
    struct s_145e07ea0_32 *v2;
    struct s_145e07ea0_33 *v3;
    struct s_145e07ea0_34 *v4;
    uint32_t v5, v7, v8, v9, v10, v12;
    void *v11;

    v1 = ((uint64_t)(sub_140a7bac0(((struct s_140a7bac0_0 *)(a2->f0x90_64)))));
    if (v1 == 0) {
        v2 = (struct s_145e07ea0_32 *)sub_1404f17e0(((struct s_14002dec0_36 *)(a2)));
        if (v2 == NULL) {
            return 0;
        }
        v3 = (struct s_145e07ea0_33 *)v2->f0x28_64;
        v4 = (struct s_145e07ea0_34 *)v2->f0x30_64;
        if (v4 == NULL) {
            v5 = v3->f0xa0_32;
            if (v5 == -1) {
                return 0;
            }
            v6 = (uint64_t)v5 * 224 + *(uint64_u *)&g_149aa3990;
        } else {
            v7 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
            v8 = v3->f0xa0_32;
            v6 = v8 != -1 ? (uint64_t)v8 * 224 + *(uint64_u *)&g_149aa3990 : 0;
            v9 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
            if (v9 == 1) {
                VCALL(v4, 1)(v4, 0xffffffff);
                v10 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
                if (v10 == 1) {
                    VCALL(v4, 2)(v4);
                }
            }
        }
        if (v6 != 0) {
            v11 = (void *)(v6 + 32);
            v12 = *(uint32_u *)v11;
            return v12 == this->f0x10_32;
        }
        return 0;
    }
    v11 = (void *)(v1 + 112);
    v12 = *(uint32_u *)v11;
    return v12 == this->f0x10_32;
}
