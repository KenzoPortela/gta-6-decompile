#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145e07df0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1401e87d0.h"
#include "americas/src/sub_story/game/stats/stats_1404f17e0.h"
#include "americas/src/sub_story/game/scene/scene_140a7ba40.h"
#include "americas/src/sub_story/game/stats/stats_1442e7dc0.h"

int8_t class_1465d6770::vf4(struct s_140a7ba40_1 *a2)
{
    uint64_t v1, v11;
    struct s_145e07df0_32 *v2;
    struct s_145e07df0_33 *v3;
    struct s_145e07df0_34 *v4;
    uint32_t v5, v6, v7, v8;
    void *v9, *v10;

    v1 = ((uint64_t)(sub_140a7bac0(((struct s_140a7bac0_0 *)(a2->f0x90_64)))));
    if (v1 == 0) {
        v2 = (struct s_145e07df0_32 *)sub_1404f17e0(((struct s_14002dec0_36 *)(a2)));
        if (v2 == NULL) {
            return 0;
        }
        v3 = (struct s_145e07df0_33 *)v2->f0x28_64;
        v4 = (struct s_145e07df0_34 *)v2->f0x30_64;
        if (v4 != NULL) {
            v5 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
            v6 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v4, 1)(v4);
                v7 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
                if (v7 == 1) {
                    VCALL(v4, 2)(v4);
                }
            }
        }
        if (v3 != NULL) {
            v8 = v3->f0xa0_32;
            if (v8 != -1) {
                v9 = *(ptr_u *)&g_149aa3990;
                if (v9 != NULL) {
                    v10 = ((char *)(v9)) + (uint64_t)v8 * 224 + 24;
                    v11 = *(uint64_u *)v10;
                    return v11 == this->f0x10_64;
                }
            }
        }
        return 0;
    }
    v10 = (void *)(v1 + 104);
    v11 = *(uint64_u *)v10;
    return v11 == this->f0x10_64;
}
