#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14242de40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/vfx/vfx_1407c4390.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"

void *sub_14242de40(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v6, v7, v8, v9, v11, v12, v15, v17, v18, v19, v21, v22, v25, v26, v29, v31, v32,
        v33, v34, v37, v38, v39, v40, v42, v44, v46;
    bool v3, v43, v48, v52;
    void *v5;
    uint128_t v10, v14, v24, v28;
    uint64_t v13, v16, v20, v23, v27, v30, v35, v41;
    struct s_14242de40_32 *v36;
    int64_t v45, v47, v49, v50, v51;
    uint64_t local_40;

    if (((a1 == 0) | (a2 == 0)) == 0) {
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
                    v5 = NULL;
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
                            if (*(uint32_u *)(v16 + (uint64_t)v18 * 0x9450) != a1) goto continue_14242dfd9;
                            v19 = (v12 << 4) | v18;
                            if (v19 == -1) {
                                v5 = NULL;
                                sub_140323580(&g_14759a5e0);
                                return v5;
                            }
                            v20 = (uint64_t)(v18 & 0xf) * 0x9450 + ((uint64_t)(v19 >> 4) * 0x94510 + (uint64_t)g_149d275d0);
                            v21 = *(uint32_u *)(v20 + 64);
                            if (v21 == 0) {
                                v5 = NULL;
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
                                        if (*(uint32_u *)(v30 + (uint64_t)v32 * 1184) != a2) goto continue_14242e085;
                                        v33 = (v26 << 4) | v32;
                                        if (v33 == -1) {
                                            v5 = NULL;
                                            sub_140323580(&g_14759a5e0);
                                            return v5;
                                        }
                                        v34 = *(uint32_u *)((uint64_t)(v32 & 0xf) * 1184 + (v23 + (uint64_t)(v33 >> 4) * 0x4a10) + 1176);
                                        v35 = (uint64_t)v34 & 0x1ffff;
                                        if (v35 == 0x1ffff) {
                                            v5 = NULL;
                                            sub_140323580(&g_14759a5e0);
                                            return v5;
                                        }
                                        v36 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v34 >> 17) & 0x1f) << 3));
                                        if (v36 == NULL) {
                                            v5 = NULL;
                                            sub_140323580(&g_14759a5e0);
                                            return v5;
                                        }
                                        v37 = v36->f0x30_32;
                                        v38 = *(uint32_u *)(v36->f0x28_64 + (v35 << 2));
                                        v5 = (void *)((((v34 >> 22) ^ ((v38 >> 17) & 0x3ff)) | ((v38 & v37) ^ v37)) == 0 ? v36->f0x8_32 * (uint32_t)v35 + v36->f0x0_64 : 0);
                                        sub_140323580(&g_14759a5e0);
                                        return v5;
                                    continue_14242e085:
                                        v39 = (v31 - 1) & v31;
                                        v31 = v39;
                                    } while (v31 != 0);
                                }
                                if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) {
                                    v5 = NULL;
                                    sub_140323580(&g_14759a5e0);
                                    return v5;
                                }
                                v25 = v26 + 1;
                            }
                        continue_14242dfd9:
                            v40 = (v17 - 1) & v17;
                            v17 = v40;
                        } while (v17 != 0);
                    }
                    if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                        v5 = NULL;
                        sub_140323580(&g_14759a5e0);
                        return v5;
                    }
                    v11 = v12 + 1;
                }
            } else {
                v41 = v1;
                v42 = atomic_cas32((uint64_t)&g_14759a5e0, v1, v1 + 256);
                v43 = v1 == v42;
                if (v1 != v42) {
                    v1 = v43 ? v41 : (uint64_t)v42;
                    continue;
                }
                v44 = ((uint32_t)*(uint64_u *)&g_14759a5e8 >> 7) & 0xffffff;
                if (v44 != 0) {
                    v45 = *(uint64_u *)&g_14759a5e8;
                    v46 = v44;
                    for (;;) {
                        if (v45 < 4294967296) {
                            pause();
                            v45 = *(uint64_u *)&g_14759a5e8;
                        } else {
                            v47 = atomic_cas64((uint64_t)&g_14759a5e8, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
                            v48 = v45 == v47;
                            v49 = v48 ? v45 : v47;
                            if (v45 == v49) goto L_b18;
                            v45 = v49;
                        }
                        if (v46 == 1) break;
                        v46 = v46 - 1;
                    }
                }
                v50 = *(uint64_u *)&g_14759a5e8;
                do {
                    local_40 = v50;
                    for (; v50 <= 4294967295; v50 = local_40) {
                        if ((uint8_t)sub_140006180(&g_14759a5e8, 1, &local_40) != 0) goto L_b18;
                    }
                    v51 = atomic_cas64((uint64_t)&g_14759a5e8, (uint64_t)v50, (uint64_t)(v50 + -4294967296));
                    v52 = v50 == v51;
                    v50 = v52 ? v50 : v51;
                } while (local_40 != (uint64_t)v50);
            L_b18:
                v1 = v41;
            }
        }
    }
    return NULL;
}
