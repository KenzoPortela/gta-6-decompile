#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1417aebb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/peds/peds_140a5d040.h"
#include "americas/src/sub_story/game/peds/peds_140a5d510.h"
#include "americas/src/sub_story/game/streaming/streaming_14148da30.h"
#include "americas/src/sub_story/game/task/ai_1431a3340.h"
#include "americas/src/sub_story/game/audio/audio_1431a34b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1417aebb0(struct s_1417aebb0_0 *a1)
{
    struct s_1417aefb0_0 *v1;
    uint64_t v2, v5, v10, v15, v16, v38, v41, v48;
    uint8_t v3, v39;
    uint32_t v4, v7, v8, v9, v11, v13, v18, v19, v20, v22, v23, v25, v26, v29, v31, v32, v33, v34, v35,
        v36, v40, v43, v44, v45, v47;
    struct s_1417aebb0_35 *v6;
    void *v12, *v21, *v27, *v30, *v46;
    uint16_t v14, v17;
    uint128_t v24, v28;
    struct s_1417aefb0_0 *v37;
    struct s_1417aebb0_37 *v42;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[17];

    v1 = (struct s_1417aefb0_0 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = a1->f0x48_64;
        v3 = a1->f0x44_8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            local_60 = 0;
        }
        v4 = a1->f0x3c_32;
        if (v4 == 0x1ffff) {
            v5 = 0;
        } else {
            v6 = *(ptr_u *)&g_14abb6918;
            v7 = v4 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) {
                v5 = 0;
            } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                v5 = 0;
            } else {
                v5 = v7 * v6->f0x8_32 + v6->f0x0_64;
            }
        }
        sub_1417aefb0(v1, a1->f0x20_32, a1->f0x40_32, v5, &local_60, v3, v2);
    }
    sub_140a5d510((void *)a1 + 8, local_58, (void *)a1 + 32);
    v9 = *(uint32_u *)&local_58[12];
    if (*(uint8_t *)&local_58[16] == 0) {
        v10 = v9 >> 4;
        v11 = v9 & 0xf;
        v12 = *(ptr_u *)local_58;
    } else {
        v12 = *(ptr_u *)local_58;
        v13 = v9 & 0xf;
        v10 = v9 >> 4;
        *(uint32_u *)(v12 + v10 * 272 + (v13 << 4) + 16) = a1->f0x20_32;
        v11 = v13;
    }
    *(ptr_u *)(v12 + v10 * 272 + (v11 << 4) + 24) = v1;
    v14 = a1->f0x30_16;
    if (v14 == 0) {
        return;
    }
    v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v16 = 0;
    v17 = v14;
    do {
        v18 = *(uint32_u *)(a1->f0x28_64 + (v16 << 4) + 8);
        local_60 = v18;
        v19 = a1->f0x8_32;
        if (v19 == 0) {
            v20 = 0;
        } else {
            v21 = (void *)a1->f0x10_64;
            v22 = v19 - 1;
            v23 = v19 << 4;
            v24 = (uint8_t)v18 & 0x7f;
            v25 = v18 >> 7;
            for (;;) {
                v26 = v25 & v22;
                v27 = v21 + (uint64_t)v26 * 272;
                v28 = *(uint128_t *)v27;
                v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v29 != 0) {
                    v30 = v27 + 16;
                    v31 = (uint16_t)v29;
                    do {
                        v32 = ctz32(v31);
                        if (*(uint32_u *)(v30 + (v32 << 4)) != v18) goto continue_1417aed9b;
                        v33 = v32 | (v26 << 4);
                        if (((v33 == v23) | (v33 == -1)) != 0) {
                            v20 = v23;
                            goto break_b20;
                        }
                        v34 = v33;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v34 >> 4) * 272 + (v34 & 0xf)))) {
                                v20 = v34;
                                goto break_b20;
                            }
                            v35 = v34 + 1;
                            v34 = v35;
                        } while (v23 != v34);
                        v20 = v23;
                        goto break_b20;
                    continue_1417aed9b:
                        v36 = (v31 - 1) & v31;
                        v31 = v36;
                    } while (v31 != 0);
                }
                if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) {
                    v20 = v23;
                    break;
                }
                v25 = v26 + 1;
            }
        }
    break_b20:
        if ((uint8_t)(v20 << 4) + (uint64_t)(v20 >> 4) * 272 != (uint64_t)(v19 & 0xfffffff) * 272) goto continue_b33;
        v37 = (struct s_1417aefb0_0 *)sub_144f97130(56);
        if (v37 != NULL) {
            v38 = a1->f0x48_64;
            v39 = a1->f0x44_8;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v15 == 0) {
                local_5c = 0;
            }
            v40 = a1->f0x3c_32;
            if (v40 == 0x1ffff) {
                v41 = 0;
            } else {
                v42 = *(ptr_u *)&g_14abb6918;
                v43 = v40 & 0x1ffff;
                v44 = *(uint32_u *)(v42->f0x28_64 + ((uint64_t)v43 << 2));
                if ((~v44 & v42->f0x30_32) != 0) {
                    v41 = 0;
                } else if ((v44 & 0x7fe0000) != (v40 & 0xfffe0000)) {
                    v41 = 0;
                } else {
                    v41 = v43 * v42->f0x8_32 + v42->f0x0_64;
                }
            }
            sub_1417aefb0(v37, v18, a1->f0x40_32, v41, &local_5c, v39, v38);
        }
        sub_140a5d510((void *)a1 + 8, local_58, &local_60);
        v45 = *(uint32_u *)&local_58[12];
        v46 = *(ptr_u *)local_58;
        v47 = v45 & 0xf;
        v48 = v45 >> 4;
        if (*(uint8_t *)&local_58[16] == 1) {
            *(uint32_u *)(v46 + v48 * 272 + (v47 << 4) + 16) = v18;
        }
        *(ptr_u *)(v46 + v48 * 272 + (v47 << 4) + 24) = v37;
        v17 = a1->f0x30_16;
    continue_b33:
        v16 = v16 + 1;
    } while (v16 < v17);
    return;
}

struct s_1417aefb0_0 *sub_1417aefb0(struct s_1417aefb0_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint8_t a6, uint64_t a7)
{
    uint8_t v1;
    void *v2;
    uint64_t v3;
    uint32_t v4, v6;
    struct s_1417aefb0_32 *v5;
    struct s_1417aefb0_33 *v7;

    v1 = a6;
    v2 = (void *)a5;
    v3 = a7;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    a1->f0x18_32 = a2;
    a1->f0x1c_32 = 0x1ffff;
    if (a4 == 0) {
        v4 = 0x1ffff;
    } else {
        v5 = *(ptr_u *)&g_14abb6918;
        v6 = (uint32_t)((a4 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    }
    a1->f0x1c_32 = v4;
    a1->f0x20_32 = 0;
    a1->f0x28_32 = *(uint32_u *)v2;
    a1->f0x2c_8 = v1;
    a1->f0x2d_8 = 0;
    a1->f0x30_64 = v3;
    v7 = (struct s_1417aefb0_33 *)sub_1431a3340(a2);
    sub_1431a34b0(a1, a2, v7, 1);
    a1->f0x24_32 = a3;
    if (v7 == NULL || (v7->f0x4_8 & 1) == 0) {
        if (a3 != 2) {
            return a1;
        }
    } else {
        a1->f0x24_32 = 2;
    }
    sub_1431a39e0(a1, v7);
    return a1;
}
