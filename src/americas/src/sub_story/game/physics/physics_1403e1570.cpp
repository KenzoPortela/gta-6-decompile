#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1403e1570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/peds/peds_140203990.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/frontend/frontend_1402969b0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/physics/physics_1403e1f30.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/system/system_14077d5c0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/task/ai_1451c47e0.h"
#include "americas/src/sub_story/game/task/ai_145252210.h"
#include "americas/src/sub_story/game/renderer/renderer_145272b00.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void sub_1403e1570(struct s_1403e1570_0 *a1, uint8_t a2)
{
    struct s_1403e1570_32 *v1;
    uint32_t v2, v9, v21;
    uint64_t v3, v4, v18;
    void *v5, *v10, *v22;
    float v6, v15;
    uint128_t v7, v11, v12, v13, v17, v23, v24;
    struct s_1403e1570_35 *v8;
    struct s_1403e1570_38 *v14;
    struct s_1403e1570_36 *v16;
    struct s_145020110_0 *v19;
    struct s_1403e1570_33 *v20;
    struct s_1403e1570_34 *v25;
    struct s_1451c5ee0_0 *v26;
    struct s_1403e1570_37 *v27;
    uint8_t local_468[16];
    uint8_t local_458[16];
    uint8_t local_448[16];
    uint128_t local_438;
    uint128_t local_428;
    uint8_t local_418[752];
    uint8_t local_9e[38];

    if (a1->f0x2e1_8 != 1) {
        return;
    }
    v1 = (struct s_1403e1570_32 *)a1->f0x2c0_64;
    if (*(uint32_u *)&g_14abbef40 - a1->f0x2d8_32 > v1->f0x24_32) {
        sub_1452522e0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 664))))), 0x7585d45d); return;
    }
    v2 = (uint32_t)sub_144e66270(v1->f0x14_32);
    if (v2 == 0 || v2 == 0xe38fcf16) {
        return;
    }
    v3 = a2;
    v4 = (uint64_t)a1 + ((uint32_t)a2 << 4) + 32;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v4)) & 7) == 0), 1)) {
        return;
    }
    local_428 = *(uint128_t *)v4;
    sub_1403e1de0(a1, ((char *)((void *)a1)) + 680, &local_428);
    v5 = ((char *)((void *)a1)) + 664;
    if (sub_144da31b0(((struct s_140837590_37 *)(v5))) != 0) {
        v6 = *(float_u *)(a1->f0x2c0_64 + 44);
        if (__builtin_expect(!!(v6 >= 0.0f), 0)) {
            v7 = *(uint128_t *)v4;
            v8 = (struct s_1403e1570_35 *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
            v9 = *(uint32_u *)&g_14ab73a8c;
            v10 = *(ptr_u *)&g_14ab73aa0;
            sub_145272b00(((void *)(v8->f0xd4_16 * v9 + *(uint64_u *)(((char *)(v10)) + (uint64_t)v8->f0x7e_8 * 0x8ad0 + 0x8ac0))), &local_438);
            v11 = v_fsub32x4(local_438, v7);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > v6 * v6)), 0)) {
                v14 = (struct s_1403e1570_38 *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
                sub_145272b00(((void *)(v9 * v14->f0xd4_16 + *(uint64_u *)(((char *)(v10)) + (uint64_t)v14->f0x7e_8 * 0x8ad0 + 0x8ac0))), local_418);
                *(uint128_t *)v4 = *(uint128_t *)local_418;
            } else {
                sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v5))))), 1, 0x7585d45d);
            }
        }
    }
    if (sub_144da31b0(((struct s_140837590_37 *)(v5))) == 0) {
        sub_1452b3070(((struct s_1402232b0_2 *)(local_418)));
        *(uint128_t *)local_418 = *(uint128_t *)v4;
        *(uint64_u *)&local_418[744] = a1->f0x2a8_64;
        sub_1403e1e70(((struct s_1402232b0_2 *)(local_418)), *(uint64_u *)(((char *)((void *)a1)) + (v3 << 3) + 104));
        sub_140203990(((struct class_1465fb480 *)(&g_149e74da0)), *(uint64_u *)(a1->f0x2c0_64 + 20), ((struct s_1409d8bb0_32 *)(v5)), local_418);
        sub_144de1380(local_9e);
    }
    if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(v5))) == 0), 1)) {
        return;
    }
    v15 = *(float_u *)(a1->f0x2c0_64 + 32);
    if (!(1.0f > v15)) {
        v16 = (struct s_1403e1570_36 *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
        v17 = *(uint128_t *)v4;
        v18 = (uint64_t)local_458;
        v19 = (struct s_145020110_0 *)(v16->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v16->f0x7e_8 * 0x8ad0 + 0x8ac0));
    } else {
        v20 = (struct s_1403e1570_33 *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
        v21 = *(uint32_u *)&g_14ab73a8c;
        v22 = *(ptr_u *)&g_14ab73aa0;
        sub_145272b00(((void *)(v20->f0xd4_16 * v21 + *(uint64_u *)(((char *)(v22)) + (uint64_t)v20->f0x7e_8 * 0x8ad0 + 0x8ac0))), local_418);
        v23 = *(uint128_t *)local_418;
        v24 = v_fsub32x4(*(uint128_t *)v4, v23);
        v25 = (struct s_1403e1570_34 *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
        v17 = v_fmuladd32x4(v24, v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0), v23);
        v18 = (uint64_t)local_468;
        v19 = (struct s_145020110_0 *)(v25->f0xd4_16 * v21 + *(uint64_u *)(((char *)(v22)) + (uint64_t)v25->f0x7e_8 * 0x8ad0 + 0x8ac0));
    }
    *(uint128_t *)v18 = v17;
    sub_145020110(v19, ((void *)(v18)), 1);
    *(uint128_t *)v4 = 0;
    sub_1403e1990(((struct s_140837590_37 *)(v5)), *(uint64_u *)(((char *)((void *)a1)) + (v3 << 3) + 104));
    v26 = (struct s_1451c5ee0_0 *)a1->f0x2a8_64;
    if (v26 != NULL) {
        v27 = (struct s_1403e1570_37 *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
        sub_145272b00(((void *)(v27->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v27->f0x7e_8 * 0x8ad0 + 0x8ac0))), local_448);
        sub_1451c5ee0(v26, local_448);
    }
    if (*(uint8_t *)(a1->f0x2c0_64 + 28) == 0) {
        sub_14513ccb0(((struct s_1409d8bb0_32 *)(v5)), 0);
    }
    return;
}

