#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14144f960.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/streaming/streaming_140b7c840.h"
#include "americas/src/sub_story/game/control/control_1410364b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d190c0.h"

void sub_14144f960(struct class_146395130 *a1, struct s_14144f960_1 *a2)
{
    uint64_t v1, v3, v23, v24, v25, v32, v37, v38, v43;
    void *v2, *v9, *v13, *v16, *v26, *v31, *v39;
    uint32_t v4, v5, v6, v7, v8, v11, v12, v15, v17, v18, v19, v20, v21, v22, v28, v29, v30, v33, v34,
        v35, v36, v41, v42, v44, v45, v46, v47, v48, v49, v50;
    uint128_t v10, v14, v27, v40;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    if (a2 == NULL) {
        return;
    }
    sub_142ed76f0(a2);
    v1 = VCALL(a2, 1)(a2);
    if ((uint8_t)sub_140b7cb70((uint32_t)v1) != 0) {
        return;
    }
    sub_1410364b0(a2);
    if (a2->f0x130_64 != 0) {
        sub_142eca920(a2, 0);
    }
    v2 = (void *)a1 + 0x7800;
    sub_140004b40(v2);
    v3 = VCALL(a2, 1)(a2);
    v4 = a1->f0x77c8_32;
    if (v4 != 0) {
        v5 = v4 - 1;
        v6 = (((uint32_t)v3 >> 16) ^ (uint32_t)v3) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v9 = (void *)a1->f0x77d0_64;
        v10 = (uint8_t)v8 & 0x7f;
        v11 = v8 >> 7;
        for (;;) {
            v12 = v11 & v5;
            v13 = v9 + (uint64_t)v12 * 272;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = v13 + 16;
                v17 = (uint16_t)v15;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(v16 + (v18 << 4)) != (uint32_t)v3) goto continue_14144fa66;
                    v19 = (v12 << 4) | v18;
                    if (v19 == -1) goto break_b29;
                    v20 = v19 >> 4;
                    v21 = v20;
                    v22 = v18 & 0xf;
                    v23 = v4;
                    for (;;) {
                        v24 = v20;
                        v25 = v24 * 272;
                        v26 = v9 + v25;
                        v27 = *(uint128_t *)v26;
                        v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                        v29 = v28 == 0 ? 16 : ctz32(v28);
                        if (v20 != v21) {
                            if (v29 == 0) break;
                            v30 = v23 - 1;
                            local_54 = v30;
                            local_48 = v29;
                            v31 = v26 + 16;
                            v32 = 0;
                            for (;;) {
                                v33 = *(uint32_u *)v31;
                                local_50 = (uint64_t)v31;
                                v34 = ((v33 >> 16) ^ v33) * 0x85ebca6b;
                                v35 = ((v34 >> 13) ^ v34) * 0xc2b2ae35;
                                v36 = ((v35 >> 7) ^ (v35 >> 23)) & v30;
                                if ((v21 < v36 ? (uint32_t)v23 : 0) + (v21 - v36) <= (v20 < v36 ? (uint32_t)v23 : 0) + (v20 - v36)) break;
                                v32 = v32 + 1;
                                if (v29 == v32) {
                                    v37 = v29;
                                    goto L_b20;
                                }
                                v31 = v31 + 16;
                            }
                            v38 = v22;
                            v39 = v9 + (uint64_t)v21 * 272;
                            *(uint8_t *)(v39 + v38) = *(uint8_t *)(v26 + v32);
                            *(uint128_u *)(v39 + (v38 << 4) + 16) = *(uint128_u *)v31;
                            v9 = (void *)a1->f0x77d0_64;
                            v26 = v9 + v25;
                            v40 = *(uint128_t *)v26;
                            v41 = movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0));
                            v37 = v41 == 0 ? 16 : ctz32(v41);
                        } else {
                            v37 = v29;
                            v32 = v22;
                        }
                        v42 = v37 - 1;
                        if (v42 == (uint32_t)v32) {
                            v21 = v24;
                            v22 = v32;
                        } else {
                            v43 = (uint32_t)v32;
                            *(uint8_t *)(v26 + v43) = *(uint8_t *)(v26 + v42);
                            *(uint128_u *)(v26 + (v43 << 4) + 16) = *(uint128_u *)(v26 + ((uint64_t)v42 << 4) + 16);
                            v9 = (void *)a1->f0x77d0_64;
                            v21 = v24;
                            v22 = v42;
                        }
                    L_b20:
                        if ((uint32_t)v37 != 16) break;
                        v44 = a1->f0x77c8_32;
                        v20 = (v20 + 1) & (v44 - 1);
                        v23 = v44;
                    }
                    *(uint8_t *)(v9 + (uint64_t)v21 * 272 + v22) = 128;
                    a1->f0x77cc_32 = a1->f0x77cc_32 - 1;
                    goto break_b29;
                continue_14144fa66:
                    v45 = (v17 - 1) & v17;
                    v17 = v45;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
    }
break_b29:
    v46 = a1->f0x77dc_32;
    if (v46 == a1->f0x77d8_32) {
        v47 = v46 >> 1;
        ((void (*)(FD_ANYARGS))sub_145d190c0)((void *)a1 + 0x77d8, (v46 > 1 ? v47 : 1) + v46, (uint8_t)v47);
    }
    *(ptr_u *)(a1->f0x77e8_64 + ((uint64_t)a1->f0x77e4_32 << 3)) = a2;
    v48 = a1->f0x77e4_32;
    v49 = a1->f0x77d8_32;
    v50 = v48 + 1;
    a1->f0x77e4_32 = v48 + (uint64_t)-(v50 >= v49 ? v49 : 0) + 1;
    a1->f0x77dc_32 = a1->f0x77dc_32 + 1;
    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(v2, (uint8_t)v50); return;
}
