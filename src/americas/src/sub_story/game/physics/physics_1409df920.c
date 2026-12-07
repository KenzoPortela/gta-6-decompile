#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1409df920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140048b50.h"
#include "americas/src/sub_story/game/physics/physics_140048c90.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140059e60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/physics/physics_1400f2280.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/network/network_1401154a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_140294a30.h"
#include "americas/src/sub_story/game/system/system_1403243e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465a70.h"
#include "americas/src/sub_story/game/frontend/frontend_14047bc00.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/frontend/frontend_140787e30.h"
#include "americas/src/sub_story/game/renderer/renderer_1414e7eb0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b164c0.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/physics/physics_1440795f0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14407c850.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144080d90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e95360.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1409df920(struct s_1409df920_0 *a1, void *a2, struct s_1409df920_2 *a3, int64_t a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1;
    struct s_1409e00c0_3 *v2;
    struct s_140048b50_0 *v3;
    uint8_t local_128[264];

    v1 = a3->f0x0_32;
    v2 = (struct s_1409e00c0_3 *)a6;
    *(uint64_u *)a2 = 0;
    if (v1 != 0x4e495350) {
        if ((a1->f0x8_8 & 2) != 0) {
            sub_1414e7eb0(local_128, 256, a3, (uint32_t)a4, 0, a5);
            v3 = (struct s_140048b50_0 *)sub_140048c90(sub_140643cd0(), local_128, &g_14678d1bb, 1);
            if (v3 != NULL) {
                sub_1409e00c0(a1, a2, v3, v2);
                sub_140048b50(v3);
            }
        }
    } else {
        sub_1409df9d0(a1, a2, a3, a4, v2);
    }
    return;
}

void sub_1409df9d0(struct s_1409dfd80_0 *a1, void *a2, struct s_14407e700_1 *a3, int32_t a4, uint64_t a5)
{
    void *v1, *v3, *v4;
    uint64_t v2, v9;
    uint8_t v5;
    struct s_1409df9d0_40 *v6;
    struct s_1409df9d0_36 *v7;
    struct s_140788ba0_0 *v8;
    uint8_t local_68[32];
    uint32_t local_44;

    *(uint64_u *)a2 = 0;
    v1 = *(ptr_u *)&g_14abcd240;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
    v3 = *(ptr_u *)v2;
    if (v3 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v4 = v3;
        } else {
            sub_1455db994();
            v3 = *(ptr_u *)v2;
            v4 = v3;
        }
    } else {
        v3 = v1 + 104;
        v4 = NULL;
    }
    *(uint128_u *)&local_68[8] = *(uint128_u *)(v3 + 8);
    *(ptr_u *)local_68 = (void *)&g_14667d140;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_68[24] = *(uint64_u *)v2;
        if (v5 == 0) {
            sub_1455db994();
            v6 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            *(uint64_u *)&local_68[16] = *(uint64_u *)&local_68[16] | 0x200000000;
            *(ptr_u *)v2 = local_68;
            if (v6->f0x8_8 != 0) goto L_b6;
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b6;
            sub_1455db994();
            goto L_b6;
        }
    } else {
        *(ptr_u *)&local_68[24] = v4;
    }
    *(uint64_u *)&local_68[16] = *(uint64_u *)&local_68[16] | 0x200000000;
    *(ptr_u *)v2 = local_68;
L_b6:
    v7 = (struct s_1409df9d0_36 *)a5;
    local_44 = 4;
    v8 = (struct s_140788ba0_0 *)sub_1409dfc30(a3, (uint32_t)a4, 1, 0, &local_44, 0);
    if (v8 == NULL) {
        __trap("bp");
    }
    v7->f0x20_64 = (uint64_t)a3;
    v7->f0x28_64 = a4;
    v7->f0x8_8 = 1;
    sub_1409dfd80(a1, a2, v8, v7);
    sub_140788ba0(v8);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 240);
    *(ptr_u *)local_68 = (void *)&g_14667d140;
    v9 = *(uint64_u *)&local_68[24];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v2 = v9;
    return;
}

