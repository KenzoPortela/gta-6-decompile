#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143828410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_143d334e0.h"
#include "americas/src/sub_story/game/scene/scene_144554c60.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"

void sub_143828410(struct s_143828410_0 *a1, uint32_t a2)
{
    struct s_143d334e0_0 *v1;
    void *v2;
    struct s_144554c60_0 *v3;

    v1 = (struct s_143d334e0_0 *)sub_144ebbf10(a1->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_145056820(v1, a2) != 0) {
            sub_143d334e0(v1, a2, 1);
        }
    }
    v2 = (void *)sub_14506c3d0(a1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_144554c60_0 *)sub_144dd9c70(VCALL(v2, 44)(v2), 0x99896358);
        if (v3 != NULL) {
            sub_144554c60(v3, a2); return;
        }
    }
    return;
}
