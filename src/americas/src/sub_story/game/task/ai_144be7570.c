#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be7570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/task/ai_14535ccd0.h"

int32_t sub_144be7570(struct s_144be7570_0 *a1)
{
    struct s_14535ccd0_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_14535ccd0_0 *)sub_1450f21c0(a1->f0x9c_32);
        if (v1 != NULL) {
            return sub_14535ccd0(v1, 1, 1);
        }
    }
    return 0;
}
