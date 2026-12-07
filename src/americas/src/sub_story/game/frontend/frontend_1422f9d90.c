#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1422f9d90.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"

void sub_1422f9d90(uint32_t a1, void *a2, struct s_1422f9d90_2 *a3)
{
    void *v1;
    uint32_t v2, v3;
    uint64_t v4, v5;
    uint8_t local_28[8];

    if (a1 == 0) {
        return;
    }
    v1 = a2 + ((uint64_t)a1 << 3);
    do {
        v2 = *(uint32_u *)a2;
        v3 = *(uint32_u *)(a2 + 4);
        v4 = a3->f0x0_64;
        v5 = a3->f0x8_64;
        if (__builtin_expect(!!(v4 == 0), 0)) {
            *(uint32_u *)&local_28[4] = v3;
            *(uint32_u *)local_28 = v2;
            ((fn_t)v5)(local_28, v3, v2);
        } else {
            *(uint32_u *)local_28 = v2;
            *(uint32_u *)&local_28[4] = v3;
            ((fn_t)v5)(v4, local_28, v2);
        }
        a2 = a2 + 8;
    } while (a2 != v1);
    return;
}
