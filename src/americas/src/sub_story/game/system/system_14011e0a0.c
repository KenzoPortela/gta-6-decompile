#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14011e0a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"

void *sub_14011e0a0(struct s_14011e0a0_0 *a1)
{
    uint32_t v1, v2, v4, v6, v8, v9, v10, v11, v13, v14, v17, v19, v20, v21, v24, v29, v31, v32, v33,
        v35, v37, v39;
    bool v3, v22, v36, v41, v45;
    void *v5, *v7, *v15, *v18, *v25;
    uint128_t v12, v16;
    uint64_t v23, v27, v30, v34;
    struct s_14011e0a0_32 *v26;
    struct s_14011e0a0_33 *v28;
    int64_t v38, v40, v42, v43, v44;
    uint64_t local_40;

    if (a1 != NULL) {
        v1 = *(uint32_u *)&g_149e71418;
        for (;;) {
        continue_b2:
            if ((v1 & 0x1ff0000) == 0) {
                v2 = atomic_cas32((uint64_t)&g_149e71418, v1, v1 + 1);
                v3 = v1 == v2;
                if (v1 != v2) {
                    v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                    continue;
                }
                v4 = *(uint32_u *)&g_149e71c50;
                if (v4 == 0) {
                    v5 = NULL;
                    sub_140323580(&g_149e71418);
                    return v5;
                }
                v6 = a1->f0x14_32;
                v7 = *(ptr_u *)&g_149e71c58;
                v8 = v4 - 1;
                v9 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
                v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
                v11 = (v10 >> 16) ^ v10;
                v12 = (uint8_t)v11 & 0x7f;
                v13 = v11 >> 7;
                for (;;) {
                    v14 = v13 & v8;
                    v15 = v7 + (uint64_t)v14 * 400;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v17 != 0) {
                        v18 = v15 + 16;
                        v19 = (uint16_t)v17;
                        do {
                            v20 = ctz32(v19);
                            if (*(uint32_u *)(v18 + (uint64_t)v20 * 24) != v6) goto continue_14011e230;
                            v21 = (v14 << 4) | v20;
                            v22 = v21 == -1;
                            v23 = v22 ? 0 : (uint64_t)v7 + (uint64_t)(v21 >> 4) * 400 + (uint64_t)(v20 & 0xf) * 24 + 16;
                            if (v22) {
                                v5 = NULL;
                                sub_140323580(&g_149e71418);
                                return v5;
                            }
                            v24 = *(uint32_u *)(v23 + 12);
                            if (v24 == 0) {
                                v5 = NULL;
                                sub_140323580(&g_149e71418);
                                return v5;
                            }
                            v25 = *(ptr_u *)(v23 + 16);
                            v26 = *(ptr_u *)&g_149e8e208;
                            v27 = 0;
                            do {
                                v28 = *(ptr_u *)(v25 + (v27 << 3));
                                v29 = v28->f0x20_32;
                                if (v29 == 0x1ffff) {
                                    v30 = 0;
                                } else {
                                    v31 = v29 & 0x1ffff;
                                    v32 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v31 << 2));
                                    if ((~v32 & v26->f0x30_32) != 0) {
                                        v30 = 0;
                                    } else if ((v32 & 0x7fe0000) != (v29 & 0xfffe0000)) {
                                        v30 = 0;
                                    } else {
                                        v30 = v31 * v26->f0x8_32 + v26->f0x0_64;
                                    }
                                }
                                if (v30 == (uint64_t)a1) {
                                    v5 = (void *)v28 + 8;
                                    sub_140323580(&g_149e71418);
                                    return v5;
                                }
                                v27 = v27 + 1;
                            } while (v24 != v27);
                            v5 = NULL;
                            sub_140323580(&g_149e71418);
                            return v5;
                        continue_14011e230:
                            v33 = (v19 - 1) & v19;
                            v19 = v33;
                        } while (v19 != 0);
                    }
                    if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                        v5 = NULL;
                        sub_140323580(&g_149e71418);
                        return v5;
                    }
                    v13 = v14 + 1;
                }
            } else {
                v34 = v1;
                v35 = atomic_cas32((uint64_t)&g_149e71418, v1, v1 + 256);
                v36 = v1 == v35;
                if (v1 != v35) {
                    v1 = v36 ? v34 : (uint64_t)v35;
                    continue;
                }
                v37 = ((uint32_t)*(uint64_u *)&g_149e71420 >> 7) & 0xffffff;
                v38 = *(uint64_u *)&g_149e71420;
                v39 = v37;
                while (v39 != 0) {
                    if (v38 < 4294967296) {
                        pause();
                        v38 = *(uint64_u *)&g_149e71420;
                    } else {
                        v40 = atomic_cas64((uint64_t)&g_149e71420, (uint64_t)v38, (uint64_t)(v38 + -4294967296));
                        v41 = v38 == v40;
                        v42 = v41 ? v38 : v40;
                        if (v38 == v42) {
                            v1 = v34;
                            goto continue_b2;
                        }
                        v38 = v42;
                    }
                    v39 = v39 - 1;
                }
                v43 = *(uint64_u *)&g_149e71420;
                do {
                    local_40 = v43;
                    for (; v43 <= 4294967295; v43 = local_40) {
                        if ((uint8_t)sub_140006180(&g_149e71420, 1, &local_40) != 0) {
                            v1 = v34;
                            goto continue_b2;
                        }
                    }
                    v44 = atomic_cas64((uint64_t)&g_149e71420, (uint64_t)v43, (uint64_t)(v43 + -4294967296));
                    v45 = v43 == v44;
                    v43 = v45 ? v43 : v44;
                } while (local_40 != (uint64_t)v43);
                v1 = v34;
            }
        }
    }
    return NULL;
}
