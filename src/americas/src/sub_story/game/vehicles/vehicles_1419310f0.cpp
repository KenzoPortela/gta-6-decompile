#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419310f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/peds/peds_140216220.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/task/ai_141154e20.h"
#include "americas/src/sub_story/game/task/ai_141157e30.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/task/ai_145dafbd0.h"
#include "americas/src/sub_story/game/task/ai_145dafc30.h"

void sub_1419310f0(struct s_1408a52a0_0 *a1, void *a2)
{
    uint64_t v1, v5, v11, v13, v15, v17, v21, v23, v25, v27, v31, v33, v35, v37, v41, v43, v45, v51, v53,
        v55;
    struct s_141154e20_0 *v2;
    struct s_1419310f0_32 *v3, *v6;
    uint8_t v4;
    struct s_1419310f0_33 *v7;
    uint32_t v8, v9, v10, v12, v14, v18, v19, v20, v22, v24, v28, v29, v30, v32, v34, v38, v39, v40, v42,
        v44, v48, v49, v50, v52, v54;
    bool v16, v26, v36, v46, v56;
    struct s_1419310f0_34 *v47;
    uint64_t local_28;

    if (*(uint64_u *)a2 == 0) {
        *(uint64_u *)a2 = 0;
        return;
    }
    local_28 = 0;
    v1 = sub_1408a52a0(a1, &local_28);
    v2 = (struct s_141154e20_0 *)local_28;
    if (((v2 != NULL) & (uint8_t)v1) == 1) {
        v3 = ((struct class_1466a9750 *)(*(ptr_u *)a2));
        v4 = (uint8_t)sub_1450c99a0((uint32_t)((int32_t)(v3->f0xd0_32 << 21) >> 21));
        if (v4 <= 3) {
            switch ((uint64_t)v4) {
            case 0:
                v5 = sub_141154e20(v2, v3);
                v6 = ((struct class_1466a9750 *)(*(ptr_u *)a2));
                if ((uint8_t)v5 != 0) {
                    return;
                }
                if (v6 == NULL) {
                    *(uint64_u *)a2 = 0;
                    return;
                }
                ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v6))->dtor();
                v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v8 = ((uint64_t)v6 - v7->f0x0_64) / v7->f0x8_32;
                v9 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
                v10 = v9 < 0xfffe0000 ? v9 + 0x20000 : (v8 & 0x1ffff) | 0x20000;
                v11 = v7->f0x20_64;
                v12 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
                v13 = v10 & 0x1ffff;
                v14 = v10 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v7->f0x28_64 + (v13 << 2)) = ((uint32_t)v11 & 0x1ffff) | v14;
                    v15 = atomic_cas64((uint64_t)&v7->f0x20_64, v11, ((v11 & 0xffffffff00000000) + 0x100000000) | v13);
                    v16 = v11 == v15;
                    v11 = v16 ? v11 : v15;
                    if (v16) break;
                }
                break;
            case 1:
                v17 = ((int32_t (*)(FD_ANYARGS))sub_145dafbd0)(v2, v3);
                v6 = ((struct class_1466a9750 *)(*(ptr_u *)a2));
                if ((uint8_t)v17 != 0) {
                    return;
                }
                if (v6 == NULL) {
                    *(uint64_u *)a2 = 0;
                    return;
                }
                ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v6))->dtor();
                v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v18 = ((uint64_t)v6 - v7->f0x0_64) / v7->f0x8_32;
                v19 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
                v20 = v19 < 0xfffe0000 ? v19 + 0x20000 : (v18 & 0x1ffff) | 0x20000;
                v21 = v7->f0x20_64;
                v22 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
                v23 = v20 & 0x1ffff;
                v24 = v20 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v7->f0x28_64 + (v23 << 2)) = ((uint32_t)v21 & 0x1ffff) | v24;
                    v25 = atomic_cas64((uint64_t)&v7->f0x20_64, v21, ((v21 & 0xffffffff00000000) + 0x100000000) | v23);
                    v26 = v21 == v25;
                    v21 = v26 ? v21 : v25;
                    if (v26) break;
                }
                break;
            case 2:
                v27 = ((int32_t (*)(FD_ANYARGS))sub_145dafc30)(v2, v3);
                v6 = ((struct class_1466a9750 *)(*(ptr_u *)a2));
                if ((uint8_t)v27 != 0) {
                    return;
                }
                if (v6 == NULL) {
                    *(uint64_u *)a2 = 0;
                    return;
                }
                ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v6))->dtor();
                v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v28 = ((uint64_t)v6 - v7->f0x0_64) / v7->f0x8_32;
                v29 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v28 << 2)) & 0xfffe0000) | v28;
                v30 = v29 < 0xfffe0000 ? v29 + 0x20000 : (v28 & 0x1ffff) | 0x20000;
                v31 = v7->f0x20_64;
                v32 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
                v33 = v30 & 0x1ffff;
                v34 = v30 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v7->f0x28_64 + (v33 << 2)) = ((uint32_t)v31 & 0x1ffff) | v34;
                    v35 = atomic_cas64((uint64_t)&v7->f0x20_64, v31, ((v31 & 0xffffffff00000000) + 0x100000000) | v33);
                    v36 = v31 == v35;
                    v31 = v36 ? v31 : v35;
                    if (v36) break;
                }
                break;
            case 3:
                v37 = sub_141157e30(v2, v3);
                v6 = ((struct class_1466a9750 *)(*(ptr_u *)a2));
                if ((uint8_t)v37 != 0) {
                    return;
                }
                if (v6 == NULL) {
                    *(uint64_u *)a2 = 0;
                    return;
                }
                ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v6))->dtor();
                v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v38 = ((uint64_t)v6 - v7->f0x0_64) / v7->f0x8_32;
                v39 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v38 << 2)) & 0xfffe0000) | v38;
                v40 = v39 < 0xfffe0000 ? v39 + 0x20000 : (v38 & 0x1ffff) | 0x20000;
                v41 = v7->f0x20_64;
                v42 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
                v43 = v40 & 0x1ffff;
                v44 = v40 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v7->f0x28_64 + (v43 << 2)) = ((uint32_t)v41 & 0x1ffff) | v44;
                    v45 = atomic_cas64((uint64_t)&v7->f0x20_64, v41, ((v41 & 0xffffffff00000000) + 0x100000000) | v43);
                    v46 = v41 == v45;
                    if (v41 != v45) {
                        v41 = v46 ? v41 : v45;
                    } else {
                        break;
                    }
                }
                break;
            default:
                __unreachable();
            }
            if (v7->f0x18_64 == 0) {
                *(uint64_u *)a2 = 0;
                return;
            }
            sub_140189080(v7, v6);
            *(uint64_u *)a2 = 0;
            return;
        }
    } else {
        v3 = ((struct class_1466a9750 *)(*(ptr_u *)a2));
        if (v3 == NULL) {
            *(uint64_u *)a2 = 0;
            return;
        }
    }
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v3))->dtor();
    v47 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v48 = ((uint64_t)v3 - v47->f0x0_64) / v47->f0x8_32;
    v49 = (*(uint32_u *)(v47->f0x28_64 + ((uint64_t)v48 << 2)) & 0xfffe0000) | v48;
    v50 = v49 < 0xfffe0000 ? v49 + 0x20000 : (v48 & 0x1ffff) | 0x20000;
    v51 = v47->f0x20_64;
    v52 = atomic_add32((uint64_t)&v47->f0x10_32, 0xffffffff);
    v53 = v50 & 0x1ffff;
    v54 = v50 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v47->f0x28_64 + (v53 << 2)) = ((uint32_t)v51 & 0x1ffff) | v54;
        v55 = atomic_cas64((uint64_t)&v47->f0x20_64, v51, ((v51 & 0xffffffff00000000) + 0x100000000) | v53);
        v56 = v51 == v55;
        if (v51 != v55) {
            v51 = v56 ? v51 : v55;
        } else {
            break;
        }
    }
    if (v47->f0x18_64 != 0) {
        sub_140189080(v47, v3);
    }
    *(uint64_u *)a2 = 0;
    return;
}
