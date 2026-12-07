#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145764740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/renderer/renderer_1414064a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"

void sub_145764740(struct s_145764740_0 *a1, float a2)
{
    struct s_145764740_32 *v1;
    struct s_145764740_35 *v2;
    void *v3;

    a1->f0x150_32 = as_u32(a2);
    v1 = (struct s_145764740_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)(*(uint64_u *)(sub_144da10f0(v1->f0x9c_32) + 1632) + 32);
    if (v2 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 47))(v2)   != 0) {
            if ((v2->f0xd0_32 & 0x7ff) == 186) {
                v3 = (void *)VCALL(v2, 51)(v2);
                sub_1414066e0(v3, a1->f0x150_32); return;
            }
        }
    }
    return;
}
