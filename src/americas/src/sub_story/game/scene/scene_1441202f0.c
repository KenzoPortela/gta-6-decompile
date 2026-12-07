#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1441202f0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/scene/scene_141014620.h"
#include "americas/src/sub_story/game/streaming/streaming_141479c40.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/scene/scene_145a33cd0.h"

void sub_1441202f0(struct s_1441202f0_0 *a1)
{
    struct s_1441202f0_32 *v1;
    void *v2;
    struct s_145a33cd0_0 *v3;

    v1 = (struct s_1441202f0_32 *)sub_141014680(a1->f0xa8_64);
    if (v1 == NULL) {
        return;
    }
    if (sub_1453df200(v1->f0x30_8) != 0) {
        v2 = (void *)VCALL(v1, 45)(v1, 1);
        if (v2 != NULL) {
            v3 = (struct s_145a33cd0_0 *)sub_1452cd000(VCALL(v2, 44)(v2), 0x86618e11);
            if (v3 != NULL) {
                sub_145a33cd0(v3, 5); return;
            }
        }
    }
    return;
}
