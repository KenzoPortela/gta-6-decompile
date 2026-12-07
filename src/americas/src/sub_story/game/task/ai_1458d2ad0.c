#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1458d2ad0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"

int8_t sub_1458d2ad0(struct s_1458d2ad0_0 *a1, void *a2)
{
    void *v1, *v2;

    v1 = (void *)a1 - 264;
    a1->f0x400_64 = *(uint64_u *)((void *)a1 - 248);
    sub_140406bd0((void *)a1 + 984, a2, 0.0, 0.0, 0);
    a1->f0x414_32 = 0x40400000;
    if ((uint8_t)sub_1403e9fc0(v1, 23) == 0) {
        v2 = (void *)a1 - 68;
        *(uint8_t *)v2 = *(uint8_t *)v2 | 1;
    }
    return 1;
}
