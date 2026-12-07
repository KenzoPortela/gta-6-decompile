#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/peds/peds_140216220.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/task/ai_141154e20.h"
#include "americas/src/sub_story/game/task/ai_141157e30.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/task/ai_145dafbd0.h"
#include "americas/src/sub_story/game/task/ai_145dafc30.h"

void sub_140379840(struct s_1408a52a0_0 *a1, void *a2)
{
    uint64_t v1, v9, v11, v13, v18, v20, v22, v27, v29, v31, v36, v38, v40, v45, v47, v49;
    struct s_141154e20_0 *v2;
    struct s_140379840_32 *v3;
    uint8_t v4;
    struct s_140379840_33 *v5;
    uint32_t v6, v7, v8, v10, v12, v15, v16, v17, v19, v21, v24, v25, v26, v28, v30, v33, v34, v35, v37,
        v39, v42, v43, v44, v46, v48;
    bool v14, v23, v32, v41, v50;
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
                if ((uint8_t)sub_141154e20(v2, v3) != 0) {
                    return;
                }
                v3 = ((struct class_1466a9750 *)(*(ptr_u *)a2));
                if (v3 == NULL) {
                    *(uint64_u *)a2 = 0;
                    return;
                }
                ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v3))->dtor();
                v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v6 = ((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32;
                v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
                v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
                v9 = v5->f0x20_64;
                v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
                v11 = v8 & 0x1ffff;
                v12 = v8 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v9 & 0x1ffff) | v12;
                    v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v9, ((v9 & 0xffffffff00000000) + 0x100000000) | v11);
                    v14 = v9 == v13;
                    v9 = v14 ? v9 : v13;
                    if (v14) goto L_b13;
                }
                break;
            case 1:
                if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafbd0)(v2, v3) != 0) {
                    return;
                }
                v3 = ((struct class_1466a9750 *)(*(ptr_u *)a2));
                if (v3 == NULL) {
                    *(uint64_u *)a2 = 0;
                    return;
                }
                ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v3))->dtor();
                v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v15 = ((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32;
                v16 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
                v17 = v16 < 0xfffe0000 ? v16 + 0x20000 : (v15 & 0x1ffff) | 0x20000;
                v18 = v5->f0x20_64;
                v19 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
                v20 = v17 & 0x1ffff;
                v21 = v17 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v5->f0x28_64 + (v20 << 2)) = ((uint32_t)v18 & 0x1ffff) | v21;
                    v22 = atomic_cas64((uint64_t)&v5->f0x20_64, v18, ((v18 & 0xffffffff00000000) + 0x100000000) | v20);
                    v23 = v18 == v22;
                    v18 = v23 ? v18 : v22;
                    if (v23) goto L_b13;
                }
                break;
            case 2:
                if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafc30)(v2, v3) != 0) {
                    return;
                }
                v3 = ((struct class_1466a9750 *)(*(ptr_u *)a2));
                if (v3 == NULL) {
                    *(uint64_u *)a2 = 0;
                    return;
                }
                ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v3))->dtor();
                v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v24 = ((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32;
                v25 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v24 << 2)) & 0xfffe0000) | v24;
                v26 = v25 < 0xfffe0000 ? v25 + 0x20000 : (v24 & 0x1ffff) | 0x20000;
                v27 = v5->f0x20_64;
                v28 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
                v29 = v26 & 0x1ffff;
                v30 = v26 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v5->f0x28_64 + (v29 << 2)) = ((uint32_t)v27 & 0x1ffff) | v30;
                    v31 = atomic_cas64((uint64_t)&v5->f0x20_64, v27, ((v27 & 0xffffffff00000000) + 0x100000000) | v29);
                    v32 = v27 == v31;
                    v27 = v32 ? v27 : v31;
                    if (v32) goto L_b13;
                }
                break;
            case 3:
                if ((uint8_t)sub_141157e30(v2, v3) != 0) {
                    return;
                }
                v3 = ((struct class_1466a9750 *)(*(ptr_u *)a2));
                if (v3 == NULL) {
                    *(uint64_u *)a2 = 0;
                    return;
                }
                ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v3))->dtor();
                v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v33 = ((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32;
                v34 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v33 << 2)) & 0xfffe0000) | v33;
                v35 = v34 < 0xfffe0000 ? v34 + 0x20000 : (v33 & 0x1ffff) | 0x20000;
                v36 = v5->f0x20_64;
                v37 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
                v38 = v35 & 0x1ffff;
                v39 = v35 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v5->f0x28_64 + (v38 << 2)) = ((uint32_t)v36 & 0x1ffff) | v39;
                    v40 = atomic_cas64((uint64_t)&v5->f0x20_64, v36, ((v36 & 0xffffffff00000000) + 0x100000000) | v38);
                    v41 = v36 == v40;
                    v36 = v41 ? v36 : v40;
                    if (v41) goto L_b13;
                }
                break;
            default:
                __unreachable();
            }
        }
    } else {
        v3 = ((struct class_1466a9750 *)(*(ptr_u *)a2));
        if (v3 == NULL) {
            *(uint64_u *)a2 = 0;
            return;
        }
    }
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v3))->dtor();
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v42 = ((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32;
    v43 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v42 << 2)) & 0xfffe0000) | v42;
    v44 = v43 < 0xfffe0000 ? v43 + 0x20000 : (v42 & 0x1ffff) | 0x20000;
    v45 = v5->f0x20_64;
    v46 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
    v47 = v44 & 0x1ffff;
    v48 = v44 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v47 << 2)) = ((uint32_t)v45 & 0x1ffff) | v48;
        v49 = atomic_cas64((uint64_t)&v5->f0x20_64, v45, ((v45 & 0xffffffff00000000) + 0x100000000) | v47);
        v50 = v45 == v49;
        if (v45 != v49) {
            v45 = v50 ? v45 : v49;
        } else {
            break;
        }
    }
L_b13:
    if (v5->f0x18_64 != 0) {
        sub_140189080(v5, v3);
    }
    *(uint64_u *)a2 = 0;
    return;
}
