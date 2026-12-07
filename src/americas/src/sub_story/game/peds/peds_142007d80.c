#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142007d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_14013fb30.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"

int8_t sub_142007d80(struct s_1452c44c0_0 *a1)
{
    struct s_14013fb30_0 *v1;
    uint8_t v2;
    uint32_t local_18;
    uint32_t local_14;

    v1 = (struct s_14013fb30_0 *)sub_1452c44c0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_14013fb30(v1, &local_14, 0x9fc9ee37);
        if (local_14 == 0x7fe3323f) {
            v2 = 1;
        } else {
            sub_14013fb30(v1, &local_18, 0x6a1a615e);
            v2 = local_18 == 0x7fe3323f;
        }
    }
    return v2;
}
