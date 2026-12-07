#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142550550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/task/ai_1406b8080.h"
#include "americas/src/sub_story/game/peds/peds_140a5bdf0.h"
#include "americas/src/sub_story/game/vfx/vfx_14251bb90.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

void sub_142550550(struct class_14641c978 *a1, struct s_142550550_1 *a2)
{
    uint8_t v1, v3;
    struct s_142550550_32 *v2, *v4;
    struct s_142550550_33 *v5;
    uint8_t local_55;
    uint32_t local_54;
    uint64_t local_50;
    uint128_t local_48;
    uint128_t local_38;

    local_54 = 0;
    local_50 = 0xffffffff;
    v1 = a2->f0x160_8 & 1;
    local_55 = v1;
    if (v1 != 0) {
        local_48 = *(uint128_t *)((void *)a2 + 144);
    }
    v2 = (struct s_142550550_32 *)a2->f0x40_64;
    if (v2 != NULL) {
        v3 = v2->f0x30_8;
        if (v3 != 2) {
            v4 = v3 == 3 ? v2 : NULL;
        } else {
            v4 = (struct s_142550550_32 *)sub_144eb3750(v2->f0x9c_32);
        }
        if (v4 != NULL) {
            v5 = (struct s_142550550_33 *)sub_1451cada0(v4->f0x9c_32);
            if (v5 != NULL) {
                sub_1406b8080(a1, &local_38);
                *(uint128_t *)((void *)v5 + 5648) = local_38;
                v5->f0x1620_32 = *(uint32_u *)&g_14abbef40;
            }
        }
    }
    sub_14251c140(a1, a2, &local_55, &local_48, &local_50, &local_54);
    return;
}
