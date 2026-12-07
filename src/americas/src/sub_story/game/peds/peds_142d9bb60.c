#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d9bb60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369480.h"
#include "americas/src/sub_story/game/peds/peds_1408fc920.h"
#include "americas/src/sub_story/game/script/script_14093db40.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_140b9d1d0.h"
#include "americas/src/sub_story/game/network/network_1414d43f0.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"

void sub_142d9bb60(void *a1, uint64_t a2)
{
    struct s_142d9bb60_32 *v1;
    void *v2, *v3;
    struct s_1414d43f0_0 *v4;

    v1 = *(ptr_u *)a1;
    v2 = (void *)v1->f0x2d0_64;
    if (v2 != NULL) {
        v3 = (void *)(v1->f0x8_64 & 0xfffffffffffffff0);
        sub_140b9d340(v3, (a2 & 0xffffffffffff0000) | 128, v2 + 48, 0xffffffff);
        sub_14093db40(v1);
        v4 = (struct s_1414d43f0_0 *)sub_144fbf8e0(*(uint32_u *)(v3 + 156));
        if (v4 != NULL) {
            sub_14098c830(v4); return;
        }
    }
    return;
}
