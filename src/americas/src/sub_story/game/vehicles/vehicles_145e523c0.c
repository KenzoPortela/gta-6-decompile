#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e523c0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"

int32_t sub_145e523c0(uint64_t a1)
{
    struct s_145e523c0_32 *v1;
    uint32_t v2;

    v1 = (struct s_145e523c0_32 *)sub_1400bf810(a1, 0, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x99_8 & 7) == 5;
    }
    return v2;
}
