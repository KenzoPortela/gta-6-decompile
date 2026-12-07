#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1424079b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/stats/stats_1407e3cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"

void *sub_1424079b0(struct s_142407a50_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v8;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_1424079b0_32 *v4;
    uint32_t local_c;

    local_c = 0x1ffff;
    if ((uint8_t)sub_142407a50(a1, a2, &local_c) == 0) {
        v1 = NULL;
    } else {
        v2 = local_c;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 == 0x1ffff) {
            v1 = NULL;
        } else {
            v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
            if (v4 == NULL) {
                v1 = NULL;
            } else {
                v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
                    v1 = NULL;
                } else {
                    v6 = v4->f0x30_32;
                    if ((v5 & v6) != v6) {
                        v1 = NULL;
                    } else {
                        v7 = (void *)v4->f0x0_64;
                        if (v7 == NULL) {
                            v1 = NULL;
                        } else {
                            v8 = v7 + (uint32_t)v3 * v4->f0x8_32;
                            v1 = *(uint8_t *)(v8 + 48) == 3 ? v8 : NULL;
                        }
                    }
                }
            }
        }
    }
    return v1;
}

int32_t sub_142407a50(struct s_142407a50_0 *a1, uint32_t a2, struct s_142407a50_2 *a3)
{
    uint32_t v1, v2, v4, v5, v6, v7, v8, v9, v11, v14, v15, v18, v20, v21, v22, v25, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v37, v39, v41, v43;
    bool v3, v40, v45, v49;
    void *v10, *v16, *v19, *v23, *v26;
    uint128_t v12, v13, v17, v24;
    uint64_t v36, v38;
    int64_t v42, v44, v46, v47, v48;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_147596418;
    for (;;) {
    continue_b1:
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147596418, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x7340_32;
            if (v4 == 0) {
                v5 = 0;
                sub_140323580(&g_147596418);
                return v5;
            }
            v6 = v4 - 1;
            v7 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = (void *)a1->f0x7348_64;
            v11 = v9 >> 7;
            v12 = (uint8_t)v9 & 0x7f;
            v13 = v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v14 = v11;
            for (;;) {
                v15 = v14 & v6;
                v16 = v10 + (uint64_t)v15 * 272;
                v17 = *(uint128_t *)v16;
                v18 = movemask8x16(v_eq8x16(v17, v13));
                if (v18 != 0) {
                    v19 = v16 + 16;
                    v20 = (uint16_t)v18;
                    do {
                        v21 = ctz32(v20);
                        if (*(uint32_u *)(v19 + (v21 << 4)) != a2) goto continue_142407bdb;
                        if ((v21 | (v15 << 4)) == -1) {
                            v5 = 0;
                            sub_140323580(&g_147596418);
                            return v5;
                        }
                        for (;;) {
                            v22 = v11 & v6;
                            v23 = v10 + (uint64_t)v22 * 272;
                            v24 = *(uint128_t *)v23;
                            v25 = movemask8x16(v_eq8x16(v24, v13));
                            if (v25 != 0) {
                                v26 = v23 + 16;
                                v27 = (uint16_t)v25;
                                do {
                                    v28 = ctz32(v27);
                                    if (*(uint32_u *)(v26 + (v28 << 4)) != a2) goto continue_142407c3a;
                                    v29 = v28 | (v22 << 4);
                                    if (v29 == -1) {
                                        v30 = v4 << 4;
                                    } else {
                                        v31 = v4 << 4;
                                        if (v29 == v31) {
                                            v32 = v29;
                                            goto break_b42;
                                        }
                                        v32 = v29;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v32 >> 4) * 272 + (v32 & 0xf)))) goto break_b42;
                                            v33 = v32 + 1;
                                            if (v31 == v33) {
                                                v30 = v31;
                                                break;
                                            }
                                            v32 = v33;
                                        }
                                    }
                                    v32 = v30;
                                    goto break_b42;
                                continue_142407c3a:
                                    v34 = (v27 - 1) & v27;
                                    v27 = v34;
                                } while (v27 != 0);
                            }
                            if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) == 0) goto continue_142407c4f;
                            v35 = v4 << 4;
                            v32 = v35;
                            break;
                        continue_142407c4f:
                            v11 = v22 + 1;
                        }
                    break_b42:
                        v36 = ((v32 & 0xf) << 4) + ((uint64_t)v10 + (uint64_t)(v32 >> 4) * 272);
                        a3->f0x8_32 = *(uint32_u *)(v36 + 28);
                        a3->f0x0_64 = *(uint64_u *)(v36 + 20);
                        v5 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
                        sub_140323580(&g_147596418);
                        return v5;
                    continue_142407bdb:
                        v37 = (v20 - 1) & v20;
                        v20 = v37;
                    } while (v20 != 0);
                }
                if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
                v14 = v15 + 1;
            }
            v5 = 0;
            sub_140323580(&g_147596418);
            return v5;
        }
        v38 = v1;
        v39 = atomic_cas32((uint64_t)&g_147596418, v1, v1 + 256);
        v40 = v1 == v39;
        if (v1 != v39) {
            v1 = v40 ? v38 : (uint64_t)v39;
            continue;
        }
        v41 = ((uint32_t)*(uint64_u *)&g_147596420 >> 7) & 0xffffff;
        v42 = *(uint64_u *)&g_147596420;
        v43 = v41;
        while (v43 != 0) {
            if (v42 < 4294967296) {
                pause();
                v42 = *(uint64_u *)&g_147596420;
            } else {
                v44 = atomic_cas64((uint64_t)&g_147596420, (uint64_t)v42, (uint64_t)(v42 + -4294967296));
                v45 = v42 == v44;
                v46 = v45 ? v42 : v44;
                if (v42 == v46) {
                    v1 = v38;
                    goto continue_b1;
                }
                v42 = v46;
            }
            v43 = v43 - 1;
        }
        v47 = *(uint64_u *)&g_147596420;
        do {
            local_48 = v47;
            for (; v47 <= 4294967295; v47 = local_48) {
                if ((uint8_t)sub_140006180(&g_147596420, 1, &local_48) != 0) {
                    v1 = v38;
                    goto continue_b1;
                }
            }
            v48 = atomic_cas64((uint64_t)&g_147596420, (uint64_t)v47, (uint64_t)(v47 + -4294967296));
            v49 = v47 == v48;
            v47 = v49 ? v47 : v48;
        } while (local_48 != (uint64_t)v47);
        v1 = v38;
    }
}