void sub_1403e1990(struct s_144da31b0_0 *a1, uint16_t a2)
{
    struct s_1403e1990_32 *v1;
    uint32_t v2;
    uint64_t v3, v5, v10;
    void *v4, *v6, *v7, *v9;
    struct s_1403e1990_33 *v8;
    uint64_t local_60;
    uint8_t local_58[52];

    if (sub_144da31b0(a1) == 0) {
        return;
    }
    v1 = ((struct s_1403e1990_32 *)(*(ptr_u *)&g_14a9b33c0));
    v2 = v1->f0x10_32 & a2;
    if (__builtin_expect(!!(v2 >= v1->f0x18_32), 1)) {
        v3 = 0;
    } else {
        v3 = v2;
    }
    v4 = (void *)v1->f0x20_64;
    v5 = v1->f0x1c_32 * v3;
    local_60 = (uint64_t)&g_14668a2f0;
    *(uint128_u *)local_58 = 0;
    v6 = ((char *)(v4)) + v5;
    sub_1403e1ac0(((struct s_140003fc0_0 *)(local_58)), ((struct s_1400095e0_32 *)(((char *)(v6)) + 8)));
    *(uint32_u *)&local_58[48] = *(uint32_u *)(((char *)(v6)) + 56);
    v7 = *(ptr_u *)&g_149e8d7c0;
    *(v256_u *)&local_58[16] = *(v256_u *)(((char *)(v6)) + 24);
    v8 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)a2 << 3))));
    v9 = (void *)sub_144da31b0(a1);
    if (__builtin_expect(!!(v8 == NULL), 0)) {
        v10 = 0x1d632ba1;
    } else {
        ((int32_t (*)(FD_ANYARGS))sub_14077d830)(v8->f0x8_8,   &v10);
    }
    VCALL(v9, 4)(v9, 0xe6257238, (uint32_t)v10);
    ((struct class_14668a2f0 *)((struct class_14668a2f0 *)&local_60))->dtor();
    return;
}

