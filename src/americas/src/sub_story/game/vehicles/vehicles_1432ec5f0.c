#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ec5f0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1403303f0.h"

uint64_t sub_1432ec5f0(struct s_1432ec5f0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v5, v7, v8, v11, v12, v14, v16, v18, v19, v21, v25, v26, v27, v29, v31, v32, v35, v36,
        v37;
    struct s_1432ec5f0_32 *v2;
    void *v3, *v4, *v13, *v28;
    struct s_1432ec5f0_34 *v6, *v9;
    uint64_t v10, v15, v22, v23, v24, v34, v38;
    struct s_1432ec5f0_35 *v17, *v20;
    struct s_1432ec5f0_33 *v30, *v33;

    v1 = a1->f0xd0_32;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a922f28;
        v3 = *(ptr_u *)&g_14ab83ec0;
        if (v2->f0x20_8 != 1) {
            v4 = (void *)v2->f0x18_64;
            v5 = *(uint32_u *)v4;
            v6 = v3 + v5;
            v7 = *(uint32_u *)((v5 != 0 ? (uint64_t)v6 : (uint64_t)v5) + 32);
            v8 = v1;
            do {
                if (v7 == v8) {
                    v9 = v6;
                    goto continue_b13;
                }
                v10 = 4;
                do {
                    v11 = *(uint32_u *)(v4 + v10);
                    v9 = v3 + v11;
                    v10 = v10 + 4;
                } while (*(uint32_u *)((v11 != 0 ? (uint64_t)v9 : (uint64_t)v11) + 32) != v8);
            continue_b13:
                a1 = *(ptr_u *)((v9->f0x19_8 == 0 ? 0 : (uint64_t)v9) + 16);
                v12 = a1->f0xd0_32;
                v8 = v12;
            } while (v8 != 0);
        } else if (v2->f0x21_8 != 1) {
            v13 = (void *)v2->f0x18_64;
            v14 = v2->f0x14_32 - 1;
            v15 = v14 >> 1;
            v16 = *(uint32_u *)(v13 + (v15 << 2));
            v17 = v3 + v16;
            v18 = *(uint32_u *)((v16 != 0 ? (uint64_t)v17 : (uint64_t)v16) + 32);
            v19 = v1;
            do {
                if (__builtin_expect(!!(v18 == v19), 1)) {
                    v20 = v17;
                    goto continue_b22;
                }
                v21 = v18;
                v22 = v15;
                v23 = 0;
                v24 = v14;
                do {
                    if (__builtin_expect(!!(v21 > v19), 0)) {
                        v24 = (uint32_t)v22 - 1;
                    } else {
                        v23 = (uint32_t)v22 + 1;
                    }
                    v22 = (uint32_t)(v23 + v24) >> 1;
                    v25 = *(uint32_u *)(v13 + (v22 << 2));
                    v20 = v3 + v25;
                    v26 = *(uint32_u *)((v25 != 0 ? (uint64_t)v20 : (uint64_t)v25) + 32);
                    v21 = v26;
                } while (v21 != v19);
            continue_b22:
                a1 = *(ptr_u *)((v20->f0x19_8 == 0 ? 0 : (uint64_t)v20) + 16);
                v27 = a1->f0xd0_32;
                v19 = v27;
            } while (v19 != 0);
        } else {
            v28 = (void *)v2->f0x18_64;
            v29 = *(uint32_u *)v28;
            v30 = v3 + v29;
            v31 = *(uint32_u *)((v29 != 0 ? (uint64_t)v30 : (uint64_t)v29) + 32);
            v32 = v1;
            do {
                if (v31 == v32) {
                    v33 = v30;
                    goto continue_b7;
                }
                v34 = 4;
                do {
                    v35 = *(uint32_u *)(v28 + v34);
                    v33 = v3 + v35;
                    v34 = v34 + 4;
                } while (*(uint32_u *)((v35 != 0 ? (uint64_t)v33 : (uint64_t)v35) + 32) != v32);
            continue_b7:
                a1 = *(ptr_u *)((v33->f0x19_8 == 0 ? 0 : (uint64_t)v33) + 16);
                v36 = a1->f0xd0_32;
                v32 = v36;
            } while (v32 != 0);
        }
    }
    v37 = a1->f0xa4_32;
    if (v37 == 0) {
        v38 = 0x3adb3357;
    } else {
        v38 = *(uint32_u *)(a1->f0xa8_64 + ((uint64_t)(a3 % v37) << 2));
    }
    *(uint32_u *)a2 = v38;
    return v38;
}
