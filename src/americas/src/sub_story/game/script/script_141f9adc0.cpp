#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f9adc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/renderer/renderer_140886600.h"
#include "americas/src/sub_story/game/frontend/frontend_140da3300.h"
#include "americas/src/sub_story/game/peds/peds_1410381a0.h"
#include "americas/src/sub_story/game/peds/peds_143015e70.h"

int32_t class_14626b050::vf103()
{
    struct s_143015e70_0 *v1;
    struct s_1410381a0_0 *v2;
    uint64_t v3;
    uint32_t local_14;

    v1 = (struct s_143015e70_0 *)this->vf58();
    v2 = (struct s_1410381a0_0 *)sub_140da3560(((struct class_1467149b0 *)(this)));
    if (v2 == NULL) {
        v3 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    } else {
        local_14 = 0;
        v3 = sub_1410381a0(v2, v1, &local_14);
    }
    return v3;
}
