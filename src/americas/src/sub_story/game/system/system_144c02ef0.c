#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c02ef0.h"
#include "americas/src/sub_story/game/script/script_14018aa50.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/scene/scene_144fb28c0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"

void sub_144c02ef0(struct s_144c02ef0_0 *a1, int32_t a2)
{
    void *v1;
    struct s_144c02ef0_32 *v2;

    if (((a2 > 6) | (a1 == NULL)) != 0) {
        return;
    }
    if ((uint8_t)sub_144fb28c0(a1->f0x9c_32) == 0) {
        return;
    }
    if (sub_1453df200(a1->f0x30_8) != 0) {
        v1 = (void *)VCALL(a1, 45)(a1, 1);
        if (v1 != NULL) {
            v2 = (struct s_144c02ef0_32 *)sub_1452cd000(VCALL(v1, 44)(v1), 0xe41402ca);
            if (v2 != NULL) {
                v2->f0x258_32 = a2;
            }
        }
    }
    return;
}
