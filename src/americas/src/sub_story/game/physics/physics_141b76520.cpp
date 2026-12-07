#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141b76520.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/task/ai_1417b3de0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b76890.h"
#include "americas/src/sub_story/game/renderer/renderer_14448cd00.h"
#include "americas/src/sub_story/game/renderer/renderer_14448cda0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14448ce40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14448cee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14448cf80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14448d020.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14448d0c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14448d160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14448d1d0.h"
#include "americas/src/sub_story/game/peds/peds_145b763b0.h"

uint64_t class_1466230b0::vf0(uint16_t a2, uint32_t a3, uint16_t a4, uint8_t a5)
{
    uint32_t v1, v3, v4, v5, v6, v8, v9, v12, v13, v14, v15, v16, v18, v26, v27, v28, v29, v30, v33, v34,
        v37, v38, v39, v40, v41, v44;
    void *v2, *v10, *v19, *v23, *v25, *v31, *v35;
    uint128_t v7, v11, v32, v36;
    uint64_t v17, v20, v21, v22, v24, v42, v43, v45, v46;
    uint16_t local_44;
    uint16_t local_42;
    uint8_t local_40[17];

    local_42 = a4;
    local_44 = a2;
    v1 = this->f0x8_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x10_64;
        v3 = v1 - 1;
        v4 = (uint32_t)a2 * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & v3;
            v10 = ((char *)(v2)) + (uint64_t)v9 * 400;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                for (;;) {
                    v14 = ctz32(v13);
                    if (*(uint16_u *)(((char *)(v10)) + (uint64_t)v14 * 24 + 16) == a2) {
                        if ((v14 | (v9 << 4)) != -1) goto L_b6;
                        goto break_b4;
                    }
                    v15 = (v13 - 1) & v13;
                    if (v15 == 0) break;
                    v13 = v15;
                }
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b4:
    sub_14110b420(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), ((struct s_1400155c0_1 *)(local_40)), &local_44);
    if (*(uint8_t *)&local_40[16] == 1) {
        v16 = *(uint32_u *)&local_40[12];
        v17 = (uint64_t)(v16 >> 4) * 400 + *(uint64_u *)local_40 + (uint64_t)(v16 & 0xf) * 24;
        *(uint16_u *)(v17 + 16) = a2;
        *(uint128_u *)(v17 + 24) = 0;
        *(uint32_u *)(v17 + 28) = 0;
    }
L_b6:
    sub_14110b420(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), ((struct s_1400155c0_1 *)(local_40)), &local_44);
    v18 = *(uint32_u *)&local_40[12];
    if (__builtin_expect(!!(*(uint8_t *)&local_40[16] != 0), 0)) {
        v19 = *(ptr_u *)local_40;
        v21 = v18 >> 4;
        v20 = v18 & 0xf;
        v22 = v21 * 400 + (uint64_t)v19;
        v23 = (void *)(v22 + v20 * 24);
        *(uint16_u *)(((char *)(v23)) + 16) = a2;
        *(uint128_u *)(((char *)(v23)) + 24) = 0;
    } else {
        v21 = v18 >> 4;
        v20 = v18 & 0xf;
        v19 = *(ptr_u *)local_40;
        v22 = __clobbered_r8;
    }
    v24 = v21 * 400 + (uint64_t)v19 + v20 * 24;
    v25 = (void *)(v24 + 24);
    v26 = *(uint32_u *)v25;
    if (v26 != 0) {
        v27 = v26 - 1;
        v28 = (uint32_t)a4 * 0x85ebca6b;
        v29 = ((v28 >> 13) ^ v28) * 0xc2b2ae35;
        v30 = (v29 >> 16) ^ v29;
        v31 = *(ptr_u *)(v24 + 32);
        v32 = (uint8_t)v30 & 0x7f;
        v33 = v30 >> 7;
        for (;;) {
            v34 = v33 & v27;
            v35 = ((char *)(v31)) + (uint64_t)v34 * 272;
            v36 = *(uint128_t *)v35;
            v37 = movemask8x16(v_eq8x16(v36, v_shuffle8x16(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v37 != 0), 0)) {
                v22 = (uint64_t)v35 + 16;
                v38 = (uint16_t)v37;
                do {
                    v39 = ctz32(v38);
                    if (*(uint16_u *)(v22 + (v39 << 4)) == a4) {
                        if ((v39 | (v34 << 4)) == -1) goto break_b14;
                        return v27;
                    }
                    v40 = (v38 - 1) & v38;
                    v38 = v40;
                } while (v38 != 0);
            }
            v41 = movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0));
            if (v41 != 0) {
                v22 = v41;
                break;
            }
            v33 = v34 + 1;
        }
    }
break_b14:
    v42 = sub_141b767e0(a3, a4, (v22 & 0xffffffffffffff00) | a5);
    if (v42 == 0) {
        return v42;
    }
    v43 = sub_141b76890(((struct s_140003fc0_0 *)(v25)), ((struct s_1400155c0_1 *)(local_40)), &local_42);
    if (*(uint8_t *)&local_40[16] != 1) {
        return v43;
    }
    v44 = *(uint32_u *)&local_40[12];
    v45 = (v44 & 0xf) << 4;
    v46 = v45 + ((uint64_t)(v44 >> 4) * 272 + *(uint64_u *)local_40);
    *(uint16_u *)(v46 + 16) = local_42;
    *(uint64_u *)(v46 + 24) = v42;
    return v45;
}

uint64_t sub_141b767e0(uint32_t a1, uint16_t a2, uint32_t a3)
{
    int32_t v1;

    v1 = a1 - 3;
    if (v1 > 23) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        return sub_145b763b0(a2, a3);
    case 1: case 2: case 3: case 15: case 16: case 17: case 18: case 19: case 20: case 22:
        break;
    case 4:
        return sub_14448d160(a2, a3);
    case 5:
        return sub_14448cd00(a2, a3);
    case 6:
        return sub_14448cda0(a2, a3);
    case 7:
        return sub_14448ce40(a2, a3);
    case 8:
        return sub_14448cee0(a2, a3);
    case 9:
        return sub_14448cf80(a2, a3);
    case 10: case 21:
        return sub_1417b3de0(a2, a3);
    case 11:
        return sub_14448d020(a2, a3);
    case 12:
        return sub_14448d0c0(a2, a3);
    case 13:
        return sub_14448d240(a2, a3);
    case 14:
        return sub_14448d2b0(a2, a3);
    case 23:
        return sub_14448d1d0(a2, a3);
    default:
        __unreachable();
    }
    return 0;
}
