#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14054ec00.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140280040.h"
#include "americas/src/sub_story/game/audio/audio_140450c60.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f4b10.h"
#include "americas/src/sub_story/game/audio/audio_1455900e0.h"
#include "americas/src/sub_story/game/audio/audio_145590270.h"

void sub_14054ec00(struct s_14054ec00_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v8, v10, v12, v19, v20, v21, v22, v23, v24, v27, v28, v31, v33, v34,
        v35, v36, v38, v39, v42, v43, v46, v47, v48, v49, v50, v52, v53;
    bool v6, v9, v14, v18;
    uint64_t v7, v37, v51;
    int64_t v11, v13, v15, v16, v17;
    void *v25, *v29, *v32, *v40, *v44;
    uint128_t v26, v30, v41, v45;
    uint8_t local_50[16];

    v1 = a1->f0x50_32;
    if ((uint16_t)v1 != 0x4000) {
        v2 = a1->f0x30_32;
        v3 = v2 & 0x3fffff;
        if (v3 != 0x3fffff) {
            *(uint32_u *)&local_50[8] = v2;
            *(uint32_u *)&local_50[12] = a2;
            v4 = *(uint32_u *)&g_1498e6bb0;
            for (;;) {
                if ((v4 & 0x10000ff) == 0) {
                    v5 = atomic_cas32((uint64_t)&g_1498e6bb0, v4, v4 | 0x1000000);
                    v6 = v4 == v5;
                    if (v4 == v5) break;
                    v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                } else {
                    v7 = v4;
                    v8 = atomic_cas32((uint64_t)&g_1498e6bb0, v4, v4 + 0x10000);
                    v9 = v4 == v8;
                    if (v4 != v8) {
                        v4 = v9 ? v7 : (uint64_t)v8;
                        continue;
                    }
                    v10 = ((uint32_t)*(uint64_u *)&g_1498e6bc0 >> 7) & 0xffffff;
                    if (v10 != 0) {
                        v11 = *(uint64_u *)&g_1498e6bc0;
                        v12 = v10;
                        for (;;) {
                            if (v11 < 4294967296) {
                                pause();
                                v11 = *(uint64_u *)&g_1498e6bc0;
                            } else {
                                v13 = atomic_cas64((uint64_t)&g_1498e6bc0, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                                v14 = v11 == v13;
                                v15 = v14 ? v11 : v13;
                                if (v11 == v15) goto L_b19;
                                v11 = v15;
                            }
                            if (v12 == 1) break;
                            v12 = v12 - 1;
                        }
                    }
                    v16 = *(uint64_u *)&g_1498e6bc0;
                    do {
                        *(uint64_u *)local_50 = v16;
                        for (; v16 <= 4294967295; v16 = *(uint64_u *)local_50) {
                            if ((uint8_t)sub_140006180(&g_1498e6bc0, 1, local_50) != 0) goto L_b19;
                        }
                        v17 = atomic_cas64((uint64_t)&g_1498e6bc0, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                        v18 = v16 == v17;
                        v16 = v18 ? v16 : v17;
                    } while (*(uint64_u *)local_50 != (uint64_t)v16);
                L_b19:
                    v4 = v7;
                }
            }
            v19 = *(uint32_u *)&g_1498e6bd0;
            v20 = *(uint32_u *)&local_50[12];
            if (v19 != 0) {
                v21 = v19 - 1;
                v22 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
                v23 = ((v22 >> 13) ^ v22) * 0xc2b2ae35;
                v24 = (v23 >> 16) ^ v23;
                v25 = *(ptr_u *)&g_1498e6be0;
                v26 = (uint8_t)v24 & 0x7f;
                v27 = v24 >> 7;
                for (;;) {
                    v28 = v27 & v21;
                    v29 = v25 + (uint64_t)v28 * 5392;
                    v30 = *(uint128_t *)v29;
                    v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v31 != 0) {
                        v32 = v29 + 16;
                        v33 = (uint16_t)v31;
                        do {
                            v34 = ctz32(v33);
                            v35 = *(uint32_u *)(v32 + (uint64_t)v34 * 336);
                            if (v35 == -49152 || v35 != v1) goto continue_14054edc4;
                            v36 = (v28 << 4) | v34;
                            if (v36 == -1) goto break_b40;
                            v37 = (uint64_t)(v34 & 0xf) * 336 + ((uint64_t)v25 + (uint64_t)(v36 >> 4) * 5392);
                            v38 = *(uint32_u *)(v37 + 32);
                            if (v38 == 0) goto break_b40;
                            v39 = v38 - 1;
                            v40 = *(ptr_u *)(v37 + 48);
                            v41 = (uint8_t)*(uint32_u *)&local_50[8] & 0x7f;
                            v42 = v3 >> 7;
                            for (;;) {
                                v43 = v42 & v39;
                                v44 = v40 + (uint64_t)v43 * 144;
                                v45 = *(uint128_t *)v44;
                                v46 = movemask8x16(v_eq8x16(v45, v_shuffle8x16(v41, v41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v46 != 0) {
                                    v47 = (uint16_t)v46;
                                    do {
                                        v48 = ctz32(v47);
                                        v49 = *(uint32_u *)(v44 + ((uint64_t)v48 << 3) + 16) & 0x3fffff;
                                        if (v49 == 0x3fffff || v3 != v49) goto continue_14054ee75;
                                        v50 = (v43 << 4) | v48;
                                        if (v50 == -1) goto break_b40;
                                        v51 = (uint64_t)v40 + (uint64_t)(v50 >> 4) * 144 + ((uint64_t)(v48 & 0xf) << 3) + 20;
                                        *(uint32_u *)v51 = *(uint32_u *)v51 - 1;
                                        goto break_b40;
                                    continue_14054ee75:
                                        v52 = (v47 - 1) & v47;
                                        v47 = v52;
                                    } while (v47 != 0);
                                }
                                if (movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0)) != 0) goto break_b40;
                                v42 = v43 + 1;
                            }
                        continue_14054edc4:
                            v53 = (v33 - 1) & v33;
                            v33 = v53;
                        } while (v33 != 0);
                    }
                    if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) break;
                    v27 = v28 + 1;
                }
            }
        break_b40:
            sub_140465670(&g_1498e6bb0);
            a2 = v20;
        }
    }
    if (a1->f0x1c_16 != 0xffff && a1->f0x1e_16 != 0xffff) {
        sub_14094fe60((void *)a1 + 28);
        a2 = (uint32_t)a2;
    }
    a1->f0x30_32 = 0x3fffff;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    sub_140450c60(a1, a2);
    a1->f0x0_8 = a1->f0x0_8 & 0xdf;
    sub_1455900e0(a1);
    sub_1452f4b10(a1, 1);
    sub_145590270(a1); return;
}
