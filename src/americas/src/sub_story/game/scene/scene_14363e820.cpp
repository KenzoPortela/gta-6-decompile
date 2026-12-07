#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14363e820.h"
#include "americas/src/sub_story/game/task/ai_1402b5680.h"
#include "americas/src/sub_story/game/peds/peds_14363e7f0.h"

void class_146484140::vf2(uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v3, *v5;
    uint32_t v2;
    uint64_t v4, v6;

    v1 = (void *)a5;
    if (a3 == a4) {
        v2 = this->f0xc_32;
        if (v2 != 0) {
            v3 = (void *)this->f0x10_64;
            v4 = (uint64_t)v2 << 2;
            v5 = ((char *)(v1)) + 16;
            v6 = 0;
            do {
                sub_1402b5680(((struct s_1401a3360_32 *)(((char *)(v5)) + (uint64_t)*(uint32_u *)v1 * 2520)), *(uint32_u *)(((char *)(v3)) + v6));
                v6 = v6 + 4;
            } while (v4 != v6);
        }
    }
    return;
}
