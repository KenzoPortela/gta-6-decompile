#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14264a9e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"

void sub_14264a9e0(struct s_1452c44c0_0 *a1)
{
    struct s_1404b8950_0 *v1;
    uint32_t local_4;

    v1 = (struct s_1404b8950_0 *)sub_1452c44c0(a1);
    if (v1 != NULL) {
        local_4 = 2;
        sub_1404b8950(v1, 0x2146784f, &local_4, 0x8000);
    }
    return;
}
