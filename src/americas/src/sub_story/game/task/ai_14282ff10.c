#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14282ff10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/script/script_140c23180.h"
#include "americas/src/sub_story/game/vfx/vfx_140c4abf0.h"
#include "americas/src/sub_story/game/task/ai_14152d220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ac070.h"
#include "americas/src/sub_story/game/script/script_14186a7b0.h"
#include "americas/src/sub_story/game/animation/animation_141d5d5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427f9f30.h"
#include "americas/src/sub_story/game/peds/peds_142d9f190.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/network/network_145b2c150.h"

int8_t sub_14282ff10(struct s_14282ff10_0 *a1)
{
    uint64_t v1;
    struct s_14282ff10_32 *v2;
    uint8_t v3;

    if ((a1->f0xa9_8 & 2) != 0) {
        v1 = sub_144dc06d0(a1->f0xe0_32, *(uint32_u *)&g_14a943768);
        v2 = (struct s_14282ff10_32 *)a1->f0x60_64;
        v3 = v2->f0xd0_f32 > (float)(int64_t)(uint64_t)(uint32_t)v1 * 0.001f;
    } else {
        v3 = 0;
    }
    return v3;
}

int32_t sub_14282ff60(struct s_14282ff60_0 *a1, uint64_t a2)
{
    uint64_t rdi;
    uint64_t rbx;
    uint8_t v1, v3, v4, v5;
    uint64_t v2;
    uint32_t v6;

    v1 = a1->f0xa9_8;
    v2 = sub_140005970((uint32_t)((rbx & 0xffffffffffffff00) | v1));
    if ((uint8_t)v2 == 0) {
        return 0;
    }
    v3 = a1->f0xac_8;
    v4 = v3;
    if ((v3 & 2) == 0) {
        return 0;
    }
    v5 = v1 & 2;
    v6 = (rdi & 0xffffffffffffff00) | (uint8_t)(v5 == 0);
    if (v5 != 0) {
        VCALL(a1, 16)(a1, 1, 0);
        v4 = a1->f0xac_8;
    } else {
        a1->f0xad_8 = a1->f0xad_8 | 2;
    }
    a1->f0xac_8 = v4 & 0xfd;
    return v6;
}

