#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145883b50.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/script/script_1400c7b00.h"

uint64_t sub_145883b50(struct s_145883b80_0 *a1)
{
    return sub_145883b60(a1);
}

uint64_t sub_145883b60(struct s_145883b80_0 *a1)
{
    return sub_145883b70(a1);
}

uint64_t sub_145883b70(struct s_145883b80_0 *a1)
{
    return sub_145883b80(a1);
}

uint64_t sub_145883b80(struct s_145883b80_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x10_32;
    if (v1 != -1) {
        return sub_145883b90(a1, v1);
    }
    return 0;
}

uint64_t sub_145883b90(void *a1, uint32_t a2)
{
    struct s_145883bb0_0 *v1;

    v1 = *(ptr_u *)(a1 + ((uint64_t)a2 << 3) + 32);
    if (v1 != NULL) {
        return sub_145883bb0(v1);
    }
    return 0;
}

uint64_t sub_145883bb0(struct s_145883bb0_0 *a1)
{
    uint64_t v1, v5;
    int32_t v2, v4;
    int64_t v3;

    if (__builtin_expect(!!(!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0xf7f56ee4)   != 0)), 1)) {
        v2 = a1->f0x68_32;
        if (v2 < 1) {
            v1 = 0;
        } else {
            v3 = 0;
            v4 = v2;
            do {
                v5 = *(uint64_u *)((void *)a1 + (v3 << 3) + 32);
                if (v5 == 0) goto continue_b9;
                v1 = sub_145883bb0(v5);
                if (__builtin_expect(!!(v1 != 0), 1)) {
                    return v1;
                }
                v4 = a1->f0x68_32;
            continue_b9:
                v3 = v3 + 1;
            } while (v3 < v4);
            v1 = 0;
        }
    } else {
        v1 = (uint64_t)a1;
    }
    return v1;
}
