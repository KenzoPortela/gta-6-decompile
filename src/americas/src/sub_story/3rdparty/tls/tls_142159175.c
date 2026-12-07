#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/tls/tls_142159175.h"

int32_t sub_142159175(void *a1)
{
    uint16_t v1;
    int64_t v2, v5;
    uint32_t v3, v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(uint16_u *)a1;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1;
    v3 = (uint32_t)v1 << 6;
    for (;;) {
        if (v2 < 1) {
            return 0;
        }
        v4 = v3 - 64;
        v5 = v2 - 1;
        if (*(uint64_u *)(a1 + (v2 << 3)) == 0) {
            v2 = v5;
            v3 = v4;
        } else {
            break;
        }
    }
    return v4 - (uint32_t)clz64(*(uint64_u *)(a1 + ((uint64_t)(uint32_t)v5 << 3) + 8)) + 64;
}
