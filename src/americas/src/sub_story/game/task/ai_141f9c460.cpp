#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f9c460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27cf0.h"
#include "americas/src/sub_story/game/system/system_1414a6cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418283a0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"

int32_t class_146277990::vf97(struct s_1400016d0_33 *a2)
{
    uint64_t v1;

    if (a2 != NULL) {
        v1 = sub_144f3aef0(a2->f0x9c_32);
        if (v1 != 0) {
            sub_1414a6cf0(((void *)(v1 + 1232)), 95, *(uint32_u *)&g_14abbef40, 0, 0xffffffff);
        }
    }
    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    return 7;
}
