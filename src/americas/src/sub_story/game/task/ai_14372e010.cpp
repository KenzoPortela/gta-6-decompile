#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14372e010.h"
#include "americas/src/sub_story/game/task/ai_142d04030.h"
#include "americas/src/sub_story/game/task/ai_14372db50.h"
#include "americas/src/sub_story/game/task/ai_14372df80.h"

int8_t class_1464efdf0::vf4(struct s_14372db50_1 *a2)
{
    struct s_142d047d0_0 *v1;
    uint64_t v2;

    v1 = (struct s_142d047d0_0 *)a2->f0x18_64;
    if (v1 != NULL) {
        v2 = sub_142d047d0(v1);
        if ((uint32_t)v2 == this->f0x10_32) {
            return 1;
        }
    }
    return 0;
}
