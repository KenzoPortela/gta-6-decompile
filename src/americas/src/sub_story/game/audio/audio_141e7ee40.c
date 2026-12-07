#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141e7ee40.h"
#include "americas/src/sub_story/game/scene/scene_140c42200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145c59290.h"

void *sub_141e7ee40(uint64_t a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v6, v7, v8, v10, v15, v17, v18, v20, v21, v23, v24, v25, v26, v27, v28, v31,
        v32, v33, v34, v35;
    uint8_t v5, v22;
    void *v9, *v13, *v16, *v19, *v37;
    uint64_t v11, v12, v36, v38;
    uint128_t v14, v29, v30;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint8_t local_a0[65];

    local_a8 = (uint64_t)local_a0;
    *(uint64_u *)local_b0 = 2;
    *(uint8_t *)&local_a0[64] = 0;
    v1 = (((uint32_t)a1 >> 16) ^ (uint32_t)a1) * 0x85ebca6b;
    v2 = ((v1 >> 13) ^ v1) * 0xc2b2ae35;
    v3 = (v2 >> 16) ^ v2;
    v4 = v3 >> 7;
    v5 = (uint8_t)v3 & 0x7f;
    v6 = a1;
    for (;;) {
        v7 = *(uint32_u *)&g_14a4acad0;
        if (v7 == 0) {
            v8 = 0;
        } else {
            v9 = *(ptr_u *)&g_14a4acad8;
            v10 = v7 - 1;
            v11 = v4 & v10;
            if ((uint16_t)a1 != 0xffff) {
                for (;;) {
                    v12 = (uint32_t)v11;
                    v13 = v9 + v12 * 1552;
                    v14 = *(uint128_t *)v13;
                    v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v15 != 0) {
                        v16 = v13 + 16;
                        v17 = (uint16_t)v15;
                        do {
                            v18 = ctz32(v17);
                            v19 = v16 + v18 * 96;
                            if (*(uint16_u *)v19 == 0xffff || *(uint32_u *)v19 != v6) goto continue_141e7f0b8;
                            v20 = v7 << 4;
                            v21 = v18 | ((uint32_t)v11 << 4);
                            if (v21 == v20) {
                                v22 = 0;
                                v23 = v20;
                                goto break_b18;
                            }
                            v24 = v21;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v24 >> 4) * 1552 + (v24 & 0xf)))) {
                                    v22 = 0;
                                    v23 = v24;
                                    goto break_b18;
                                }
                                v25 = v24 + 1;
                                v24 = v25;
                            } while (v20 != v24);
                            v22 = 0;
                            v23 = v20;
                            goto break_b18;
                        continue_141e7f0b8:
                            v26 = (v17 - 1) & v17;
                            v17 = v26;
                        } while (v17 != 0);
                    }
                    v27 = movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0));
                    if (v27 != 0) {
                        v28 = v27;
                        break;
                    }
                    v11 = ((uint32_t)v11 + 1) & v10;
                }
            } else {
                v29 = *(uint128_t *)(v9 + v11 * 1552);
                v28 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                v12 = v11;
                while (v28 == 0) {
                    v11 = ((uint32_t)v11 + 1) & v10;
                    v30 = *(uint128_t *)(v9 + v11 * 1552);
                    v28 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                    v12 = v11;
                }
            }
            v31 = *(uint32_u *)&g_14a4acad4;
            if (v31 != v7 * 1392 / 100) {
                v32 = ctz32(v28);
                v33 = ((uint32_t)v11 << 4) | v32;
                *(uint8_t *)(v9 + v12 * 1552 + v32) = v5;
                *(uint32_u *)&g_14a4acad4 = *(uint32_u *)&g_14a4acad4 + 1;
                v9 = *(ptr_u *)&g_14a4acad8;
                v34 = *(uint32_u *)&g_14a4acad0 << 4;
                if (v33 == v34) {
                    v23 = v33;
                } else {
                    v23 = v33;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v23 >> 4) * 1552 + (v23 & 0xf)))) break;
                        v35 = v23 + 1;
                        if (v34 == v35) {
                            v23 = v34;
                            break;
                        }
                        v23 = v35;
                    }
                }
                v36 = (v23 & 0xf) * 96 + ((uint64_t)(v23 >> 4) * 1552 + (uint64_t)v9);
                v37 = (void *)(v36 + 40);
                *(uint32_u *)(v36 + 16) = v6;
                *(ptr_u *)(v36 + 32) = v37;
                *(uint64_u *)(v36 + 24) = 2;
                *(uint8_t *)(v36 + 104) = 0;
                v22 = 1;
                break;
            }
            v8 = v31;
        }
        sub_145c59290(v8 << 1);
        v6 = v6;
    }
break_b18:
    *(uint8_t *)a2 = v22;
    *(uint32_u *)&local_b0[4] = 0;
    v38 = local_a8;
    if ((uint64_t)local_a0 != v38 && v38 != 0) {
        sub_144d9c130(v38);
    }
    return v9 + (uint64_t)(v23 >> 4) * 1552 + (v23 & 0xf) * 96 + 24;
}
