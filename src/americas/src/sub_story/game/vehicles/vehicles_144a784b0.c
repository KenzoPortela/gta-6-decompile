#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a784b0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407959b0.h"
#include "americas/src/sub_story/game/scene/scene_141fe0690.h"
#include "americas/src/sub_story/game/animation/animation_1435e9650.h"
#include "americas/src/sub_story/game/camera/camera_144a5b3d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ec1000.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450c1070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d7150.h"

uint64_t sub_144a784b0(void *a1)
{
    return sub_144a784c0(*(uint32_u *)a1);
}

uint64_t sub_144a784c0(uint32_t a1)
{
    struct s_144a784c0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v9, v11, v14, v16, v17, v18, v19, v22, v23, v25, v26, v32, v48, v54;
    uint64_t v7, v12, v20, v21, v30, v31, v33, v38, v46, v47, v49;
    void *v8, *v10, *v13, *v15, *v24, *v34, *v45, *v53;
    uint8_t v27, v28;
    struct s_144a784c0_33 *v29;
    v256_t v35, v36, v37, v50, v51, v52;
    uint128_t v39, v40, v41, v42, v43, v44;
    uint8_t local_a8[32];
    uint8_t local_88[48];

    v1 = *(ptr_u *)&g_14a21b6a0;
    v2 = v1->f0xc_32;
    v3 = f32_to_i64_trunc(f32_round_ceil((float)(int32_t)v2 * 0.125f));
    v4 = v3 * a1;
    v5 = v3 + v4;
    v6 = v5 >= v2 ? v2 : v5;
    if (v4 >= v6) {
        return v2;
    }
    v7 = (uint64_t)a1 << 4;
    v8 = (void *)g_14a172b68 + v7;
    v9 = v4;
    do {
        v10 = (void *)v1->f0x0_64;
        v11 = v9 & 0x1ffff;
        if (((v10 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v11 << 2)) & v1->f0x30_32) != 0)) != 0) {
            v12 = v11;
            goto continue_b24;
        }
        v13 = (void *)(*(uint64_u *)(v10 + v11 * v1->f0x8_32 + 8) & 0xfffffffffffffff0);
        v12 = sub_1450c1070(v13, 0);
        if ((uint8_t)v12 == 0) goto continue_b24;
        v12 = sub_144ec1000(v13);
        if ((uint32_t)v12 == 0) goto continue_b24;
        v14 = *(uint32_u *)&g_14a172b58;
        if (v14 != 0) {
            v15 = v13 + 156;
            v16 = *(uint32_u *)v15;
            if ((v16 & 0x1ffff) != 0x1ffff) {
                v17 = v14 - 1;
                v18 = ((v16 >> 16) ^ v16) * 0x85ebca6b;
                v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
                v20 = *(uint64_u *)&g_14a172b60;
                v21 = ((v19 >> 16) ^ v19) & v17;
                v22 = *(uint32_u *)(v20 + (v21 << 4));
                v23 = v22 & 0x1ffff;
                if (((v22 == v16) | (v23 == 0x1ffff)) == 0) {
                    v24 = (void *)(v20 + 16);
                    for (;;) {
                        v21 = (uint32_t)(((v21 << 4) + (uint64_t)v24 - v20) >> 4) & v17;
                        v25 = *(uint32_u *)(v20 + (v21 << 4));
                        v26 = ~v25;
                        v27 = (v26 & 0x1ffff) != 0;
                        if (((v25 != v16) & v27) == 0) {
                            v28 = v27;
                            break;
                        }
                    }
                } else {
                    v28 = v23 != 0x1ffff;
                }
                if (v28 != 0) {
                    v29 = *(ptr_u *)(v20 + (v21 << 4) + 8);
                    v29->f0x4_32 = v12;
                    if ((uint32_t)v12 != 4) {
                        v29->f0x22_8 = 0;
                        if ((uint32_t)v12 != 2) {
                            v30 = 0;
                        } else {
                            v30 = sub_141fe0690(*(uint32_u *)v15);
                        }
                    } else {
                        v29->f0x22_8 = (uint8_t)sub_144ec4150(*(uint32_u *)v15);
                        v30 = 0;
                    }
                    v29->f0x23_8 = v30;
                    v31 = v7 + (uint64_t)g_14a172b6c;
                    v32 = *(uint32_u *)v31;
                    if (v32 == *(uint32_u *)v8) {
                        sub_1456d7b00(v8, (v32 < 2 ? 1 : v32 >> 1) + v32);
                        v33 = *(uint32_u *)v31;
                    } else {
                        v33 = v32;
                    }
                    v34 = *(ptr_u *)(g_14a172b70 + v7);
                    *(uint32_u *)v31 = v33 + 1;
                    v35 = *(v256_u *)v29;
                    v36 = *(v256_u *)((void *)v29 + 32);
                    v37 = *(v256_u *)((void *)v29 + 48);
                    v38 = (uint64_t)(uint32_t)v33 * 5;
                    v39 = trunc128_256(v37);
                    v40 = extract128_256(v37, 128);
                    v41 = trunc128_256(v36);
                    v42 = extract128_256(v36, 128);
                    v43 = trunc128_256(v35);
                    v44 = extract128_256(v35, 128);
                    goto L_b23;
                }
            }
        }
        *(uint32_u *)local_a8 = 0x1ffff;
        *(uint64_u *)&local_a8[16] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_a8[24] = 0x7f7fffff7f7fffff;
        sub_1435ebdc0(&local_88[4]);
        v45 = v13 + 156;
        *(uint32_u *)local_a8 = *(uint32_u *)v45;
        *(uint32_u *)&local_a8[4] = v12;
        if ((uint32_t)v12 != 4) {
            *(uint8_t *)&local_88[2] = 0;
            if ((uint32_t)v12 != 2) {
                v46 = 0;
            } else {
                v46 = sub_141fe0690(*(uint32_u *)v45);
            }
        } else {
            *(uint8_t *)&local_88[2] = (uint8_t)sub_144ec4150(*(uint32_u *)v45);
            v46 = 0;
        }
        *(uint8_t *)&local_88[3] = v46;
        v47 = v7 + (uint64_t)g_14a172b6c;
        v48 = *(uint32_u *)v47;
        if (v48 == *(uint32_u *)v8) {
            sub_1456d7b00(v8, (v48 < 2 ? 1 : v48 >> 1) + v48);
            v49 = *(uint32_u *)v47;
        } else {
            v49 = v48;
        }
        v50 = *(v256_u *)local_a8;
        v51 = *(v256_u *)local_88;
        v52 = *(v256_u *)&local_88[16];
        v34 = *(ptr_u *)(g_14a172b70 + v7);
        *(uint32_u *)v47 = v49 + 1;
        v38 = (uint64_t)(uint32_t)v49 * 5;
        v39 = trunc128_256(v52);
        v40 = extract128_256(v52, 128);
        v41 = trunc128_256(v51);
        v42 = extract128_256(v51, 128);
        v43 = trunc128_256(v50);
        v44 = extract128_256(v50, 128);
    L_b23:
        v12 = v38 << 4;
        v53 = v34 + v12;
        *(v256_u *)(v53 + 48) = concat256_128(v40, v39);
        *(v256_u *)(v53 + 32) = concat256_128(v42, v41);
        *(v256_u *)v53 = concat256_128(v44, v43);
    continue_b24:
        v54 = v9 + 1;
        v9 = v54;
    } while (v9 != v6);
    return v12;
}
