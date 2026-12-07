#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1436ca3c0.h"
#include "americas/src/sub_story/game/peds/peds_1407bc8f0.h"
#include "americas/src/sub_story/game/weapons/weapons_144224a40.h"
#include "americas/src/sub_story/game/scene/scene_145047900.h"

int32_t class_146490f40__vf50(void)
{
    struct s_1436ca3c0_32 *v1;
    uint64_t v2;
    uint32_t local_14;

    v1 = (struct s_1436ca3c0_32 *)sub_145047900();
    if (v1->f0xd6_8 != 0 || v1->f0xd2_8 != 0) {
        v2 = 427;
    } else {
        v2 = class_14648ffe0__vf50();
        if ((uint32_t)v2 == 1) {
            sub_144224a40(v1, &local_14);
            v2 = local_14 == 0 ? (uint32_t)867 : 408;
        }
    }
    return v2;
}
