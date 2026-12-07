#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1442e7d00.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/peds/peds_1401e87d0.h"
#include "americas/src/sub_story/game/stats/stats_1404f17e0.h"
#include "americas/src/sub_story/game/stats/stats_1442e7ca0.h"

int8_t class_1465cbb40::vf4(struct s_14002dec0_36 *a2)
{
    struct s_1442e7d00_32 *v1;
    struct s_1442e7d00_33 *v2;
    struct s_1442e7d00_34 *v3;
    uint32_t v4, v5, v6, v7;

    v1 = (struct s_1442e7d00_32 *)sub_1404f17e0(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1442e7d00_33 *)v1->f0x28_64;
    v3 = (struct s_1442e7d00_34 *)v1->f0x30_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
        v5 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v3, 1)(v3);
            v6 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v3, 2)(v3);
            }
        }
    }
    if (v2 != NULL) {
        v7 = v2->f0x40_32 - 3;
        if (v7 <= 1) {
            if (v2->f0x70_32 == this->f0x10_32) {
                return 1;
            }
        }
    }
    return 0;
}
