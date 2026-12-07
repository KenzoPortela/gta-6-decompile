#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143b96850.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/task/ai_1405e53a0.h"
#include "americas/src/sub_story/game/peds/peds_141a07e70.h"

void *sub_143b96850(struct s_143b96850_0 *a1, void *a2)
{
    struct s_143b96850_32 *v1;
    struct s_143b96850_33 *v2;
    struct s_143b96850_34 *v3;
    uint32_t v4;

    v1 = (struct s_143b96850_32 *)sub_141a07f60(a1, a2);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_143b96850_33 *)VCALL(a1, 15)(a1, v1->f0x78_32);
    if (v2 != NULL) {
        v3 = (struct s_143b96850_34 *)v2->f0x8_64;
        if (v3 != NULL) {
            v4 = v3->f0xe0_32;
            if (v4 < a1->f0x2150_32) {
                return *(ptr_u *)((void *)a1 + ((uint64_t)v4 << 3) + 8016);
            }
        }
    }
    return NULL;
}
