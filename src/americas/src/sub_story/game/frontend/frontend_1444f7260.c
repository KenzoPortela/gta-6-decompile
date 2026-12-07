#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1444f7260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"

void sub_1444f7260(struct s_1444f7260_0 *a1)
{
    uint32_t v1;
    struct s_1444f7260_32 *v2;
    struct s_140481d80_0 *v3;
    uint8_t local_c[4];

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_1444f7260_32 *)sub_144dd7540(v1);
    if (v2 != NULL && (v2->f0x11_8 & 8) != 0) {
        v3 = (struct s_140481d80_0 *)sub_144eb7510(*(uint64_u *)(sub_144da10f0(v1) + 1616), 342);
        if (v3 != NULL) {
            ((int32_t (*)(FD_ANYARGS))sub_140481d80)(v3, 0, 0, local_c);
        }
    }
    return;
}
