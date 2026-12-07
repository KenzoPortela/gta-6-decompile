#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_1456b1090.h"

uint64_t sub_14546c910(struct s_14546c920_0 *a1, uint32_t a2)
{
    return sub_14546c920(a1, a2);
}

uint64_t sub_14546c920(struct s_14546c920_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4;
    int32_t v2;
    struct s_14546c920_33 *v5;

    v1 = a1->f0xd0_32;
    v2 = v1 << 7;
    v3 = v2 >> 25;
    if (v3 != a2) {
        a1->f0xc0_8 = a1->f0xc0_8 | 0x10;
    }
    v4 = v1 & 0x3ffff;
    a1->f0xd4_32 = 0;
    a1->f0xd0_32 = ((a2 & 0x7f) << 18) | v4 | ((uint32_t)v2 & 0xfe000000);
    v5 = *(ptr_u *)(a1->f0x0_64 + 200);
    if (__builtin_expect(!!((void *)v5 != sub_1456b1090), 0)) {
        v5 = (struct s_14546c920_33 *)((fn_t)v5)(a1, sub_1456b1090, v4, v3);
        if (v5 != NULL) {
            *(uint64_u *)(VCALL(a1, 25)(a1)   + 16) = 0;
            v5 = (struct s_14546c920_33 *)VCALL(a1, 25)(a1);
            v5->f0x8_32 = 0;
        }
    }
    return (uint64_t)v5;
}
