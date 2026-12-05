#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140071d10.h"

int32_t sub_140071d10(uint32_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;

    if (a1 != 0) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            v3 = v1 + 8;
            v2 = v2 + *(uint32_u *)(*(uint64_u *)(a2 + v1) + 44);
            if ((uint64_t)a1 << 3 == v3) {
                return v2;
            }
            v1 = v3;
        }
    }
    return 0;
}
