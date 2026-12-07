#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145459090.h"
#include "americas/src/sub_story/game/peds/peds_145406bf0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

void sub_145459090(void)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    v1 = *(uint32_u *)&g_14ab83ccc;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab83cd0;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + v4);
        v6 = *(uint64_u *)(*(uint64_u *)v5 + 48);
        if (__builtin_expect(!!(v6 != (uint64_t)sub_145955790), 0)) {
            ((fn_t)v6)(v5);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}
