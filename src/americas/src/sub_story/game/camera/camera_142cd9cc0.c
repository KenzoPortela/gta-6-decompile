#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142cd9cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_140090310.h"
#include "americas/src/sub_story/game/peds/peds_140512920.h"
#include "americas/src/sub_story/game/peds/peds_14123a7a0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145456240.h"

void sub_142cd9cc0(struct s_142cd9cc0_0 *a1, uint32_t a2, uint128_t a3)
{
    struct s_14123a7a0_0 *v1;
    struct s_145224ba0_1 *v2;
    uint8_t local_78[64];

    v1 = (struct s_14123a7a0_0 *)sub_140512920(*(uint32_u *)(a1->f0x58_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_145071840(local_78);
    v2 = (struct s_145224ba0_1 *)sub_145456240(a1);
    if (v2 != NULL) {
        sub_145224ba0(local_78, v2, 0);
    }
    sub_14123a7a0(v1, a2, a3);
    return;
}
