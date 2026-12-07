#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145eb4e10.h"

int32_t sub_145eb4e10(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v12;
    uint64_t v6;

    v1 = a2 + 1;
    v2 = a3 != -1 ? a3 : 31;
    v3 = v1 >> 5;
    v4 = v2 >> 5;
    if (v3 > v4) {
        return 0xffffffff;
    }
    v5 = *(uint32_u *)(a1 + ((uint64_t)v3 << 2));
    if (__builtin_expect(!!(v5 == 0), 0)) {
        v6 = v3;
    } else {
        v7 = v1 & 0x1f;
        if (v7 == 0) {
            v8 = v5;
            v9 = v3;
            v10 = (v9 << 5) - clz32(-v8 & v8) + 31;
            return v10 <= v2 ? v10 : 0xffffffff;
        }
        v11 = shl32(lshr32(v5, (uint8_t)v7), (uint8_t)v7);
        if (v11 != 0) {
            v8 = v11;
            v9 = v3;
            v10 = (v9 << 5) - clz32(-v8 & v8) + 31;
            return v10 <= v2 ? v10 : 0xffffffff;
        }
        v6 = v3;
    }
    do {
        if (v4 == v6) {
            return 0xffffffff;
        }
        v12 = *(uint32_u *)(a1 + (v6 << 2) + 4);
        v6 = v6 + 1;
    } while (v12 == 0);
    v8 = v12;
    v9 = v6;
    v10 = (v9 << 5) - clz32(-v8 & v8) + 31;
    return v10 <= v2 ? v10 : 0xffffffff;
}
