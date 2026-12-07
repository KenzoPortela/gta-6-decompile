#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d59f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/game/script/script_140c97860.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_145449c80.h"

uint64_t class_146416460::vf31()
{
    struct s_145d59f40_32 *v1;
    uint32_t v2, v4;
    struct s_145d59f40_33 *v3;
    uint64_t v5;

    v1 = (struct s_145d59f40_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf31();
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_145d59f40_33 *)sub_144dd79f0(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v3->f0x1630_32 = 0;
        v4 = v1->f0x9c_32;
    }
    if ((uint8_t)sub_145449c80(((struct s_142362d70_32 *)(*(uint64_u *)&g_1499aad30)), v4) == 0) {
        v5 = ((uint64_t)(sub_14074f4f0(v1->f0x9c_32)));
        if (v5 != 0) {
            sub_140424c20(((void *)(v5)));
        }
    }
    return ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf31();
}
