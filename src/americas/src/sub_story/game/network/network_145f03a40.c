#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f03a40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_140be0e00.h"

int32_t sub_145f03a40(struct s_145f03a40_0 *a1, uint64_t a2)
{
    uint32_t v1, v4, v7, v9, v10, v11;
    int32_t v2;
    int64_t v3;
    void *v5;
    uint64_t v6;
    struct s_145f03a40_32 *v8;

    v1 = a1->f0xf64_32;
    v2 = v1 - 1;
    if (v2 < 0) {
        return v1;
    }
    v3 = (uint64_t)(uint32_t)v2 + 1;
    v4 = v1;
    for (;;) {
        v5 = (void *)a1->f0xf68_64;
        v6 = (uint64_t)v5 + (v3 << 2) - 4;
        v7 = *(uint32_u *)v6;
        if (v7 == 0x1ffff) goto continue_b8;
        v9 = v7 & 0x1ffff;
        v8 = *(ptr_u *)&g_14abb6918;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0 || (v10 & 0x7fe0000) != (v7 & 0xfffe0000) || v9 * v8->f0x8_32 + v8->f0x0_64 != a2) goto continue_b8;
        if (__builtin_expect(!!((uint32_t)v3 != v4), 0)) {
            *(uint32_u *)v6 = *(uint32_u *)(v5 + ((uint64_t)(v4 - 1) << 2));
            v4 = a1->f0xf64_32;
        }
        v11 = v4 - 1;
        a1->f0xf64_32 = v11;
        v4 = v11;
    continue_b8:
        if (v3 > 1) {
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    return v4;
}
