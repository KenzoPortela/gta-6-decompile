#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142f12010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14080bae0.h"
#include "americas/src/sub_story/game/stats/stats_14080cbd0.h"
#include "americas/src/sub_story/game/script/script_1418abd90.h"

void class_14639f2f0::vf3(struct s_140001140_32 *a2)
{
    void *v1, *v2, *v3;
    uint8_t local_14[4];

    ((struct class_1463a0030 *)((struct class_1463a0030 *)this))->vf3(((struct s_140003c30_33 *)(a2)));
    if (a2 == NULL) {
        return;
    }
    v1 = (void *)a2->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 47)(v1);
        v2 = (void *)a2->f0x8_64;
        if (v2 != NULL) {
            VCALL(v2, 46)(v2);
        }
    }
    v3 = (void *)this->f0x18_64;
    if (v3 != NULL) {
        VCALL(v3, 14)(v3, local_14);
    }
    return;
}
