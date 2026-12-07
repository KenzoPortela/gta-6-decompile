#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434e6d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/physics/physics_14060a5a0.h"
#include "americas/src/sub_story/game/physics/physics_14060a8c0.h"
#include "americas/src/sub_story/game/physics/physics_14060a900.h"
#include "americas/src/sub_story/game/scene/scene_14060a940.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/control/control_140d26d90.h"
#include "americas/src/sub_story/game/task/ai_140e76d90.h"
#include "americas/src/sub_story/game/peds/peds_1410382a0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/task/ai_141a88390.h"
#include "americas/src/sub_story/game/scene/scene_141b22d00.h"
#include "americas/src/sub_story/game/task/ai_1434e8be0.h"
#include "americas/src/sub_story/game/frontend/frontend_14353a120.h"
#include "americas/src/sub_story/game/renderer/renderer_14353ad00.h"
#include "americas/src/sub_story/game/frontend/frontend_14353ae50.h"
#include "americas/src/sub_story/game/frontend/frontend_143546770.h"
#include "americas/src/sub_story/game/camera/camera_143832900.h"
#include "americas/src/sub_story/game/audio/audio_1443b88d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/task/ai_1455be840.h"

int8_t class_146415300::vf13()
{
    sub_1434e7fa0(this, ((struct s_1400016d0_33 *)(this->f0x10_64)), 0);
    return 1;
}

void class_146413570::vf33(uint64_t a2, struct s_140003340_34 *a3)
{
    if (a3 != NULL && a3->f0x10_32 == 118) {
        this->f0x3e8_8 = this->f0x3e8_8 | 0x10;
    }
    return;
}

float sub_1434e6d70(void)
{
    return 5.0f;
}

int32_t class_146415300::vf166()
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    sub_1411e61f0(((struct class_1465f5630 *)(this)), 500);
    sub_144ecf9b0();
    return 0;
}

int32_t class_146415300::vf167()
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if (this->f0x68_32 == 0 || this->f0x20_64 == 0 || (this->f0xca_8 & 1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(this)), 0);
    }
    sub_1411ea8c0(this);
    sub_144ecf9b0();
    return 0;
}

int32_t class_146415300::vf171()
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if (this->f0x2d8_32 != 0) {
        sub_140255b70();
        this->f0x2d8_32 = 0;
    }
    sub_1411e61f0(((struct class_1465f5630 *)(this)), 2000);
    sub_1451ba480(((struct class_1463ca1c0 *)(this)), 4);
    sub_144ecf9b0();
    return 0;
}

int32_t class_146415300::sub_1434e6e50()
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if ((this->f0xca_8 & 1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(this)), 0);
    }
    sub_144ecf9b0();
    return 0;
}

int32_t class_146415300::vf173()
{
    uint8_t v1, v2;
    uint128_t local_a8;
    uint8_t local_98[136];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = this->f0x3ba_8;
    local_a8 = *(uint128_t *)(((char *)((void *)this)) + 576);
    ((struct class_1465f6200 *)((struct class_1465f6200 *)local_98))->ctor(((struct s_140007b80_0 *)(((char *)((void *)this)) + 888)), &local_a8, v1);
    sub_1443b88d0(this, ((struct class_1465f6200 *)(local_98)));
    v2 = this->f0x3ba_8;
    this->f0x3ba_8 = v2 == 1 ? 0 : (uint32_t)(uint8_t)(v2 + 1);
    sub_144ecf9b0();
    return 0;
}

int32_t class_146415300::vf175()
{
    struct s_1434e6f00_32 *v1;
    struct s_143832900_0 *v2;
    uint32_t v3;
    struct s_1434e8be0_2 *v4;
    int32_t v5, v6;
    uint8_t v7;
    struct s_1450cb0e0_0 *v8;
    struct s_1450cb0e0_0 *v9;
    uint8_t local_389;
    uint8_t local_388[16];
    uint8_t local_378[16];
    uint8_t local_368[766];
    uint64_t local_58;
    uint64_t local_50;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1434e6f00_32 *)this->f0x2b8_64;
    v2 = (struct s_143832900_0 *)v1->f0x20_64;
    if (v2 == NULL) {
        v3 = 1;
    } else {
        v4 = (struct s_1434e8be0_2 *)sub_143832900(v2, v1->f0x18_8);
        if (v4 != NULL) {
            v5 = v1->f0x14_32;
            v6 = v1->f0x10_32;
            sub_1434e8be0(this, ((struct s_14002b5c0_2 *)(local_388)), v4, v5 >= v6 ? (uint32_t)(v5 != v6) : 0xffffffff, ((uint64_t)(&local_389)));
            sub_140e76d90(((struct class_1466d7820 *)(this)), ((struct s_14055a920_0 *)(local_378)));
            ((struct class_1466e5460 *)((struct class_1466e5460 *)local_368))->ctor(((struct s_140007b80_0 *)(local_378)), local_388);
            v7 = local_389;
            *(uint32_u *)&local_368[756] = 0x3e800000;
            *(uint8_t *)&local_368[765] = v7;
            sub_1411f2d00(((struct class_1465f5630 *)(this)), ((struct s_1411f3b50_1 *)(local_368)), 0);
            *(ptr_u *)local_368 = (void *)&g_1466e5460;
            v8 = (struct s_1450cb0e0_0 *)local_50;
            if (v8 != NULL) {
                sub_1450cb0e0(v8, &local_50);
            }
            local_50 = 0;
            v9 = (struct s_1450cb0e0_0 *)local_58;
            if (v9 != NULL) {
                sub_1450cb0e0(v9, &local_58);
            }
        }
        sub_1451ba480(((struct class_1463ca1c0 *)(this)), 4);
        v3 = 0;
    }
    sub_144ecf9b0();
    return v3;
}

