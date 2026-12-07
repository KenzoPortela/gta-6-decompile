#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141ff2210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"

int32_t sub_141ff2210(struct s_141ff2210_0 *a1)
{
    struct s_141ff2210_32 *v1;
    struct s_14501bf10_0 *v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_141ff2210_32 *)sub_144edcc30(a1, 0);
    if (v1 == NULL) {
        return 0;
    }
    if (*(int8_t *)(v1->f0x10_64 + 849) > -1) {
        v2 = (struct s_14501bf10_0 *)sub_144dd7540(a1->f0x9c_32);
        if (v2 != NULL) {
            if ((uint8_t)sub_14501bf10(v2) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
