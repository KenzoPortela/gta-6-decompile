#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402b7ec0.h"
#include "unsorted/1402b7e80.h"
#include "unsorted/140643cd0.h"
#include "unsorted/141d49650.h"
#include "unsorted/144daa220.h"
#include "unsorted/144efc720.h"
#include "unsorted/144fc2180.h"
#include "unsorted/1454524e0.h"

int32_t sub_1402b7ec0(uint32_t a1, struct s_1402b7ec0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    uint8_t v1, v2;
    uint64_t v3, v18, v20, v24, v25, v30, v32, v34, v35, v36, v39, v40, v48, v55;
    void *v4, *v5, *v6, *v7, *v13, *v23, *v27, *v28, *v29, *v31, *v33, *v37, *v38, *v41, *v42, *v43, *v49;
    uint32_t v8, v9, v10, v11, v12, v14, v15, v16, v19, v21, v22, v26, v44, v45, v46, v47, v50, v51, v52,
        v53;
    bool v17, v54;
    uint64_t local_260;
    uint64_t local_258;
    uint64_t local_250;
    uint8_t local_248[8];
    uint8_t local_148[264];

    if ((uint16_t)a1 == 0xffff) {
        return 0;
    }
    v1 = a2->f0x1_8;
    v2 = a2->f0x0_8;
    v3 = a1;
    v4 = (void *)sub_144efc9f0(*(uint64_u *)&g_1498d4b30, a1);
    v5 = *(ptr_u *)&g_147bc7f80;
    v6 = (void *)((uint64_t)v5 + 0x11e30c);
    v7 = (void *)((uint64_t)v5 + 0x11e310);
    if (*(uint32_u *)v6 == *(uint32_u *)v7) {
        return 0;
    }
    v8 = a6;
    v9 = v2 + (uint32_t)v1;
    do {
        v10 = *(uint32_u *)((uint64_t)v5 + 0x11e308);
        v11 = v10 - 1;
        do {
            v12 = *(uint32_u *)v6;
            v13 = (void *)((uint64_t)v5 + 0x11e318);
            v14 = v12 + 1;
            v15 = *(uint32_u *)(*(uint64_u *)v13 + ((uint64_t)(v12 & v11) << 2));
            if (v15 != v14) continue;
            v16 = *(uint32_u *)v6;
            v17 = v12 == v16;
            *(uint32_u *)v6 = v17 ? v14 : v16;
            if (!v17) continue;
            v18 = (uint64_t)((uint32_t)(v17 ? (uint64_t)v12 : (uint64_t)v16) & v11) << 2;
            v19 = *(uint32_u *)(*(uint64_u *)((uint64_t)v5 + 0x11e320) + v18);
            *(uint32_u *)(*(uint64_u *)v13 + v18) = v12 + v10;
            v20 = (uint16_t)v19;
            v21 = (v19 >> 16) + 1;
            v22 = ((uint16_t)v21 != 0 ? v21 << 16 : 0x10000) | (uint16_t)v19;
            if (v22 == 0) {
                return 0;
            }
            v23 = *(ptr_u *)&g_147bc7f80;
            local_250 = v20;
            v24 = v20 * 568;
            v25 = a5;
            v26 = v8 & 0x20;
            v27 = v23 + v24;
            local_258 = (uint64_t)v23;
            local_260 = v24;
            *(uint8_t *)(v27 + 8) = 0;
            v28 = v27 + 12;
            *(uint32_u *)v28 = a1;
            *(uint64_u *)(v27 + 48) = 0xffffffffffffffff;
            *(uint64_u *)(v27 + 40) = 0;
            *(uint32_u *)(v27 + 104) = v9;
            *(uint64_u *)(v27 + 24) = a3;
            *(uint64_u *)(v27 + 56) = a4;
            *(uint64_u *)(v27 + 64) = v25;
            *(uint128_u *)(v27 + 72) = 0;
            v29 = v27 + 96;
            *(ptr_u *)v29 = v4;
            *(uint8_t *)(v27 + 368) = (uint8_t)(v26 >> 5);
            if (v26 != 0) {
                v30 = 0;
            } else {
                v30 = VCALL(v4, 95)(v4, v3, v24, v19);
            }
            v31 = v27 + 392;
            *(uint32_u *)v31 = v30;
            *(uint32_u *)(v27 + 396) = 0;
            *(uint64_u *)(v27 + 384) = 0;
            if ((uint8_t)VCALL(v4, 97)(v4, v3)   == 0) {
                v32 = VCALL(v4, 92)(v4, v3);
            } else {
                VCALL(v4, 99)(v4, local_248, v3);
                v32 = VCALL(v4, 92)(v4, v3)   - 16;
            }
            v33 = v27 + 32;
            *(uint64_u *)v33 = v32;
            if (*(uint32_u *)v31 != 0) {
                if ((uint8_t)VCALL(v4, 97)(v4, *(uint32_u *)v28)   == 0) {
                    *(uint32_u *)(v27 + 400) = (uint32_t)VCALL(v4, 93)(v4, *(uint32_u *)v28);
                } else {
                    VCALL(v4, 99)(v4, local_248, *(uint32_u *)v28);
                    *(uint32_u *)(v27 + 400) = (*(uint32_u *)&local_248[4] & 0xfffffff0) + (*(uint32_u *)local_248 & 0x7ffffff0);
                }
            }
            *(uint64_u *)(v27 + 376) = *(uint64_u *)v33;
            if ((int32_t)VCALL(v4, 59)(v4)   < 8) {
                VCALL(v4, 89)(v4, *(uint32_u *)v28, local_248, 256, 0);
                sub_140643cd0();
                sub_140643cd0();
                sub_141d49b50(local_148, 256, sub_1454524e0(local_248));
                v34 = sub_144fc21d0(local_148, 0);
            } else {
                v34 = VCALL(v4, 86)(v4, *(uint32_u *)v28);
            }
            *(uint32_u *)(v27 + 16) = v34;
            if (v9 == 0) {
                v35 = 0;
            } else {
                v36 = 0;
                v37 = (void *)(local_260 + local_258 + 120);
                v35 = 0;
                do {
                    v38 = (void *)a2 + v36;
                    *(uint64_u *)(v37 - 8) = *(uint64_u *)(v38 + 24);
                    v39 = *(uint64_u *)(v38 + 32);
                    v36 = v36 + 24;
                    *(uint64_u *)v37 = v39;
                    v35 = v35 + v39;
                    v37 = v37 + 16;
                } while ((uint64_t)(v9 << 3) * 3 != v36);
            }
            v40 = *(uint64_u *)v29;
            if (v40 == *(uint64_u *)&g_147bc7fc0) {
                if ((uint8_t)VCALL(v40, 97)(v40, v3)   == 0) {
                    *(uint64_u *)v33 = v35;
                }
            }
            *(uint64_u *)(v27 + 88) = a2->f0x18_64;
            v41 = *(ptr_u *)&g_147bc7f80;
            v42 = (void *)((uint64_t)v41 + 0x11e338);
            v43 = (void *)((uint64_t)v41 + 0x11e334);
            v44 = *(uint32_u *)v42 - *(uint32_u *)v43;
            for (;;) {
                v45 = *(uint32_u *)((uint64_t)v41 + 0x11e330);
                if (v44 >= v45) break;
                v46 = v45;
                v47 = v46 - 1;
                v48 = *(uint32_u *)v42;
                for (;;) {
                    v49 = (void *)((uint64_t)v41 + 0x11e340);
                    v50 = *(uint32_u *)(*(uint64_u *)v49 + ((uint64_t)((uint32_t)v48 & v47) << 2));
                    if (v50 != (uint32_t)v48) {
                        v51 = *(uint32_u *)v42;
                        if (v50 < (uint32_t)v48) break;
                        v48 = v51;
                    } else {
                        v52 = v48 + 1;
                        v53 = *(uint32_u *)v42;
                        v54 = (uint32_t)v48 == v53;
                        *(uint32_u *)v42 = v54 ? v52 : v53;
                        v48 = v54 ? v48 : (uint64_t)v53;
                        if (v54) {
                            v55 = (uint64_t)((uint32_t)v48 & v47) << 2;
                            *(uint32_u *)(*(uint64_u *)((uint64_t)v41 + 0x11e348) + v55) = v22;
                            *(uint32_u *)(*(uint64_u *)v49 + v55) = v52;
                            sub_144daa220(*(uint64_u *)&g_147bc7f68, 1);
                            return local_250 + 1;
                        }
                    }
                }
                v44 = v51 - *(uint32_u *)v43;
            }
            __trap("bp");
        } while (v14 <= v15);
    } while (*(uint32_u *)v6 != *(uint32_u *)v7);
    return 0;
}
