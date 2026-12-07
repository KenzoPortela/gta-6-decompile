#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1400ea0e0.h"

void sub_1400ea0e0(struct s_1400ea0f0_0 *a1)
{
    sub_1400ea0f0(a1); return;
}

void sub_1400ea0f0(struct s_1400ea0f0_0 *a1)
{
    void *v1;
    uint64_t v2;

    a1->f0x18c_8 = 1;
    v1 = (void *)a1->f0x180_64;
    if (v1 != NULL) {
        v2 = a1->f0x178_64;
        if (v2 != 0) {
            VCALL(v1, 12)(v1, (void *)a1 + 16, v2, a1->f0x188_32); return;
        }
    }
    return;
}
