#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143e539b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/system/system_1409d9030.h"
#include "americas/src/sub_story/game/physics/physics_1416dbb00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143e539b0(struct class_14655ce30 *a1)
{
    struct s_143e539b0_32 *v1;
    uint32_t v2, v5, v9, v12, v13, v16;
    struct s_143e539b0_33 *v3;
    void *v4, *v6, *v14, *v15, *v19;
    uint64_t v7, v8, v10, v18, v20, v21;
    struct s_143e539b0_34 *v11;
    struct s_1416dc0a0_0 *v17;

    v1 = (struct s_143e539b0_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x85_8 & 0x20) == 0) {
        return;
    }
    v2 = a1->f0xb4_32;
    if (v2 == 0) {
        a1->f0xb4_32 = 0;
        return;
    }
    v3 = (struct s_143e539b0_33 *)a1->f0xb8_64;
    v4 = (void *)v3 + (uint64_t)v2 * 40;
    do {
        v5 = v3->f0xc_32;
        if (v5 == 0) goto continue_b16;
        v6 = (void *)v3->f0x10_64;
        v7 = (uint64_t)v5 << 2;
        v8 = 0;
        do {
            v9 = *(uint32_u *)(v6 + v8);
            v10 = (uint64_t)v9 & 0x1ffff;
            if (v10 == 0x1ffff) goto continue_b9;
            v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
            if (v11 == NULL) goto continue_b9;
            v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
            if (((v12 >> 17) & 0x3ff) != v9 >> 22) goto continue_b9;
            v13 = v11->f0x30_32;
            if ((v12 & v13) != v13) goto continue_b9;
            v14 = (void *)v11->f0x0_64;
            if (v14 != NULL) {
                v15 = v14 + (uint32_t)v10 * v11->f0x8_32;
                sub_140337310(v15, 0, 0, 0, 0, 0);
                a1->vt->vf17__purecall(a1, v15);
            }
        continue_b9:
            v8 = v8 + 4;
        } while (v7 != v8);
    continue_b16:
        v3 = (void *)v3 + 40;
    } while (v3 != v4);
    v16 = a1->f0xb4_32;
    if (v16 == 0) {
        a1->f0xb4_32 = 0;
        return;
    }
    v17 = (struct s_1416dc0a0_0 *)(a1->f0xb8_64 + 24);
    v18 = ((uint64_t)v16 << 3) + ((uint64_t)v16 << 5);
    for (;;) {
        sub_1416dc0a0(v17);
        *(uint32_u *)((void *)v17 - 12) = 0;
        v19 = (void *)v17 - 8;
        v20 = *(uint64_u *)v19;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
        *(uint32_u *)((void *)v17 - 16) = 0;
        *(uint64_u *)v19 = 0;
        v17 = (void *)v17 + 40;
        v21 = v18 - 40;
        if (v18 == 40) break;
        v18 = v21;
    }
    a1->f0xb4_32 = 0;
    return;
}
