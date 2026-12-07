#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1451d2670.h"

int32_t sub_1451d2670(void *a1, void *a2, int32_t a3, void *a4, uint32_t a5)
{
    int32_t v1, v6;
    uint64_t v2, v4, v5;
    uint32_t v3;

    v1 = a5;
    if (a3 >= 1) {
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = v2 << 2;
            v5 = ((uint64_t)*(uint32_u *)(a1 + v4) << 32) | *(uint32_u *)(a2 + v4);
            if (__builtin_expect(!!(v5 != 0), 0)) {
                *(uint64_u *)(a4 + ((int64_t)(int32_t)v3 << 3)) = v5;
                v6 = v3 + 1;
                if (v6 >= v1) {
                    return v6;
                }
                v3 = v6;
            }
            v2 = v2 + 1;
            if ((uint32_t)a3 == v2) {
                return v3;
            }
        }
    }
    return 0;
}
