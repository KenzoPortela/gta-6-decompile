#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14409d2e0.h"
#include "americas/src/sub_story/game/stats/stats_14044fe00.h"
#include "americas/src/sub_story/game/script/script_142aea6f0.h"
#include "americas/src/sub_story/game/physics/physics_14409b920.h"
#include "americas/src/sub_story/game/physics/physics_14409ba30.h"

uint64_t sub_14409d2e0(struct s_14409d2e0_0 *a1, void *a2)
{
    struct s_14409d2e0_32 *v1;
    struct s_14409d2e0_33 *v2;
    uint32_t v3;
    uint64_t v4, v5;
    uint128_t local_48;

    v1 = (struct s_14409d2e0_32 *)sub_14044fe00(a2, "Items", 0);
    v2 = (struct s_14409d2e0_33 *)v1->f0x48_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    do {
        sub_14409ba30(&local_48, v2->f0x50_64, v2->f0x58_32);
        v3 = a1->f0x1c_32;
        if (v3 != a1->f0x18_32) {
            v4 = v3;
        } else {
            sub_14409b920((void *)a1 + 24, (v3 < 2 ? 1 : v3 >> 1) + v3);
            v4 = a1->f0x1c_32;
        }
        v5 = a1->f0x20_64;
        a1->f0x1c_32 = v4 + 1;
        v1 = (struct s_14409d2e0_32 *)((uint64_t)(uint32_t)v4 << 4);
        *(uint128_u *)((void *)v1 + (v5 == 1 ? 0 : v5 + (uint64_t)&a1->f0x20_64)) = local_48;
        v2 = (struct s_14409d2e0_33 *)v2->f0x30_64;
    } while (v2 != NULL);
    return (uint64_t)v1;
}