int32_t class_146415300::vf176(struct s_1400016d0_33 *a2)
{
    struct s_1434e7030_32 *v1;
    uint32_t v2, v6;
    struct s_143832900_0 *v3;
    float v4, v20;
    int32_t v5, v11;
    uint64_t v7;
    void *v8, *v9;
    struct s_1434e8be0_2 *v10;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19;
    uint8_t local_a9[1];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1434e7030_32 *)this->f0x2b8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v3 = (struct s_143832900_0 *)v1->f0x20_64;
    if (v3 == NULL) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v4 = this->f0xd4_f32;
    v5 = v1->f0x14_32;
    v6 = v1->f0x18_32;
    if (v6 == (uint32_t)v5) {
        if (__builtin_expect(!!(v4 > 0.0f), 0)) {
            sub_14546c910(((struct class_1463ca1c0 *)(this)), 0);
            v2 = 0;
            sub_144ecf9b0();
            return v2;
        }
    }
    v7 = ((uint64_t)(sub_1450021b0(*(uint64_u *)(sub_144e63d10(a2->f0x9c_32) + 1672))));
    if (v7 != 0) {
        v8 = (void *)this->f0x2f0_64;
        if (v8 != NULL && *(uint8_t *)(v7 + 48) == 2 && (uint64_t)v8 != v7 && (uint8_t)(*(uint8_t *)(v7 + 250) - 12) < 3) goto L_b10;
    }
    v9 = (void *)this->f0x20_64;
    if (((v9 == NULL) | (this->f0x68_32 == 0)) == 0) {
        if ((this->f0xca_8 & 1) == 0 && !(v4 > 8.0f)) {
            v10 = (struct s_1434e8be0_2 *)sub_143832900(v3, (uint8_t)v6);
            if (v10 == NULL) {
                sub_14546c910(((struct class_1463ca1c0 *)(this)), 0);
                v2 = 0;
                sub_144ecf9b0();
                return v2;
            }
            v11 = v1->f0x10_32;
            sub_1434e8be0(this, ((struct s_14002b5c0_2 *)(&local_58)), v10, v5 >= v11 ? (uint32_t)(v5 != v11) : 0xffffffff, ((uint64_t)(local_a9)));
            local_68 = local_58;
            VCALL(v9, 144)(v9, a2, &local_68, 1);
            local_98 = *(uint128_t *)(((char *)((void *)v10)) + 112);
            sub_144dc3790(&local_98, &local_78);
            local_a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_a8, &local_88);
            v12 = local_78;
            v13 = v_shuffle32x4(v_fsub32x4(local_58, v12), 0, 0, 1, 6, 3);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = rsqrtps(v16);
            v18 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13), v_fsub32x4(local_88, v12)), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
            if (!(v20 * v20 > as_f32((uint32_t)v16))) {
                sub_141b230f0(a2);
                v2 = 0;
                sub_144ecf9b0();
                return v2;
            }
            if (!(this->f0xd4_f32 > 0.0f)) {
                v2 = 0;
                sub_144ecf9b0();
                return v2;
            }
            sub_14546c910(((struct class_1463ca1c0 *)(this)), 0);
            v2 = 0;
            sub_144ecf9b0();
            return v2;
        }
    }
L_b10:
    if (!(v4 > 0.0f)) {
        v2 = 0;
    } else {
        sub_14546c910(((struct class_1463ca1c0 *)(this)), 0);
        v2 = 0;
    }
    sub_144ecf9b0();
    return v2;
}

int32_t class_146415300::vf177()
{
    struct s_1434e7280_32 *v1;
    int32_t v2, v3;
    uint64_t v4;
    uint32_t v5;
    struct s_143832900_0 *v6;
    struct s_1452dfd90_0 *v7;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1434e7280_32 *)this->f0x2b8_64;
    if (v1 == NULL) {
        sub_144ecf9b0();
        return 0;
    }
    v2 = v1->f0x18_32;
    v3 = v1->f0x14_32;
    if (v2 == v3) {
        v4 = (uint32_t)v2;
    } else {
        v5 = (uint32_t)v2 + ((uint64_t)(v2 < v3) << 1) - 1;
        v1->f0x18_32 = v5;
        v4 = v5;
    }
    v6 = (struct s_143832900_0 *)v1->f0x20_64;
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        if (this->f0x2f0_64 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v7 = (struct s_1452dfd90_0 *)this->f0x2f0_64;
            if (__builtin_expect(!!(v7 != NULL), 0)) {
                sub_1452dfd90(v7, ((char *)((void *)this)) + 752);
            }
            this->f0x2f0_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        }
    } else {
        sub_145302dc0(((char *)((void *)this)) + 752, ((struct s_1400016d0_33 *)(sub_143832900(v6, v4))));
    }
    this->f0x2b3_8 = this->f0x2b3_8 | 2;
    sub_144ecf9b0();
    return 0;
}

