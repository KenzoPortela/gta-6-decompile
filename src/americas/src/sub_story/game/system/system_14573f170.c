#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14573f170.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/peds/peds_1404b6850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_145b51230.h"

void sub_14573f170(struct s_14573f170_0 *a1, void *a2)
{
    uint64_t v1, v4;
    void *v2, *v3;
    uint32_t v5;
    struct s_14573f170_32 *v6;

    v1 = a1->f0x4_32;
    v2 = (void *)a1->f0x8_64;
    v3 = a2 + 32;
    v4 = (v1 << 5) + (uint64_t)v2;
    if ((uint64_t)v3 != v4) {
        do {
            sub_145b51230(v3 - 32, v3);
            *(uint128_u *)(v3 - 24) = *(uint128_u *)(v3 + 8);
            *(uint8_t *)(v3 - 8) = *(uint8_t *)(v3 + 24);
            v3 = v3 + 32;
        } while ((uint64_t)v3 != v4);
        v1 = a1->f0x4_32;
        v2 = (void *)a1->f0x8_64;
    }
    v5 = (uint32_t)v1 - 1;
    a1->f0x4_32 = v5;
    v6 = *(ptr_u *)(v2 + ((uint64_t)v5 << 5));
    if (v6 != NULL) {
        v6->f0x1608_64 = 123;
        sub_1404b6840(v6);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 48);
    }
    return;
}
