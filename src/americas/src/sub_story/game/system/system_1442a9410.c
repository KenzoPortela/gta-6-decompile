#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1442a9410.h"

int8_t sub_1442a9410(void *a1, uint8_t a2)
{
    void *v1, *v5;
    uint8_t v2, v3, v4;

    v1 = a1 + 518;
    v2 = *(uint8_t *)v1;
    if ((uint8_t)((v2 & 0x10) == 0) != a2) {
        v3 = v2;
    } else {
        v4 = (v2 & 0xef) | (a2 << 4);
        v3 = v4;
        *(uint8_t *)v1 = v4;
        if (__builtin_expect(!!(a2 != 0), 0)) {
            v5 = a1 + 516;
            *(uint8_t *)v5 = *(uint8_t *)v5 | 0x20;
        }
    }
    return v3;
}
