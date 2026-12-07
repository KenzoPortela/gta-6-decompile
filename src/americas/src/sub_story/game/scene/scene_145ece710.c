#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145ece710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/text/text_142e8c890.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_145ece710(struct s_140ea4b40_0 *a1, void *a2, struct s_145ece710_2 *a3)
{
    void *v1;
    struct s_142e8e420_0 *v2;

    if ((int32_t)a3->f0x7c_32 >= 0 && (a3->f0x81_8 & 4) == 0) {
        return;
    }
    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(v1);
    v2 = (struct s_142e8e420_0 *)sub_140ea4b40(a1, a2);
    if (v2 != NULL) {
        sub_142e8e420(v2, a3->f0x7c_32, (uint16_t)a3->f0x80_32, *(uint32_u *)&g_14abbef40);
    }
    sub_144d9dab0(v1); return;
}