void sub_14282ffd0(struct s_14282ffd0_0 *a1, uint8_t a2)
{
    uint8_t v1;
    struct s_14282ffd0_32 *v2;
    uint32_t v3, v4, v5, v7, v8, v9, v10, v11, v14, v15, v18, v19, v20, v21, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v36, v37, v40, v41, v42, v43, v44;
    void *v6, *v16, *v22, *v34, *v38;
    uint128_t v12, v13, v17, v23, v35, v39;
    uint32_t local_2c;
    uint8_t local_28[17];

    v1 = a1->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v4 = *(uint32_u *)&g_1478b0060;
    v5 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    local_2c = v5;
    if (a2 == 0) {
        if (v4 == 0) {
            return;
        }
        v6 = *(ptr_u *)&g_1478b0068;
        v7 = v4 - 1;
        v8 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
        v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
        v10 = (v9 >> 16) ^ v9;
        v11 = v10 >> 7;
        v12 = (uint8_t)v10 & 0x7f;
        v13 = v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v14 = v11;
        for (;;) {
            v15 = v14 & v7;
            v16 = v6 + (uint64_t)v15 * 80;
            v17 = *(uint128_t *)v16;
            v18 = movemask8x16(v_eq8x16(v17, v13));
            if (v18 != 0) {
                v19 = (uint16_t)v18;
                do {
                    v20 = ctz32(v19);
                    if (*(uint32_u *)(v16 + ((uint64_t)v20 << 2) + 16) != v5) goto continue_142830135;
                    if ((v20 | (v15 << 4)) == -1) {
                        return;
                    }
                    for (;;) {
                        v21 = v11 & v7;
                        v22 = v6 + (uint64_t)v21 * 80;
                        v23 = *(uint128_t *)v22;
                        v24 = movemask8x16(v_eq8x16(v23, v13));
                        if (v24 != 0) {
                            v25 = (uint16_t)v24;
                            do {
                                v26 = ctz32(v25);
                                if (*(uint32_u *)(v22 + ((uint64_t)v26 << 2) + 16) != v5) goto continue_1428301e3;
                                v27 = v26 | (v21 << 4);
                                if (v27 == -1) {
                                    return;
                                }
                                sub_14152d220(&g_1478b0060, v27); return;
                            continue_1428301e3:
                                v28 = (v25 - 1) & v25;
                                v25 = v28;
                            } while (v25 != 0);
                        }
                        if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) {
                            return;
                        }
                        v11 = v21 + 1;
                    }
                continue_142830135:
                    v29 = (v19 - 1) & v19;
                    v19 = v29;
                } while (v19 != 0);
            }
            if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
            v14 = v15 + 1;
        }
    } else {
        if (v4 != 0) {
            v30 = v4 - 1;
            v31 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v32 = ((v31 >> 13) ^ v31) * 0xc2b2ae35;
            v33 = (v32 >> 16) ^ v32;
            v34 = *(ptr_u *)&g_1478b0068;
            v35 = (uint8_t)v33 & 0x7f;
            v36 = v33 >> 7;
            for (;;) {
                v37 = v36 & v30;
                v38 = v34 + (uint64_t)v37 * 80;
                v39 = *(uint128_t *)v38;
                v40 = movemask8x16(v_eq8x16(v39, v_shuffle8x16(v35, v35, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v40 != 0) {
                    v41 = (uint16_t)v40;
                    do {
                        v42 = ctz32(v41);
                        if (*(uint32_u *)(v38 + ((uint64_t)v42 << 2) + 16) == v5) {
                            if ((v42 | (v37 << 4)) == -1) goto break_b18;
                            return;
                        }
                        v43 = (v41 - 1) & v41;
                        v41 = v43;
                    } while (v41 != 0);
                }
                if (movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0)) != 0) break;
                v36 = v37 + 1;
            }
        }
    break_b18:
        sub_1417ac070(&g_1478b0060, local_28, &local_2c);
        if (*(uint8_t *)&local_28[16] == 1) {
            v44 = *(uint32_u *)&local_28[12];
            *(uint32_u *)((uint64_t)(v44 >> 4) * 80 + *(uint64_u *)local_28 + ((uint64_t)(v44 & 0xf) << 2) + 16) = v5;
        }
    }
    return;
}

void sub_142830220(struct s_142830220_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    struct s_142830220_32 *v2;

    if (a1 == NULL) {
        return;
    }
    v1 = (void *)sub_14504fd60(a1->f0x9c_32);
    if (v1 != NULL) {
        sub_142d9f190(v1, a2, a3); return;
    }
    if (a2 == -1) {
        return;
    }
    v2 = *(ptr_u *)&g_149975a48;
    if (v2 == NULL || v2->f0xc_32 == v2->f0x10_32) {
        return;
    }
    v1 = (void *)sub_145b2c150(a1);
    if (v1 == NULL) {
        return;
    }
    sub_142d9f190(v1, a2, a3); return;
}

void sub_142830290(struct s_142830220_0 *a1)
{
    sub_142830220(a1, 0xffffffff, 0);
    sub_142830220(a1, 0xffffffff, 1); return;
}

void sub_1428302c0(struct s_1428302c0_0 *a1)
{
    struct s_1428302c0_32 *v1;
    struct s_1402837d0_0 *v2;
    struct s_1402837d0_0 *v3;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_1428302c0_32 *)sub_14504fd60(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1402837d0_0 *)v1->f0x70_64;
    if (v2 != NULL) {
        sub_14186a7b0(sub_1402837d0(v2));
    }
    v3 = (struct s_1402837d0_0 *)v1->f0x78_64;
    if (v3 != NULL) {
        sub_14186a7b0(sub_1402837d0(v3)); return;
    }
    return;
}

int32_t sub_142830320(struct s_140c24aa0_0 *a1)
{
    struct s_14282ff10_0 *v1, *v2;

    v1 = (struct s_14282ff10_0 *)sub_140c24aa0(a1);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v2 = (struct s_14282ff10_0 *)sub_14282ff10(v1);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}
