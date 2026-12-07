#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14498e4d0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_142d70550.h"
#include "americas/src/sub_story/game/script/script_142f6f280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_14498e4d0(struct s_14498e4d0_0 *a1, struct s_14498e4d0_1 *a2)
{
    struct s_14498e4d0_32 *v1;
    uint32_t v2, v3, v5, v7, v10, v19, v21, v26, v30, v33, v34;
    uint64_t v4, v6, v11, v15, v16, v22, v23, v24, v31, v36;
    uint8_t v8;
    void *v9, *v12, *v13, *v14, *v17, *v18, *v20, *v25, *v27, *v28, *v29, *v32, *v35;
    uint8_t local_40[17];

    v1 = (struct s_14498e4d0_32 *)a1->f0x0_64;
    v2 = v1->f0x290_32;
    if (v2 != 0) {
        v3 = a2->f0x10_32;
        if (v3 != 0) {
            v4 = v1->f0x298_64;
            v5 = v2 - 1;
            v6 = v3 & v5;
            v7 = *(uint32_u *)(v4 + v6 * 24);
            if (((v7 == v3) | (v7 == 0)) != 0) {
                v8 = v7 != 0;
            } else {
                v9 = (void *)(v4 + 24);
                do {
                    v6 = ((uint32_t)(((uint64_t)v9 + v6 * 24 - v4) >> 3) * 0xaaaaaaab) & v5;
                    v10 = *(uint32_u *)(v4 + v6 * 24);
                    v8 = v10 != 0;
                } while (v10 != 0 && v10 != v3);
            }
            if (v8 != 0) goto L_b13;
        }
    }
    sub_142f6f280((void *)v1 + 656, local_40, (void *)a2 + 16);
    if (*(uint8_t *)&local_40[16] == 0) {
        v11 = *(uint32_u *)&local_40[12];
        v12 = *(ptr_u *)local_40;
    } else {
        v11 = *(uint32_u *)&local_40[12];
        v12 = *(ptr_u *)local_40;
        *(uint128_u *)(v12 + v11 * 24 + 8) = 0;
    }
    v13 = v12 + v11 * 24;
    v14 = v13 + 8;
    *(uint32_u *)(v13 + 12) = 0;
    v15 = *(uint64_u *)(v13 + 16);
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    *(uint128_u *)v14 = 0;
L_b13:
    sub_142f6f280((void *)v1 + 656, local_40, a1->f0x8_64 + 16);
    if (*(uint8_t *)&local_40[16] == 0) {
        v16 = *(uint32_u *)&local_40[12];
        v17 = *(ptr_u *)local_40;
    } else {
        v16 = *(uint32_u *)&local_40[12];
        v17 = *(ptr_u *)local_40;
        *(uint128_u *)(v17 + v16 * 24 + 8) = 0;
    }
    v18 = v17 + v16 * 24;
    v19 = *(uint32_u *)(v18 + 12);
    if (v19 != 0) {
        v20 = *(ptr_u *)(v18 + 16);
        v21 = a2->f0x14_32;
        v22 = (uint64_t)v19 << 2;
        v23 = 0;
        do {
            if (*(uint32_u *)(v20 + v23) == v21) {
                return 0;
            }
            v23 = v23 + 4;
        } while (v22 != v23);
    }
    sub_142f6f280((void *)v1 + 656, local_40, (void *)a2 + 16);
    if (*(uint8_t *)&local_40[16] == 0) {
        v24 = *(uint32_u *)&local_40[12];
        v25 = *(ptr_u *)local_40;
        v26 = *(uint32_u *)(v25 + v24 * 24 + 8);
    } else {
        v24 = *(uint32_u *)&local_40[12];
        v25 = *(ptr_u *)local_40;
        *(uint128_u *)(v25 + v24 * 24 + 8) = 0;
        v26 = 0;
    }
    v27 = v25 + v24 * 24;
    v28 = v27 + 8;
    v29 = v27 + 12;
    v30 = *(uint32_u *)v29;
    if (v30 != v26) {
        v31 = v30;
        v32 = *(ptr_u *)(v27 + 16);
    } else {
        v33 = (v26 > 1 ? v26 >> 1 : 1) + v26;
        v32 = (void *)sub_144d9c140(4, (uint64_t)v33 << 2);
        v34 = *(uint32_u *)v29;
        if (v34 != 0) {
            memcpy(v32, *(uint64_u *)(v27 + 16), (uint64_t)v34 << 2);
        }
        v35 = v27 + 16;
        v36 = *(uint64_u *)v35;
        if (v36 != 0) {
            sub_144d9c130(v36);
        }
        *(ptr_u *)v35 = v32;
        *(uint32_u *)v28 = v33;
        v31 = *(uint32_u *)v29;
    }
    *(uint32_u *)v29 = v31 + 1;
    *(uint32_u *)(v32 + ((uint64_t)(uint32_t)v31 << 2)) = a2->f0x14_32;
    return 0;
}
