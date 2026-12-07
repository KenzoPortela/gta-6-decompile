#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140bb8a50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"

int32_t sub_140bb8a50(struct s_1452c44c0_0 *a1, uint32_t a2, void *a3)
{
    struct s_140140130_0 *v1, *v2;

    v1 = (struct s_140140130_0 *)sub_1452c44c0(a1);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        *(uint32_u *)a3 = 0;
        v2 = (struct s_140140130_0 *)sub_140140130(v1, a2, a3);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}
