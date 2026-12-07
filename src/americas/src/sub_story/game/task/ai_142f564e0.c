#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142f564e0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"

int32_t sub_142f564e0(uint32_t a1)
{
    struct s_142f564e0_32 *v1;
    uint32_t v2;

    v1 = (struct s_142f564e0_32 *)sub_144dd7540(a1);
    if (v1 == NULL || (v1->f0x10_8 & 0x20) == 0 || v1->f0x898_64 == 0) {
        v2 = 1;
    } else {
        v2 = (uint32_t)(uint8_t)sub_14501bf10(v1) ^ 3;
    }
    return v2;
}
