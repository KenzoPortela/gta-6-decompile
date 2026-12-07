#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1419057e0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/task/ai_141905830.h"

int32_t class_1463255a0::vf1(void *a2)
{
    uint32_t v1;
    struct s_1419057e0_32 *v2;
    uint64_t v3, v4;
    uint8_t local_20[8];

    v1 = this->f0x8_32;
    v2 = ((struct s_140003340_34 *)(*(ptr_u *)a2));
    if (v1 == 0) {
        v3 = v2->f0x10_32;
        v4 = v3;
    } else {
        v3 = v1;
        v4 = v2->f0x10_32;
    }
    *(uint32_u *)&local_20[4] = v3;
    sub_140019da0(v4, local_20);
    return sub_141905830(((struct s_140868c30_0 *)(v2)), local_20, this->f0xc_32, this->f0x10_32);
}
