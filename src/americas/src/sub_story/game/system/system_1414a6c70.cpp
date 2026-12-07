#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1414a6c70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27cf0.h"
#include "americas/src/sub_story/game/system/system_1414a6cf0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_145245810.h"

int32_t class_14627aff0::vf97(struct s_1400016d0_33 *a2)
{
    uint64_t v1;
    void *v2;
    struct s_1414a6cf0_3 *v3;

    if (a2 != NULL) {
        v1 = sub_144f3aef0(a2->f0x9c_32);
        if (v1 != 0) {
            v2 = (void *)(v1 + 1232);
            v3 = (struct s_1414a6cf0_3 *)sub_145245810(((struct class_14626b050 *)(this)));
            sub_1414a6cf0(v2, 96, *(uint32_u *)&g_14abbef40, v3, 0xffffffff);
        }
    }
    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    return 7;
}
