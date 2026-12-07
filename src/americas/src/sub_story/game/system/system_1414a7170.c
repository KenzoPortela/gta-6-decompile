#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1414a7170.h"
#include "americas/src/sub_story/game/peds/peds_140fd5500.h"

void sub_1414a7170(void)
{
    uint8_t v1;
    uint64_t v2;
    void *v3;

    v1 = atomic_xchg8((uint64_t)&g_1476d57c9, 1);
    if (__builtin_expect(!!(v1 != 0), 1)) {
        return;
    }
    if (*(uint32_u *)&g_1476d57d4 != 0) {
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)(g_1476d57d8 + (v2 << 3));
            VCALL(v3, 1)(v3);
            VCALL(v3, 2)(v3);
            v2 = v2 + 1;
            if (v2 >= *(uint32_u *)&g_1476d57d4) break;
        }
    }
    return;
}