void *sub_1409dfc30(struct s_14407e700_1 *a1, uint32_t a2, uint32_t a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v3, *v7;
    struct s_1409dfc30_33 *v2;
    struct s_1409dfc30_35 *v4;
    struct s_1409dfc30_36 *v5;
    uint64_t v6, v9;
    struct s_1409dfc30_37 *v8;
    uint8_t v10;
    uint32_t local_44;
    uint64_t local_40;

    v1 = (void *)a6;
    if (v1 != NULL) {
        *(uint32_u *)v1 = 0;
    }
    v2 = (struct s_1409dfc30_33 *)sub_144f97130(240);
    if (v2 != NULL) {
        sub_140788cb0(v2);
    }
    v3 = (void *)a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_44 = *(uint32_u *)v3;
    if ((uint8_t)sub_14407e700(v2, a1, a2, a4, &local_44, v1) == 0) {
        sub_140788ba0(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 240);
        v2 = NULL;
    } else {
        v4 = (struct s_1409dfc30_35 *)v2->f0x0_64;
        v5 = *(ptr_u *)&g_14abcd240;
        v6 = v4->f0x20_64;
        if (v6 << 8 == 0) {
            v7 = (void *)&g_1499a6b88;
        } else {
            sub_144e95640(v4, &local_40, *(uint32_u *)(v4->f0x38_64 + (((uint32_t)v6 & 0xfffff) << 4) - 16));
            v7 = (void *)local_40;
        }
        v8 = (struct s_1409dfc30_37 *)sub_144e95f70(v5->f0x48_32, v5->f0x50_64, *(uint32_u *)v7);
        if (v8 != NULL && (int8_t)v8->f0x78_8 <= -1) {
            __trap("bp");
        }
        if (a3 == 1) {
            v9 = sub_14047bc00(v2->f0x0_64);
            v10 = v2->f0x8_8;
            v2->f0x8_8 = ((-(uint8_t)v9 ^ v10) & 2) ^ (v10 | 1);
        }
        sub_14407f380(v2);
    }
    return (void *)v2;
}

void sub_1409dfd80(struct s_1409dfd80_0 *a1, void *a2, struct s_1409dfd80_2 *a3, struct s_1409dfd80_3 *a4)
{
    struct s_1409dfd80_32 *v1, *v8, *v21, *v26;
    struct s_1409dfd80_33 *v2;
    uint64_t v3, v6, v10, v16, v17, v19, v20, v22, v23, v24, v28;
    void *v4, *v11, *v29;
    struct s_1409dfd80_34 *v5;
    bool v7;
    struct s_1409dfd80_35 *v9;
    struct s_1409dfd80_36 *v12;
    uint8_t v13, v18, v25;
    struct s_1400f2190_1 *v14;
    uint32_t v15;
    struct s_1409dfd80_37 *v27;
    uint64_t local_70;
    uint8_t local_68[40];

    v1 = (struct s_1409dfd80_32 *)a3->f0x0_64;
    v2 = *(ptr_u *)&g_14abcd240;
    v3 = v1->f0x20_64;
    if (v3 << 8 == 0) {
        v4 = (void *)&g_1499a6b88;
    } else {
        sub_144e95640(v1, local_68, *(uint32_u *)(v1->f0x38_64 + (((uint32_t)v3 & 0xfffff) << 4) - 16));
        v4 = *(ptr_u *)local_68;
    }
    v5 = (struct s_1409dfd80_34 *)sub_144e95f70(v2->f0x48_32, v2->f0x50_64, *(uint32_u *)v4);
    if (v5 != NULL && (int8_t)v5->f0x78_8 <= -1) {
        __trap("bp");
    }
    *(uint64_u *)a2 = 0;
    v6 = a4->f0x0_64;
    v7 = v6 == 0;
    if ((v7 & (a1->f0x8_8 >> 2)) == 1) {
        v8 = (struct s_1409dfd80_32 *)a3->f0x0_64;
        v9 = *(ptr_u *)&g_14abcd240;
        v10 = v8->f0x20_64;
        if ((v10 & 0xffffffffffffff) == 0) {
            v11 = (void *)&g_1499a6b88;
        } else {
            sub_144e95640(v8, local_68, *(uint32_u *)(v8->f0x38_64 + (((uint32_t)v10 & 0xfffff) << 4) - 16));
            v11 = *(ptr_u *)local_68;
        }
        v12 = (struct s_1409dfd80_36 *)sub_144e95f70(v9->f0x48_32, v9->f0x50_64, *(uint32_u *)v11);
        if (v12 == NULL) {
            local_70 = 0;
        } else {
            v13 = v12->f0x78_16;
            local_70 = 0;
            if ((v13 & 0x20) != 0) {
                v14 = (struct s_1400f2190_1 *)a1->f0x0_64;
                goto L_b18;
            }
        }
        sub_144080d90(local_68, a3, a1->f0xc_32, a1->f0x10_32);
        v15 = *(uint32_u *)local_68;
        if (v15 == 0) {
            v14 = NULL;
            goto L_b39;
        }
        if (v15 == 2) {
            v14 = *(ptr_u *)&local_68[16];
            v16 = *(uint64_u *)&local_68[8];
            goto L_b35;
        }
        if (v15 != 1) {
            *(uint128_u *)a4 = 0;
            a4->f0x78_32 = 0;
            a4->f0x7b_32 = 0;
            v14 = NULL;
            goto L_b39;
        }
        v14 = *(ptr_u *)&local_68[16];
        v17 = *(uint64_u *)&local_68[8];
        *(ptr_u *)a2 = v14;
        a4->f0x0_64 = v17;
        if (a1->f0xc_32 == 0) {
            v18 = 3;
        } else {
            v19 = *(uint64_u *)&local_68[24];
            a4->f0x20_64 = v19;
            v18 = 2;
        }
        v20 = *(uint64_u *)&local_68[32];
        a4->f0x78_8 = v18;
        a4->f0x28_64 = v20;
        a4->f0x8_8 = 1;
        goto L_b39;
    }
    local_70 = 0;
    v14 = (struct s_1400f2190_1 *)a1->f0x0_64;
    if (!v7) {
        v21 = (struct s_1409dfd80_32 *)a3->f0x0_64;
        v22 = v21->f0x20_64;
        *(ptr_u *)local_68 = (void *)&g_1499a6b88;
        *(uint64_u *)&local_68[8] = 0;
        *(ptr_u *)&local_68[16] = a3;
        if ((v22 & 0xffffffffffffff) != 0) {
            v23 = v21->f0x38_64 + (((uint32_t)v22 & 0xfffff) << 4);
            sub_144e95640(v21, local_68, *(uint32_u *)(v23 - 16));
            *(uint64_u *)&local_68[8] = ((v22 >> 20) & 0xfffffffff) + *(uint64_u *)(v23 - 8);
        }
        v24 = sub_1400f2280(local_68, v14, v6, 1);
        if ((uint8_t)v24 == 0) {
            a4->f0x0_64 = 0;
            a4->f0x79_32 = 0;
            a4->f0x7d_16 = 0;
            v25 = 0;
            v14 = NULL;
        } else {
            *(ptr_u *)a2 = v14;
            v25 = 4;
        }
        a4->f0x8_64 = 0;
        a4->f0x78_8 = v25;
        goto L_b39;
    }
L_b18:
    if (v14 == NULL) {
        v26 = (struct s_1409dfd80_32 *)a3->f0x0_64;
        v27 = *(ptr_u *)&g_14abcd240;
        v28 = v26->f0x20_64;
        if ((v28 & 0xffffffffffffff) == 0) {
            v29 = (void *)&g_1499a6b88;
        } else {
            sub_144e95640(v26, local_68, *(uint32_u *)(v26->f0x38_64 + (((uint32_t)v28 & 0xfffff) << 4) - 16));
            v29 = *(ptr_u *)local_68;
        }
        v14 = (struct s_1400f2190_1 *)sub_144e95f70(v27->f0x48_32, v27->f0x50_64, *(uint32_u *)v29);
    }
    if ((uint8_t)sub_141b164c0(a3, v14, &local_70) == 0) {
        *(uint128_u *)a4 = 0;
        a4->f0x7b_32 = 0;
        a4->f0x78_32 = 0;
        v14 = NULL;
        goto L_b39;
    }
    v16 = local_70;
L_b35:
    *(ptr_u *)a2 = v14;
    a4->f0x0_64 = v16;
    a4->f0x20_64 = v16;
    a4->f0x8_8 = 1;
    a4->f0x78_8 = 4;
L_b39:
    if ((a1->f0x8_8 & 1) != 0) {
        sub_1403243e0(v14, a4);
    }
    return;
}

