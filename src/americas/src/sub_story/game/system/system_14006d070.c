#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/system/system_143d6a920.h"

void *sub_14006d070(struct s_14006d0b0_0 *a1)
{
    void *v1;
    struct s_14006d070_32 *v2;

    v1 = (void *)sub_14006d0b0(a1);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        return v1;
    }
    v2 = (struct s_14006d070_32 *)sub_143d6a920(a1);
    if (v2 == NULL || v2->f0x78_32 == 0) {
        v1 = NULL;
    } else {
        v1 = (void *)v2->f0x40_64;
    }
    return v1;
}

uint64_t sub_14006d0b0(struct s_14006d0b0_0 *a1)
{
    int32_t v1, v3;
    int64_t v2;
    void *v4;

    v1 = a1->f0xc4_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)((void *)a1 + (v2 << 3) + 88);
        if (v4 == NULL) goto continue_b6;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 8))(v4)   == 1) {
            return (uint64_t)v4;
        }
        v3 = a1->f0xc4_32;
    continue_b6:
        v2 = v2 + 1;
    } while (v2 < v3);
    return 0;
}
