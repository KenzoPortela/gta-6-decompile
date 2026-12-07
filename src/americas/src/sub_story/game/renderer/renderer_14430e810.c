#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14430e810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"

void *class_1465d3cd0__vf4(uint64_t a1, void *a2, struct s_14430e810_2 *a3)
{
    struct s_1450e1ce0_1 *v1;
    struct s_14430e810_32 *v2;
    struct s_14430e810_35 *v3;
    uint32_t v4, v6, v12, v16, v19, v20, v22, v26;
    struct s_14430e810_36 *v5;
    void *v7, *v13, *v21;
    uint64_t v8, v9, v14, v15, v17, v24;
    struct s_14430e810_34 *v10;
    struct s_14430e810_33 *v11;
    struct s_14430e810_37 *v18;
    struct s_14430e810_38 *v23;
    struct s_14430e810_39 *v25;

    v1 = (struct s_1450e1ce0_1 *)sub_144e6ea00(a3->f0x20_64, 0);
    v2 = (struct s_14430e810_32 *)a3->f0x40_64;
    if (v2 == NULL) {
        v3 = (struct s_14430e810_35 *)a3->f0x38_64;
        if (v3 == NULL) {
            v4 = 0xeb9229c2;
            *(uint32_u *)a2 = v4;
            return a2;
        }
        v5 = (struct s_14430e810_36 *)v3->f0x20_64;
        for (;;) {
            v6 = v5->f0xc_32;
            if (v6 != 0) {
                v7 = (void *)v5->f0x10_64;
                v8 = (uint64_t)v6 << 3;
                v9 = 0;
                do {
                    v10 = *(ptr_u *)(v7 + v9);
                    if (v10 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x1da56761)   != 0) goto break_b18;
                    }
                    v9 = v9 + 8;
                } while (v8 != v9);
            }
            v5 = (struct s_14430e810_36 *)v5->f0x28_64;
            if (v5 == NULL) {
                v4 = 0xeb9229c2;
                *(uint32_u *)a2 = v4;
                return a2;
            }
        }
    } else {
        v11 = (struct s_14430e810_33 *)v2->f0x20_64;
        for (;;) {
            v12 = v11->f0xc_32;
            if (v12 != 0) {
                v13 = (void *)v11->f0x10_64;
                v14 = (uint64_t)v12 << 3;
                v15 = 0;
                do {
                    v10 = *(ptr_u *)(v13 + v15);
                    if (v10 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x1da56761)   != 0) goto break_b18;
                    }
                    v15 = v15 + 8;
                } while (v14 != v15);
            }
            v11 = (struct s_14430e810_33 *)v11->f0x28_64;
            if (v11 == NULL) {
                v4 = 0xeb9229c2;
                *(uint32_u *)a2 = v4;
                return a2;
            }
        }
    }
break_b18:
    v16 = v10->f0x48_32;
    v17 = (uint64_t)v16 & 0x1ffff;
    if (v17 == 0x1ffff) {
        v4 = 0xeb9229c2;
        *(uint32_u *)a2 = v4;
        return a2;
    }
    v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3));
    if (v18 == NULL) {
        v4 = 0xeb9229c2;
        *(uint32_u *)a2 = v4;
        return a2;
    }
    v19 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
    if (((v19 >> 17) & 0x3ff) != v16 >> 22) {
        v4 = 0xeb9229c2;
        *(uint32_u *)a2 = v4;
        return a2;
    }
    v20 = v18->f0x30_32;
    if ((v19 & v20) != v20) {
        v4 = 0xeb9229c2;
        *(uint32_u *)a2 = v4;
        return a2;
    }
    v21 = (void *)v18->f0x0_64;
    if (v21 == NULL) {
        v4 = 0xeb9229c2;
        *(uint32_u *)a2 = v4;
        return a2;
    }
    v22 = *(uint32_u *)(v21 + (uint32_t)v17 * v18->f0x8_32 + 156);
    v23 = (struct s_14430e810_38 *)sub_144eb3780(v22);
    if (v23 == NULL) {
        v4 = 0xeb9229c2;
        *(uint32_u *)a2 = v4;
        return a2;
    }
    v24 = sub_1450e1ce0(v22, v1, 1, 1, 0);
    if ((uint32_t)v24 == -1) {
        v4 = 0xeb9229c2;
        *(uint32_u *)a2 = v4;
        return a2;
    }
    v25 = (struct s_14430e810_39 *)sub_1451eddb0(v23->f0x8_64, (uint32_t)v24);
    if (v25 == NULL) {
        v4 = 0xeb9229c2;
        *(uint32_u *)a2 = v4;
        return a2;
    }
    v26 = v25->f0x18_32;
    v4 = v26 != 0 ? v26 : 0xeb9229c2;
    *(uint32_u *)a2 = v4;
    return a2;
}
