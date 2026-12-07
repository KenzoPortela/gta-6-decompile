#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14053f850.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/peds/peds_1404b6850.h"
#include "americas/src/sub_story/game/control/control_14053f920.h"
#include "americas/src/sub_story/game/control/control_14053f950.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/peds/peds_140542700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_14053f850(struct s_14053f850_0 *a1, struct s_14053f950_1 *a2)
{
    struct s_14053f850_34 *v1;
    struct s_14053f850_35 *v2;
    bool v3;
    uint32_t v4;
    uint64_t v5;
    void *v6;

    if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_14053f920)(*(uint64_u *)(a1->f0x0_64 + 32), *(uint64_u *)(a1->f0x8_64 + 24))   == 0) {
        return;
    }
    v1 = (struct s_14053f850_34 *)a1->f0x10_64;
    v2 = (struct s_14053f850_35 *)sub_144f97130(6192);
    v3 = v2 == NULL;
    if (!v3) {
        sub_14053f950(v2, a2);
        sub_1405402c0((void *)v2 + 5632, (void *)a2 + 5632);
    }
    v4 = v1->f0x4_32;
    if (v4 == v1->f0x0_32) {
        sub_140542700(v1, (v4 > 1 ? v4 >> 1 : 1) + v4);
        v5 = v1->f0x4_32;
    } else {
        v5 = v4;
    }
    v6 = (void *)v1->f0x8_64;
    v1->f0x4_32 = v5 + 1;
    if (v6 == NULL) {
        if (!v3) {
            v2->f0x1608_64 = 123;
            sub_1404b6840(v2);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 48); return;
        }
    } else {
        *(ptr_u *)(v6 + ((uint64_t)(uint32_t)v5 << 3)) = v2;
    }
    return;
}