uint64_t class_1465f9120::vf4(uint64_t a2, uint32_t a3)
{
    return this->vt->vf3(this, a2, a3);
}

void class_14668a2f0::dtor(uint64_t x1)
{
    uint64_t v1;

    this->vt = ((struct class_14668a2f0_vtbl *)((void *)&g_14668a2f0));
    sub_140c99be0(((struct s_14016dd30_0 *)(((char *)((void *)this)) + 8)));
    v1 = this->f0x10_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0x10_64 = 0;
    return;
}

void sub_1403e1ac0(struct s_1403e1ac0_0 *a1, struct s_1403e1ac0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v17, v21, v23, v24, v29;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v19, v20, v25, v26, v30;
    void *v14, *v18, *v22, *v27;
    uint128_t v28;

    v1 = a1->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 <= v1 * 1392 / 100) {
        v3 = v2;
    } else {
        if (v2 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        if (v1 >= v4) {
            v11 = v1;
        } else {
            v12 = a1->f0x8_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v11 = v4;
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v13 = sub_144d9c140(16, (v11 << 4) + (v11 << 6));
            a1->f0x8_64 = v13;
            if (v13 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v4;
        }
        v14 = (void *)a1->f0x8_64;
        v15 = (v11 << 4) + (v11 << 6);
        v16 = 0;
        do {
            *(uint64_u *)(((char *)(v14)) + v16) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v14)) + v16 + 8) = 0x8080808080808080;
            v16 = v16 + 80;
        } while (v15 != v16);
        v3 = a2->f0x4_32;
    }
    if (v3 == 0) {
        v17 = 0;
    } else {
        v18 = (void *)a2->f0x8_64;
        do {
            v19 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + v19))) goto continue_b19;
                v20 = (uint64_t)v18 + (v19 << 2) + 16;
                v21 = *(uint32_u *)v20;
                v23 = a1->f0x0_32 - 1;
                v22 = (void *)a1->f0x8_64;
                v24 = (v21 >> 7) & v23;
                v25 = v24 * 80;
                v26 = v24;
                for (;;) {
                    v27 = ((char *)(v22)) + v25;
                    v28 = *(uint128_t *)v27;
                    v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                    if (v29 != 0) break;
                    v26 = ((uint32_t)v26 + 1) & v23;
                    v25 = v26 * 80;
                }
                v30 = ctz32(v29);
                *(uint8_t *)(((char *)(v27)) + v30) = (uint8_t)v21 & 0x7f;
                *(uint32_u *)(((char *)(v27)) + (v30 << 2) + 16) = *(uint32_u *)v20;
                v3 = v3 - 1;
            continue_b19:
                v19 = v19 + 1;
            } while (v19 != 16);
            v18 = ((char *)(v18)) + 80;
        } while (v3 != 0);
        v17 = a2->f0x4_32;
    }
    a1->f0x4_32 = v17;
    return;
}

