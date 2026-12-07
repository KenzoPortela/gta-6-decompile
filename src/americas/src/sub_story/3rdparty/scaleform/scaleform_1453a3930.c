#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453a3930.h"

uint64_t sub_1453a3930(void *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    if (__builtin_expect(!!((int64_t)a2 >= 1), 1)) {
        v1 = a3 & 0xfffffff;
        v2 = 0;
        v3 = a2;
        for (;;) {
            a2 = a2 >> 1;
            v4 = v2 + a2;
            if ((*(uint32_u *)(*(uint64_u *)(a1 + (v4 >> 4 << 3)) + ((uint64_t)((uint32_t)v4 & 0xf) << 3)) & 0xfffffff) < v1) {
                a2 = ~a2 + v3;
                v2 = v4 + 1;
            }
            if ((int64_t)a2 <= 0) {
                return v2;
            }
            v3 = a2;
        }
    }
    return 0;
}
