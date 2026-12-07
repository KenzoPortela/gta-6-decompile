#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144118360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/network/network_1414e4310.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_144118360(void *a1)
{
    struct s_144118360_33 *v1;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = *(ptr_u *)a1;
    }
    v1 = (struct s_144118360_33 *)sub_144fa0d70(v1->f0x9c_32);
    if (v1 != NULL) {
        v1 = (struct s_144118360_33 *)sub_1414e4340(v1);
        if ((uint8_t)(uint64_t)v1 != 0) {
            return sub_1401580c0(*(uint32_u *)(*(uint64_u *)a1 + 156));
        }
    }
    return (uint64_t)v1;
}
