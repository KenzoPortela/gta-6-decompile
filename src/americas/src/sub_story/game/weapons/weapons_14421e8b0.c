#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14421e8b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

struct s_14421e8b0_0 *sub_14421e8b0(struct s_14421e8b0_0 *a1, struct s_1450caf90_0 *a2, float a3)
{
    a1->f0x0_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, a1);
    }
    a1->f0x8_32 = as_u32(a3);
    return a1;
}
