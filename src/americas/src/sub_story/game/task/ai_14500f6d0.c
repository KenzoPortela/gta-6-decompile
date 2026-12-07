#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14500f6d0.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"
#include "americas/src/sub_story/game/task/ai_141f65ad0.h"
#include "americas/src/sub_story/game/task/ai_14500f790.h"

int32_t sub_14500f6d0(struct s_14500f6d0_0 *a1)
{
    uint16_t v1;
    uint32_t v2, v3, v5, v6, v7, v11;
    uint64_t v4, v9;
    struct s_14500f6d0_32 *v8;
    struct s_14500f6d0_33 *v10;

    v1 = a1->f0x1e_16;
    v2 = a1->f0xc_32;
    v3 = atomic_add32((uint64_t)&a1->f0x24_32, (uint32_t)v1);
    if (v3 >= v2) {
        return v3;
    }
    v4 = v3;
    do {
        v5 = v4 + v1;
        v6 = v5 >= v2 ? v2 : v5;
        v7 = v6 - (uint32_t)v4;
        if (v6 <= (uint32_t)v4) goto continue_b9;
        v8 = (struct s_14500f6d0_32 *)a1->f0x0_64;
        v9 = (uint32_t)v4;
        do {
            v10 = *(ptr_u *)(v8->f0x2b0_64 + ((uint64_t)*(uint16_u *)(a1->f0x10_64 + (v9 << 1)) << 3));
            if ((v10->f0x188_8 & 1) != 0 || (v10->f0x194_8 & 1) != 0) goto continue_b8;
            if (v10->f0x17c_32 != *(uint32_u *)(v10->f0x158_64 + 4)) {
                sub_14500f790(v10);
                v10->f0x17c_32 = *(uint32_u *)(v10->f0x158_64 + 4);
            }
        continue_b8:
            v9 = v9 + 1;
            v7 = v7 - 1;
        } while (v7 != 0);
    continue_b9:
        v11 = atomic_add32((uint64_t)&a1->f0x24_32, (uint32_t)v1);
        v4 = v11;
    } while (v11 < v2);
    return v11;
}