int32_t class_146415300::vf181(struct s_140001440_32 *a2)
{
    struct s_1434e7330_33 *v1;
    uint32_t v2, v4, v5, v18;
    struct s_1434e7330_34 *v3;
    void *v6, *v8, *v20, *v23;
    uint128_t v7, v10, v11, v12, v13, v14, v15;
    uint64_t v9, v16, v21, v22;
    struct s_1434e7330_35 *v17;
    uint16_t v19;
    struct s_1450cb0e0_0 *v24;
    struct s_1450cb0e0_0 *v25;
    struct s_1450cb0e0_0 *v26;
    uint128_t local_538;
    uint128_t local_528;
    uint128_t local_518;
    uint128_t local_508;
    uint8_t local_4f8[16];
    uint8_t local_4e8[16];
    uint8_t local_2f8[20];
    uint8_t local_2d8[193];
    uint64_t local_138;
    uint8_t local_130[20];

    v1 = ((struct s_1434e7330_33 *)(*(ptr_u *)(sub_144dd79f0(a2->f0x9c_32) + 4584)));
    v2 = v1->f0x210_32;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return 0;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = *(uint128_t *)(((char *)((void *)v1)) + 432);
    v8 = ((char *)(v6)) + v4 * v3->f0x8_32;
    v9 = ((uint64_t)(sub_14353d280(a2, *(uint32_u *)(((char *)(v8)) + 156))));
    if (v9 != 0) {
        local_518 = *(uint128_t *)(v9 + 112);
        sub_144dc3790(&local_518, local_4e8);
        v7 = *(uint128_t *)local_4e8;
    }
    local_528 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_528, local_4e8);
    v10 = v_fsub32x4(*(uint128_t *)local_4e8, v7);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v13), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10), 0x3f800000), v7);
    local_508 = v15;
    sub_140e76d90(((struct class_1466d7820 *)(this)), ((struct s_14055a920_0 *)(local_4f8)));
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_4e8))->ctor(((struct s_140007b80_0 *)(local_4f8)), &local_508);
    *(uint32_u *)&local_2f8[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_2d8)));
    *(uint8_t *)&local_2d8[112] = 0;
    v16 = *(uint64_u *)&g_14a955128;
    *(uint64_u *)&local_2d8[136] = v16;
    *(uint64_u *)&local_2d8[120] = 0;
    *(uint32_u *)&local_2d8[160] = 0xbf800000;
    *(uint32_u *)&local_2d8[152] = 0;
    *(uint8_t *)&local_2d8[176] = 0;
    *(uint8_t *)&local_2d8[192] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_2f8)), 1);
    local_538 = v7;
    sub_14125bef0(((struct class_1466e16d8 *)(local_2f8)), &local_538);
    sub_1414cc820(((struct class_1465f5630 *)(this)), ((struct s_1403f7a80_1 *)(local_4e8)), 0);
    *(uint128_t *)(((char *)((void *)this)) + 656) = v15;
    v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
    v18 = (uint32_t)(((uint64_t)v8 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
    v1->f0x180_32 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
    *(ptr_u *)local_4e8 = (void *)&g_1466e1680;
    v19 = *(uint16_u *)&local_130[18];
    if (v19 != 0) {
        v20 = *(ptr_u *)&local_130[8];
        v21 = (uint32_t)v19 << 3;
        v22 = 0;
        do {
            v23 = ((char *)(v20)) + v22;
            v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)v23));
            if (v24 != NULL) {
                sub_1450cb0e0(v24, v23);
            }
            v22 = v22 + 8;
            *(uint64_u *)v23 = 0;
        } while (v21 != v22);
        if (v20 != NULL) {
            sub_144d9c130(((uint64_t)(v20)));
        }
    }
    v25 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_130));
    if (v25 != NULL) {
        sub_1450cb0e0(v25, local_130);
    }
    *(uint64_u *)local_130 = 0;
    v26 = (struct s_1450cb0e0_0 *)local_138;
    if (v26 != NULL) {
        sub_1450cb0e0(v26, &local_138);
    }
    return 0;
}

int32_t class_146415300::vf182(struct s_1400016d0_33 *a2)
{
    struct s_140916bc0_0 *v1;
    struct s_1434e7640_33 *v2;
    uint64_t v3;
    uint128_t local_28;

    if ((this->f0xca_8 & 1) != 0 || this->f0x68_32 == 0 || this->f0x20_64 == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(this)), 14);
    }
    v1 = (struct s_140916bc0_0 *)sub_144fa1860(a2->f0x9c_32);
    if (v1 != NULL) {
        sub_140916bc0(v1);
    }
    local_28 = *(uint128_t *)(((char *)((void *)this)) + 656);
    if ((uint8_t)sub_14353c630(a2, &local_28) == 0) {
        v2 = ((struct s_140096f50_229 *)(*(ptr_u *)(((uint64_t (*)(FD_ANYARGS))sub_144dd79f0)(a2->f0x9c_32, 13)   + 4584)));
        if (v2->f0x264_8 != 1) {
            return 0;
        }
        if ((uint8_t)sub_14353a120(((struct s_1405b2fe0_0 *)(((char *)((void *)v2)) + 384)), a2) == 0) {
            return 0;
        }
        v3 = 0;
    } else {
        v3 = 13;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(this)), v3);
    return 0;
}

int32_t class_146415300::vf184()
{
    struct s_1434e76f0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    uint128_t local_28;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            local_28 = 0;
            ((struct class_14641ba30 *)((struct class_14641ba30 *)v10))->ctor(1, 0, &local_28);
            sub_14020d670(((struct class_1463ca1c0 *)(this)), ((struct class_1463ca1c0 *)(v10)), 0);
            return 0;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_146415300::sub_1434e77b0(struct s_140001440_32 *a2)
{
    struct s_140916bc0_0 *v1;

    v1 = (struct s_140916bc0_0 *)sub_144fa1860(a2->f0x9c_32);
    if (v1 != NULL) {
        sub_140916bc0(v1);
    }
    if ((this->f0xca_8 & 1) != 0 || this->f0x68_32 == 0 || this->f0x20_64 == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(this)), 0);
    }
    return 0;
}

