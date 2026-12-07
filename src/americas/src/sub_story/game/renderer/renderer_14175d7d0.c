#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14175d7d0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140314900.h"
#include "americas/src/sub_story/game/system/system_140325270.h"
#include "americas/src/sub_story/game/script/script_14080eda0.h"
#include "americas/src/sub_story/game/renderer/renderer_14175ce30.h"
#include "americas/src/sub_story/game/task/ai_142efefe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1457bce10.h"
#include "americas/src/sub_story/game/peds/peds_1457bce20.h"
#include "americas/src/sub_story/game/peds/peds_1457bce30.h"

void sub_14175d7d0(struct s_14175d7d0_0 *a1, struct s_14175d7d0_1 *a2, struct s_14175d7d0_2 *a3)
{
    void *v1, *v5, *v7, *v9, *v10, *v12, *v14, *v25, *v30, *v33, *v34, *v36, *v39, *v40, *v42, *v45, *v46,
        *v48;
    uint64_t v2, v4, v8, v11, v13, v17, v20, v24, v27, v31, v32, v35, v37, v38, v43, v44, v47, v49;
    struct s_14175d7d0_32 *v3, *v28;
    uint32_t v6, v15, v22, v26, v29, v41;
    struct s_14175d7d0_35 *v16;
    struct s_14175d7d0_36 *v18;
    struct s_14175d7d0_37 *v19;
    struct s_14175d7d0_33 *v21;
    struct s_14175d7d0_34 *v23;
    uint8_t local_54[20];

    v1 = (void *)a2->f0x60_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (__builtin_expect(!!(a3->f0x4c_32 != 0), 0)) {
            v2 = 0;
            do {
                v3 = (struct s_14175d7d0_32 *)a3->f0x50_64;
                v4 = v2 << 6;
                v5 = (void *)v3 + v4;
                v6 = *(uint32_u *)(v5 + 4);
                if (v6 == 0) goto continue_b10;
                v7 = *(ptr_u *)(v5 + 8);
                *(uint64_u *)&local_54[4] = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 5);
                v8 = 0;
                for (;;) {
                    v9 = v7 + v8;
                    *(uint32_u *)(v9 + 20) = 0;
                    *(ptr_u *)&local_54[12] = v3;
                    v10 = v9 + 24;
                    v11 = *(uint64_u *)v10;
                    if (v11 != 0) {
                        sub_144d9c130(v11);
                    }
                    *(uint32_u *)(v9 + 16) = 0;
                    *(uint64_u *)v10 = 0;
                    *(uint32_u *)(v9 + 4) = 0;
                    v12 = v9 + 8;
                    v13 = *(uint64_u *)v12;
                    if (v13 != 0) {
                        sub_144d9c130(v13);
                    }
                    v3 = *(ptr_u *)&local_54[12];
                    *(uint32_u *)v9 = 0;
                    *(uint64_u *)v12 = 0;
                    v8 = v8 + 40;
                    if (*(uint64_u *)&local_54[4] == v8) break;
                }
            continue_b10:
                v14 = (void *)v3 + v4;
                *(uint32_u *)(v14 + 4) = 0;
                *(uint64_u *)(v14 + 16) = 0;
                sub_14175db40(v14);
                v2 = v2 + 1;
            } while (v2 < a3->f0x4c_32);
        }
        v15 = a3->f0x94_32;
        if (__builtin_expect(!!(v15 != 0), 0)) {
            v16 = (struct s_14175d7d0_35 *)a3->f0x98_64;
            v17 = ((uint64_t)v15 << 3) + ((uint64_t)v15 << 5);
            for (;;) {
                v18 = (struct s_14175d7d0_36 *)sub_142eff2e0(a2, v16->f0x24_32);
                if (__builtin_expect(!!(v18 != NULL), 1)) {
                    v19 = (struct s_14175d7d0_37 *)sub_142eff3b0(a2->f0x38_64, v18->f0x10_32);
                    if (v19 != NULL) {
                        sub_142eff3d0(v19, v16);
                        v19->f0x10_64 = sub_142eff5f0(a1->f0x454_32, a1->f0x458_64, v19->f0x4_32, v19->f0x8_64);
                    }
                }
                v16 = (void *)v16 + 40;
                v20 = v17 - 40;
                if (v17 == 40) break;
                v17 = v20;
            }
        }
        v21 = (struct s_14175d7d0_33 *)sub_1457bce20(a2->f0x58_64);
        v22 = v21->f0x4_32;
        if (v22 == 0) {
            return;
        }
        v23 = (struct s_14175d7d0_34 *)v21->f0x8_64;
        v24 = ((uint64_t)v22 << 3) + ((uint64_t)v22 << 4);
        do {
            *(uint32_u *)local_54 = 0;
            if ((uint8_t)sub_14175db50(v23, *(uint32_u *)v1, local_54) == 0) goto continue_b18;
            if ((uint8_t)sub_1457bce30(a2->f0x20_32, a2->f0x28_64, v23->f0x8_32) != 0) goto continue_b18;
            v25 = (void *)(a3->f0x50_64 + ((uint64_t)v23->f0x10_32 << 6));
            if (__builtin_expect(!!(*(uint64_u *)(v25 + 16) == 0), 1)) {
                v26 = v23->f0xc_32;
                if (((uint8_t)v26 & 8) != 0) goto continue_b18;
                v27 = sub_142eff2e0(a2, *(uint32_u *)local_54);
                if ((v26 & 6) == 2 && (uint64_t)v23 != v27) goto continue_b18;
            }
            sub_1457bce10(v25);
        continue_b18:
            v23 = (void *)v23 + 24;
            v24 = v24 - 24;
        } while (v24 != 0);
    } else {
        v28 = (struct s_14175d7d0_32 *)a3->f0x50_64;
        v29 = v28->f0x4_32;
        if (v29 != 0) {
            v30 = (void *)v28->f0x8_64;
            v31 = ((uint64_t)v29 << 3) + ((uint64_t)v29 << 5);
            v32 = 0;
            for (;;) {
                v33 = v30 + v32;
                *(uint32_u *)(v33 + 20) = 0;
                v34 = v33 + 24;
                v35 = *(uint64_u *)v34;
                if (v35 != 0) {
                    sub_144d9c130(v35);
                }
                *(uint32_u *)(v33 + 16) = 0;
                *(uint64_u *)v34 = 0;
                *(uint32_u *)(v33 + 4) = 0;
                v36 = v33 + 8;
                v37 = *(uint64_u *)v36;
                if (v37 != 0) {
                    sub_144d9c130(v37);
                }
                *(uint32_u *)v33 = 0;
                *(uint64_u *)v36 = 0;
                v32 = v32 + 40;
                if (v31 == v32) break;
            }
        }
        v28->f0x4_32 = 0;
        v28->f0x10_64 = 0;
        sub_1457bce10(v28);
        if (a3->f0x4c_32 < 2) {
            return;
        }
        v38 = 1;
        do {
            v39 = (void *)(a3->f0x50_64 + (v38 << 6));
            v40 = v39 + 4;
            v41 = *(uint32_u *)v40;
            if (v41 == 0) goto continue_b5;
            v42 = *(ptr_u *)(v39 + 8);
            v43 = ((uint64_t)v41 << 3) + ((uint64_t)v41 << 5);
            v44 = 0;
            for (;;) {
                v45 = v42 + v44;
                *(uint32_u *)(v45 + 20) = 0;
                v46 = v45 + 24;
                v47 = *(uint64_u *)v46;
                if (v47 != 0) {
                    sub_144d9c130(v47);
                }
                *(uint32_u *)(v45 + 16) = 0;
                *(uint64_u *)v46 = 0;
                *(uint32_u *)(v45 + 4) = 0;
                v48 = v45 + 8;
                v49 = *(uint64_u *)v48;
                if (v49 != 0) {
                    sub_144d9c130(v49);
                }
                *(uint32_u *)v45 = 0;
                *(uint64_u *)v48 = 0;
                v44 = v44 + 40;
                if (v43 == v44) break;
            }
        continue_b5:
            *(uint32_u *)v40 = 0;
            *(uint64_u *)(v39 + 16) = 0;
            sub_14175db40(v39);
            v38 = v38 + 1;
        } while (v38 < a3->f0x4c_32);
    }
    return;
}

void sub_14175db40(struct s_14175db40_0 *a1)
{
    a1->f0x34_8 = 1;
    return;
}

int8_t sub_14175db50(struct s_14175db50_0 *a1, uint32_t a2, void *a3)
{
    uint64_t rax;
    uint32_t v1, v2;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 != a2), 1)) {
        if (__builtin_expect(!!((a1->f0xc_8 & 1) != 0 || a1->f0x4_32 != a2), 1)) {
            return 0;
        }
        rax = 0;
        v2 = v1;
    } else {
        v2 = a1->f0x4_32;
    }
    *(uint32_u *)a3 = v2;
    return 1;
}
