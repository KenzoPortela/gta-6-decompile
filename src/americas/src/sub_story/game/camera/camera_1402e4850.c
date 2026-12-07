#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1402e4850.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/camera/camera_1402e4480.h"
#include "americas/src/sub_story/game/camera/camera_142be26a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/audio/audio_145233330.h"
#include "americas/src/sub_story/game/camera/camera_14549f490.h"

void sub_1402e4850(struct s_1402e4850_0 *a1, struct s_1402e4850_1 *a2)
{
    uint32_t v1, v3, v4, v8, v10, v11, v14, v16, v17, v18, v20, v22, v37;
    void *v2, *v6, *v12, *v15, *v19, *v21, *v33, *v34, *v41, *v50, *v51;
    uint64_t v5, v7, v23, v32, v39, v49;
    uint128_t v9, v13;
    uint8_t v24;
    struct s_144deb740_0 *v25;
    struct s_1402e4850_32 *v26;
    struct s_1402e4850_33 *v27;
    int32_t v28, v29, v30, v31, v35, v36, v38, v42, v43, v45, v46, v47, v48, v52, v53;
    struct s_1402e4850_34 *v40;
    struct s_1402e4850_35 *v44;
    uint8_t local_12c[20];
    uint64_t local_118;
    uint8_t local_110[44];
    uint8_t local_dc[20];
    uint8_t local_c8[44];

    local_118 = (uint64_t)a2;
    if (a2 == NULL) {
        return;
    }
    if (a2->f0x20_32 == 0) {
        return;
    }
    v1 = a1->f0x200_32;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == 0) {
        v3 = 0x3f800000;
    } else {
        v4 = v1 - 1;
        v5 = (((uint64_t)a2 >> 33) ^ (uint64_t)a2) * 0xff51afd7ed558ccd;
        v6 = (void *)a1->f0x208_64;
        v7 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
        v8 = (v7 >> 33) ^ v7;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & v4;
            v12 = v6 + (uint64_t)v11 * 272;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = v12 + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (*(uint64_u *)(v15 + (v17 << 4)) != (uint64_t)a2) goto continue_1402e4963;
                    if ((v17 | (v11 << 4)) == -1) {
                        v3 = 0x3f800000;
                        goto break_b14;
                    }
                    if ((a1->f0x28d_8 & 4) != 0) {
                        sub_1402e4480((void *)a1 + 512, local_110, &local_118);
                        v18 = *(uint32_u *)&local_110[12];
                        v19 = *(ptr_u *)(((v18 & 0xf) << 4) + ((uint64_t)(v18 >> 4) * 272 + *(uint64_u *)local_110) + 24);
                        VCALL(v19, 3)(v19);
                    }
                    sub_1402e4480((void *)a1 + 512, local_110, &local_118);
                    v20 = *(uint32_u *)&local_110[12];
                    v21 = *(ptr_u *)(((v20 & 0xf) << 4) + ((uint64_t)(v20 >> 4) * 272 + *(uint64_u *)local_110) + 24);
                    v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v21, 1))(v21);
                    goto break_b14;
                continue_1402e4963:
                    v22 = (v16 - 1) & v16;
                    v16 = v22;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                v3 = 0x3f800000;
                break;
            }
            v10 = v11 + 1;
        }
    }
