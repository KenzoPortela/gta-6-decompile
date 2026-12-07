#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449a73a0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"

void sub_1449a73a0(uint32_t a1)
{
    struct s_145299ca0_0 *v1;
    uint8_t local_30[8];
    uint128_t local_28;

    v1 = (struct s_145299ca0_0 *)sub_144ec2d10(a1);
    if (v1 != NULL) {
        *(uint32_u *)local_30 = 0;
        sub_144ec3e30(local_30, 1);
        local_28 = *(uint64_u *)local_30;
        sub_145299a50(v1, 0xed3880e00000000, &local_28, 2048, 0);
    }
    return;
}