int32_t class_146415300::vf187()
{
    struct s_1434e7800_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    uint128_t local_28;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            local_28 = *(uint128_t *)(((char *)((void *)this)) + 656);
            ((struct class_14641ba30 *)((struct class_14641ba30 *)v10))->ctor(0, 1, &local_28);
            sub_14020d670(((struct class_1463ca1c0 *)(this)), ((struct class_1463ca1c0 *)(v10)), 0);
            return 0;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

uint64_t class_146415300::vf195(int32_t a2)
{
    struct s_1434e78c0_32 *v1;
    uint32_t v2;
    uint64_t v3, v6, v7;
    uint32_t v4;
    uint8_t v5;
    uint128_t v8, v9;

    v1 = (struct s_1434e78c0_32 *)this->f0x2c0_64;
    v2 = v1->f0x965_8;
    if (v2 <= a2) {
        return this->vt->vf140(this);
    }
    v3 = a2;
    v4 = *(uint32_u *)(((char *)((void *)v1)) + (v3 << 3) + 1040);
    if (v2 - 1 <= a2) {
        v5 = 0;
    } else {
        v6 = v3 + 1;
        v7 = v3 << 4;
        v8 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v1)) + v7), *(uint128_u *)(((char *)((void *)v1)) + (v6 << 4)));
        v9 = v_fmul32x4(v8, v8);
        if (!(2.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))))) {
            v5 = 0;
        } else {
            v5 = (*(uint8_t *)(((char *)((void *)v1)) + (v6 << 3) + 1040) & 0x60) != 0;
        }
    }
    if (__builtin_expect(!!(((uint8_t)v4 & 0x60) == 0 && v5 == 0), 0)) {
        if ((v4 & 0x1000f) == 0) {
            return this->vt->vf140(this);
        }
    }
    return v4;
}

int8_t class_146415300__vf196(uint64_t a1, void *a2)
{
    return (*(uint32_u *)a2 & 0x1006d) != 0;
}

void *sub_1434e7970(void)
{
    struct s_1434e7970_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148765728));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void *sub_1434e7a00(void *a1)
{
    uint32_t v1, v20;
    uint64_t v2, v12, v17, v18, v19, v21, v22;
    v256_t v3, v4, v5, v6, v7, v8;
    uint128_t v9;
    void *v10, *v14, *v16;
    uint16_t v11;
    struct s_1434e7a00_33 *v13, *v15;
    uint128_t local_e08;
    uint128_t local_df8;
    uint128_t local_de8;
    uint8_t local_dd8[32];
    uint8_t local_db8[40];
    uint8_t local_d90[1240];
    uint8_t local_8b8[40];
    uint8_t local_890[1133];
    uint8_t local_418[400];
    uint8_t local_288[572];

    local_df8 = *(uint128_t *)a1;
    sub_144dc3790(&local_df8, &local_e08);
    *(uint32_u *)&local_418[368] = 0;
    *(uint128_u *)&local_418[376] = 0;
    *(ptr_u *)&local_418[392] = local_288;
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_288[568] = 0;
    sub_1405ca410(((struct s_14010a590_0 *)(local_db8)));
    if (*(uint8_t *)(*(uint64_u *)local_db8 + 30) != 3) {
        memcpy(local_8b8, local_db8, 1280);
    } else {
        v1 = *(uint32_u *)&local_db8[36];
        *(v256_u *)local_8b8 = *(v256_u *)local_db8;
        *(uint64_u *)&local_8b8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8b8[32] = v1;
            }
            memcpy(local_890, local_d90, v2);
            *(uint32_u *)&local_8b8[36] = v1;
        }
        v3 = *(v256_u *)&local_d90[1024];
        v4 = *(v256_u *)&local_d90[1101];
        v5 = *(v256_u *)&local_d90[1088];
        *(v256_u *)&local_890[1056] = *(v256_u *)&local_d90[1056];
        v6 = *(v256_u *)&local_d90[1144];
        *(v256_u *)&local_890[1101] = v4;
        *(v256_u *)&local_890[1088] = v5;
        *(v256_u *)&local_890[1024] = v3;
        v7 = *(v256_u *)&local_d90[1176];
        *(v256_u *)local_418 = v6;
        v8 = *(v256_u *)&local_d90[1208];
        *(v256_u *)&local_418[32] = v7;
        *(v256_u *)&local_418[64] = v8;
    }
    v9 = local_e08;
    *(uint64_u *)&local_db8[16] = 0;
    *(uint128_t *)local_db8 = 0;
    *(uint64_u *)&local_db8[24] = 0x20ffffffff;
    *(uint32_u *)&local_db8[32] = 0;
    *(ptr_u *)local_8b8 = local_418;
    *(uint8_t *)&local_db8[36] = 0;
    v10 = (void *)sub_144febb80(local_8b8);
    *(uint128_t *)local_dd8 = v_fadd32x4(v9, u128(0x3f800000, 0x0));
    *(uint128_t *)&local_dd8[16] = v_fadd32x4(v9, u128(0x80000000c0c00000, 0x8000000080000000));
    local_de8 = u128(0x3e19999a3e19999a, 0x3e19999a3e19999a);
    sub_1453159b0(v10, local_dd8, &local_de8);
    *(uint64_u *)&local_890[1096] = 132;
    *(ptr_u *)&local_418[376] = local_db8;
    sub_144ec6720();
    v11 = *(uint16_u *)&local_db8[28];
    v12 = (uint32_t)v11 << 6;
    v13 = (struct s_1434e7a00_33 *)sub_144f97130(v12);
    if (__builtin_expect(!!(v11 != 0 && v13 != NULL), 1)) {
        v14 = ((char *)((void *)v13)) + v12;
        v15 = v13;
        do {
            *(v256_u *)(((char *)((void *)v15)) + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v15 = v256(0, 0, 0, 0);
            v15->f0x20_64 = 0xffffffff00000000;
            v15->f0x28_16 = 0xffff;
            v15 = ((struct s_1400dd220_37 *)(((char *)((void *)v15)) + 64));
        } while (v15 != v14);
    }
    *(ptr_u *)local_db8 = v13;
    sub_144ec6670();
    *(uint8_t *)&local_db8[36] = 1;
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8b8)), ((void *)(*(uint64_u *)local_db8)), *(uint16_u *)&local_db8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8b8 + 16) = local_db8;
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8b8)), 0) == 0) {
        v16 = NULL;
    } else if (*(uint16_u *)&local_db8[30] == 0) {
        v16 = NULL;
    } else {
        v17 = 32;
        v18 = 0;
        for (;;) {
            v19 = *(uint64_u *)local_db8 + v17;
            v20 = *(uint32_u *)v19;
            v21 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v20 << 4);
            if (*(uint16_u *)(v21 + 8) != (uint16_t)(v20 >> 16) || *(uint64_u *)v21 == 0) goto continue_b18;
            if (sub_14540d1f0(v20) == 0) goto continue_b18;
            if (__builtin_expect(!!(*(uint8_t *)(sub_14540d1f0(*(uint32_u *)v19) + 48) == 2), 0)) {
                v16 = (void *)sub_14540d1f0(*(uint32_u *)v19);
                break;
            }
        continue_b18:
            v18 = v18 + 1;
            if (v18 >= *(uint16_u *)&local_db8[30]) {
                v16 = NULL;
                break;
            }
            v17 = v17 + 64;
        }
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_db8)));
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_418[388] = 0;
    v22 = *(uint64_u *)&local_418[392];
    if (__builtin_expect(!!((uint64_t)local_288 != v22 && v22 != 0), 0)) {
        sub_144d9c130(v22);
    }
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_418[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8b8)));
    return v16;
}

