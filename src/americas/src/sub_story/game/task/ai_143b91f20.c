#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143b91f20.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"

int8_t sub_143b91f20(struct s_143b91f20_0 *a1)
{
    struct s_143b91f20_32 *v1;
    uint64_t v2;

    v1 = (struct s_143b91f20_32 *)a1->f0xf0_64;
    if (v1 != NULL) {
        if (v1->f0x130_16 != 0xffff) {
            v2 = sub_144eae720((void *)v1 + 32);
            if (v2 != 0) {
                return v1->f0x130_16 != 0xffff;
            }
        }
    }
    return 0;
}
