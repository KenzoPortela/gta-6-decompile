#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145cc2670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_140886700.h"
#include "americas/src/sub_story/game/peds/peds_1410381a0.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/peds/peds_143015e70.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"

int32_t class_146289450::vf103()
{
    struct s_143015e70_0 *v1;
    struct s_1410381a0_0 *v2;
    uint64_t v3;
    uint32_t local_14;

    v1 = (struct s_143015e70_0 *)sub_145245780(((struct class_14626b050 *)(this)));
    v2 = (struct s_1410381a0_0 *)sub_140886700(this);
    if (v2 == NULL) {
        v3 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    } else {
        local_14 = 0;
        v3 = sub_1410381a0(v2, v1, &local_14);
    }
    return v3;
}