int8_t sub_1434e7dd0(struct s_1434e7dd0_0 *a1, void *a2, void *a3)
{
    uint8_t v1;
    uint128_t v2, v3, v5, v6, v7, v9, v10, v11, v12, v13, v14;
    uint64_t v4, v8;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x965_8;
    if (v1 < 2) {
        return 0;
    }
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)a2;
    v4 = (uint32_t)v1 << 4;
    v5 = v_fmul32x4(v2, u128(0x3f0000003f000000, 0x3f0000003f000000));
    v6 = v_fmuladd32x4(v_fneg32x4(v3), u128(0x3f0000003f000000, 0x3f0000003f000000), v5);
    v7 = *(uint128_t *)a1;
    v8 = 16;
    for (;;) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v3, v7)) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v7, v2)) & 7) == 0) break;
        v9 = *(uint128_t *)(((char *)((void *)a1)) + v8);
        if (((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v3, v9)) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v9, v2)) & 7) == 0) || (v10 = v_fmul32x4(v9, u128(0x3f0000003f000000, 0x3f0000003f000000)), v11 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v7, v10), v12 = v_fsub32x4(v_fmuladd32x4(v7, u128(0x3f0000003f000000, 0x3f0000003f000000), v10), v_fmuladd32x4(v3, u128(0x3f0000003f000000, 0x3f0000003f000000), v5)), v13 = v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v14 = v_fcmp_olt32x4(v_fadd32x4(v13, v6), v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) | v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7), v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7), v_shuffle32x4(v6, v6, 1, 2, 4, 7))), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7)), v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_shuffle32x4(v11, v11, 2, 0, 5, 7))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v_shuffle32x4(v14, v14, 0, 1, 6, 6) == 0)) break;
        v8 = v8 + 16;
        if (v4 == v8) {
            return 0;
        }
        v7 = v9;
    }
    return 1;
}

