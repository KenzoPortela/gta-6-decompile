#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419a7e60.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/peds/peds_141922710.h"
#include "americas/src/sub_story/game/renderer/renderer_1419928f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1419a7e60(struct s_1419a7e60_0 *a1, void *a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v5, v7, v10, v12, v13, v15, v21, v23, v24;
    uint128_t v2, v3;
    struct s_1419a7e60_32 *v4;
    bool v6, v8;
    struct s_1419a7e60_33 *v9;
    struct s_1419a7e60_34 *v11;
    void *v14, *v17, *v22, *v25, *v29, *v31, *v32, *v33, *v35, *v37;
    uint64_t v16, v18, v26, v30, v36;
    struct s_1419a7e60_36 *v19, *v20;
    struct s_1419a7e60_35 *v27;
    uint16_t v28, v34;

    v1 = a5;
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)a2;
    v4 = (struct s_1419a7e60_32 *)sub_144f97130(64);
    v4->f0x3c_8 = 0;
    v4->f0x38_32 = a4;
    *(uint128_t *)((void *)v4 + 16) = v3;
    *(uint128_t *)((void *)v4 + 32) = v2;
    v4->f0x0_32 = 0;
    v5 = a1->f0x198_32;
    v6 = v5 == 0;
    if (!v6) {
        v7 = v1 & 0xfffffff;
        v8 = v7 != 0xfffffff;
        v9 = *(ptr_u *)(a1->f0x190_64 + ((uint64_t)((v8 ? v7 : 0xffffffff) % v5) << 3));
        for (; v9 != NULL; v9 = v9->f0x10_64) {
            v10 = v9->f0x0_32 & 0xfffffff;
            if ((uint8_t)(v8 ? (uint32_t)((v10 == v7) & (v10 != 0xfffffff)) : (uint32_t)(v10 == 0xfffffff)) != 0) {
                v11 = (struct s_1419a7e60_34 *)v9->f0x8_64;
                goto L_b14;
            }
        }
    }
    v11 = (struct s_1419a7e60_34 *)sub_144f97130(64);
    if (v11 != NULL) {
        v11->f0x0_64 = 0;
        v11->f0x8_32 = 0;
        *(uint64_u *)((void *)v11 + 16) = 0x7f7fffff7f7fffff;
        *(uint64_u *)((void *)v11 + 24) = 0x7f7fffff7f7fffff;
        *(uint64_u *)((void *)v11 + 32) = 0xff7fffffff7fffff;
        *(uint64_u *)((void *)v11 + 40) = 0xff7fffffff7fffff;
        *(uint64_u *)((void *)v11 + 48) = 0xfffffff0fffffff;
        *(uint64_u *)((void *)v11 + 56) = 0;
    }
    if (v6) {
        sub_141922710((void *)a1 + 400);
        v12 = a1->f0x198_32;
    } else {
        v12 = v5;
    }
    v13 = a1->f0x1a0_32 + 1;
    a1->f0x1a0_32 = v13;
    if (v13 != v12 || a1->f0x1a7_8 == 0) {
        v14 = (void *)a1->f0x190_64;
    } else {
        v15 = (uint32_t)sub_1400f6200(v12);
        v16 = (uint64_t)v15 << 3;
        v14 = (void *)sub_144f97130((int32_t)v15 > -1 ? v16 : 0xffffffffffffffff);
        memset(v14, 0, v16);
        v17 = (void *)a1->f0x190_64;
        if (v12 != 0) {
            v18 = 0;
            do {
                v19 = *(ptr_u *)(v17 + (v18 << 3));
                while (v19 != NULL) {
                    v20 = (struct s_1419a7e60_36 *)v19->f0x10_64;
                    v21 = v19->f0x0_32 & 0xfffffff;
                    v22 = v14 + ((uint64_t)((v21 == 0xfffffff ? 0xffffffff : v21) % v15) << 3);
                    v19->f0x10_64 = *(uint64_u *)v22;
                    *(ptr_u *)v22 = v19;
                    v19 = v20;
                }
                v18 = v18 + 1;
            } while (v18 != v12);
        }
        a1->f0x198_32 = v15;
        if (v17 == NULL) {
            v23 = v15;
        } else {
            sub_144d9c130(v17);
            v23 = a1->f0x198_32;
        }
        a1->f0x190_64 = (uint64_t)v14;
        v12 = v23;
    }
    v24 = v1 & 0xfffffff;
    v25 = v14 + ((uint64_t)((v24 != 0xfffffff ? v24 : 0xffffffff) % v12) << 3);
    v26 = *(uint64_u *)v25;
    v27 = (struct s_1419a7e60_35 *)sub_144f97130(24);
    if (v27 != NULL) {
        v27->f0x0_32 = v1;
        v27->f0x8_64 = (uint64_t)v11;
        v27->f0x10_64 = v26;
    }
    *(ptr_u *)v25 = v27;
L_b14:
    v4->f0x30_64 = (uint64_t)v11;
    v11->f0x34_32 = v1;
    v28 = v11->f0x8_16;
    v29 = (void *)v11->f0x0_64;
    if (v28 != v11->f0xa_16) {
        v30 = v28;
        v31 = v29;
    } else {
        v31 = (void *)sub_144d9c140(8, ((uint64_t)v28 << 3) + 128);
        if (v28 != 0) {
            memcpy(v31, v29, (uint32_t)v28 << 3);
        }
        if (v29 != NULL) {
            sub_144d9c130(v29);
        }
        v11->f0xa_16 = v28 + 16;
        v11->f0x0_64 = (uint64_t)v31;
        v30 = v11->f0x8_16;
    }
    v11->f0x8_16 = v30 + 1;
    *(ptr_u *)(v31 + ((uint64_t)(uint16_t)v30 << 3)) = v4;
    v32 = (void *)v11 + 16;
    *(uint128_t *)v32 = v_fmin_x86_32x4(v3, *(uint128_u *)v32);
    v33 = (void *)v11 + 32;
    *(uint128_t *)v33 = v_fmax_x86_32x4(v2, *(uint128_u *)v33);
    v34 = a1->f0x178_16;
    v35 = (void *)a1->f0x170_64;
    if (v34 != a1->f0x17a_16) {
        v36 = v34;
        v37 = v35;
    } else {
        v37 = (void *)sub_144d9c140(8, ((uint64_t)v34 << 3) + 128);
        if (v34 != 0) {
            memcpy(v37, v35, (uint32_t)v34 << 3);
        }
        if (v35 != NULL) {
            sub_144d9c130(v35);
        }
        a1->f0x17a_16 = v34 + 16;
        a1->f0x170_64 = (uint64_t)v37;
        v36 = a1->f0x178_16;
    }
    a1->f0x178_16 = v36 + 1;
    *(ptr_u *)(v37 + ((uint64_t)(uint16_t)v36 << 3)) = v4;
    return;
}
