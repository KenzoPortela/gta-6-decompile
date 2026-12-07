#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141998790.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f4d70.h"
#include "americas/src/sub_story/game/stats/stats_1414ea9b0.h"
#include "americas/src/sub_story/game/audio/audio_14179e730.h"
#include "americas/src/sub_story/game/frontend/frontend_141998d00.h"
#include "americas/src/sub_story/game/frontend/frontend_141998d80.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144f87a90.h"
#include "americas/src/sub_story/game/audio/audio_144f87ac0.h"
#include "americas/src/sub_story/game/audio/audio_1457f2fc0.h"

void sub_141998790(struct s_141998b40_0 *a1, uint32_t a2, struct s_141998c30_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v3, v10, v15, v16, v20, v21, v23, v31, v36, v38, v42, v43;
    void *v2, *v4, *v8, *v19, *v22, *v24, *v25, *v37, *v41, *v44;
    struct s_141998790_32 *v5;
    struct s_141998790_33 *v6;
    uint32_t v7, v9, v11, v17, v29, v30, v32, v39;
    struct s_141998790_35 *v12;
    float v13, v34;
    bool v14, v35;
    struct s_141998790_38 *v18;
    struct s_141998790_39 *v26;
    struct s_1457f2fc0_0 *v27;
    struct s_141998790_40 *v28;
    struct s_141998790_42 *v33;
    struct s_141998790_43 *v40;
    uint8_t local_98[48];
    uint32_t local_68;
    uint8_t local_64[12];

    v1 = a6;
    v2 = (void *)a1 + 216;
    *(uint64_u *)&local_98[8] = a4;
    *(uint32_u *)&local_98[28] = a2;
    *(ptr_u *)&local_98[40] = a1;
    *(ptr_u *)&local_98[32] = a3;
    *(uint64_u *)&local_64[4] = v1 + 8;
    v3 = 0;
    do {
        v4 = v2 + (v3 << 4);
        v5 = *(ptr_u *)v4;
        *(uint32_u *)local_98 = 0;
        if ((uint8_t)sub_141998b40(a1, v5, a3, local_98) == 0) goto continue_b2;
        v6 = (struct s_141998790_33 *)v5->f0x330_64;
        if (!(v6 == NULL)) {
            *(uint32_u *)&local_98[16] = v6->f0xc_32;
        } else {
            *(uint32_u *)&local_98[16] = 0;
        }
        if (*(uint32_u *)(a6 + 4) == 0) goto continue_b2;
        v7 = *(uint32_u *)local_98;
        v8 = *(ptr_u *)&local_64[4];
        *(uint32_u *)&local_98[4] = v7;
        v9 = v7;
        v10 = 0;
        do {
            if (*(uint32_u *)(v8 + 8) != v9) goto continue_b16;
            if ((uint32_t)sub_144e66270(*(uint32_u *)v8) == 0x7d3cd2f7) goto continue_b16;
            sub_144dd3330(*(uint32_u *)v8, local_64);
            v11 = *(uint32_u *)local_64;
            v12 = (struct s_141998790_35 *)sub_144dd3550(sub_144ddb100(6), v11, 1);
            if (v12 == NULL) goto continue_b16;
            v13 = v12->f0x9_f32;
            v14 = f32_unordered(v13, 0.0f);
            if (f32_lessgreater(v13, 0.0f) || v14) goto continue_b16;
            v15 = sub_144e66270(*(uint32_u *)(v8 + 4));
            if (*(uint32_u *)&local_98[16] != (uint32_t)v15) goto continue_b16;
            if (*(uint64_u *)(*(uint64_u *)v4 + 32) != (uint64_t)v12) goto continue_b16;
            v16 = v10 >> 5 << 2;
            if (__builtin_expect(!!(!((*(uint32_u *)(*(uint64_u *)*(uint64_u *)&local_98[8] + v16) >> ((uint32_t)v10 & 0x1f)) & 1)), 1)) {
                v17 = (uint32_t)1 << ((uint8_t)v10 & 0x1f);
                sub_141998d80(v5, *(uint32_u *)v8);
                sub_141998bb0(v5, *(uint32_u *)&local_98[28]);
                v18 = *(ptr_u *)&local_98[8];
                a1 = *(ptr_u *)&local_98[40];
                v19 = (void *)v18->f0x10_64;
                *(uint32_u *)v19 = *(uint32_u *)v19 | ((uint32_t)1 << ((uint8_t)v3 & 0x1f));
                v20 = v18->f0x0_64 + v16;
                *(uint32_u *)v20 = *(uint32_u *)v20 | v17;
                v21 = v18->f0x20_64 + v16;
                *(uint32_u *)v21 = *(uint32_u *)v21 | v17;
                a3 = *(ptr_u *)&local_98[32];
                goto continue_b2;
            }
        continue_b16:
            v10 = v10 + 1;
            a3 = *(ptr_u *)&local_98[32];
            a1 = *(ptr_u *)&local_98[40];
            v8 = v8 + 12;
            v9 = *(uint32_u *)&local_98[4];
        } while (v10 < *(uint32_u *)(a6 + 4));
    continue_b2:
        v3 = v3 + 1;
    } while (v3 != 16);
    v22 = (void *)a1 + 472;
    v23 = 0;
    v24 = (void *)(a7 + 8);
    do {
        v25 = v22 + (v23 << 4);
        v26 = *(ptr_u *)v25;
        if (v26 == NULL) goto continue_b21;
        if ((uint8_t)sub_14179e730(v26->f0x8_64) == 0) goto continue_b21;
        v27 = *(ptr_u *)&local_98[40];
        *(uint32_u *)local_98 = 0;
        if (__builtin_expect(!!((uint8_t)sub_1457f2fc0(v27, v26, a3, local_98) != 0), 0)) {
            v28 = (struct s_141998790_40 *)v26->f0x10_64;
            *(uint32_u *)&local_98[8] = 0;
            if (v28 != NULL) {
                *(uint32_u *)&local_98[8] = v28->f0xc_32;
            }
            if (*(uint32_u *)(a7 + 4) != 0) {
                v29 = *(uint32_u *)local_98;
                *(ptr_u *)&local_98[16] = v24;
                *(uint32_u *)&local_98[4] = v29;
                v30 = v29;
                v31 = 0;
                do {
                    if (*(uint32_u *)(v24 + 8) != v30) goto continue_b37;
                    sub_144dd3330(*(uint32_u *)v24, &local_68);
                    v32 = local_68;
                    v33 = (struct s_141998790_42 *)sub_144dd3550(sub_144ddb100(6), v32, 0);
                    if (v33 == NULL) goto continue_b37;
                    v34 = v33->f0x9_f32;
                    v35 = f32_unordered(v34, 0.0f);
                    if (f32_lessgreater(v34, 0.0f) || v35) goto continue_b37;
                    v36 = sub_144e66270(*(uint32_u *)(v24 + 4));
                    if (*(uint32_u *)&local_98[8] != (uint32_t)v36) goto continue_b37;
                    v37 = *(ptr_u *)v25;
                    if (VCALL(v37, 13)(v37)   != (uint64_t)v33) goto continue_b37;
                    v38 = v31 >> 5 << 2;
                    if (!((*(uint32_u *)(*(uint64_u *)a5 + v38) >> ((uint32_t)v31 & 0x1f)) & 1)) {
                        v39 = (uint32_t)1 << ((uint8_t)v31 & 0x1f);
                        VCALL(v26, 11)(v26, *(uint32_u *)v24);
                        VCALL(v26, 12)(v26, *(uint32_u *)&local_98[28], 0xffffffff);
                        v40 = (struct s_141998790_43 *)a5;
                        a3 = *(ptr_u *)&local_98[32];
                        v41 = (void *)v40->f0x10_64;
                        *(uint32_u *)v41 = *(uint32_u *)v41 | ((uint32_t)1 << ((uint8_t)v23 & 0x1f));
                        v42 = v40->f0x0_64 + v38;
                        *(uint32_u *)v42 = *(uint32_u *)v42 | v39;
                        v43 = v40->f0x20_64 + v38;
                        *(uint32_u *)v43 = *(uint32_u *)v43 | v39;
                        v24 = *(ptr_u *)&local_98[16];
                        goto L_b36;
                    }
                continue_b37:
                    v31 = v31 + 1;
                    a3 = *(ptr_u *)&local_98[32];
                    v44 = *(ptr_u *)&local_98[16];
                    v24 = v24 + 12;
                    v30 = *(uint32_u *)&local_98[4];
                } while (v31 < *(uint32_u *)(a7 + 4));
                v24 = v44;
            }
        }
    L_b36:
    continue_b21:
        v23 = v23 + 1;
    } while (v23 != 16);
    return;
}