void sub_1434e7fa0(struct class_146415300 *a1, struct s_1434e7fa0_1 *a2, uint8_t a3)
{
    struct s_1434e7fa0_32 *v1;
    struct s_1434e7fa0_33 *v2, *v10, *v49, *v67;
    struct s_1434e7fa0_34 *v3;
    v256_t v4, v97;
    uint128_t v5, v7, v13, v16, v20, v23, v24, v25, v26, v27, v28, v30, v31, v36, v37, v38, v39, v40,
        v44, v45, v46, v53, v55, v58, v59, v61, v62, v63, v71, v74, v77, v78, v80, v89;
    uint8_t v6, v11, v14, v65;
    uint64_t v8, v9, v12, v34, v41, v42, v47, v48, v50, v69, v70, v76, v86, v94;
    float v15, v17, v18, v22, v52, v54, v56, v57, v88;
    void *v19, *v21, *v33, *v35, *v43, *v51, *v66, *v85, *v90, *v91, *v93;
    uint32_t v29, v32, v60, v64;
    int16_t v68, v72;
    struct s_1434e7fa0_35 *v73;
    struct s_1434e8990_0 *v75;
    struct s_1434e7fa0_36 *v79;
    struct s_1434e7fa0_37 *v81;
    struct s_1434e7fa0_38 *v82;
    int32_t v83, v92;
    struct s_1434e7fa0_39 *v84;
    int64_t v87;
    struct s_1405bda70_0 *v95;
    struct s_1414cbb70_0 *v96;
    uint64_t local_f20;
    uint64_t local_f18;
    uint8_t local_f0c[4];
    uint8_t local_f08[64];
    uint128_t local_ec8;
    uint128_t local_eb8;
    uint8_t local_ea8[129];
    uint8_t local_e18[256];
    uint8_t local_d18[36];
    uint8_t local_cf4[3084];

    v1 = (struct s_1434e7fa0_32 *)a1->f0x2f0_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return;
    }
    v2 = (struct s_1434e7fa0_33 *)a1->f0x2c0_64;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = (struct s_1434e7fa0_34 *)a1->f0x2c8_64;
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    v4 = *(v256_u *)(((char *)((void *)v1)) + 64);
    *(v256_u *)&local_f08[32] = *(v256_u *)(((char *)((void *)v1)) + 96);
    *(v256_u *)local_f08 = v4;
    v5 = atan2f(v1->f0x44_32, v1->f0x54_32);
    v6 = v2->f0x965_8;
    if (v6 != v3->f0x965_8) {
        v2->f0x965_8 = 0;
        v2->f0x966_16 = 0;
        if (v3->f0x965_8 != 0) {
            v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v8 = 0;
            v9 = 780;
            do {
                v10 = (struct s_1434e7fa0_33 *)a1->f0x2c0_64;
                v11 = v10->f0x965_8;
                if (v11 <= 64) {
                    v12 = *(uint64_u *)(((char *)((void *)v3)) + (v8 << 3) + 1040);
                    v13 = *(uint128_t *)&local_f08[48];
                    v14 = *(uint8_t *)(((char *)((void *)v3)) + v8 + 2340);
                    v15 = (float)(int32_t)((uint32_t)(v12 >> 32) & 0xff) * 0.024639944f;
                    v16 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v15 <= 3.1415927f), (uint128_t)as_u32(v15), (uint128_t)as_u32(v15 + -6.2831855f));
                    v17 = as_f32((uint32_t)v16) + as_f32((uint32_t)v5);
                    v18 = v17 + -3.1415927f;
                    v19 = ((char *)((void *)v3)) + (v9 << 3);
                    v20 = *(uint32_u *)(((char *)(v19)) - 6240);
                    v21 = ((char *)((void *)v3)) + (v9 << 1);
                    v22 = as_f32((uint32_t)v5) + *(float_u *)v21;
                    v23 = *(uint32_u *)(((char *)(v19)) - 6236);
                    v24 = *(uint32_u *)(((char *)(v19)) - 6232);
                    v25 = v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)&local_f08[32], v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)&local_f08[16], v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)local_f08, v13)));
                    v26 = v_shuffle32x4(v25, v13, 0, 1, 2, 7);
                    v27 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7), v26));
                    v28 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v27));
                    v29 = *(uint32_u *)(((char *)(v21)) + 260);
                    v30 = v_shuffle32x4(v_shuffle32x4(v25, v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), v26), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v13), 0, 1, 2, 7);
                    v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v32 = *(uint32_u *)(((char *)(v21)) + 520);
                    *(uint128_t *)(((char *)((void *)v10)) + ((uint32_t)v11 << 4)) = v_fmuladd32x4(v_shuffle64x2(v31, v31, 1, 3), 0x4200000042000000, v30);
                    v33 = ((char *)((void *)v10)) + ((uint64_t)v10->f0x965_8 << 3);
                    *(uint32_u *)(((char *)(v33)) + 1040) = v12;
                    *(uint32_u *)(((char *)(v33)) + 1044) = ((uint32_t)(v12 >> 32) & 0xffffff00) | (f32_to_i32_trunc(f32_fma(40.584507f, as_f32((uint32_t)v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v18 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v17), insert128(v16, as_u32(v18), 0, 32), insert128(v16, as_u32(v17 + 3.1415927f), 0, 32)), insert128(v16, as_u32(v17 + -9.424778f), 0, 32))), 127.5f)) & 0xff);
                    v34 = v10->f0x965_8;
                    v35 = ((char *)((void *)v10)) + (v34 << 2);
                    *(uint32_u *)(((char *)(v35)) + 1560) = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v22 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v22 + 3.1415927f), insert128(v5, as_u32(v22), 0, 32), insert128(0x40c90fdb, as_u32(6.2831855f + v22), 0, 32)), insert128(v5, as_u32(v22 + -6.2831855f), 0, 32));
                    *(uint32_u *)(((char *)(v35)) + 1820) = v29;
                    *(uint32_u *)(((char *)(v35)) + 2080) = v32;
                    *(uint8_t *)(((char *)((void *)v10)) + v34 + 2340) = v14;
                    v10->f0x965_8 = v10->f0x965_8 + 1;
                    v10->f0x966_16 = v10->f0x966_16 | (uint16_t)v12;
                    v3 = (struct s_1434e7fa0_34 *)a1->f0x2c8_64;
                }
                v8 = v8 + 1;
                v9 = v9 + 2;
            } while (v8 < v3->f0x965_8);
        }
    } else if (v6 != 0) {
        v36 = *(uint128_t *)&local_f08[32];
        v37 = *(uint128_t *)&local_f08[48];
        v38 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v39 = *(uint128_t *)local_f08;
        v40 = *(uint128_t *)&local_f08[16];
        v41 = 0;
        v42 = 0;
        do {
            v43 = ((char *)((void *)v3)) + v41;
            v44 = *(uint32_u *)v43;
            v45 = *(uint32_u *)(((char *)(v43)) + 4);
            v46 = *(uint32_u *)(((char *)(v43)) + 8);
            v47 = v42 << 3;
            v48 = *(uint64_u *)(((char *)((void *)v3)) + v47 + 1040);
            v49 = (struct s_1434e7fa0_33 *)a1->f0x2c0_64;
            v50 = v42 << 2;
            v51 = ((char *)((void *)v3)) + v50;
            v52 = as_f32((uint32_t)v5) + *(float_u *)(((char *)(v51)) + 1560);
            v53 = v_fmuladd32x4(v36, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v40, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmuladd32x4(v39, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v37)));
            v54 = (float)(int32_t)((uint32_t)(v48 >> 32) & 0xff) * 0.024639944f;
            v55 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v54 <= 3.1415927f), (uint128_t)as_u32(v54), (uint128_t)as_u32(v54 + -6.2831855f));
            v56 = as_f32((uint32_t)v55) + as_f32((uint32_t)v5);
            v57 = v56 + -3.1415927f;
            v58 = v_shuffle32x4(v53, v37, 0, 1, 2, 7);
            v59 = v_fround_rtz32x4(v_fmul32x4(v58, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v38, v38)));
            v60 = *(uint32_u *)(((char *)(v51)) + 2080);
            v61 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v59));
            v62 = v_shuffle32x4(v_shuffle32x4(v53, v_fmuladd32x4(v59, u128(0xc2000000c2000000, 0xc2000000c2000000), v58), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v37), 0, 1, 2, 7);
            v63 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v62, v62, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v64 = *(uint32_u *)(((char *)(v51)) + 1820);
            v65 = *(uint8_t *)(((char *)((void *)v3)) + v42 + 2340);
            *(uint128_t *)(((char *)((void *)v49)) + v41) = v_fmuladd32x4(v_shuffle64x2(v63, v63, 1, 3), 0x4200000042000000, v62);
            *(uint64_u *)(((char *)((void *)v49)) + v47 + 1040) = (v48 & 0xffffff00ffffffff) | ((uint64_t)(f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v_select32x4(insert128(v55, (uint32_t)-(int32_t)(v57 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v56), insert128(v55, as_u32(v57), 0, 32), insert128(v55, as_u32(v56 + 3.1415927f), 0, 32)), insert128(v55, as_u32(v56 + -9.424778f), 0, 32))), 40.584507f, 127.5f)) & 0xff) << 32);
            v66 = ((char *)((void *)v49)) + v50;
            *(uint32_u *)(((char *)(v66)) + 1560) = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v52 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v52), insert128(v5, as_u32(v52), 0, 32), insert128(v5, as_u32(v52 + 6.2831855f), 0, 32)), insert128(0xc0c90fdb, as_u32(-6.2831855f + v52), 0, 32));
            *(uint32_u *)(((char *)(v66)) + 1820) = v64;
            *(uint32_u *)(((char *)(v66)) + 2080) = v60;
            *(uint8_t *)(((char *)((void *)v49)) + v42 + 2340) = v65;
            v42 = v42 + 1;
            v3 = (struct s_1434e7fa0_34 *)a1->f0x2c8_64;
            v41 = v41 + 16;
        } while (v42 < v3->f0x965_8);
    }
    v67 = (struct s_1434e7fa0_33 *)a1->f0x2c0_64;
    v68 = a1->f0x3b6_16;
    v69 = v67->f0x965_8;
    v70 = v69 - 1;
    v71 = *(uint128_t *)(((char *)((void *)v67)) + (v70 << 4));
    v72 = v68 > -1 ? (v68 < (int32_t)v70 ? (uint32_t)v68 : (uint32_t)v70) : 0;
    a1->f0x3b6_16 = v72;
    if ((((a1->f0xd0_32 & 0x1fc0000) != 0x1c0000) & (a3 ^ 1)) != 0) {
        return;
    }
    v73 = (struct s_1434e7fa0_35 *)a1->f0x20_64;
    if (((v73 == NULL) | (a1->f0x68_32 == 0)) == 0 && (v73->f0xd0_32 & 0x7ff) != 246) {
        v74 = *(uint128_t *)(((char *)((void *)a1)) + 576);
        v75 = (struct s_1434e8990_0 *)a1->f0x18_64;
        local_ec8 = *(uint128_t *)(((char *)((void *)v67)) + ((int64_t)v72 << 4));
        local_eb8 = v74;
        sub_1434e8990(v75, &local_eb8, v73, a2, ((uint64_t)(&local_ec8)));
        v67 = (struct s_1434e7fa0_33 *)a1->f0x2c0_64;
        v69 = v67->f0x965_8;
    }
    v76 = sub_1455be840(v67, ((struct s_1402c1040_0 *)(local_d18)), local_f0c, 0, (uint32_t)v69, 0x461c3c00, 128);
    sub_141a88a50(((struct s_141a88a50_0 *)(local_ea8)));
    ((void * (*)(FD_ANYARGS))sub_1411f4940)(a1, a2,   &v77);
    *(uint32_u *)&local_ea8[16] = v77;
    v78 = a1->vt->vf140(a1);
    if ((*(uint8_t *)(a1->f0x2c0_64 + 2408) & 1) != 0) {
        v79 = (struct s_1434e7fa0_36 *)a1->f0x2b8_64;
        if (__builtin_expect(!!(v79 != NULL && v79->f0x18_32 != v79->f0x14_32), 0)) {
            v78 = 0x3f400000;
        }
        v80 = (uint32_t)v78;
        *(uint128_t *)&local_ea8[48] = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
        *(uint8_t *)&local_ea8[128] = *(uint8_t *)&local_ea8[128] | 1;
    } else {
        *(uint8_t *)&local_ea8[128] = *(uint8_t *)&local_ea8[128] & 0xfe;
    }
    *(uint128_t *)local_ea8 = v71;
    v81 = (struct s_1434e7fa0_37 *)sub_144dd79f0(a2->f0x9c_32);
    v82 = (struct s_1434e7fa0_38 *)v81->f0x13b0_64;
    local_f20 = v81->f0x11e8_64;
    if (v82 != NULL) {
        v83 = v82->f0x14_32;
        if (__builtin_expect(!!((uint32_t)v76 == (uint32_t)v83 && v83 >= 2), 1)) {
            v84 = ((struct s_1434e7fa0_39 *)(((char *)((void *)v82)) + 32));
            v85 = ((char *)((void *)a1)) + 464;
            local_f18 = (uint64_t)v84;
            v86 = (uint64_t)local_cf4;
            v87 = 0;
            do {
                *(uint128_t *)v84 = v_shuffle32x4(*(uint128_t *)(v86 - 36), *(uint128_u *)v84, 0, 1, 2, 7);
                v88 = (float)(int32_t)(uint32_t)*(uint8_t *)(v86 - 12) * 0.024639944f;
                v89 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v88 <= 3.1415927f), (uint128_t)as_u32(v88), insert128(0xc0c90fdb, as_u32(-6.2831855f + v88), 0, 32));
                v84->f0x31_8 = f32_to_i32_trunc(f32_fma(40.743664f, as_f32((uint32_t)v_select32x4(insert128(v89, (uint32_t)-(int32_t)(as_f32((uint32_t)v89) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v89)), v89, insert128(0x40c90fdb, as_u32(6.2831855f + as_f32((uint32_t)v89)), 0, 32)), insert128(0xc0c90fdb, as_u32(-6.2831855f + as_f32((uint32_t)v89)), 0, 32))), 256.5f));
                sub_14060a940(((struct s_1403930b0_47 *)(v84)), *(uint32_u *)(v86 - 8));
                sub_14060a900(((struct s_14060a860_0 *)(v84)), *(uint32_u *)(v86 - 4));
                sub_14060a8c0(((struct s_14060a860_0 *)(v84)), *(uint32_u *)v86);
                v90 = (void *)v84->f0x10_64;
                if (v90 != NULL) {
                    VCALL(v90, 10)(v90, v85);
                    v91 = (void *)v84->f0x10_64;
                    VCALL(v91, 9)(v91, local_f08);
                }
                v92 = v82->f0x14_32;
                v87 = v87 + 1;
                v86 = v86 + 48;
                v84 = ((struct s_1434e7fa0_39 *)(((char *)((void *)v84)) + 64));
            } while (v87 < v92);
            v93 = (void *)local_f18;
            v94 = local_f20;
            *(uint32_u *)(((char *)(v93)) + ((int64_t)v92 << 6) - 52) = v78;
            *(uint128_t *)(((char *)((void *)v82)) + 8224) = *(uint128_t *)(((char *)(v93)) + ((uint64_t)(uint32_t)(v92 - 1) << 6));
            v82->f0x202c_32 = v78;
            if (v94 == 0) goto L_b37;
            v95 = (struct s_1405bda70_0 *)local_f20;
            sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)v95)) + 16)), ((struct s_1400016d0_33 *)(a1->f0x2f0_64)));
            sub_1434e8aa0(a1, ((struct class_1466e16d8 *)(local_e18)));
            sub_1405bda70(v95, ((struct class_1466e16d8 *)(local_e18)));
            sub_1411f2ab0(v95, v82);
            *(uint8_t *)(local_f20 + 2005) = 1;
            goto L_b37;
        }
    }
    if ((uint8_t)sub_14060a5a0(((struct s_14047f840_33 *)(sub_1414cc750(v81))), local_d18, (uint32_t)v76, ((struct s_14060a5a0_3 *)(local_ea8))) == 0) {
        return;
    }
    if (local_f20 != 0) {
        sub_140e76d90(((struct class_1466d7820 *)(a1)), ((struct s_14055a920_0 *)(local_e18)));
        v96 = (struct s_1414cbb70_0 *)local_f20;
        sub_1414cbb70(v96, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)), v82, ((struct s_1409027d0_1 *)(local_e18)), 0, 0, 0);
        *(uint128_t *)(((char *)((void *)v96)) + 0x2850) = v71;
        sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)v96)) + 16)), ((struct s_1400016d0_33 *)(a1->f0x2f0_64)));
        *(uint8_t *)(local_f20 + 2005) = 1;
    }
