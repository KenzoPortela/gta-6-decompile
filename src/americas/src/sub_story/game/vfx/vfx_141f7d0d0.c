#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7d0d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b4260.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b42f0.h"
#include "americas/src/sub_story/game/weapons/weapons_1413b4310.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/camera/camera_14542c280.h"

void sub_141f7d0d0(struct s_141f7d0d0_0 *a1)
{
    struct s_141f7d0d0_32 *v1;
    struct s_1413b42f0_0 *v2;
    struct s_1452dfd90_0 *v3;

    sub_1413b4310(a1, 3);
    v1 = (struct s_141f7d0d0_32 *)a1->f0x28_64;
    if (v1 != NULL) {
        v2 = (struct s_1413b42f0_0 *)sub_144ef6280(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_1413b42f0(v2, 1, 3);
        }
    }
    sub_144fdb1c0((void *)a1 + 32, 0);
    sub_14542c280((void *)a1 + 8, 0);
    if (a1->f0x18_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v3 = (struct s_1452dfd90_0 *)a1->f0x18_64;
        if (v3 != NULL) {
            sub_1452dfd90(v3, (void *)a1 + 24);
        }
        a1->f0x18_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    a1->f0x0_32 = 1;
    return;
}
