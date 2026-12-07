#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14031ff10.h"

void *sub_14031ff10(struct s_14031ff10_0 *a1)
{
    void *v1, *v2, *v3;

    v1 = (void *)((fn_t)*(uint64_u *)&g_149ab3b30)();
    if (v1 == NULL) {
        return NULL;
    }
    a1->f0x20_64 = 1;
    v2 = (void *)VCALL(v1, 2)(v1, 1, a1->f0x28_64);
    if (v2 != NULL) {
        v3 = (void *)a1->f0x10_64;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            VCALL(v3, 6)(v3, v1);
        } else {
            a1->f0x8_64 = (uint64_t)v1;
        }
        a1->f0x10_64 = (uint64_t)v1;
        VCALL(v1, 6)(v1, 0);
        return v2;
    }
    ((fn_t)*(uint64_u *)&g_149ab3b38)(v1);
    return NULL;
}
