#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1426ca910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/peds/peds_140216220.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/task/ai_140379cb0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/task/ai_141154e20.h"
#include "americas/src/sub_story/game/task/ai_141157e30.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/task/ai_145dafbd0.h"
#include "americas/src/sub_story/game/task/ai_145dafc30.h"
#include "americas/src/sub_story/game/network/network_145f33120.h"

void sub_1426ca910(void *a1)
{
    uint32_t v1, v3, v4, v5, v13, v14, v15, v17, v19, v22, v23, v24, v26, v28, v31, v32, v33, v35, v37,
        v40, v41, v42, v44, v46, v49, v50, v51, v53, v55;
    struct s_1426ca910_32 *v2;
    void *v6;
    uint64_t v7, v9, v16, v18, v20, v25, v27, v29, v34, v36, v38, v43, v45, v47, v52, v54, v56;
    struct s_1426ca910_33 *v8;
    struct s_141154e20_0 *v10;
    uint8_t v11;
    struct s_1426ca910_34 *v12;
    bool v21, v30, v39, v48, v57;
    uint64_t local_30;
    uint8_t local_24[9];

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    v5 = v4 & 0x7fe0000;
    if (v5 != (v1 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v3 * v2->f0x8_32;
    *(uint64_u *)local_24 = 0x138800000027;
    *(uint8_t *)&local_24[8] = 0;
    v8 = (struct s_1426ca910_33 *)sub_140379cb0(((struct s_14006aff0_33 *)(local_24)), ((uint64_t)v5 & 0xffffffffffffff00) | 3);
    sub_145f33120(v8, 1.0f);
    v8->f0x2e3_8 = 1;
    v8->f0x2e1_8 = 2;
    local_30 = 0;
    v9 = sub_1408a52a0(((struct s_1400016d0_33 *)(((char *)(v6)) + v7)), &local_30);
    v10 = (struct s_141154e20_0 *)local_30;
    if (((uint8_t)v9 & (v10 != NULL)) != 0) {
        v11 = (uint8_t)sub_1450c99a0((uint32_t)((int32_t)(v8->f0xd0_32 << 21) >> 21));
        if (v11 <= 3) {
            switch ((uint64_t)v11) {
            case 0:
                if (((v8 == NULL) | (uint8_t)sub_141154e20(v10, v8)) != 0) {
                    return;
                }
                ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v8))->dtor();
                v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v13 = ((uint64_t)v8 - v12->f0x0_64) / v12->f0x8_32;
                v14 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
                v15 = v14 < 0xfffe0000 ? v14 + 0x20000 : (v13 & 0x1ffff) | 0x20000;
                v16 = v12->f0x20_64;
                v17 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
                v18 = v15 & 0x1ffff;
                v19 = v15 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v12->f0x28_64 + (v18 << 2)) = ((uint32_t)v16 & 0x1ffff) | v19;
                    v20 = atomic_cas64((uint64_t)&v12->f0x20_64, v16, ((v16 & 0xffffffff00000000) + 0x100000000) | v18);
                    v21 = v16 == v20;
                    v16 = v21 ? v16 : v20;
                    if (v21) goto L_b14;
                }
                break;
            case 1:
                if (((v8 == NULL) | (uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafbd0)(v10, v8)) != 0) {
                    return;
                }
                ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v8))->dtor();
                v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v22 = ((uint64_t)v8 - v12->f0x0_64) / v12->f0x8_32;
                v23 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v22 << 2)) & 0xfffe0000) | v22;
                v24 = v23 < 0xfffe0000 ? v23 + 0x20000 : (v22 & 0x1ffff) | 0x20000;
                v25 = v12->f0x20_64;
                v26 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
                v27 = v24 & 0x1ffff;
                v28 = v24 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v12->f0x28_64 + (v27 << 2)) = ((uint32_t)v25 & 0x1ffff) | v28;
                    v29 = atomic_cas64((uint64_t)&v12->f0x20_64, v25, ((v25 & 0xffffffff00000000) + 0x100000000) | v27);
                    v30 = v25 == v29;
                    v25 = v30 ? v25 : v29;
                    if (v30) goto L_b14;
                }
                break;
            case 2:
                if (((v8 == NULL) | (uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafc30)(v10, v8)) != 0) {
                    return;
                }
                ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v8))->dtor();
                v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v31 = ((uint64_t)v8 - v12->f0x0_64) / v12->f0x8_32;
                v32 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v31 << 2)) & 0xfffe0000) | v31;
                v33 = v32 < 0xfffe0000 ? v32 + 0x20000 : (v31 & 0x1ffff) | 0x20000;
                v34 = v12->f0x20_64;
                v35 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
                v36 = v33 & 0x1ffff;
                v37 = v33 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v12->f0x28_64 + (v36 << 2)) = ((uint32_t)v34 & 0x1ffff) | v37;
                    v38 = atomic_cas64((uint64_t)&v12->f0x20_64, v34, ((v34 & 0xffffffff00000000) + 0x100000000) | v36);
                    v39 = v34 == v38;
                    v34 = v39 ? v34 : v38;
                    if (v39) goto L_b14;
                }
                break;
            case 3:
                if (((v8 == NULL) | (uint8_t)sub_141157e30(v10, v8)) != 0) {
                    return;
                }
                ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v8))->dtor();
                v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v40 = ((uint64_t)v8 - v12->f0x0_64) / v12->f0x8_32;
                v41 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v40 << 2)) & 0xfffe0000) | v40;
                v42 = v41 < 0xfffe0000 ? v41 + 0x20000 : (v40 & 0x1ffff) | 0x20000;
                v43 = v12->f0x20_64;
                v44 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
                v45 = v42 & 0x1ffff;
                v46 = v42 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v12->f0x28_64 + (v45 << 2)) = ((uint32_t)v43 & 0x1ffff) | v46;
                    v47 = atomic_cas64((uint64_t)&v12->f0x20_64, v43, ((v43 & 0xffffffff00000000) + 0x100000000) | v45);
                    v48 = v43 == v47;
                    v43 = v48 ? v43 : v47;
                    if (v48) goto L_b14;
                }
                break;
            default:
                __unreachable();
            }
        }
    }
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v8))->dtor();
    v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v49 = ((uint64_t)v8 - v12->f0x0_64) / v12->f0x8_32;
    v50 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v49 << 2)) & 0xfffe0000) | v49;
    v51 = v50 < 0xfffe0000 ? v50 + 0x20000 : (v49 & 0x1ffff) | 0x20000;
    v52 = v12->f0x20_64;
    v53 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
    v54 = v51 & 0x1ffff;
    v55 = v51 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v12->f0x28_64 + (v54 << 2)) = ((uint32_t)v52 & 0x1ffff) | v55;
        v56 = atomic_cas64((uint64_t)&v12->f0x20_64, v52, ((v52 & 0xffffffff00000000) + 0x100000000) | v54);
        v57 = v52 == v56;
        if (v52 != v56) {
            v52 = v57 ? v52 : v56;
        } else {
            break;
        }
    }
L_b14:
    if (v12->f0x18_64 != 0) {
        sub_140189080(v12, v8);
    }
    return;
}
