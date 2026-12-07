#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14223bbe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_14223bbe0(struct s_14223bbe0_0 *a1, struct s_14223bbe0_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1, v2;
    struct s_14223bbe0_32 *v3;
    uint32_t v4, v5, v6, v7, v14, v15, v17, v23, v26, v27, v34, v35, v37, v43;
    int32_t v8, v28;
    uint64_t v9, v10, v18, v19, v25, v29, v30, v36, v39, v45;
    void *v11, *v16, *v22, *v31, *v38, *v42, *v46;
    struct s_14223bbe0_33 *v12, *v13;
    struct s_14223bbe0_34 *v20, *v21;
    struct s_14223bbe0_35 *v24;
    struct s_14223bbe0_36 *v32, *v33;
    struct s_14223bbe0_37 *v40, *v41;
    struct s_14223bbe0_38 *v44;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = a5;
    v2 = a2->f0x30_8;
    local_4c = a4;
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
    v4 = a1->f0xb8_32;
    v5 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    v6 = ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000) | ((((uint32_t)v2 & 0x1f) << 17) | v5);
    if (v4 != 0) {
        v7 = v4;
    } else {
        v8 = (uint32_t)sub_1400f6200(10);
        a1->f0xb8_32 = v8;
        a1->f0xb0_64 = sub_144f97130(v8 > -1 ? (uint64_t)(uint32_t)v8 << 3 : 0xffffffffffffffff);
        if (v8 != 0) {
            v9 = 0;
            do {
                *(uint64_u *)(a1->f0xb0_64 + (v9 << 3)) = 0;
                v9 = v9 + 1;
            } while ((uint32_t)v8 != v9);
        }
        a1->f0xc7_8 = 1;
        v7 = v8;
    }
    v10 = v6 % v7;
    v11 = (void *)a1->f0xb0_64;
    v12 = *(ptr_u *)(v11 + (v10 << 3));
    v13 = v12;
    while (v13 != NULL) {
        if (v6 == v13->f0x0_32) {
            v14 = a4;
            goto L_b25;
        }
        v13 = (struct s_14223bbe0_33 *)v13->f0x20_64;
    }
    v15 = a1->f0xc0_32 + 1;
    a1->f0xc0_32 = v15;
    if (v15 != v7) {
        v14 = a4;
    } else {
        if (a1->f0xc7_8 == 0) {
            v16 = v11;
            v14 = a4;
        } else {
            v17 = (uint32_t)sub_1400f6200(v7);
            v18 = (uint64_t)v17 << 3;
            local_48 = v18;
            v16 = (void *)sub_144f97130((int32_t)v17 > -1 ? v18 : 0xffffffffffffffff);
            memset(v16, 0, v18);
            v19 = 0;
            do {
                v20 = *(ptr_u *)(v11 + (v19 << 3));
                while (v20 != NULL) {
                    v21 = (struct s_14223bbe0_34 *)v20->f0x20_64;
                    v22 = v16 + ((uint64_t)(v20->f0x0_32 % v17) << 3);
                    v20->f0x20_64 = *(uint64_u *)v22;
                    *(ptr_u *)v22 = v20;
                    v20 = v21;
                }
                v19 = v19 + 1;
            } while (v19 != v7);
            a1->f0xb8_32 = v17;
            if (v11 == NULL) {
                v23 = v17;
            } else {
                sub_144d9c130(v11);
                v23 = a1->f0xb8_32;
            }
            a1->f0xb0_64 = (uint64_t)v16;
            v10 = v6 % v23;
            v11 = v16;
            v14 = a4;
        }
        v12 = *(ptr_u *)(v16 + (v10 << 3));
    }
    v24 = (struct s_14223bbe0_35 *)sub_144f97130(40);
    if (v24 != NULL) {
        v24->f0x0_32 = v6;
        v24->f0x1f_8 = 0;
        v24->f0x18_32 = 0;
        *(uint128_u *)((void *)v24 + 8) = 0;
        v24->f0x20_64 = (uint64_t)v12;
    }
    v25 = v10 << 3;
    *(ptr_u *)(v11 + v25) = v24;
    v13 = *(ptr_u *)(a1->f0xb0_64 + v25);
L_b25:
    v26 = v13->f0x10_32;
    if (v26 != 0) {
        v27 = v26;
    } else {
        v28 = (uint32_t)sub_1400f6200(10);
        v13->f0x10_32 = v28;
        v13->f0x8_64 = sub_144f97130(v28 > -1 ? (uint64_t)(uint32_t)v28 << 3 : 0xffffffffffffffff);
        if (v28 != 0) {
            v29 = 0;
            do {
                *(uint64_u *)(v13->f0x8_64 + (v29 << 3)) = 0;
                v29 = v29 + 1;
            } while ((uint32_t)v28 != v29);
        }
        v13->f0x1f_8 = 1;
        v27 = v28;
    }
    v30 = a3 % v27;
    v31 = (void *)v13->f0x8_64;
    v32 = *(ptr_u *)(v31 + (v30 << 3));
    v33 = v32;
    while (v33 != NULL) {
        if (v33->f0x0_32 == a3) goto L_b47;
        v33 = (struct s_14223bbe0_36 *)v33->f0x8_64;
    }
    v34 = v13->f0x18_32 + 1;
    v13->f0x18_32 = v34;
    if (v34 == v27 && v13->f0x1f_8 != 0) {
        v35 = (uint32_t)sub_1400f6200(v27);
        v36 = (uint64_t)v35 << 3;
        v31 = (void *)sub_144f97130((int32_t)v35 > -1 ? v36 : 0xffffffffffffffff);
        memset(v31, 0, v36);
        v37 = v13->f0x10_32;
        v38 = (void *)v13->f0x8_64;
        if (v37 != 0) {
            v39 = 0;
            do {
                v40 = *(ptr_u *)(v38 + (v39 << 3));
                while (v40 != NULL) {
                    v41 = (struct s_14223bbe0_37 *)v40->f0x8_64;
                    v42 = v31 + ((uint64_t)(v40->f0x0_32 % v35) << 3);
                    v40->f0x8_64 = *(uint64_u *)v42;
                    *(ptr_u *)v42 = v40;
                    v40 = v41;
                }
                v39 = v39 + 1;
            } while (v39 != v37);
        }
        v13->f0x10_32 = v35;
        if (v38 == NULL) {
            v43 = v35;
        } else {
            sub_144d9c130(v38);
            v43 = v13->f0x10_32;
        }
        v13->f0x8_64 = (uint64_t)v31;
        v30 = a3 % v43;
        v32 = *(ptr_u *)(v31 + (v30 << 3));
    }
    v44 = (struct s_14223bbe0_38 *)sub_144f97130(16);
    if (v44 != NULL) {
        v44->f0x0_32 = a3;
        v44->f0x4_16 = 0;
        v44->f0x8_64 = (uint64_t)v32;
    }
    v45 = v30 << 3;
    *(ptr_u *)(v31 + v45) = v44;
    v33 = *(ptr_u *)(v13->f0x8_64 + v45);
L_b47:
    if (v14 == 1) {
        v46 = (void *)v33 + 4;
    } else {
        if (v14 != 0) {
            return;
        }
        v46 = (void *)v33 + 5;
    }
    *(uint8_t *)v46 = v1;
    return;
}
