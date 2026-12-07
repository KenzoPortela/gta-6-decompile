#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14555eb70.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/system/system_144ecc4f0.h"
#include "americas/src/sub_story/game/system/system_144ecc7f0.h"

void sub_14555eb70(struct s_14555eb70_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_14555eb70_32 *v1;
    struct s_14555eb70_33 *v2;
    void *v3, *v4;

    v1 = (struct s_14555eb70_32 *)a1->f0x28_64;
    if (a1->f0x8_32 != 0) {
        sub_144ecc510(v1, a3, a2); return;
    }
    v2 = *(ptr_u *)&g_148759d00;
    v3 = *(ptr_u *)(g_1475e7540 + ((uint64_t)a1->f0x3e_8 << 3));
    v4 = (void *)v1->f0x18_64;
    if (__builtin_expect(!!(v2->f0x18_8 != 0), 0)) {
        VCALL(v2, 24)(v2, 1, v4, v3, 0);
    } else {
        *(uint128_u *)v4 = *(uint128_u *)v3;
        *(uint128_u *)(v4 + 16) = *(uint128_u *)(v3 + 16);
    }
    sub_144ecc830(v1->f0x18_64, 0); return;
}
