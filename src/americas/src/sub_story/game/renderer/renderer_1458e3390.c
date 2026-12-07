#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1458e3390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403c7dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e6420.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"

int32_t sub_1458e3390(struct s_1458e3390_0 *a1)
{
    uint32_t v1, v3;
    struct s_1458e3390_32 *v2;
    struct s_1458e3390_33 *v4;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1458e3390_32 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x5f0_32;
    if (v3 == -1) {
        return 0;
    }
    v4 = (struct s_1458e3390_33 *)v2->f0x578_64;
    if (v4 != NULL && v4->f0x30_8 == 2) {
        if ((uint8_t)sub_145430e70(v1, 142) != 0) {
            return sub_1413e6420(a1, v4, 0x3d9534c7, v3);
        }
    }
    return 0;
}
