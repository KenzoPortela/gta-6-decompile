#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141da8700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/scene/scene_1409763d0.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"

void sub_141da8700(void *a1, struct s_1452c44c0_0 *a2, uint32_t a3)
{
    struct s_140140130_0 *v1;

    *(uint32_u *)a1 = 0;
    v1 = (struct s_140140130_0 *)sub_1452c44c0(a2);
    if (v1 == NULL) {
        return;
    }
    sub_1409763d0(v1, a3, a1); return;
}
