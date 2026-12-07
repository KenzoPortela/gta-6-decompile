#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449a89b0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int32_t sub_1449a89b0(uint16_t a1, uint32_t a2)
{
    struct s_1449a89b0_32 *v1;

    v1 = (struct s_1449a89b0_32 *)sub_144e24670(a2);
    if (((v1 == NULL) | !((a1 >> 9) & 1)) != 0) {
        return 0;
    }
    return sub_144eb5740(v1->f0x5d0_16, v1->f0x5d8_16);
}
