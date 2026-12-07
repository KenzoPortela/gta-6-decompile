#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141daceb0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"

void sub_141daceb0(struct s_141daceb0_0 *a1, struct s_141daceb0_1 *a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = a2->f0x20_64;
    if (v1 != 0) {
        v2 = a1->f0x10_32;
        if (v2 != 0) {
            sub_141daced0(v2, v1); return;
        }
    }
    return;
}

int32_t sub_141daced0(uint32_t a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v5, v6, v7, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v24, v25, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36;
    uint8_t v3;
    uint64_t v8, v9, v12, v22, v23, v26, v37, v38, v39;
    uint128_t v10;

    v1 = *(uint32_u *)g_149283b90;
    v2 = v1 * 1392 / 100;
    if (*(uint32_u *)&g_149283b94 == v2) {
        return (uint64_t)v1;
    }
    v3 = (uint8_t)a2 & 0x7f;
    v4 = (uint32_t)a2 >> 7;
    if (v1 == 0) {
        __trap("bp");
    }
    v5 = v1 - 1;
    v6 = v4;
    for (;;) {
        v7 = v6 & v5;
        v8 = (uint64_t)v7 * 528;
        v9 = v8 + (uint64_t)g_149283ba0;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = v8 + (uint64_t)&g_149283bb0;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint64_u *)(v12 + (v14 << 5)) != a2) goto continue_141dacf98;
                v16 = v14 | (v7 << 4);
                v15 = v1 << 4;
                if (v16 != v15) {
                    v17 = a1;
                    v18 = v16;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(g_149283b90 + (uint64_t)(v18 >> 4) * 528 + (v18 & 0xf) + 16))) {
                            v19 = v18;
                            goto L_b18;
                        }
                        v20 = v18 + 1;
                        v18 = v20;
                    } while (v15 != v18);
                    v19 = v15;
                } else {
                    v19 = v15;
                    v17 = a1;
                }
            L_b18:
                v21 = v19 & 0xf;
                v22 = v19 >> 4;
                v23 = (v21 << 5) + (v22 * 528 + (uint64_t)g_149283b90);
                v24 = *(uint32_u *)(v23 + 44);
                if (v24 != *(uint32_u *)(v23 + 40)) {
                    v25 = v21;
                    v26 = v24;
                    goto break_b19;
                }
                return (uint64_t)v21;
            continue_141dacf98:
                v27 = (v13 - 1) & v13;
                v13 = v27;
            } while (v13 != 0);
        }
        v28 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
        if (v28 == 0) goto continue_141dacfad;
        v29 = *(uint32_u *)&g_149283b94;
        if (v29 == v2) {
            __trap("bp");
        }
        v30 = ctz32(v28);
        v31 = v1 << 4;
        v32 = (v7 << 4) | v30;
        *(uint8_t *)(v9 + v30) = v3;
        *(uint32_u *)&g_149283b94 = v29 + 1;
        if (v32 != v31) {
            v17 = a1;
            v33 = v32;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(g_149283b90 + (uint64_t)(v33 >> 4) * 528 + (v33 & 0xf) + 16))) {
                    v34 = v33;
                    goto L_b28;
                }
                v35 = v33 + 1;
                v33 = v35;
            } while (v31 != v33);
            v34 = v31;
        } else {
            v34 = v31;
            v17 = a1;
        }
    L_b28:
        v36 = v34 & 0xf;
        v22 = v34 >> 4;
        v37 = (v36 << 5) + (v22 * 528 + (uint64_t)g_149283b90);
        *(uint64_u *)(v37 + 32) = a2;
        *(uint64_u *)(v37 + 40) = 4;
        v25 = v36;
        v26 = 0;
        break;
    continue_141dacfad:
        v6 = v7 + 1;
    }
break_b19:
    v38 = v22 * 528 + (uint64_t)g_149283b90 + (v25 << 5);
    *(uint32_u *)(v38 + 44) = v26 + 1;
    v39 = (uint32_t)v26;
    *(uint32_u *)(v38 + (v39 << 2) + 48) = v17;
    return v39;
}
