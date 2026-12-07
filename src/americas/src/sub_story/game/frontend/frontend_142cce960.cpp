#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142cce960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/frontend/frontend_142cce8d0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_1454b9340.h"

int32_t class_146362100::vf21(struct s_14055b390_1 *a2, struct s_1401013c0_1 *a3)
{
    uint32_t v1, v3, v4;
    struct s_142cce960_32 *v2;
    void *v5;
    struct s_145224ba0_1 *v6;

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_145224ba0_1 *)sub_1454b9340(((struct s_1400016d0_33 *)(((char *)(v5)) + v3 * v2->f0x8_32)), this->f0x68_16, this->f0x6c_32, 0);
            if (v6 == NULL) {
                return 0;
            }
            sub_145224ba0(a3, v6, 0);
            return 1;
        }
    }
    return 0;
}
