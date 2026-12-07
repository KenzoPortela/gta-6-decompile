#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1412f0ce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140d767e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179ded0.h"
#include "americas/src/sub_story/game/task/ai_141feacf0.h"
#include "americas/src/sub_story/game/task/ai_142f539a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1454382e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1412f0ce0(void)
{
    sub_1412f0cf0();
    return 1;
}

void sub_1412f0cf0(void)
{
    struct s_1412f0cf0_32 *v1;
    int32_t v2;
    uint32_t v3, v5, v7;
    void *v4, *v6;

    v1 = *(ptr_u *)&g_14a02ceb8;
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0x1ffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b3;
        v6 = v4 + v5 * v1->f0x8_32;
        if (*(uint32_u *)(v6 + 0x2b58) == 1) {
            sub_1412f0d60(v6);
        }
    continue_b3:
        v7 = v3 + 1;
        v3 = v7;
    } while ((uint32_t)v2 != v3);
    return;
}

void sub_1412f0d60(struct s_1412f0d60_0 *a1)
{
    uint32_t v1, v4, v6, v7, v8, v11, v13, v14, v18, v19, v21, v22, v23, v24, v26, v27, v30, v32, v33,
        v34, v37, v38, v43, v44, v46;
    uint64_t v2, v5, v15, v16, v35, v36;
    uint16_t v3, v45;
    float v9;
    struct s_1412f0d60_33 *v10;
    struct s_1412f0d60_34 *v12;
    int64_t v17;
    void *v20, *v28, *v31;
    uint128_t v25, v29, v39, v40, v41, v42;
    struct s_142f54150_1 *v47;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1->f0x3214_32;
    if (v1 == 0) {
        return;
    }
    v2 = sub_1451ad2b0(a1->f0x2a78_32);
    local_c8 = v2;
    if (v2 == 0) {
        return;
    }
    v3 = a1->f0x20_16;
    if (v3 == 0) {
        return;
    }
    local_d8 = 0;
    v4 = 0;
    v5 = v3;
    v6 = v1 - 1;
    v7 = 0;
    v8 = 0x7f7fffff;
    v9 = 1.1754944e-38f;
    do {
        v10 = (struct s_1412f0d60_33 *)sub_1454382e0(a1->f0x18_64, v5, v4);
        if (v10 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 3))(v10, v5, v4)   != 0) {
                v11 = v10->f0x58_32;
                if (v11 != 0x1ffff) {
                    v12 = *(ptr_u *)&g_14abb6918;
                    v13 = v11 & 0x1ffff;
                    v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
                    if ((~v14 & v12->f0x30_32) == 0) {
                        if ((v14 & 0x7fe0000) == (v11 & 0xfffe0000)) {
                            v15 = v12->f0x0_64;
                            local_c0 = v15;
                            if (v15 != 0) {
                                v16 = v13 * v12->f0x8_32;
                                if ((uint8_t)sub_141feacf0(v11) != 0 && (int32_t)v6 >= 0) {
                                    local_d0 = v16;
                                    v17 = 0;
                                    for (;;) {
                                        v18 = *(uint32_u *)((void *)a1 + (v17 << 2) + 0x3218);
                                        if (v10->f0x330_32 >= *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)v18 << 2) + 0xad08)) {
                                            v19 = *(uint32_u *)&g_147f035b8;
                                            if (v19 != 0) {
                                                v20 = *(ptr_u *)&g_147f035c0;
                                                v21 = v19 - 1;
                                                v22 = ((v18 >> 16) ^ v18) * 0x85ebca6b;
                                                v23 = ((v22 >> 13) ^ v22) * 0xc2b2ae35;
                                                v24 = (v23 >> 16) ^ v23;
                                                v25 = (uint8_t)v24 & 0x7f;
                                                v26 = v24 >> 7;
                                                for (;;) {
                                                    v27 = v26 & v21;
                                                    v28 = v20 + (uint64_t)v27 * 1360;
                                                    v29 = *(uint128_t *)v28;
                                                    v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                    if (v30 != 0) {
                                                        v31 = v28 + 16;
                                                        v32 = (uint16_t)v30;
                                                        do {
                                                            v33 = ctz32(v32);
                                                            if (*(uint32_u *)(v31 + (uint64_t)v33 * 84) != v18) goto continue_1412f0f3c;
                                                            v34 = (v27 << 4) | v33;
                                                            v35 = (uint64_t)(v33 & 0xf) * 84 + ((uint64_t)v20 + (uint64_t)(v34 >> 4) * 1360);
                                                            v36 = v34 != -1 ? v35 + 16 : 0;
                                                            if (v34 == -1) goto break_b28;
                                                            if ((uint8_t)sub_14179ded0(v10, v18) == 0) goto break_b28;
                                                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                                sub_1455db994();
                                                            }
                                                            v37 = *(uint32_u *)(v36 + 60);
                                                            v38 = popcnt32(*(uint32_u *)(v35 + 56) & v10->f0x33c_32);
                                                            local_a8 = *(uint128_t *)(local_c8 + 112);
                                                            sub_144dc3790(&local_a8, &local_88);
                                                            local_b8 = *(uint128_t *)(local_c0 + local_d0 + 112);
                                                            sub_144dc3790(&local_b8, &local_98);
                                                            v39 = v_fsub32x4(local_98, local_88);
                                                            v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                                                            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                                                            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                                                            if ((uint64_t)v17 == v6) {
                                                                if (v38 < v7) goto break_b28;
                                                                if (v38 > v7) {
                                                                    if (v37 == 1) {
                                                                        v9 = as_f32((uint32_t)v42);
                                                                        v42 = v8;
                                                                        goto L_b39;
                                                                    }
                                                                    goto L_b39;
                                                                }
                                                                if ((uint8_t)(v37 == 1 ? (uint32_t)(as_f32((uint32_t)v42) > v9) : (uint32_t)(as_f32(v8) > as_f32((uint32_t)v42))) != 1) goto break_b28;
                                                            }
                                                            if (v37 == 1) {
                                                                v9 = as_f32((uint32_t)v42);
                                                                v42 = v8;
                                                            }
                                                            v6 = v17;
                                                        L_b39:
                                                            local_d8 = (uint64_t)v10;
                                                            v43 = v38;
                                                            v8 = v42;
                                                            goto continue_b29;
                                                        continue_1412f0f3c:
                                                            v44 = (v32 - 1) & v32;
                                                            v32 = v44;
                                                        } while (v32 != 0);
                                                    }
                                                    if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) break;
                                                    v26 = v27 + 1;
                                                }
                                            }
                                        }
                                    break_b28:
                                        v43 = v7;
                                    continue_b29:
                                        if (v17 < (int32_t)v6) {
                                            v17 = v17 + 1;
                                            v7 = v43;
                                        } else {
                                            break;
                                        }
                                    }
                                    goto continue_b42;
                                }
                            }
                        }
                    }
                }
            }
        }
        v43 = v7;
    continue_b42:
        v45 = a1->f0x20_16;
        v46 = v4 + 1;
        v4 = v46;
        v5 = v45;
        v7 = v43;
    } while (v4 < v45);
    v47 = (struct s_142f54150_1 *)local_d8;
    if (v47 != NULL) {
        sub_142f54150(a1, v47, *(uint32_u *)((void *)a1 + ((uint64_t)v6 << 2) + 0x3218)); return;
    }
    return;
}
