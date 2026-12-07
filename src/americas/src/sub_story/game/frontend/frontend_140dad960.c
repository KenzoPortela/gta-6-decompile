#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140dad960.h"
#include "americas/src/sub_story/game/streaming/streaming_1400076c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14001bd40.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/system/system_1454e3820.h"

uint64_t sub_140dad960(struct class_1465e5e40 *a1, struct s_14001bd40_0 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v25, v26, v36, v37, v38;
    uint32_t v2, v3, v5, v6, v7, v8, v10, v11, v12, v13, v16, v18, v19, v20, v21, v22, v23, v24, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v40;
    void *v4, *v14, *v17, *v39;
    uint8_t v9;
    uint128_t v15;
    uint32_t local_74;
    uint8_t local_70[17];

    v1 = sub_14001bd40(a2, a4);
    local_74 = v1;
    if ((uint32_t)v1 == -1) {
        return v1;
    }
    sub_1454e3820((void *)a1 + 704, local_70, &local_74);
    if (*(uint8_t *)&local_70[16] == 1) {
        v2 = *(uint32_u *)&local_70[12];
        *(uint32_u *)((uint64_t)(v2 >> 4) * 80 + *(uint64_u *)local_70 + ((uint64_t)(v2 & 0xf) << 2) + 16) = v1;
    }
    sub_1454e3820((void *)a1 + 720, local_70, &local_74);
    if (*(uint8_t *)&local_70[16] == 1) {
        v3 = *(uint32_u *)&local_70[12];
        *(uint32_u *)((uint64_t)(v3 >> 4) * 80 + *(uint64_u *)local_70 + ((uint64_t)(v3 & 0xf) << 2) + 16) = v1;
    }
    v4 = (void *)a1 + 752;
    v5 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = v7 >> 7;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = a1->f0x2e0_32;
    if (v10 == 0) {
        __trap("bp");
    }
    v11 = v10 - 1;
    v12 = v8;
    for (;;) {
        v13 = v12 & v11;
        v14 = v4 + (uint64_t)v13 * 1424;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v16 != 0) {
            v17 = v14 + 16;
            v18 = (uint16_t)v16;
            do {
                v19 = ctz32(v18);
                if (*(uint32_u *)(v17 + (uint64_t)v19 * 88) != a3) goto continue_140dada9c;
                v20 = v10 << 4;
                v21 = v19 | (v13 << 4);
                if (v21 == v20) {
                    v22 = v20;
                } else {
                    v23 = v21;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v23 >> 4) * 1424 + (v23 & 0xf)))) {
                            v22 = v23;
                            goto L_b21;
                        }
                        v24 = v23 + 1;
                        v23 = v24;
                    } while (v20 != v23);
                    v22 = v20;
                }
            L_b21:
                v25 = v22 >> 4;
                v26 = v22 & 0xf;
                goto break_b22;
            continue_140dada9c:
                v27 = (v18 - 1) & v18;
                v18 = v27;
            } while (v18 != 0);
        }
        v28 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
        if (v28 == 0) goto continue_140dadab1;
        v29 = a1->f0x2e4_32;
        if (v29 == v10 * 1392 / 100) {
            __trap("bp");
        }
        v30 = ctz32(v28);
        v31 = v10 << 4;
        v32 = (v13 << 4) | v30;
        *(uint8_t *)(v14 + v30) = v9;
        a1->f0x2e4_32 = v29 + 1;
        if (v32 == v31) {
            v33 = v31;
        } else {
            v34 = v32;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v34 >> 4) * 1424 + (v34 & 0xf)))) {
                    v33 = v34;
                    goto L_b30;
                }
                v35 = v34 + 1;
                v34 = v35;
            } while (v31 != v34);
            v33 = v31;
        }
    L_b30:
        v26 = v33 & 0xf;
        v25 = v33 >> 4;
        v36 = v26 * 88 + (v25 * 1424 + (uint64_t)v4);
        *(uint32_u *)(v36 + 16) = a3;
        *(uint64_u *)(v36 + 20) = 19;
        break;
    continue_140dadab1:
        v12 = v13 + 1;
    }
break_b22:
    v37 = v26 * 88;
    v38 = v37 + ((uint64_t)v4 + v25 * 1424);
    v39 = (void *)(v38 + 24);
    v40 = *(uint32_u *)v39;
    *(uint32_u *)v39 = v40 + 1;
    *(uint32_u *)(v38 + ((uint64_t)v40 << 2) + 28) = v1;
    return v37;
}
