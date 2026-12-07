#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145509320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/scene/scene_140960800.h"
#include "americas/src/sub_story/game/frontend/frontend_141290600.h"
#include "americas/src/sub_story/game/physics/physics_143c9ab60.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_145509320(struct s_145509320_0 *a1)
{
    struct s_145509320_32 *v1;
    struct s_145509320_33 *v2;

    v1 = (struct s_145509320_32 *)a1->f0x38_64;
    if (v1 == NULL || v1->f0x156_8 != 1) {
        return;
    }
    sub_141290600(v1);
    v2 = (struct s_145509320_33 *)sub_1450bb780(a1->f0x9c_32);
    if (v2 != NULL) {
        if (a1->f0x30_8 == 3) {
            sub_143c9d9f0(v2, 0, 0); return;
        }
        VCALL(v2, 48)(v2, *(uint8_t *)&g_149fedda8); return;
    }
    return;
}