int8_t sub_141998b40(struct s_141998b40_0 *a1, struct s_141998b40_1 *a2, struct s_141998c30_2 *a3, void *a4)
{
    uint32_t v1;
    struct s_141998b40_32 *v2;
    float v3;
    bool v4;
    uint64_t v5;

    *(uint32_u *)a4 = 0;
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 0;
    }
    v1 = a2->f0x300_32;
    if (v1 == 0x7d3cd2f7 || (v1 | a2->f0x304_32) == 0 || a2->f0x33b_8 != 0) {
        return 0;
    }
    v2 = (struct s_141998b40_32 *)a2->f0x20_64;
    if (v2 != NULL) {
        v3 = v2->f0xd_f32;
        v4 = f32_unordered(v3, 0.0f);
        if (f32_lessgreater(v3, 0.0f) || v4) {
            return 0;
        }
    }
    v5 = sub_141998c30(a1->f0x370_64, a2, a3);
    *(uint32_u *)a4 = v5;
    return (uint32_t)v5 != 0;
}

void sub_141998bb0(struct s_141998bb0_0 *a1, uint32_t a2)
{
    struct s_144f87a90_0 *v1;
    uint32_t v2;
    void *v3, *v4, *v6;
    uint64_t v5;

    v1 = (struct s_144f87a90_0 *)a1->f0x20_64;
    if (__builtin_expect(!!(a2 != 1), 0)) {
        v2 = 0;
    } else {
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            v3 = (void *)a1->f0x28_64;
            if (v3 == NULL) {
                v1 = NULL;
                v2 = 0;
                v4 = (void *)a1 + 740;
                v5 = sub_144f87a90(v1);
                sub_141998c20(v4, (uint32_t)v5, v2, a2); return;
            }
            v6 = v3 + 7;
        } else {
            v6 = (void *)v1 + 5;
        }
        v2 = *(uint16_u *)v6;
    }
    v4 = (void *)a1 + 740;
    v5 = sub_144f87a90(v1);
    sub_141998c20(v4, (uint32_t)v5, v2, a2); return;
}

