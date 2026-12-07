#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142affb40.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_1405f2df0.h"
#include "americas/src/sub_story/game/streaming/streaming_141224220.h"
#include "americas/src/sub_story/game/script/script_142ab3d70.h"
#include "americas/src/sub_story/game/script/script_142abf290.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144db7780.h"

int32_t sub_142affb40(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v7, v8, v11, v12, v13, v14, v15, v16, v17, v19, v20, v22, v23, v24, v26,
        v27, v32, v33, v34, v37, v42, v43, v45;
    void *v2, *v9, *v30, *v40;
    uint128_t v6, v10, v31, v41;
    uint64_t v18, v21, v25, v28, v29, v35, v36, v38, v39, v44;

    sub_140004b40(&g_147bd6148);
    v1 = *(uint32_u *)&g_14a922ed0;
    v2 = *(ptr_u *)&g_14a922ed8;
    if (v1 == 0) {
        v3 = v1 << 4;
        v4 = v3;
    } else {
        v5 = v1 - 1;
        v6 = (uint8_t)a1 & 0x7f;
        v7 = a1 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = v2 + (uint64_t)v8 * 144;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(v9 + ((uint64_t)v13 << 3) + 16) != a1) goto continue_142affbb7;
                    v14 = v13 | (v8 << 4);
                    if (v14 == -1) {
                        v3 = v1 << 4;
                        v4 = v3;
                        goto L_b13;
                    }
                    v15 = v1 << 4;
                    if (v14 == v15) {
                        v4 = v14;
                        v3 = v14;
                        goto L_b13;
                    }
                    v4 = v14;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) {
                            v3 = v15;
                            goto L_b13;
                        }
                        v16 = v4 + 1;
                        if (v15 == v16) {
                            v3 = v15;
                            v4 = v3;
                            goto L_b13;
                        }
                        v4 = v16;
                    }
                continue_142affbb7:
                    v17 = (v12 - 1) & v12;
                    v12 = v17;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
        v3 = v1 << 4;
        v4 = v3;
    }
L_b13:
    v18 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
    if (v18 == (uint64_t)(v1 << 4) * 9) {
        v19 = 0;
        sub_144d9dab0(&g_147bd6148);
        return v19;
    }
    v19 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    v20 = *(uint32_u *)(v2 + (v18 + 16) + 4);
    if (v20 == -1) {
        sub_144d9dab0(&g_147bd6148);
        return v19;
    }
    v21 = sub_1405f2ef0();
    if ((uint8_t)sub_144db7780(v20, (uint32_t)v21) == 0) {
        sub_144d9dab0(&g_147bd6148);
        return v19;
    }
    if (v4 == v3) {
        v22 = v3 >> 4;
        v23 = v22;
        v24 = v3 & 0xf;
        v25 = v1;
    } else {
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) goto continue_142affc72;
            v26 = v4;
            v22 = v26 >> 4;
            v23 = v22;
            v24 = v26 & 0xf;
            v25 = v1;
            goto L_b27;
        continue_142affc72:
            v27 = v4 + 1;
            v4 = v27;
        } while (v3 != v4);
        v22 = v3 >> 4;
        v23 = v22;
        v24 = v3 & 0xf;
        v25 = v1;
    }
    for (;;) {
    L_b27:
        v28 = v22;
        v29 = v28 * 144;
        v30 = v2 + v29;
        v31 = *(uint128_t *)v30;
        v32 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
        v33 = v32 == 0 ? 16 : ctz32(v32);
        if (v22 != v23) {
            if (v33 == 0) break;
            v34 = v25 + 0x1ffffff;
            v35 = 0;
            for (;;) {
                v36 = (uint64_t)v30 + (v35 << 3) + 16;
                v37 = (*(uint32_u *)v36 >> 7) & v34;
                if (v23 - v37 + (v23 < v37 ? (uint32_t)v25 : 0) <= (v22 < v37 ? (uint32_t)v25 : 0) + (v22 - v37)) break;
                v35 = v35 + 1;
                if (v33 == v35) {
                    v38 = v33;
                    goto L_b38;
                }
            }
            v39 = v24;
            v40 = v2 + (uint64_t)v23 * 144;
            *(uint8_t *)(v40 + v39) = *(uint8_t *)(v30 + v35);
            *(uint64_u *)(v40 + (v39 << 3) + 16) = *(uint64_u *)v36;
            v2 = *(ptr_u *)&g_14a922ed8;
            v30 = v2 + v29;
            v41 = *(uint128_t *)v30;
            v42 = movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0));
            v38 = v42 == 0 ? 16 : ctz32(v42);
        } else {
            v38 = v33;
            v35 = v24;
        }
        v43 = v38 - 1;
        if (v43 != (uint32_t)v35) {
            v44 = (uint32_t)v35;
            *(uint8_t *)(v30 + v44) = *(uint8_t *)(v30 + v43);
            *(uint64_u *)(v30 + (v44 << 3) + 16) = *(uint64_u *)(v30 + ((uint64_t)v43 << 3) + 16);
            v2 = *(ptr_u *)&g_14a922ed8;
            v23 = v28;
            v24 = v43;
        } else {
            v23 = v28;
            v24 = v35;
        }
    L_b38:
        if ((uint32_t)v38 != 16) break;
        v45 = *(uint32_u *)&g_14a922ed0;
        v22 = (v22 + 1) & (v45 - 1);
        v25 = v45;
    }
    *(uint8_t *)(v2 + (uint64_t)v23 * 144 + v24) = 128;
    *(uint32_u *)&g_14a922ed4 = *(uint32_u *)&g_14a922ed4 - 1;
    v19 = 0;
    sub_144d9dab0(&g_147bd6148);
    return v19;
}
