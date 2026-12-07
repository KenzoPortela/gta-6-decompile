#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144314440.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_1404c8fd0.h"
#include "americas/src/sub_story/game/scene/scene_144131270.h"
#include "americas/src/sub_story/game/renderer/renderer_144314410.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"
#include "americas/src/sub_story/game/task/ai_14523f890.h"

int8_t sub_144314440(struct s_144314440_0 *a1)
{
    struct s_144db7a60_0 *v1;
    struct s_144314440_32 *v2, *v3;
    struct s_144314440_33 *v4;
    uint32_t local_1c;

    v1 = (struct s_144db7a60_0 *)a1->f0x10_64;
    v2 = (struct s_144314440_32 *)sub_144db7a60(v1);
    if (v2 == NULL) {
        return 1;
    }
    v3 = (struct s_144314440_32 *)sub_14520f7a0(v2->f0x9c_32);
    if (v3 != NULL) {
        if ((uint32_t)sub_144314410(v2) != 1) {
            v4 = (struct s_144314440_33 *)sub_14523f890(v1);
            local_1c = 0xbf800000;
            if ((uint8_t)sub_1404c8fd0(v4->f0x50_64, 0x77dad4d4, &local_1c, 0) != 0) {
                v3->f0x3cc_32 = local_1c;
            }
        }
    }
    return 1;
}
