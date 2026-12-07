#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fd9180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/system/system_14081bc40.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfc790.h"
#include "americas/src/sub_story/game/peds/peds_140fc6050.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

void sub_141fd9180(struct s_141fd9180_0 *a1, uint8_t a2)
{
    uint32_t v1, v3;
    struct s_140fc6500_0 *v2;
    struct s_140dfcdf0_0 *v4;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140fc6500_0 *)sub_144edb7b0(v1);
    if (v2 != NULL) {
        sub_140fc6500(v2, a2);
        v3 = a1->f0x9c_32;
    } else {
        v3 = v1;
    }
    v4 = (struct s_140dfcdf0_0 *)sub_144fdf400(v3);
    if (v4 != NULL) {
        sub_140dfcdf0(v4, a2); return;
    }
    return;
}
