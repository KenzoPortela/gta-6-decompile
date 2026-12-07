#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142449120.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/vfx/vfx_1407c4390.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"

void sub_142449120(struct s_142449120_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v4, v5, v6, v7, v8, v10, v11, v14, v16, v17, v18, v20, v21, v24, v25, v28, v30, v31,
        v32, v35, v36, v38, v40, v42;
    bool v3, v39, v44, v48;
    uint128_t v9, v13, v23, v27;
    uint64_t v12, v15, v19, v22, v26, v29, v33, v37;
    v256_t v34;
    int64_t v41, v43, v45, v46, v47;
    uint64_t local_48;

    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x20_64 = 0xffffffff00000000;
    a1->f0x28_16 = 0xffff;
    if (((a2 == 0) | (a3 == 0)) != 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14759a5e0;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14759a5e0, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)g_149d275d0;
            if (v4 == 0) {
                sub_140323580(&g_14759a5e0); return;
            }
            v5 = v4 - 1;
            v6 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (v7 >> 16) ^ v7;
            v9 = (uint8_t)v8 & 0x7f;
            v10 = v8 >> 7;
            for (;;) {
                v11 = v10 & v5;
                v12 = (uint64_t)v11 * 0x94510;
                v13 = *(uint128_t *)(g_149d275e0 + v12);
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = v12 + (uint64_t)&g_149d275f0;
                    v16 = (uint16_t)v14;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint32_u *)(v15 + (uint64_t)v17 * 0x9450) != a2) goto continue_1424492e6;
                        v18 = (v11 << 4) | v17;
                        if (v18 == -1) {
                            sub_140323580(&g_14759a5e0); return;
                        }
                        v19 = (uint64_t)(v17 & 0xf) * 0x9450 + ((uint64_t)(v18 >> 4) * 0x94510 + (uint64_t)g_149d275d0);
                        v20 = *(uint32_u *)(v19 + 64);
                        if (v20 == 0) {
                            sub_140323580(&g_14759a5e0); return;
                        }
                        v21 = v20 - 1;
                        v22 = v19 + 80;
                        v23 = (uint8_t)a3 & 0x7f;
                        v24 = a3 >> 7;
                        for (;;) {
                            v25 = v24 & v21;
                            v26 = v22 + (uint64_t)v25 * 0x4a10;
                            v27 = *(uint128_t *)v26;
                            v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v28 != 0) {
                                v29 = v26 + 16;
                                v30 = (uint16_t)v28;
                                do {
                                    v31 = ctz32(v30);
                                    if (*(uint32_u *)(v29 + (uint64_t)v31 * 1184) != a3) goto continue_142449390;
                                    v32 = (v25 << 4) | v31;
                                    if (v32 == -1) {
                                        sub_140323580(&g_14759a5e0); return;
                                    }
                                    v33 = (uint64_t)(v31 & 0xf) * 1184 + (v22 + (uint64_t)(v32 >> 4) * 0x4a10);
                                    v34 = *(v256_u *)(v33 + 48);
                                    *(v256_u *)&a1->f0x20_64 = *(v256_u *)(v33 + 80);
                                    *(v256_u *)a1 = v34;
                                    sub_140323580(&g_14759a5e0); return;
                                continue_142449390:
                                    v35 = (v30 - 1) & v30;
                                    v30 = v35;
                                } while (v30 != 0);
                            }
                            if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) {
                                sub_140323580(&g_14759a5e0); return;
                            }
                            v24 = v25 + 1;
                        }
                    continue_1424492e6:
                        v36 = (v16 - 1) & v16;
                        v16 = v36;
                    } while (v16 != 0);
                }
                if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                v10 = v11 + 1;
            }
            sub_140323580(&g_14759a5e0); return;
        }
        v37 = v1;
        v38 = atomic_cas32((uint64_t)&g_14759a5e0, v1, v1 + 256);
        v39 = v1 == v38;
        if (v1 != v38) {
            v1 = v39 ? v37 : (uint64_t)v38;
            continue;
        }
        v40 = ((uint32_t)*(uint64_u *)&g_14759a5e8 >> 7) & 0xffffff;
        if (v40 != 0) {
            v41 = *(uint64_u *)&g_14759a5e8;
            v42 = v40;
            for (;;) {
                if (v41 < 4294967296) {
                    pause();
                    v41 = *(uint64_u *)&g_14759a5e8;
                } else {
                    v43 = atomic_cas64((uint64_t)&g_14759a5e8, (uint64_t)v41, (uint64_t)(v41 + -4294967296));
                    v44 = v41 == v43;
                    v45 = v44 ? v41 : v43;
                    if (v41 == v45) goto L_b18;
                    v41 = v45;
                }
                if (v42 == 1) break;
                v42 = v42 - 1;
            }
        }
        v46 = *(uint64_u *)&g_14759a5e8;
        do {
            local_48 = v46;
            for (; v46 <= 4294967295; v46 = local_48) {
                if ((uint8_t)sub_140006180(&g_14759a5e8, 1, &local_48) != 0) goto L_b18;
            }
            v47 = atomic_cas64((uint64_t)&g_14759a5e8, (uint64_t)v46, (uint64_t)(v46 + -4294967296));
            v48 = v46 == v47;
            v46 = v48 ? v46 : v47;
        } while (local_48 != (uint64_t)v46);
    L_b18:
        v1 = v37;
    }
}
