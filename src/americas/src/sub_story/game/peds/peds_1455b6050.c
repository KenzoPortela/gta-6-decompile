#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455b6050.h"

int8_t sub_1455b6050(void *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v3;
    uint8_t v2;
    uint32_t v4;

    v1 = (void *)a5;
    if (__builtin_expect(!!(a4 != 0x4a262ddd || v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)v1;
        v4 = *(uint32_u *)v3;
        *(uint32_u *)v3 = v4 + 1;
        if (__builtin_expect(!!(v4 > 31), 0)) {
            return 0;
        }
        *(uint32_u *)(v3 + ((uint64_t)v4 << 3) + 4) = a2;
        *(uint32_u *)(v3 + ((uint64_t)(v4 & 0x7fffffff) << 3) + 8) = *(uint32_u *)a1;
        v2 = 1;
    }
    return v2;
}
