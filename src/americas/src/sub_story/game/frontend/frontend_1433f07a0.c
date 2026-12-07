#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1433f07a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114a470.h"

uint64_t sub_1433f07a0(struct s_1433f07a0_0 *a1)
{
    struct s_1433f07a0_32 *v1;
    uint32_t v2, v4, v5, v7, v9, v10;
    struct s_1433f07a0_33 *v3;
    uint64_t v6, v11;
    struct s_1433f07a0_34 *v8;

    v1 = (struct s_1433f07a0_32 *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 == 0x1ffff) {
        return VCALL(v1, 2)(v1);
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return VCALL(v1, 2)(v1);
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return VCALL(v1, 2)(v1);
    }
    v6 = v3->f0x0_64;
    if (v6 == 0) {
        return VCALL(v1, 2)(v1);
    }
    v7 = a1->f0x4_32;
    if (v7 == 0x1ffff) {
        return VCALL(v1, 2)(v1);
    }
    v8 = *(ptr_u *)&g_14abbe2e8;
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((~v10 & v8->f0x30_32) == 0) {
        if ((v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
            v11 = v8->f0x0_64;
            if (v11 != 0) {
                sub_14114a470(v6 + v4 * v3->f0x8_32, v11 + v9 * v8->f0x8_32, 5);
                v1->f0xfc_8 = v1->f0xfc_8 & 0xfe;
                v1->f0x120_32 = 0;
            }
        }
    }
    return VCALL(v1, 2)(v1);
}
