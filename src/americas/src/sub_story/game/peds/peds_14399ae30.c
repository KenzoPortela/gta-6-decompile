#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14399ae30.h"
#include "americas/src/sub_story/game/script/script_14018aa50.h"
#include "americas/src/sub_story/game/scene/scene_144131270.h"
#include "americas/src/sub_story/game/scene/scene_144fb28c0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"

void sub_14399ae30(struct s_14399ae30_0 *a1)
{
    void *v1, *v2;

    if ((uint8_t)sub_144fb28c0(a1->f0x9c_32) == 0) {
        return;
    }
    if (sub_1453df200(a1->f0x30_8) != 0) {
        v1 = (void *)VCALL(a1, 45)(a1, 1);
        if (v1 != NULL) {
            v2 = (void *)sub_1452cd000(VCALL(v1, 44)(v1), 0xe41402ca);
            if (v2 != NULL) {
                sub_144138c30(v2); return;
            }
        }
    }
    return;
}
