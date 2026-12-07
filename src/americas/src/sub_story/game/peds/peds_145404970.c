#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145404970.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"

void sub_145404970(uint32_t a1, void *a2, void *a3)
{
    uint32_t v1, v3;
    struct s_145404970_32 *v2;
    uint32_t local_30;
    uint32_t local_2c;

    *(uint64_u *)a2 = 0;
    *(uint64_u *)a3 = 0;
    if (((a1 > 0xfffbffff) | !((a1 >> 16) & 1)) == 0) {
        sub_14025b9a0(&local_2c, a1);
        v1 = local_2c;
    } else {
        v1 = a1;
    }
    v2 = (struct s_145404970_32 *)sub_144f57850(v1);
    if (v2 != NULL) {
        sub_144d9d8a0((uint16_t)(v1 >> 16), &local_30);
        v3 = local_30;
        if (v3 <= 30 && (int32_t)v2->f0x114_32 > (int32_t)v3) {
            sub_1402538c0(v2, v3, a2, a3);
        }
    }
    return;
}
