#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1436b3090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/scene/scene_14308abd0.h"

struct s_14308b350_0 *class_1464b3700__vf63(uint64_t a1, struct s_1436b3090_1 *a2)
{
    struct s_14308b350_0 *v1;

    v1 = (struct s_14308b350_0 *)sub_140d6b730(a2->f0x9c_32, 0, 0);
    if (v1 == NULL) {
        return v1;
    }
    return sub_14308b350(v1, 0, -1.0f);
}
