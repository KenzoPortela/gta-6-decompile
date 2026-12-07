#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441d4bb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_141b82700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_1451c4230.h"

void sub_1441d4bb0(struct s_1441d4bb0_0 *a1)
{
    void *v1, *v19, *v23, *v24;
    struct s_1441d4bb0_32 *v2, *v3;
    bool v4;
    struct s_1441d4bb0_33 *v5;
    struct s_1441d4bb0_34 *v6;
    struct s_1441d4bb0_35 *v7, *v8;
    struct s_1441d4bb0_36 *v9, *v10;
    struct s_1441d4bb0_37 *v11;
    struct s_1403c9020_0 *v12;
    uint32_t v13, v16, v20;
    uint64_t v14, v17, v18, v21, v22, v25, v26;
    struct s_1403c9020_0 *v15;

    v1 = (void *)a1 + 208;
    sub_1441d4e40(v1);
    v2 = (struct s_1441d4bb0_32 *)a1->f0xf0_64;
    if (v2 != NULL) {
        v3 = (struct s_1441d4bb0_32 *)atomic_cas64((uint64_t)&a1->f0xf0_64, (uint64_t)v2, 0);
        v4 = v2 == v3;
        if ((uint64_t)v2 == (v4 ? (uint64_t)v2 : (uint64_t)v3)) {
            v5 = (struct s_1441d4bb0_33 *)v2->f0x18_64;
            for (; v5 != NULL; v5 = v5->f0x0_64) {
                v6 = (struct s_1441d4bb0_34 *)v5->f0x8_64;
                if (v6 == v1 && (uint64_t)v6 != v5->f0x18_64) {
                    v5->f0x8_64 = v6->f0x10_64;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
            }
            v7 = (struct s_1441d4bb0_35 *)v2->f0x0_64;
            if (v7 == v1) {
                v2->f0x0_64 = v7->f0x10_64;
                a1->f0xe0_64 = 0;
                v8 = (struct s_1441d4bb0_35 *)v2->f0x0_64;
                if (v8 == NULL) {
                    v2->f0x8_64 = 0;
                } else {
                    v8->f0x18_64 = 0;
                }
            } else {
                v9 = (struct s_1441d4bb0_36 *)v2->f0x8_64;
                if (v9 == v1) {
                    v2->f0x8_64 = v9->f0x18_64;
                    a1->f0xe8_64 = 0;
                    v10 = (struct s_1441d4bb0_36 *)v2->f0x8_64;
                    if (v10 != NULL) {
                        v10->f0x10_64 = 0;
                    }
                } else {
                    v11 = (struct s_1441d4bb0_37 *)a1->f0xe0_64;
                    *(ptr_u *)(a1->f0xe8_64 + 16) = v11;
                    v11->f0x18_64 = a1->f0xe8_64;
                    *(uint128_u *)&a1->f0xe0_64 = 0;
                }
            }
            v2->f0x10_64 = v2->f0x10_64 - 1;
        }
    }
    v12 = (struct s_1403c9020_0 *)a1->f0xb8_64;
    v13 = a1->f0xb4_32;
    if (v13 != 0) {
        v14 = (uint64_t)v13 << 4;
        do {
            sub_1403c9020(v12);
            v12 = (void *)v12 + 16;
            v14 = v14 - 16;
        } while (v14 != 0);
        v12 = (struct s_1403c9020_0 *)a1->f0xb8_64;
    }
    a1->f0xb4_32 = 0;
    if (v12 != NULL) {
        sub_144d9c130(v12);
    }
    a1->f0xb0_32 = 0;
    a1->f0xb8_64 = 0;
    v15 = (struct s_1403c9020_0 *)a1->f0xa8_64;
    v16 = a1->f0xa4_32;
    if (v16 != 0) {
        v17 = ((uint64_t)v16 << 3) + ((uint64_t)v16 << 5);
        do {
            sub_1403c9020((void *)v15 + 16);
            sub_1403c9020(v15);
            v15 = (void *)v15 + 40;
            v17 = v17 - 40;
        } while (v17 != 0);
        v15 = (struct s_1403c9020_0 *)a1->f0xa8_64;
    }
    a1->f0xa4_32 = 0;
    if (v15 != NULL) {
        sub_144d9c130(v15);
    }
    a1->f0xa0_32 = 0;
    a1->f0xa8_64 = 0;
    sub_141b82700(a1->f0x78_64);
    sub_1451c4230((void *)a1 + 72);
    a1->f0x34_32 = 0;
    v18 = a1->f0x38_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    v19 = (void *)a1->f0x28_64;
    v20 = a1->f0x24_32;
    if (v20 != 0) {
        v21 = (uint64_t)v20 << 5;
        v22 = 0;
        do {
            v23 = v19 + v22;
            *(uint32_u *)(v23 + 12) = 0;
            v24 = v23 + 16;
            v25 = *(uint64_u *)v24;
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
            *(uint32_u *)(v23 + 8) = 0;
            *(uint64_u *)v24 = 0;
            v22 = v22 + 32;
        } while (v21 != v22);
        v19 = (void *)a1->f0x28_64;
    }
    a1->f0x24_32 = 0;
    if (v19 != NULL) {
        sub_144d9c130(v19);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x14_32 = 0;
    v26 = a1->f0x18_64;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    return;
}

void sub_1441d4e40(struct s_1441d4e40_0 *a1)
{
    uint64_t v1, v11;
    bool v2, v12;
    struct s_1441d4e40_34 *v3;
    struct s_1441d4e40_35 *v4;
    struct s_1441d4e40_40 *v5;
    struct s_1441d4e40_44 *v6;
    void *v7;
    struct s_1441d4e40_41 *v8;
    struct s_1441d4e40_38 *v9, *v18;
    struct s_1441d4e40_43 *v10;
    struct s_1441d4e40_32 *v13;
    struct s_1441d4e40_33 *v14;
    struct s_1441d4e40_36 *v15;
    struct s_1441d4e40_42 *v16;
    struct s_1441d4e40_37 *v17;

    sub_140004b40(&g_149a620e0);
    if (a1->f0x20_64 == (uint64_t)&g_149a62130) {
        v1 = atomic_cas64((uint64_t)&a1->f0x20_64, (uint64_t)&g_149a62130, 0);
        v2 = v1 == (uint64_t)&g_149a62130;
        if ((v2 ? (uint64_t)&g_149a62130 : v1) != (uint64_t)&g_149a62130) {
            sub_144d9dab0(&g_149a620e0); return;
        }
        v3 = *(ptr_u *)&g_149a62148;
        for (; v3 != NULL; v3 = v3->f0x0_64) {
            v4 = (struct s_1441d4e40_35 *)v3->f0x8_64;
            if ((void *)v4 == a1 && (uint64_t)v4 != v3->f0x18_64) {
                v3->f0x8_64 = v4->f0x10_64;
                v3->f0x28_8 = v3->f0x28_8 & 0xfe;
            }
        }
        v5 = *(ptr_u *)&g_149a62130;
        if ((void *)v5 == a1) {
            *(uint64_u *)&g_149a62130 = v5->f0x10_64;
            a1->f0x10_64 = 0;
            v6 = *(ptr_u *)&g_149a62130;
            if (v6 == NULL) {
                *(uint64_u *)&g_149a62138 = 0;
                v7 = (void *)&g_149a62140;
                *(uint64_u *)v7 = *(uint64_u *)v7 - 1;
                sub_144d9dab0(&g_149a620e0); return;
            }
            v6->f0x18_64 = 0;
            v7 = (void *)&g_149a62140;
            *(uint64_u *)v7 = *(uint64_u *)v7 - 1;
            sub_144d9dab0(&g_149a620e0); return;
        }
        v8 = *(ptr_u *)&g_149a62138;
        if ((void *)v8 != a1) {
            v9 = (struct s_1441d4e40_38 *)a1->f0x10_64;
            *(ptr_u *)(a1->f0x18_64 + 16) = v9;
            v9->f0x18_64 = a1->f0x18_64;
            *(uint128_u *)&a1->f0x10_64 = 0;
            v7 = (void *)&g_149a62140;
            *(uint64_u *)v7 = *(uint64_u *)v7 - 1;
            sub_144d9dab0(&g_149a620e0); return;
        }
        *(uint64_u *)&g_149a62138 = v8->f0x18_64;
        a1->f0x18_64 = 0;
        v10 = *(ptr_u *)&g_149a62138;
        v7 = (void *)&g_149a62140;
    } else {
        v11 = atomic_cas64((uint64_t)&a1->f0x20_64, (uint64_t)&g_149a62110, 0);
        v12 = v11 == (uint64_t)&g_149a62110;
        if ((v12 ? (uint64_t)&g_149a62110 : v11) != (uint64_t)&g_149a62110) {
            sub_144d9dab0(&g_149a620e0); return;
        }
        v13 = *(ptr_u *)&g_149a62128;
        for (; v13 != NULL; v13 = v13->f0x0_64) {
            v14 = (struct s_1441d4e40_33 *)v13->f0x8_64;
            if ((void *)v14 == a1 && (uint64_t)v14 != v13->f0x18_64) {
                v13->f0x8_64 = v14->f0x10_64;
                v13->f0x28_8 = v13->f0x28_8 & 0xfe;
            }
        }
        v15 = *(ptr_u *)&g_149a62110;
        if ((void *)v15 == a1) {
            *(uint64_u *)&g_149a62110 = v15->f0x10_64;
            a1->f0x10_64 = 0;
            v16 = *(ptr_u *)&g_149a62110;
            if (v16 == NULL) {
                *(uint64_u *)&g_149a62118 = 0;
                v7 = (void *)&g_149a62120;
                *(uint64_u *)v7 = *(uint64_u *)v7 - 1;
                sub_144d9dab0(&g_149a620e0); return;
            }
            v16->f0x18_64 = 0;
            v7 = (void *)&g_149a62120;
            *(uint64_u *)v7 = *(uint64_u *)v7 - 1;
            sub_144d9dab0(&g_149a620e0); return;
        }
        v17 = *(ptr_u *)&g_149a62118;
        if ((void *)v17 != a1) {
            v18 = (struct s_1441d4e40_38 *)a1->f0x10_64;
            *(ptr_u *)(a1->f0x18_64 + 16) = v18;
            v18->f0x18_64 = a1->f0x18_64;
            *(uint128_u *)&a1->f0x10_64 = 0;
            v7 = (void *)&g_149a62120;
            *(uint64_u *)v7 = *(uint64_u *)v7 - 1;
            sub_144d9dab0(&g_149a620e0); return;
        }
        *(uint64_u *)&g_149a62118 = v17->f0x18_64;
        a1->f0x18_64 = 0;
        v10 = *(ptr_u *)&g_149a62118;
        v7 = (void *)&g_149a62120;
    }
    if (v10 == NULL) {
        *(uint64_u *)v7 = *(uint64_u *)v7 - 1;
        sub_144d9dab0(&g_149a620e0); return;
    }
    v10->f0x10_64 = 0;
    *(uint64_u *)v7 = *(uint64_u *)v7 - 1;
    sub_144d9dab0(&g_149a620e0); return;
}