L_b37:
    v81->f0x10_8 = v81->f0x10_8 | 1;
    v97 = *(v256_u *)local_f08;
    *(v256_u *)(((char *)((void *)a1)) + 496) = *(v256_u *)&local_f08[32];
    *(v256_u *)(((char *)((void *)a1)) + 464) = v97;
    return;
}

void sub_1434e8990(struct s_1434e8990_0 *a1, void *a2, void *a3, struct s_1434e8990_3 *a4, uint64_t a5)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11;
    void *v3;
    uint128_t local_48;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a5;
    if (((a1 != NULL) & (uint8_t)sub_144ed25d0(a4->f0x9c_32)) == 1 && (a1->f0xd0_32 & 0x7ff) == 242) {
        v3 = (void *)a1->f0x248_64;
        if (v3 != NULL) {
            v4 = v_fsub32x4(v2, v1);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            if (25.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
                v7 = *(uint128_t *)(((char *)(v3)) + 80);
                v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v11 = rsqrtps(v10);
                v2 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v_fmul32x4(v7, u128(0x4020000040200000, 0x4020000040200000)), v2);
            }
        }
    }
    local_48 = v2;
    VCALL(a3, 144)(a3, a4, &local_48, 0);
    return;
}

void sub_1434e8aa0(struct class_146415300 *a1, struct class_1466e16d8 *a2)
{
    struct s_1434e8aa0_32 *v1;
    void *v2;
    uint64_t v3;
    v256_t v4, v5;

    v1 = (struct s_1434e8aa0_32 *)sub_1401d6090(((struct class_146413570 *)(a1)));
    a2->vt = ((struct class_1466e16d8_vtbl *)((void *)&g_1466e16e8));
    if (v1 == NULL) {
        v2 = ((char *)((void *)a2)) + 32;
        sub_14087ac50(((struct class_1464029b0 *)(v2)));
        a2->vt = ((struct class_1466e16d8_vtbl *)((void *)&g_1466e16d8));
        a2->f0xd0_8 = 0;
        a2->f0xd4_32 = 0x3f800000;
        a2->f0xe0_8 = 0;
        *(uint64_u *)(((char *)((void *)a2)) + 240) = 0x3f3333333ecccccd;
        *(uint64_u *)(((char *)((void *)a2)) + 248) = 0x4234000041a00000;
        a2->f0x10_32 = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(v2)));
        v3 = *(uint64_u *)&g_14a955128;
        a2->f0x90_8 = 0;
        a2->f0xa8_64 = v3;
        a2->f0x98_64 = 0;
        a2->f0xc0_32 = 0xbf800000;
        a2->f0xb8_32 = 0;
        a2->f0xd0_8 = 0;
        a2->f0xe0_8 = 0;
        sub_14087ac80(a2, 1); return;
    }
    a2->f0x10_32 = v1->f0x200_32;
    sub_1411e4d50(((struct class_1464029b0 *)(((char *)((void *)a2)) + 32)), ((struct s_1411e4d50_1 *)(((char *)((void *)v1)) + 528)));
    v4 = *(v256_u *)(((char *)((void *)v1)) + 660);
    *(v256_u *)&a2->f0x90_8 = *(v256_u *)(((char *)((void *)v1)) + 640);
    *(v256_u *)(((char *)((void *)a2)) + 164) = v4;
    a2->vt = ((struct class_1466e16d8_vtbl *)((void *)&g_1466e16d8));
    v5 = *(v256_u *)(((char *)((void *)v1)) + 720);
    *(v256_u *)&a2->f0xd0_8 = *(v256_u *)(((char *)((void *)v1)) + 704);
    *(v256_u *)&a2->f0xe0_8 = v5;
    return;
}