break_b14:
    v23 = class_1462e6510__vf36((struct class_1462e6510 *)v2);
    v24 = *(uint8_t *)(v23 + *(uint8_t *)&g_14abc3b50 + 192);
    if (v24 == 255) {
        v25 = (struct s_144deb740_0 *)sub_142be26a0(*(uint64_u *)&g_149e482a0, v2);
    } else {
        v26 = *(ptr_u *)(v23 + ((uint64_t)v24 << 3) + 16);
        if (v26 == NULL) {
            v25 = (struct s_144deb740_0 *)sub_142be26a0(*(uint64_u *)&g_149e482a0, v2);
        } else {
            v25 = (struct s_144deb740_0 *)v26->f0x80_64;
        }
    }
    *(uint64_u *)local_110 = a2->f0x40_64;
    *(uint64_u *)&local_110[8] = 0xffffffff;
    *(uint64_u *)&local_110[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_110[24] = 0;
    *(uint64_u *)&local_110[32] = 0xbf800000bf800000;
    *(uint32_u *)&local_110[40] = 0x687ad00d;
    sub_144dd6e40(local_110);
    v27 = *(ptr_u *)local_110;
    v28 = *(uint32_u *)&local_110[8];
    v29 = v27->f0x1c_32 & 0x7fffffff;
    if (((v28 >= v29) | (v28 < *(int32_u *)&local_110[16])) == 0) {
        if (v25 == NULL) {
            v30 = v28;
            v31 = v29;
            do {
                v32 = v27->f0x20_64;
                if (v32 == 1) break;
                if (v32 == 0xffffffffffffffe0 - (uint64_t)v27) break;
                v33 = (void *)a1->f0x218_64;
                v34 = (void *)v27 + 32 + v32 + (uint64_t)(uint32_t)((int32_t)(v30 + *(uint32_u *)&local_110[12]) % v31) * 80;
                *(uint32_u *)local_12c = a1->f0x284_32;
                *(uint32_u *)&local_12c[4] = 0;
                *(uint64_u *)&local_12c[8] = 0xbf8000003f800000;
                *(uint32_u *)&local_12c[16] = v3;
                sub_144e4df30(v33 + 24, *(uint32_u *)(v34 + 64), v34, local_12c);
                sub_14549f490(local_110);
                v35 = *(uint32_u *)&local_110[8];
                if (v35 < *(int32_u *)&local_110[16]) break;
                v27 = *(ptr_u *)local_110;
                v36 = v27->f0x1c_32 & 0x7fffffff;
                v30 = v35;
                v31 = v36;
            } while (v30 < v31);
        } else {
            v37 = v28;
            v38 = v29;
            for (;;) {
                v39 = v27->f0x20_64;
                if (v39 == 1) break;
                if (v39 == 0xffffffffffffffe0 - (uint64_t)v27) break;
                v40 = (struct s_1402e4850_34 *)sub_145233330(v25, (void *)v27 + 32 + v39 + (uint64_t)(uint32_t)((int32_t)(v37 + *(uint32_u *)&local_110[12]) % v38) * 80, a1->f0x284_32, 0);
                if ((uint8_t)sub_144deb740(v25, v40, a1->f0x284_32, 1.0f) != 0) {
                    v41 = (void *)a1->f0x218_64;
                    *(uint32_u *)local_12c = a1->f0x284_32;
                    *(uint32_u *)&local_12c[4] = 0;
                    *(uint64_u *)&local_12c[8] = 0xbf8000003f800000;
                    *(uint32_u *)&local_12c[16] = v3;
                    sub_144e4df30(v41 + 24, v40->f0x40_32, v40, local_12c);
                }
                sub_14549f490(local_110);
                v42 = *(uint32_u *)&local_110[8];
                if (v42 < *(int32_u *)&local_110[16]) break;
                v27 = *(ptr_u *)local_110;
                v43 = v27->f0x1c_32 & 0x7fffffff;
                if (v42 >= v43) break;
                v37 = v42;
                v38 = v43;
            }
        }
    }
    *(uint64_u *)local_c8 = a2->f0x40_64;
    *(uint64_u *)&local_c8[8] = 0xffffffff;
    *(uint64_u *)&local_c8[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_c8[24] = 0;
    *(uint64_u *)&local_c8[32] = 0xbf800000bf800000;
    *(uint32_u *)&local_c8[40] = 0xf4cd3218;
    sub_144dd6e40(local_c8);
    v44 = *(ptr_u *)local_c8;
    v45 = *(uint32_u *)&local_c8[8];
    v46 = v44->f0x1c_32 & 0x7fffffff;
    if (((v45 >= v46) | (v45 < *(int32_u *)&local_c8[16])) != 0) {
        return;
    }
    v47 = v45;
    v48 = v46;
    do {
        v49 = v44->f0x20_64;
        if (v49 == 1 || v49 == 0xffffffffffffffe0 - (uint64_t)v44) break;
        v50 = (void *)a1->f0x218_64;
        v51 = (void *)v44 + 32 + v49 + (uint64_t)(uint32_t)((int32_t)(v47 + *(uint32_u *)&local_c8[12]) % v48) * 80;
        *(uint32_u *)local_dc = a1->f0x284_32;
        *(uint32_u *)&local_dc[4] = 0;
        *(uint64_u *)&local_dc[8] = 0xbf8000003f800000;
        *(uint32_u *)&local_dc[16] = v3;
        sub_144e4df30(v50 + 24, *(uint32_u *)(v51 + 64), v51, local_dc);
        sub_14549f490(local_c8);
        v52 = *(uint32_u *)&local_c8[8];
        if (v52 < *(int32_u *)&local_c8[16]) break;
        v44 = *(ptr_u *)local_c8;
        v53 = v44->f0x1c_32 & 0x7fffffff;
        v47 = v52;
        v48 = v53;
    } while (v47 < v48);
    return;
}
