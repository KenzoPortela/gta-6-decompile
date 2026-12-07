#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b3d10.h"

int8_t sub_1455b3d10(struct s_1455b3d10_0 *a1)
{
    uint8_t v1, v2, v8, v9, v10;
    uint32_t v3;
    void *v4;
    uint64_t v5, v6, v7;

    v1 = a1->f0xa8_8;
    v2 = v1;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return v2;
    }
    v3 = a1->f0x24_32;
    if (v3 == 0) {
        return v2;
    }
    v4 = (void *)a1->f0x28_64;
    v5 = (uint64_t)v3 << 3;
    v6 = 0;
    do {
        v7 = *(uint64_u *)(v4 + v6) + 16;
        v8 = *(uint8_t *)v7;
        if (v8 == 0) goto continue_b7;
        *(uint8_t *)v7 = v8 - 1;
        if (v8 == 1) {
            v9 = v2 - 1;
            v10 = v9;
            a1->f0xa8_8 = v9;
            if (v2 == 1) {
                return v10;
            }
            v2 = v10;
        }
    continue_b7:
        v6 = v6 + 8;
    } while (v5 != v6);
    return v2;
}
