#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142faf3a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/task/ai_141154e20.h"
#include "americas/src/sub_story/game/task/ai_141157e30.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/audio/audio_1458f2860.h"
#include "americas/src/sub_story/game/task/ai_145dafbd0.h"
#include "americas/src/sub_story/game/task/ai_145dafc30.h"

void sub_142faf3a0(struct s_142faf3a0_0 *a1)
{
    struct s_1408a52a0_0 *v1;
    uint64_t v2, v10, v12, v14, v19, v21, v23, v28, v30, v32, v37, v39, v41, v46, v48, v50;
    struct s_141154e20_0 *v3;
    struct s_142faf3a0_32 *v4;
    uint8_t v5;
    struct s_142faf3a0_33 *v6;
    uint32_t v7, v8, v9, v11, v13, v16, v17, v18, v20, v22, v25, v26, v27, v29, v31, v34, v35, v36, v38,
        v40, v43, v44, v45, v47, v49;
    bool v15, v24, v33, v42, v51;
    uint64_t local_28;

    if (a1->f0x8_64 == 0) {
        a1->f0x8_64 = 0;
        return;
    }
    v1 = (struct s_1408a52a0_0 *)a1->f0x0_64;
    local_28 = 0;
    v2 = sub_1408a52a0(v1, &local_28);
    v3 = (struct s_141154e20_0 *)local_28;
    if (((v3 != NULL) & (uint8_t)v2) == 1) {
        v4 = (struct s_142faf3a0_32 *)a1->f0x8_64;
        v5 = (uint8_t)sub_1450c99a0((uint32_t)((int32_t)(v4->f0xd0_32 << 21) >> 21));
        if (v5 <= 3) {
            switch ((uint64_t)v5) {
            case 0:
                if ((uint8_t)sub_141154e20(v3, v4) != 0) {
                    return;
                }
                v4 = (struct s_142faf3a0_32 *)a1->f0x8_64;
                if (v4 == NULL) {
                    a1->f0x8_64 = 0;
                    return;
                }
                sub_1458f2860(v4);
                v6 = *(ptr_u *)&g_14ab56668;
                v7 = ((uint64_t)v4 - v6->f0x0_64) / v6->f0x8_32;
                v8 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
                v9 = v8 < 0xfffe0000 ? v8 + 0x20000 : (v7 & 0x1ffff) | 0x20000;
                v10 = v6->f0x20_64;
                v11 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
                v12 = v9 & 0x1ffff;
                v13 = v9 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v6->f0x28_64 + (v12 << 2)) = ((uint32_t)v10 & 0x1ffff) | v13;
                    v14 = atomic_cas64((uint64_t)&v6->f0x20_64, v10, ((v10 & 0xffffffff00000000) + 0x100000000) | v12);
                    v15 = v10 == v14;
                    v10 = v15 ? v10 : v14;
                    if (v15) goto L_b19;
                }
                break;
            case 1:
                if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafbd0)(v3, v4) != 0) {
                    return;
                }
                v4 = (struct s_142faf3a0_32 *)a1->f0x8_64;
                if (v4 == NULL) {
                    a1->f0x8_64 = 0;
                    return;
                }
                sub_1458f2860(v4);
                v6 = *(ptr_u *)&g_14ab56668;
                v16 = ((uint64_t)v4 - v6->f0x0_64) / v6->f0x8_32;
                v17 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
                v18 = v17 < 0xfffe0000 ? v17 + 0x20000 : (v16 & 0x1ffff) | 0x20000;
                v19 = v6->f0x20_64;
                v20 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
                v21 = v18 & 0x1ffff;
                v22 = v18 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v6->f0x28_64 + (v21 << 2)) = ((uint32_t)v19 & 0x1ffff) | v22;
                    v23 = atomic_cas64((uint64_t)&v6->f0x20_64, v19, ((v19 & 0xffffffff00000000) + 0x100000000) | v21);
                    v24 = v19 == v23;
                    v19 = v24 ? v19 : v23;
                    if (v24) goto L_b19;
                }
                break;
            case 2:
                if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafc30)(v3, v4) != 0) {
                    return;
                }
                v4 = (struct s_142faf3a0_32 *)a1->f0x8_64;
                if (v4 == NULL) {
                    a1->f0x8_64 = 0;
                    return;
                }
                sub_1458f2860(v4);
                v6 = *(ptr_u *)&g_14ab56668;
                v25 = ((uint64_t)v4 - v6->f0x0_64) / v6->f0x8_32;
                v26 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v25 << 2)) & 0xfffe0000) | v25;
                v27 = v26 < 0xfffe0000 ? v26 + 0x20000 : (v25 & 0x1ffff) | 0x20000;
                v28 = v6->f0x20_64;
                v29 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
                v30 = v27 & 0x1ffff;
                v31 = v27 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v6->f0x28_64 + (v30 << 2)) = ((uint32_t)v28 & 0x1ffff) | v31;
                    v32 = atomic_cas64((uint64_t)&v6->f0x20_64, v28, ((v28 & 0xffffffff00000000) + 0x100000000) | v30);
                    v33 = v28 == v32;
                    v28 = v33 ? v28 : v32;
                    if (v33) goto L_b19;
                }
                break;
            case 3:
                if ((uint8_t)sub_141157e30(v3, v4) != 0) {
                    return;
                }
                v4 = (struct s_142faf3a0_32 *)a1->f0x8_64;
                if (v4 == NULL) {
                    a1->f0x8_64 = 0;
                    return;
                }
                sub_1458f2860(v4);
                v6 = *(ptr_u *)&g_14ab56668;
                v34 = ((uint64_t)v4 - v6->f0x0_64) / v6->f0x8_32;
                v35 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v34 << 2)) & 0xfffe0000) | v34;
                v36 = v35 < 0xfffe0000 ? v35 + 0x20000 : (v34 & 0x1ffff) | 0x20000;
                v37 = v6->f0x20_64;
                v38 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
                v39 = v36 & 0x1ffff;
                v40 = v36 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v6->f0x28_64 + (v39 << 2)) = ((uint32_t)v37 & 0x1ffff) | v40;
                    v41 = atomic_cas64((uint64_t)&v6->f0x20_64, v37, ((v37 & 0xffffffff00000000) + 0x100000000) | v39);
                    v42 = v37 == v41;
                    v37 = v42 ? v37 : v41;
                    if (v42) goto L_b19;
                }
                break;
            default:
                __unreachable();
            }
        }
    } else {
        v4 = (struct s_142faf3a0_32 *)a1->f0x8_64;
        if (v4 == NULL) {
            a1->f0x8_64 = 0;
            return;
        }
    }
    sub_1458f2860(v4);
    v6 = *(ptr_u *)&g_14ab56668;
    v43 = ((uint64_t)v4 - v6->f0x0_64) / v6->f0x8_32;
    v44 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v43 << 2)) & 0xfffe0000) | v43;
    v45 = v44 < 0xfffe0000 ? v44 + 0x20000 : (v43 & 0x1ffff) | 0x20000;
    v46 = v6->f0x20_64;
    v47 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
    v48 = v45 & 0x1ffff;
    v49 = v45 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v6->f0x28_64 + (v48 << 2)) = ((uint32_t)v46 & 0x1ffff) | v49;
        v50 = atomic_cas64((uint64_t)&v6->f0x20_64, v46, ((v46 & 0xffffffff00000000) + 0x100000000) | v48);
        v51 = v46 == v50;
        if (v46 != v50) {
            v46 = v51 ? v46 : v50;
        } else {
            break;
        }
    }
L_b19:
    if (v6->f0x18_64 != 0) {
        sub_140189080(v6, v4);
    }
    a1->f0x8_64 = 0;
    return;
}
