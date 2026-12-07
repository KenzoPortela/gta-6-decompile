#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141defed0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_140109ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164db0.h"
#include "americas/src/sub_story/game/system/system_140324f20.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/system/system_14048d790.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/system/system_14501f330.h"
#include "americas/src/sub_story/game/system/system_14501f390.h"
#include "americas/src/sub_story/game/system/system_1454dbda0.h"

void *sub_141defed0(uint32_t a1, uint32_t a2, void *a3, struct s_141defed0_3 *a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct s_141defed0_32 *v1;
    uint64_t v2, v5, v15, v29;
    uint32_t v3, v4, v6, v10, v12, v16, v28;
    struct s_141defed0_34 *v7;
    struct s_141defed0_35 *v8, *v9;
    uint8_t v11, v18, v19, v20, v22, v23;
    uint16_t v13, v21;
    struct s_141defed0_33 *v14;
    struct s_141defed0_37 *v17;
    struct s_141defed0_38 *v24;
    struct s_141defed0_39 *v25, *v26, *v30, *v31;
    uint128_t v27;
    uint32_t local_94;
    uint32_t local_90;
    uint8_t local_88[28];
    uint64_t local_60;

    if ((uint8_t)sub_142478140(a4) == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_141defed0_32 *)a9;
        v2 = a7;
        v3 = a6;
        v4 = a5;
        local_94 = a1;
        if (v1 == NULL) {
            v5 = a8;
            sub_14501f390(&local_60, a6, a4);
            v1 = (struct s_141defed0_32 *)local_60;
            sub_14501f330(v1, *(uint64_u *)a3);
            v6 = a6;
            local_90 = 0;
            v1->f0x48_32 = *(uint32_u *)(v5 == 0 ? (uint64_t)&local_90 : v5);
            sub_140164db0(v1, a4, 1, v6, 0, v4, v2);
            v7 = *(ptr_u *)&g_1475eae98;
            sub_140004b40(v7);
            v8 = (struct s_141defed0_35 *)v7->f0x38_64;
            v7->f0x38_64 = v8->f0x8_64;
            v8->f0x0_64 = (uint64_t)v7 + 40;
            v9 = (struct s_141defed0_35 *)v7->f0x30_64;
            v8->f0x8_64 = (uint64_t)v9;
            v9->f0x0_64 = (uint64_t)v8;
            v7->f0x30_64 = (uint64_t)v8;
            v7->f0x40_64 = v7->f0x40_64 + 1;
            sub_144d9dab0(v7);
            v8->f0x10_64 = (uint64_t)v1;
            v10 = local_94;
            v8->f0x18_64 = v1->f0x30_64 | 2;
            v8->f0x20_32 = v10;
            v8->f0x24_32 = a2;
            v8->f0x28_16 = 0;
            v11 = a6;
            v12 = mulhi_u64((uint64_t)&v8->f0x10_64 - *(uint64_u *)(*(uint64_u *)&g_1475eae98 + 32), 0xaaaaaaaaaaaaaaab);
            v8->f0x2a_16 = (uint16_t)(v12 >> 5);
            v8->f0x2c_32 = 0;
            v1->f0x30_64 = (uint64_t)&v8->f0x18_64;
        } else {
            sub_144fb0460(v1);
            v13 = v1->f0x46_16;
            local_60 = (uint64_t)v1;
            if ((uint16_t)(v1->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                sub_1401088a0(v1);
                sub_14048d790(v1, a4->f0xa_8, a4->f0x6_8 != 3 ? (uint32_t)a4->f0x4_16 : 1, v3);
            }
            sub_140164db0(v1, a4, 1, v3, 0, v4, v2);
            v1->f0x46_16 = v13;
            v14 = (struct s_141defed0_33 *)v1->f0x30_64;
            do {
                v15 = v14->f0x0_64;
                if (((uint32_t)v15 & 7) == 2) break;
                v14 = (struct s_141defed0_33 *)(v15 & 0xfffffffffffffff8);
            } while (v14 != NULL);
            v16 = local_94;
            v14->f0x8_32 = v16;
            v14->f0xc_32 = a2;
            v11 = v3;
        }
        v17 = (struct s_141defed0_37 *)v1->f0x28_64;
        v18 = v1->f0x3e_8;
        if (v18 != 1) {
            if (v18 != 0) {
                if (v18 != 2) {
                    if (v18 != 3) {
                        v19 = 16;
                        v20 = 4;
                    } else {
                        v19 = 160;
                        v20 = 3;
                    }
                } else {
                    v20 = 2;
                    if (v1->f0x3c_16 > 6 || (int8_t)v1->f0x45_8 < 0) {
                        v19 = 144;
                    } else {
                        v19 = 128;
                    }
                }
            } else {
                if (v1->f0x3c_16 > 1 || (int8_t)v1->f0x45_8 < 0) {
                    v19 = 48;
                } else {
                    v19 = 32;
                }
                v20 = 0;
            }
        } else {
            v21 = v1->f0x3c_16;
            v20 = 1;
            if (v1->f0x41_8 != 0) {
                if (v21 > 1 || (int8_t)v1->f0x45_8 < 0) {
                    v19 = 112;
                } else {
                    v19 = 80;
                }
            } else if (v21 > 1 || (int8_t)v1->f0x45_8 < 0) {
                v19 = 96;
            } else {
                v19 = 64;
            }
        }
        v17->f0x8_64 = (uint64_t)v1;
        v17->f0x10_8 = v19 | v20;
        v17->f0x12_32 = 0xffffffff;
        v17->f0x16_16 = 0xffff;
        *(uint64_u *)local_88 = 2;
        *(uint64_u *)&local_88[8] = 15;
        *(uint32_u *)&local_88[16] = 4095;
        *(uint64_u *)&local_88[20] = 0;
        sub_1454dbda0(v1, &local_90, local_88);
        if ((v11 & 0x40) != 0) {
            v22 = a4->f0x7_8;
            v23 = 1;
            if (v22 <= 55) {
                if (((uint64_t)0x80010000100000 >> ((uint64_t)v22 & 0x3f)) & 1) goto L_b19;
            }
            if (v22 != 118) {
                v23 = 2;
            }
        L_b19:
            *(uint8_t *)&local_88[24] = v23;
        }
        v24 = *(ptr_u *)&g_1475eaea0;
        v25 = (void *)v24 + 40;
        if (a9 != 0) {
            sub_140004b40(v24);
            v26 = (struct s_141defed0_39 *)v24->f0x30_64;
            for (;;) {
                if (v26 == v25) {
                    sub_144d9dab0(v24);
                    return (void *)v1;
                }
                if (v26->f0x10_64 == (uint64_t)v17) {
                    *(uint128_u *)((void *)v26 + 36) = *(uint128_u *)&local_88[12];
                    *(uint128_u *)((void *)v26 + 24) = *(uint128_t *)local_88;
                }
                v26 = (struct s_141defed0_39 *)v26->f0x8_64;
            }
        }
        v27 = *(uint128_t *)local_88;
        v28 = *(uint32_u *)&local_88[24];
        v29 = *(uint64_u *)&local_88[16];
        sub_140004b40(v24);
        v30 = (struct s_141defed0_39 *)v24->f0x38_64;
        v24->f0x38_64 = v30->f0x8_64;
        v30->f0x0_64 = (uint64_t)v25;
        v31 = (struct s_141defed0_39 *)v24->f0x30_64;
        v30->f0x8_64 = (uint64_t)v31;
        v31->f0x0_64 = (uint64_t)v30;
        v24->f0x30_64 = (uint64_t)v30;
        v30->f0x10_64 = (uint64_t)v17;
        *(uint128_u *)((void *)v30 + 24) = v27;
        v30->f0x28_64 = v29;
        v30->f0x30_32 = v28;
        v30->f0x34_64 = 0xffffffff00000000;
        v30->f0x3c_32 = 0;
        v24->f0x40_64 = v24->f0x40_64 + 1;
        sub_144d9dab0(v24);
    }
    return (void *)v1;
}
