#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1419f2320.h"

void sub_1419f2320(struct s_1419f2320_0 *a1)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x90_32;
    if (v1 > 681) {
        __trap("bp");
    }
    v2 = *(ptr_u *)(g_1477bd008 + ((int64_t)v1 << 3));
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 1)(v2, a1); return;
}
