#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422f9e50.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"

void sub_1422f9e50(uint32_t a1, void *a2, struct s_1422f9e50_2 *a3)
{
    void *v1;
    uint32_t v2, v3;
    uint64_t v4, v5;
    uint8_t local_28[8];

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return;
    }
    v1 = a2 + ((uint64_t)a1 << 3);
    for (;;) {
        v2 = *(uint32_u *)a2;
        v3 = *(uint32_u *)(a2 + 4);
        v4 = a3->f0x0_64;
        v5 = a3->f0x8_64;
        if (v4 == 0) {
            *(uint32_u *)&local_28[4] = v3;
            *(uint32_u *)local_28 = v2;
            ((fn_t)v5)(local_28, v3, a3, v2);
        } else {
            *(uint32_u *)local_28 = v2;
            *(uint32_u *)&local_28[4] = v3;
            ((fn_t)v5)(v4, local_28, a3, v2);
        }
        a2 = a2 + 8;
        if (a2 == v1) break;
    }
    return;
}
