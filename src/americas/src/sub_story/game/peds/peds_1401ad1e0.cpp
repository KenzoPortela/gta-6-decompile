#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401ad1e0.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/peds/peds_1401ad260.h"
#include "americas/src/sub_story/game/streaming/streaming_14087aa40.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"
#include "americas/src/sub_story/game/peds/peds_145071210.h"
#include "americas/src/sub_story/game/animation/animation_145218c30.h"

void *class_146528580::vf6()
{
    void *v1, *v3;
    struct s_14087aa40_0 *v2;
    uint8_t v4;
    struct s_1401ad260_0 *v5;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    sub_145071210(((struct s_1400016d0_33 *)(v1)));
    v2 = (struct s_14087aa40_0 *)sub_144e34260(*(uint32_u *)(((char *)(v1)) + 156));
    if (v2 != NULL) {
        sub_14087aa40(v2);
    }
    sub_145218c30(((struct s_1400016d0_33 *)(v1)));
    v3 = (void *)sub_144db7870(((void *)(this->f0x30_64)));
    v4 = *(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14ab7f600 + 192);
    if (v4 != 255) {
        v5 = ((struct s_1401ad260_0 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v4 << 3) + 16)));
        if (v5 != NULL) {
            return ((void *)(sub_1401ad260(v5, 1)));
        }
    }
    return v3;
}