void sub_1409e00c0(struct s_1409e00c0_0 *a1, void *a2, struct s_140115720_0 *a3, struct s_1409e00c0_3 *a4)
{
    void *v1, *v3, *v4, *v22, *v23;
    uint64_t v2, v13, v14, v16, v18, v19, v26, v27, v28, v31;
    struct s_1409e00c0_36 *v5;
    uint8_t v6, v7, v9, v11, v21, v24, v29;
    struct s_1409e00c0_37 *v8;
    struct s_1409e00c0_47 *v10;
    struct s_1409e00c0_48 *v12;
    struct s_1409e00c0_50 *v15;
    struct s_144079490_2 *v17;
    struct s_140115900_0 *v20;
    struct s_140115800_0 *v25;
    struct s_1403243e0_0 *v30;
    uint64_t local_98;
    uint8_t local_90[16];
    uint8_t local_80[32];
    uint8_t local_60[32];

    *(ptr_u *)&local_90[8] = a2;
    *(uint64_u *)a2 = 0;
    v1 = *(ptr_u *)&g_14abcd240;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        v3 = v1 + 104;
        v4 = NULL;
    } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v4 = v3;
    } else {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
        v4 = v3;
    }
    *(uint128_u *)&local_80[8] = *(uint128_u *)(v3 + 8);
    *(ptr_u *)local_80 = (void *)&g_14667d140;
    v5 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v6 = v5->f0x8_8;
    v7 = v6;
    if (v6 == 0) {
        sub_1455db994();
        v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v9 = v8->f0x8_8;
        *(uint64_u *)&local_80[24] = *(uint64_u *)v2;
        if (v9 == 0) {
            sub_1455db994();
            v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            *(uint64_u *)&local_80[16] = *(uint64_u *)&local_80[16] | 0x200000000;
            *(ptr_u *)v2 = local_80;
            v11 = v10->f0x8_8;
            if (v11 != 0) {
                v7 = v11;
                goto L_b10;
            }
            sub_1455db994();
            v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v7 = v12->f0x8_8;
            goto L_b10;
        }
        v7 = v9;
    } else {
        *(ptr_u *)&local_80[24] = v4;
    }
    *(uint64_u *)&local_80[16] = *(uint64_u *)&local_80[16] | 0x200000000;
    *(ptr_u *)v2 = local_80;
