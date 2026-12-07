#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145eb1420.h"
#include "americas/src/sub_story/game/script/script_14018aa50.h"
#include "americas/src/sub_story/game/scene/scene_144fb28c0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"

uint64_t sub_145eb1420(struct s_145eb1420_0 *a1)
{
    void *v1;

    if ((uint8_t)sub_144fb28c0(a1->f0x9c_32) != 0) {
        if (sub_1453df200(a1->f0x30_8) != 0) {
            v1 = (void *)VCALL(a1, 45)(a1, 1);
            if (v1 != NULL) {
                return sub_1452cd000(VCALL(v1, 44)(v1), 0xe68a4a98);
            }
        }
    }
    return 0;
}
