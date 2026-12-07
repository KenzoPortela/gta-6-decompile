#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a53010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/system/system_140b09570.h"
#include "americas/src/sub_story/game/camera/camera_142bca560.h"

void sub_140a53010(struct s_142bca560_0 *a1, struct s_140b09570_1 *a2, uint32_t a3, void *a4, uint8_t a5)
{
    uint8_t v1;
    uint8_t local_28[32];

    if (a1 != NULL) {
        v1 = a5;
        *(v256_u *)local_28 = *(v256_u *)a4;
        sub_142bca560(a1, a2, a3, local_28, v1);
    }
    return;
}
