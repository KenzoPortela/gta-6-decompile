#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144120560.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/scene/scene_141014620.h"
#include "americas/src/sub_story/game/streaming/streaming_141479c40.h"
#include "americas/src/sub_story/game/scene/scene_144123500.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"

uint64_t sub_144120560(struct s_144120560_0 *a1)
{
    struct s_144120560_32 *v1;
    uint64_t v2;

    v1 = (struct s_144120560_32 *)sub_141014680(a1->f0xa8_64);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = sub_1453df200(v1->f0x30_8);
    if (v2 == 0) {
        v1 = (struct s_144120560_32 *)v2;
    } else {
        v1 = (struct s_144120560_32 *)VCALL(v1, 45)(v1, 1);
        if (v1 != NULL) {
            v1 = (struct s_144120560_32 *)sub_1452cd000(VCALL(v1, 44)(v1), 0xe7f7816e);
            if (v1 != NULL) {
                return sub_144123500(v1, 0x33d023f4, 0);
            }
        }
    }
    return (uint64_t)v1;
}
