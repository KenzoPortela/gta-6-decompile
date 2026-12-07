#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140bb89c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"

int32_t sub_140bb89c0(struct s_140bb89c0_0 *a1)
{
    struct s_140bb89c0_32 *v1;
    uint32_t v2;
    uint8_t local_a[2];

    sub_140133280(local_a, 1, 1);
    v1 = (struct s_140bb89c0_32 *)a1->f0x110_64;
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v2 = v1->f0x1330_32;
    }
    sub_140133500(*(uint8_t *)local_a, *(uint8_t *)&local_a[1]);
    return v2;
}
