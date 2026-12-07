#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14586be90.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/network/network_141b67370.h"
#include "americas/src/sub_story/game/network/network_141b67a00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d2c880.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/animation/animation_145a5fcd0.h"

void sub_14586be90(void *a1, uint32_t a2)
{
    uint64_t v1, v11, v12, v13, v16, v17, v18, v20, v21, v22, v24, v25, v28, v33, v34, v38, v39, v42,
        v43, v44, v47;
    uint32_t v2, v3, v4, v5, v6, v8, v29, v31, v36, v40, v41, v48;
    struct s_14586be90_32 *v7, *v14, *v15, *v45, *v49;
    struct s_14586be90_33 *v9;
    struct class_14663bde0 *v10;
    struct class_14663bde0 *v19, *v46, *v50;
    struct s_14586be90_34 *v23;
    void *v26, *v27, *v30, *v32, *v35, *v37;
    uint64_t local_90;
    uint8_t local_88[32];
    uint8_t local_68[40];

    if (a2 == 0) {
        sub_144d2cd60(a1); return;
    }
    if (a2 < 8) {
        v1 = 8;
    } else {
        v2 = a2 - 1;
        v3 = (v2 >> 1) | v2;
        v4 = (v3 >> 2) | v3;
        v5 = (v4 >> 4) | v4;
        v6 = (v5 >> 8) | v5;
        v1 = ((v6 >> 16) | v6) + 1;
    }
    v7 = *(ptr_u *)a1;
    v8 = (uint32_t)(v1 << 2) / 5;
    if ((void *)v7 != &g_14abcaa20) {
        v9 = (struct s_14586be90_33 *)v7->f0x0_64;
    } else {
        v10 = *(ptr_u *)&g_14abcc310;
        v9 = (struct s_14586be90_33 *)v10->vt->vf15__purecall(v10, a1);
    }
    if (v9 == NULL) {
        v9 = *(ptr_u *)&g_14abcc310;
    }
    v11 = (uint64_t)v8 << 5;
    v12 = v9->f0x40_64 << 1;
    v13 = ((uint64_t)(uint32_t)v1 << 4) + v11 + ((((v12 + ((uint64_t)((v8 + 64) >> 6) << 3) + 71) & 0xfffffffffffffff8) + (v11 + ((uint64_t)v8 << 3)) + 31) & 0xffffffffffffffe0);
    v14 = (struct s_14586be90_32 *)VCALL(v9, 9)(v9, v13, v12, 0);
    memset(v14, 0, v13);
    if (v14 != NULL) {
        v14->f0x0_64 = (uint64_t)v9;
        v14->f0x8_64 = 0;
        sub_141b67a00((void *)v14 + 16, (uint32_t)v1, v8);
    }
    v15 = *(ptr_u *)a1;
    if ((void *)v15 == &g_14abcaa20) {
        *(ptr_u *)a1 = v14;
        return;
    }
    *(ptr_u *)&local_88[24] = v15;
    v16 = v15->f0x10_64;
    *(ptr_u *)local_68 = (void *)v15 + 64;
    *(uint64_u *)&local_68[8] = (int64_t)(v16 - (uint64_t)&v15->f0x40_64) >> 3;
    *(uint64_u *)&local_68[16] = 0;
    *(uint64_u *)&local_68[32] = v15->f0x40_64;
    sub_145a5fcd0(local_68);
    v17 = *(uint64_u *)&local_68[8];
    v18 = *(uint64_u *)&local_68[16];
    if (v18 >= v17) {
        v19 = *(ptr_u *)&g_14abcc310;
        v19->vt->vf12__purecall(v19, v15);
    } else {
        v20 = *(uint64_u *)local_68;
        v21 = *(uint64_u *)&local_68[24];
        v22 = *(uint64_u *)&local_68[32];
        *(uint64_u *)&local_88[16] = *(uint64_u *)&local_88[24];
        *(uint64_u *)&local_88[8] = v20;
        local_90 = v17;
        do {
            v23 = *(ptr_u *)&local_88[16];
            v24 = v18 << 11;
            v25 = v21 << 5;
            v26 = (void *)(v23->f0x20_64 + v24 + v25);
            v27 = (void *)(v24 + v23->f0x28_64 + v25);
            v28 = *(uint64_u *)((v18 << 9) + *(uint64_u *)(*(uint64_u *)a1 + 16) + (v21 << 3));
            sub_141b67820(v14, local_88, v26, v27, v28);
            v29 = v14->f0x30_32;
            v30 = (void *)v14->f0x38_64;
            v31 = (uint32_t)v28 & v29;
            v32 = v30 + ((uint64_t)v31 << 4);
            v33 = *(uint64_u *)v32;
            if (v33 != -1) {
                v34 = v31;
                do {
                    v34 = v29 & ((uint32_t)v34 + 1);
                    v35 = v30 + (v34 << 4);
                } while (*(uint64_u *)v35 != -1);
                v36 = v29 & *(uint32_u *)(v14->f0x10_64 + (v33 << 3));
                if (v31 == v36) {
                    *(uint64_u *)v35 = *(uint64_u *)local_88;
                    v37 = v32 + 8;
                    *(uint64_u *)(v35 + 8) = *(uint64_u *)v37;
                    *(uint64_u *)v37 = v34;
                    goto L_b16;
                }
                v38 = v36;
                do {
                    v39 = (uint64_t)v30 + (v38 << 4) + 8;
                    v38 = *(uint64_u *)v39;
                } while (v38 != v31);
                *(uint128_u *)v35 = *(uint128_u *)v32;
                *(uint64_u *)v39 = v34;
            }
            *(uint64_u *)v32 = *(uint64_u *)local_88;
            *(uint64_u *)(v32 + 8) = 0xffffffffffffffff;
        L_b16:
            v40 = *(uint32_u *)v26;
            if ((v40 & 0x1e) > 9) {
                if ((v40 >> 9) & 1) {
                    sub_141a1bbd0(v26);
                } else {
                    sub_145282af0(v26);
                }
            }
            v41 = *(uint32_u *)v27;
            v42 = local_90;
            if ((v41 & 0x1e) >= 10) {
                if ((v41 >> 9) & 1) {
                    sub_141a1bbd0(v27);
                } else {
                    sub_145282af0(v27);
                }
            }
            if (v18 >= v42) continue;
            if (v21 > 62) {
                v43 = v18 + 1;
                if (v43 >= v42) {
                    v18 = v43;
                    v42 = local_90;
                    continue;
                }
                v22 = *(uint64_u *)(*(uint64_u *)&local_88[8] + (v18 << 3) + 8);
                v18 = v43;
                v42 = local_90;
            } else {
                v22 = v22 & ~((uint64_t)1 << (v21 & 0x3f));
            }
            for (; v22 == 0; v22 = *(uint64_u *)(*(uint64_u *)&local_88[8] + (v18 << 3) + 8), v18 = v44) {
                v44 = v18 + 1;
                if (v44 < v42) continue;
                v45 = *(ptr_u *)a1;
                v46 = *(ptr_u *)&g_14abcc310;
                v46->vt->vf12__purecall(v46, v45);
                *(ptr_u *)a1 = v14;
                return;
            }
            v47 = -v22 & v22;
            v48 = ((uint32_t)((v47 & 0xcccccccccccccccc) != 0) << 1) + ((uint64_t)(((v47 & 0xf0f0f0f0f0f0f0f0) != 0) | (uint32_t)(((uint32_t)((v47 & 0xffff0000ffff0000) != 0) << 2) + ((uint64_t)(v47 >> 32 != 0) << 3) + ((uint64_t)((v47 & 0xff00ff00ff00ff00) != 0) << 1))) << 2);
            v21 = ((v47 & 0xaaaaaaaaaaaaaaaa) != 0) | (uint64_t)v48;
        } while (v18 < v42);
        v49 = *(ptr_u *)a1;
        v50 = *(ptr_u *)&g_14abcc310;
        v50->vt->vf12__purecall(v50, v49);
    }
    *(ptr_u *)a1 = v14;
    return;
}