int32_t sub_1403e1c70(struct s_1403e1c70_0 *a1)
{
    struct s_1409519a0_0 *v1;
    struct s_1409519a0_0 *v2;
    struct s_1404a7ed0_0 *v3;
    struct s_1404a7ed0_0 *v4;
    struct s_1452dfd90_0 *v5;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 656)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    v2 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 664)));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_1409519a0(v2, 1, 0x7585d45d);
    }
    v3 = (struct s_1404a7ed0_0 *)a1->f0x2a0_64;
    if (v3 != NULL) {
        sub_1404a7ed0(v3);
        a1->f0x2a0_64 = 0;
    }
    v4 = (struct s_1404a7ed0_0 *)a1->f0x2a8_64;
    if (v4 != NULL) {
        sub_1404a7ed0(v4);
        a1->f0x2a8_64 = 0;
    }
    a1->f0x178_32 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 80) = v256(0, 0, 0, 0);
    a1->f0x70_64 = 0;
    a1->f0x28c_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 636) = 0;
    a1->f0x2c8_64 = 0xe38fcf16e38fcf16;
    a1->f0x2d0_32 = 0xe38fcf16;
    if (a1->f0x2b0_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v5 = (struct s_1452dfd90_0 *)a1->f0x2b0_64;
        if (v5 != NULL) {
            sub_1452dfd90(v5, ((char *)((void *)a1)) + 688);
        }
        a1->f0x2b0_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    a1->f0x2dc_8 = 0;
    a1->f0x2d4_64 = 0;
    a1->f0x2de_32 = 0;
    a1->f0x2b8_64 = 0xffffffff;
    return 0xffffffff;
}

void sub_1403e1de0(struct s_1403e1de0_0 *a1, void *a2, void *a3)
{
    struct s_1403e1de0_32 *v1, *v2;
    uint64_t v3;
    uint128_t local_28;

    if (*(uint64_u *)a2 == 0) {
        v1 = (struct s_1403e1de0_32 *)sub_140221da0();
        *(ptr_u *)a2 = v1;
        if (v1 != NULL) {
            sub_140222100(v1, 0, 40.0f, 0, 500);
            v2 = ((struct s_140221bf0_33 *)(*(ptr_u *)a2));
            local_28 = *(uint128_t *)a3;
            sub_1451c5ee0(v2, &local_28);
            sub_1404a7ee0(((struct s_140221bf0_33 *)(*(uint64_u *)a2)));
            v3 = *(uint64_u *)a2 + 3030;
            *(uint8_t *)v3 = (*(uint8_t *)v3 & 0xfd) | ((*(uint8_t *)(a1->f0x2c0_64 + 60) != 0) << 1);
        }
    }
    return;
}

void sub_1403e1e70(struct s_1403e1f30_0 *a1, uint16_t a2)
{
    struct s_1403e1e70_32 *v1;
    uint32_t v2;
    uint64_t v3, v5, v9;
    void *v4, *v6, *v7;
    struct s_1403e1e70_33 *v8;
    uint64_t local_60;
    uint8_t local_58[52];

    v1 = ((struct s_1403e1990_32 *)(*(ptr_u *)&g_14a9b33c0));
    v2 = v1->f0x10_32 & a2;
    if (__builtin_expect(!!(v2 >= v1->f0x18_32), 1)) {
        v3 = 0;
    } else {
        v3 = v2;
    }
    v4 = (void *)v1->f0x20_64;
    v5 = v1->f0x1c_32 * v3;
    local_60 = (uint64_t)&g_14668a2f0;
    *(uint128_u *)local_58 = 0;
    v6 = ((char *)(v4)) + v5;
    sub_1403e1ac0(((struct s_140003fc0_0 *)(local_58)), ((struct s_1400095e0_32 *)(((char *)(v6)) + 8)));
    *(uint32_u *)&local_58[48] = *(uint32_u *)(((char *)(v6)) + 56);
    v7 = *(ptr_u *)&g_149e8d7c0;
    *(v256_u *)&local_58[16] = *(v256_u *)(((char *)(v6)) + 24);
    v8 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)a2 << 3))));
    if (v8 == NULL) {
        v9 = 0x1d632ba1;
    } else {
        v9 = sub_14077d830(v8->f0x8_8);
    }
    sub_1403e1f30(a1, 0xe6257238, (uint32_t)v9);
    ((struct class_14668a2f0 *)((struct class_14668a2f0 *)&local_60))->dtor((uint64_t)(56));
    return;
}
