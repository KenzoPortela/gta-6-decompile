#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141c680f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/physics/physics_141c68120.h"

int8_t sub_141c680f0(struct s_141c680f0_0 *a1)
{
    struct s_141c680f0_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_141c680f0_32 *)a1->f0x10_64;
    if (v1 == NULL || v1->f0x30_8 != 3) {
        v2 = 0;
    } else {
        v3 = a1->f0xd0_32 & 0x3800;
        if (__builtin_expect(!!(v3 != 2048), 1)) {
            return sub_141c68120(a1);
        }
        v2 = 1;
    }
    return v2;
}
