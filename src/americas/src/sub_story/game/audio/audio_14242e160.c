#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14242e160.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/vfx/vfx_1407c4390.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"

uint64_t sub_14242e160(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v6, v7, v8, v9, v11, v12, v15, v17, v18, v19, v21, v22, v25, v26, v29, v31, v32,
        v33, v35, v36, v38, v40, v42;
    bool v3, v39, v44, v48;
    uint64_t v5, v13, v16, v20, v23, v27, v30, v34, v37;
    uint128_t v10, v14, v24, v28;
    int64_t v41, v43, v45, v46, v47;
    uint64_t local_40;

    if (((a1 == 0) | (a2 == 0)) != 0) {
        return 0xffffffffffffffff;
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
                v5 = 0xffffffffffffffff;
                sub_140323580(&g_14759a5e0);
                return v5;
            }
            v6 = v4 - 1;
            v7 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = v9 >> 7;
            for (;;) {
                v12 = v11 & v6;
                v13 = (uint64_t)v12 * 0x94510;
                v14 = *(uint128_t *)(g_149d275e0 + v13);
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = v13 + (uint64_t)&g_149d275f0;
                    v17 = (uint16_t)v15;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(v16 + (uint64_t)v18 * 0x9450) != a1) goto continue_14242e2fe;
                        v19 = (v12 << 4) | v18;
                        if (v19 == -1) {
                            v5 = 0xffffffffffffffff;
                            sub_140323580(&g_14759a5e0);
                            return v5;
                        }
                        v20 = (uint64_t)(v18 & 0xf) * 0x9450 + ((uint64_t)(v19 >> 4) * 0x94510 + (uint64_t)g_149d275d0);
                        v21 = *(uint32_u *)(v20 + 64);
                        if (v21 == 0) {
                            v5 = 0xffffffffffffffff;
                            sub_140323580(&g_14759a5e0);
                            return v5;
                        }
                        v22 = v21 - 1;
                        v23 = v20 + 80;
                        v24 = (uint8_t)a2 & 0x7f;
                        v25 = a2 >> 7;
                        for (;;) {
                            v26 = v25 & v22;
                            v27 = v23 + (uint64_t)v26 * 0x4a10;
                            v28 = *(uint128_t *)v27;
                            v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v29 != 0) {
                                v30 = v27 + 16;
                                v31 = (uint16_t)v29;
                                do {
                                    v32 = ctz32(v31);
                                    if (*(uint32_u *)(v30 + (uint64_t)v32 * 1184) != a2) goto continue_14242e3a8;
                                    v33 = (v26 << 4) | v32;
                                    if (v33 == -1) {
                                        v5 = 0xffffffffffffffff;
                                        sub_140323580(&g_14759a5e0);
                                        return v5;
                                    }
                                    v34 = (uint64_t)(v32 & 0xf) * 1184 + (v23 + (uint64_t)(v33 >> 4) * 0x4a10);
                                    v5 = ((uint64_t)*(uint32_u *)(v34 + 60) << 32) | *(uint32_u *)(v34 + 76);
                                    sub_140323580(&g_14759a5e0);
                                    return v5;
                                continue_14242e3a8:
                                    v35 = (v31 - 1) & v31;
                                    v31 = v35;
                                } while (v31 != 0);
                            }
                            if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) {
                                v5 = 0xffffffffffffffff;
                                sub_140323580(&g_14759a5e0);
                                return v5;
                            }
                            v25 = v26 + 1;
                        }
                    continue_14242e2fe:
                        v36 = (v17 - 1) & v17;
                        v17 = v36;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                    v5 = 0xffffffffffffffff;
                    break;
                }
                v11 = v12 + 1;
            }
            sub_140323580(&g_14759a5e0);
            return v5;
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
            local_40 = v46;
            for (; v46 <= 4294967295; v46 = local_40) {
                if ((uint8_t)sub_140006180(&g_14759a5e8, 1, &local_40) != 0) goto L_b18;
            }
            v47 = atomic_cas64((uint64_t)&g_14759a5e8, (uint64_t)v46, (uint64_t)(v46 + -4294967296));
            v48 = v46 == v47;
            v46 = v48 ? v46 : v47;
        } while (local_40 != (uint64_t)v46);
    L_b18:
        v1 = v37;
    }
}
