#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145245750.h"
#include "americas/src/sub_story/game/system/system_140327dc0.h"

void *sub_145245750(struct s_145245750_0 *a1, uint64_t a2)
{
    uint32_t v1, v2;
    void *v3, *v5;
    int32_t v4;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x370_32;
    v2 = v1 + 1;
    v3 = (void *)a1 + (uint64_t)v1 * 88;
    for (;;) {
        v4 = v2 - 1;
        if (v4 < 1) {
            return NULL;
        }
        v5 = v3 - 88;
        if (*(uint64_u *)(v3 - 80) != a2) {
            v2 = v4;
            v3 = v5;
        } else {
            break;
        }
    }
    return v5;
}
