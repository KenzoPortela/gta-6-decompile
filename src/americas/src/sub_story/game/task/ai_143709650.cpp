#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143709650.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1437095c0.h"

int8_t class_1464ffdd0::vf4(struct s_1401514d0_33 *a2)
{
    uint32_t v1;
    void *v2;

    v1 = this->f0x10_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0xe8_64;
        if (v2 != NULL) {
            return *(uint32_u *)(*(uint64_u *)v2 + 184) == v1;
        }
    }
    return 0;
}
