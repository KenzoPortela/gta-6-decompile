#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1416f4c30.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/system/system_1408bb260.h"
#include "americas/src/sub_story/game/system/system_1408bbae0.h"
#include "americas/src/sub_story/game/camera/camera_1414ec300.h"

uint64_t sub_1416f4c30(struct s_1416f4c30_0 *a1)
{
    struct s_1416f4c30_32 *v1;
    uint64_t v2, v4, v5, v7;
    struct s_1416f4c30_33 *v3;
    struct s_1416f4c30_34 *v6;
    uint64_t local_10;

    v1 = (struct s_1416f4c30_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_1416f4c30_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_1416f4c30_33 *)local_10;
            v1 = (struct s_1416f4c30_32 *)a1->f0x0_64;
        }
    }
    v6 = (struct s_1416f4c30_34 *)v3->f0x10_64;
    v7 = sub_1416f4cd0(v6->f0x110_64, v6->f0x118_32, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = v7;
    return v7;
}

uint64_t sub_1416f4cd0(void *a1, uint32_t a2, uint32_t a3)
{
    return sub_1416f4ce0(a1, a2, a3);
}

uint64_t sub_1416f4ce0(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_1416f4ce0_32 *v1;

    if (a2 == 0) {
        return 0;
    }
    v1 = *(ptr_u *)(a1 + ((uint64_t)(a3 % a2) << 3));
    for (;;) {
        if (v1 == NULL) break;
        if (v1->f0x0_32 != a3) goto continue_1416f4d28;
        if (*(uint64_u *)(sub_1408bbae0(v1->f0x10_64) + 8) == 0) break;
        return sub_1408bb600(v1->f0x10_64);
    continue_1416f4d28:
        v1 = (struct s_1416f4ce0_32 *)v1->f0x18_64;
    }
    return 0;
}