int32_t sub_141998c20(struct s_141998c20_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    a1->f0x8_32 = a2;
    a1->f0xc_32 = a3;
    a1->f0x0_32 = a4;
    return sub_144f87ac0(a1, a2);
}

int32_t sub_141998c30(struct s_141998d00_0 *a1, struct s_141998c30_1 *a2, struct s_141998c30_2 *a3)
{
    uint32_t v1, v6;
    void *v2, *v3;
    uint64_t v4, v5, v7, v8, v9;
    uint8_t local_70[12];

    *(uint64_u *)local_70 = 0;
    *(uint32_u *)&local_70[8] = 0;
    sub_141998d00(a1, local_70);
    v1 = *(uint32_u *)&local_70[8];
    if (v1 != 0) {
        v2 = *(ptr_u *)local_70;
        v3 = v2;
        v4 = 0;
        do {
            v5 = sub_144e66270(*(uint32_u *)v3);
            if (__builtin_expect(!!((uint32_t)v5 == a2->f0x300_32), 1)) {
                v6 = *(uint32_u *)(v2 + v4 * 12 + 8);
                goto L_b6;
            }
            v4 = v4 + 1;
            v3 = v3 + 12;
        } while (v1 != v4);
    }
    v6 = 0;
L_b6:
    if (__builtin_expect(!!(a3 == NULL || v6 != 0), 1)) {
        return v6;
    }
    if (__builtin_expect(!!(a3->f0x8_32 == 0), 1)) {
        v6 = 0;
    } else {
        v7 = 0;
        v8 = 0;
        for (;;) {
            v9 = sub_144e66270(*(uint32_u *)(a3->f0x0_64 + v7));
            if ((uint32_t)v9 == a2->f0x300_32) break;
            v8 = v8 + 1;
            if (v8 >= a3->f0x8_32) {
                return 0;
            }
            v7 = v7 + 12;
        }
        v6 = *(uint32_u *)(a3->f0x0_64 + v8 * 12 + 8);
    }
    return v6;
}