L_b10:
    v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
    v14 = *(uint64_u *)v13;
    if (v14 == 0) {
        v14 = *(uint64_u *)&g_14aad45b0;
        if (v7 == 0) {
            sub_1455db994();
            v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v7 = v15->f0x8_8;
        }
        *(uint64_u *)v13 = v14;
    }
    if (v7 == 0) {
        sub_1455db994();
        v14 = *(uint64_u *)v13;
    }
    if (a1->f0xc_32 != 1) {
        if (a1->f0x10_32 == 2) {
            sub_144ec6720();
        }
    } else {
        v16 = sub_144fc99c0(0, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)v13 = v16;
    }
    local_98 = 0;
    v17 = (struct s_144079490_2 *)a1->f0x0_64;
    *(ptr_u *)local_90 = v17;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v18 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4176;
    *(uint64_u *)v18 = 0x260000;
    if ((a1->f0x8_8 & 0x10) != 0) {
        v19 = a4->f0x0_64;
        v20 = *(ptr_u *)&g_14abcd240;
        if (((v17 != NULL) & (v19 != 0)) == 1) {
            v21 = (uint8_t)sub_1440795f0(v20, a3, v17, v19);
            local_98 = a4->f0x0_64;
            goto L_b34;
        }
    } else {
        v20 = *(ptr_u *)&g_14abcd240;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v22 = *(ptr_u *)v2;
    if (v22 == NULL) {
        v22 = (void *)v20 + 104;
        v23 = NULL;
    } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v23 = v22;
    } else {
        sub_1455db994();
        v22 = *(ptr_u *)v2;
        v23 = v22;
    }
    *(uint128_u *)&local_60[8] = *(uint128_u *)(v22 + 8);
    *(ptr_u *)local_60 = (void *)&g_14667d140;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v24 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_60[24] = *(uint64_u *)v2;
        if (v24 == 0) {
            sub_1455db994();
        }
    } else {
        *(ptr_u *)&local_60[24] = v23;
    }
    *(ptr_u *)v2 = local_60;
    v25 = *(ptr_u *)&g_14abcd240;
    *(uint64_u *)&local_60[16] = ((uint32_t)(a1->f0x0_64 == 0) << 18) | (*(uint64_u *)&local_60[16] & 0xfffffffffffbffff);
    v21 = (uint8_t)sub_1401154a0(v25, a3, local_90, &local_98);
    *(ptr_u *)local_60 = (void *)&g_14667d140;
    v26 = *(uint64_u *)&local_60[24];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v2 = v26;
L_b34:
    v27 = *(uint64_t __seg_gs *)0x58;
    if (*(uint8_t *)(*(uint64_u *)(v27 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v27 = __clobbered_rcx;
    }
    *(uint64_u *)v18 = 0;
    if (v21 == 0) {
        a4->f0x9_8 = 0;
        a4->f0xa_16 = 0;
        a4->f0xc_32 = 0;
        a4->f0x79_32 = 0;
        a4->f0x7d_16 = 0;
        v28 = 0;
        v29 = 0;
        v30 = NULL;
    } else {
        v30 = *(ptr_u *)local_90;
        *(ptr_u *)*(uint64_u *)&local_90[8] = v30;
        v28 = local_98;
        a4->f0x20_64 = v28;
        v29 = 1;
    }
    a4->f0x0_64 = v28;
    a4->f0x8_8 = v29;
    a4->f0x78_8 = v29;
    if (a1->f0xc_32 != 1) {
        if (a1->f0x10_32 == 2) {
            sub_144ec6670();
        }
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)v13 = v14;
    }
    if ((a1->f0x8_8 & 1) != 0) {
        sub_1403243e0(v30, a4);
    }
    *(ptr_u *)local_80 = (void *)&g_14667d140;
    v31 = *(uint64_u *)&local_80[24];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v2 = v31;
    return;
}
