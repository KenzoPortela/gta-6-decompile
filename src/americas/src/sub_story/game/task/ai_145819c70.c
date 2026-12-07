#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145819c70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/audio/audio_14187f410.h"
#include "americas/src/sub_story/game/peds/peds_141a7c910.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"

int8_t sub_145819c70(struct class_1466a8e70 *a1, struct s_141a7d270_1 *a2, void *a3)
{
    uint8_t v1;
    struct s_145819c70_32 *v2;
    uint64_t v3;
    uint32_t v4;

    if ((uint8_t)sub_1453e5f20(a1, 507) != 0) {
        v1 = 37;
    } else {
        v2 = *(ptr_u *)((void *)a1 + ((uint64_t)(uint32_t)sub_1413127c0(a1, 507) << 3) + 32);
        v3 = sub_141a7d270(v2, a2, a1->f0x8cc_32);
        v1 = 35;
        if ((uint8_t)v3 == 0) {
            v4 = (uint32_t)v2->f0x268_16 & 0x10;
            if (v4 == 0) {
                return 1;
            }
        }
    }
    *(uint8_t *)a3 = v1;
    return 0;
}
