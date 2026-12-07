#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14283fd90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_14283fd90(void *a1)
{
    struct s_14283fd90_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_14283fd90_33 *v5;
    struct s_14283fd90_34 *v6;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x1b4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (uint64_t)v2 << 4;
    v4 = 0;
    do {
        v5 = *(ptr_u *)((void *)v1 + v4 + 448);
        if (v5 == NULL) goto continue_b5;
        v6 = (struct s_14283fd90_34 *)sub_144fa1860(v5->f0x9c_32);
        if (v6 != NULL) {
            v6->f0xe67_8 = v6->f0xe67_8 | 0x10;
        }
    continue_b5:
        v4 = v4 + 16;
    } while (v3 != v4);
    return;
}
