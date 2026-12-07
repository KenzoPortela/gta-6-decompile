#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1405eac10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1404ab900.h"
#include "americas/src/sub_story/game/scene/scene_14213b270.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/stats/stats_14532e270.h"
#include "americas/src/sub_story/game/task/ai_14532f100.h"

void sub_1405eac10(struct s_14532ec10_0 *a1)
{
    struct s_1405eac10_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v11, v12, v15, v17, v18, v19, v22, v23, v24, v25, v26, v27, v29,
        v30, v32, v33, v36, v38, v39, v40, v41, v42, v44, v45, v46, v47, v48, v50, v51, v52;
    void *v9, *v13, *v16, *v31, *v34, *v37, *v49;
    uint128_t v10, v14, v35;
    struct s_1405eac10_33 *v20;
    uint64_t v21, v43, v53;
    uint8_t v28;
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = *(ptr_u *)&g_14abbe8c8;
    v2 = (uint32_t)(((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = *(uint32_u *)&g_14a17fae0;
    if (v4 != 0) {
        v5 = v4 - 1;
        v6 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v9 = *(ptr_u *)&g_14a17fae8;
        v10 = (uint8_t)v8 & 0x7f;
        v11 = v8 >> 7;
        for (;;) {
            v12 = v11 & v5;
            v13 = v9 + (uint64_t)v12 * 272;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = v13 + 16;
                v17 = (uint16_t)v15;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(v16 + (v18 << 4)) == v3) {
                        if ((v18 | (v12 << 4)) == -1) goto break_b9;
                        return;
                    }
                    v19 = (v17 - 1) & v17;
                    v17 = v19;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
    }
break_b9:
    if ((uint8_t)sub_14532ec10(a1) == 0) {
        return;
    }
    v20 = (struct s_1405eac10_33 *)&g_14a17fb10;
    v21 = 300;
    for (;;) {
        if (v20->f0x28_8 == 0) break;
        if (v21 == 1) {
            return;
        }
        v20 = (void *)v20 + 48;
        v21 = v21 - 1;
    }
    v20->f0x28_8 = 1;
    v20->f0x14_32 = v3;
    local_58 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_58, local_68);
    *(uint128_t *)v20 = *(uint128_t *)local_68;
    v22 = *(uint32_u *)&g_14abbef40;
    v20->f0x10_32 = v22;
    sub_14532f100(local_68, a1);
    v23 = (uint32_t)sub_1405eaf60(*(uint32_u *)local_68);
    v20->f0x20_32 = v23;
    v20->f0x24_32 = 0x41000000;
    if (v23 != 0xffff) {
        v20->f0x24_32 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9e88c0 + 0xb4f0) + 16) + 8) + (uint64_t)v23 * 24 + 20);
    }
    v24 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v25 = ((v24 >> 13) ^ v24) * 0xc2b2ae35;
    v26 = (v25 >> 16) ^ v25;
    v28 = (uint8_t)v26 & 0x7f;
    v27 = v26 >> 7;
    for (;;) {
        v29 = *(uint32_u *)&g_14a17fae0;
        if (__builtin_expect(!!(v29 == 0), 0)) {
            v30 = 0;
        } else {
            v31 = *(ptr_u *)&g_14a17fae8;
            v32 = v29 - 1;
            v33 = v27 & v32;
            for (;;) {
                v34 = v31 + (uint64_t)v33 * 272;
                v35 = *(uint128_t *)v34;
                v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16((uint128_t)v28, (uint128_t)v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v36 != 0) {
                    v37 = v34 + 16;
                    v38 = (uint16_t)v36;
                    for (;;) {
                        v39 = ctz32(v38);
                        if (*(uint32_u *)(v37 + (v39 << 4)) == v3) {
                            v40 = v29 << 4;
                            v41 = v39 | (v33 << 4);
                            if (v41 == v40) {
                                return;
                            }
                            v42 = v40 - 1;
                            v43 = v41;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v31 + (uint64_t)((uint32_t)v43 >> 4) * 272 + ((uint32_t)v43 & 0xf)))) {
                                    return;
                                }
                                if (v42 != (uint32_t)v43) {
                                    v43 = (uint32_t)(v43 + 1);
                                } else {
                                    break;
                                }
                            }
                            return;
                        }
                        v44 = (v38 - 1) & v38;
                        if (v44 == 0) break;
                        v38 = v44;
                    }
                }
                v45 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                if (v45 != 0) break;
                v33 = (v33 + 1) & v32;
            }
            v46 = *(uint32_u *)&g_14a17fae4;
            if (__builtin_expect(!!(v46 != v29 * 1392 / 100), 1)) {
                v47 = ctz32(v45);
                *(uint8_t *)(v34 + v47) = v28;
                *(uint32_u *)&g_14a17fae4 = *(uint32_u *)&g_14a17fae4 + 1;
                v48 = (v33 << 4) | v47;
                v49 = *(ptr_u *)&g_14a17fae8;
                v50 = *(uint32_u *)&g_14a17fae0 << 4;
                if (v48 == v50) {
                    v51 = v48;
                } else {
                    v51 = v48;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v49 + (uint64_t)(v51 >> 4) * 272 + (v51 & 0xf)))) break;
                        v52 = v51 + 1;
                        if (v50 == v52) {
                            v51 = v50;
                            break;
                        }
                        v51 = v52;
                    }
                }
                v53 = ((v51 & 0xf) << 4) + ((uint64_t)v49 + (uint64_t)(v51 >> 4) * 272);
                *(uint32_u *)(v53 + 16) = v3;
                *(ptr_u *)(v53 + 24) = v20;
                return;
            }
            v30 = v46;
        }
        sub_14213b270(v30 << 1);
    }
}

int32_t sub_1405eaf60(uint32_t a1)
{
    int32_t v1, v2, v3, v4, v5, v8, v9, v12, v14, v15, v16, v17, v18, v19;
    void *v6, *v10, *v13;
    uint128_t v7, v11;

    v1 = *(uint32_u *)&g_14a02e300;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0xffff;
    }
    if ((~a1 & 0x7fff) == 0) {
        return 0xffff;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = *(ptr_u *)&g_14a02e308;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = v6 + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                v16 = *(uint32_u *)(v13 + (v15 << 4));
                if (v16 != a1 || (v16 & 0x7fff) == 0x7fff) goto continue_1405eb046;
                v17 = (v9 << 4) | v15;
                if (v17 == -1) {
                    return 0xffff;
                }
                return *(uint32_u *)(v6 + (uint64_t)(v17 >> 4) * 272 + ((v15 & 0xf) << 4) + 24);
            continue_1405eb046:
                v18 = (v14 - 1) & v14;
                v14 = v18;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            v19 = 0xffff;
            break;
        }
        v8 = v9 + 1;
    }
    return v19;
}
