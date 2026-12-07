#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ba28a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140053840.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_1400792d0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/network_140307090.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/scene/scene_14053a420.h"
#include "americas/src/sub_story/game/task/ai_1405e5f00.h"
#include "americas/src/sub_story/game/audio/audio_14066d670.h"
#include "americas/src/sub_story/game/network/network_14068de80.h"
#include "americas/src/sub_story/game/task/ai_140698100.h"
#include "americas/src/sub_story/game/system/system_140b19cc0.h"
#include "americas/src/sub_story/game/system/system_140b60f10.h"
#include "americas/src/sub_story/game/frontend/frontend_140b870b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5900.h"
#include "americas/src/sub_story/game/scene/scene_140ecece0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141063cd0.h"
#include "americas/src/sub_story/game/audio/audio_1413acce0.h"
#include "americas/src/sub_story/game/audio/audio_141a9b620.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/frontend/frontend_141d11290.h"
#include "americas/src/sub_story/game/renderer/renderer_143a05760.h"
#include "americas/src/sub_story/game/system/system_143b0fa90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f308b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/scene/scene_14509c0b0.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"

int8_t sub_140ba28a0(void)
{
    sub_140ba28b0();
    return 1;
}

void sub_140ba28b0(void)
{
    int32_t v1, v4;
    void *v2;
    int64_t v3;
    struct s_140ba2920_0 *v5;

    v1 = *(uint32_u *)&g_147c20bb0;
    if (v1 >= 1) {
        v2 = (void *)&g_147c1f0da;
        v3 = 0;
        v4 = v1;
        do {
            v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v2)) - 10)));
            if (v5 != NULL) {
                sub_140ba2920(v5, ((struct s_14068de80_0 *)(((char *)(v2)) - 170)));
                sub_140ba2ae0(v5, *(uint16_u *)(((char *)(v2)) - 2), *(uint16_u *)v2);
                v4 = *(uint32_u *)&g_147c20bb0;
            }
            v3 = v3 + 1;
            v2 = ((char *)(v2)) + 176;
        } while (v3 < v4);
    }
    *(uint32_u *)&g_147c1f024 = 0;
    *(uint32_u *)&g_147c20bb0 = 0;
    return;
}

void sub_140ba2920(struct s_140ba2920_0 *a1, struct s_140ba2920_1 *a2)
{
    uint64_t v1, v7;
    uint32_t v2, v3, v4;
    struct s_140ba2920_32 *v5;
    void *v6;
    uint32_t local_44;
    uint8_t local_40[24];

    a1->f0x102_8 = (a1->f0x102_8 & 0xfd) | ((a2->f0x91_8 >> 5) & 2);
    if (a1->f0xc2_16 != a1->f0xc0_16) {
        sub_143b0fa90(a1, a2);
        sub_14014fb20(a1, a2->f0x8c_16);
        sub_143b0fa90(0, 0);
    }
    v1 = sub_1403070e0(a2->f0x40_8);
    *(uint16_u *)local_40 = a2->f0x8c_16;
    *(uint64_u *)&local_40[4] = 0xffffffff00000000;
    *(uint32_u *)&local_40[12] = 256;
    *(uint8_t *)&local_40[17] = v1;
    *(uint16_u *)&local_40[18] = 0;
    *(uint32_u *)&local_40[20] = 0x3fffff;
    *(uint8_t *)&local_40[16] = sub_1400aea70(a2->f0x44_32, a2->f0x48_32) != 0;
    sub_140ecece0(((struct s_140ecece0_0 *)(*(uint64_u *)&g_14ab56e30 + 5440)), ((struct s_140ecece0_1 *)(local_40)));
    v2 = a1->f0xb4_32 & 0x3e;
    if (v2 != 6 && v2 != 42 && (a2->f0x91_8 & 0x20) == 0) {
        sub_140f8e6a0(a1, 0xffffffff, 0xffffffff, 1);
    }
    if ((a2->f0x91_8 & 1) != 0) {
        sub_1413acce0(a1, 0);
    }
    v3 = a2->f0x6c_32;
    if (v3 == 0) {
        sub_143f30b00(((struct s_143f308c0_0 *)(*(uint64_u *)&g_1499aad30)), a1); return;
    }
    sub_1454bfed0(&local_44, v3);
    v4 = local_44;
    if (v4 == 0) {
        sub_143f30b00(((struct s_143f308c0_0 *)(*(uint64_u *)&g_1499aad30)), a1); return;
    }
    v5 = (struct s_140ba2920_32 *)sub_144f61f30(v4);
    if (v5 == NULL || v5->f0x344_8 == 7) {
        sub_143f30b00(((struct s_143f308c0_0 *)(*(uint64_u *)&g_1499aad30)), a1); return;
    }
    if (*(uint64_u *)(((char *)(sub_144f61f30(v4))) + 888) != 0) {
        if ((a2->f0x92_8 & 1) != 0) {
            v6 = *(ptr_u *)(((char *)(sub_144f61f30(v4))) + 888);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 29))(v6)   == 0) {
                sub_143f30b00(((struct s_143f308c0_0 *)(*(uint64_u *)&g_1499aad30)), a1); return;
            }
        }
        v7 = *(uint64_u *)(((char *)(sub_144f61f30(v4))) + 888);
        sub_140cb5900(a1, (__clobbered_rdx & 0xffffffffffffff00) | (a2->f0x92_8 & 1), (uint32_t)v1, 0, v7, 0);
    }
    sub_143f30b00(((struct s_143f308c0_0 *)(*(uint64_u *)&g_1499aad30)), a1); return;
}

void sub_140ba2ae0(struct s_140ba2ae0_0 *a1, uint16_t a2, uint32_t a3)
{
    struct s_140ba2ae0_32 *v1;
    uint64_t v2, v8, v15, v16, v19, v20, v21, v23, v24, v25;
    void *v3, *v4, *v6, *v11, *v13, *v14;
    struct s_140ba2ae0_33 *v5;
    struct s_140ba2ae0_34 *v7;
    uint32_t v9, v10, v34;
    uint16_t v12;
    v256_t v17, v18, v22, v26, v27, v28, v29, v30, v32;
    uint128_t v31;
    struct s_140ba2ae0_35 *v33;
    struct s_140ba2ae0_36 *v35;
    uint16_t local_ba;
    uint64_t local_b8;
    uint64_t local_b0;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec948));
    v2 = a2;
    v3 = (void *)((~*(uint32_u *)(v1->f0x28_64 + (v2 << 2)) & v1->f0x30_32) == 0 ? v1->f0x8_32 * a2 + v1->f0x0_64 : 0);
    v4 = ((char *)(v3)) + 272;
    v5 = ((struct s_1400ffe30_32 *)(*(ptr_u *)v4));
    v6 = (void *)sub_144e3bfa0(v3);
    v7 = (struct s_140ba2ae0_34 *)sub_144e8f430(v6, *(uint32_u *)&g_149096d34);
    v8 = (uint16_t)a3;
    if (v7 != NULL) {
        v9 = *(uint32_u *)(v7->f0x8_64 + (v8 << 2));
    } else {
        v9 = 0xffffffff;
    }
    a1->f0x98_16 = *(uint16_u *)(((char *)(v3)) + 152);
    a1->f0xd0_32 = (a3 << 18) + v2 + 0x20000;
    a1->f0xd4_32 = v9;
    v10 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)v4 + 144) + ((uint32_t)(uint16_t)a3 << 6) + 52);
    sub_145290d30(a1, (int32_t)v10 < 0 ? 0 : v10 >> 24);
    a1->f0x88_16 = *(uint16_u *)(((char *)(v3)) + 232);
    sub_140ba2ef0(((struct s_140082b10_32 *)(v3)));
    sub_14509c0b0(a1, *(uint32_u *)&g_14ab45df0, 0, 0);
    v11 = ((char *)(v3)) + 296;
    if (*(uint16_u *)v11 == 0) {
        v12 = v5->f0x98_16;
        v13 = ((char *)(v3)) + 298;
        if (*(uint16_u *)v13 < v12) {
            v14 = ((char *)(v3)) + 288;
            v15 = *(uint64_u *)v14;
            local_ba = v12;
            local_b8 = v15;
            v16 = sub_144d9c140(4, (uint64_t)v12 << 2);
            v17 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v18 = v_eq32x8(v17, v17);
            v19 = (uint64_t)v12 + 0x3fffffffffffffff;
            v20 = v19 & 0x3fffffffffffffff;
            v21 = v20 - ((uint32_t)v19 & 7) + 8;
            local_b0 = v21;
            v22 = or256(v_shuffle64x4(zext256_64(v20), zext256_64(v20), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v23 = 0;
            v24 = 0;
            do {
                v25 = v16 + v23;
                v23 = v23 + 32;
                v26 = v_shuffle64x4(zext256_64(v24), zext256_64(v24), 0, 0, 0, 0);
                v27 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v25 + 24), (uint128_t)(v25 + 28), 0, 2), v_shuffle64x2((uint128_t)(v25 + 16), (uint128_t)(v25 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v25 + 8), (uint128_t)(v25 + 12), 0, 2), v_shuffle64x2((uint128_t)v25, (uint128_t)(v25 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v28 = xor256(v_shuffle64x4(v27, v27, 0, 2, 1, 3), v18);
                v29 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v26, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v26, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)));
                v30 = xor256(v_shuffle64x4(v29, v29, 0, 2, 1, 3), v18);
                v31 = (((uint128_t)v_truncsats32to16x4(extract128_256(v30, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v30))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v28, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v28)));
                v32 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v31, v31, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v16,   v24,   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   trunc128_256(v32),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v32, 128));
                v24 = v24 + 8;
            } while (v21 != v24);
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            *(uint16_u *)v13 = v12;
            *(uint64_u *)v14 = v16;
        }
        *(uint16_u *)v11 = v12;
    }
    v33 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
    v34 = (uint32_t)(((uint64_t)a1 - v33->f0x0_64) / v33->f0x8_32) & 0x1ffff;
    *(uint32_u *)(*(uint64_u *)(((char *)(v3)) + 288) + (v8 << 2)) = (*(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2)) & 0xfffe0000) | v34;
    a1->f0x94_8 = a1->f0x94_8 | 0x80;
    a1->f0x90_8 = 255;
    if ((*(uint8_t *)(((char *)(v3)) + 350) & 8) == 0) {
        sub_1401ddd40(((struct s_1400016d0_33 *)(v3)), 2, (uint16_t)a3, 1, 0, 1);
        v35 = (struct s_140ba2ae0_36 *)sub_144dd11e0(a1->f0x9c_32);
        if (v35 != NULL) {
            v35->f0x307_8 = v35->f0x307_8 | 8;
        }
    } else {
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a1))->class_14633e180__vf60_off1(19, 0, 0);
    }
    sub_14509ce30(a1, 0, 0, 0);
    sub_140ba2fd0(a1, (uint16_t)a3, ((struct s_14003d350_38 *)(v3)));
    a1->f0xcc_32 = *(uint32_u *)(((char *)(v3)) + 204);
    return;
}

void sub_140ba2ef0(struct s_140ba2ef0_0 *a1)
{
    a1->f0x15c_16 = a1->f0x15c_16 + 1;
    return;
}

uint64_t class_1462e6510::class_14633e180__vf60_off1(uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v7;
    uint8_t v2, v5, v8;
    struct s_140ba2f00_32 *v3;
    uint64_t v4;
    struct s_140ba31a0_0 *v6;

    v1 = this->f0x9c_32;
    v2 = this->f0x34_32;
    v3 = (struct s_140ba2f00_32 *)sub_144eaa5a0(v1);
    if ((uint8_t)a3 != 0) {
        v4 = sub_144dd11b0(v1);
        v5 = (uint8_t)v4 ^ 1;
        v6 = (struct s_140ba31a0_0 *)((v4 & 0xffffffffffffff00) | v5);
        if (((v3 == NULL) | v5) != 0) {
            v6 = __tailcall_value(struct s_140b60f10_43 *, ((struct class_1462e68f0 *)((struct class_1462e68f0 *)this))->vf60(a2, a3, a4));
        } else if ((v3->f0x11c9_8 & 0x20) == 0) {
            v6 = __tailcall_value(struct s_140b60f10_43 *, ((struct class_1462e68f0 *)((struct class_1462e68f0 *)this))->vf60(a2, a3, a4));
        }
    } else {
        v6 = __tailcall_value(struct s_140b60f10_43 *, ((struct class_1462e68f0 *)((struct class_1462e68f0 *)this))->vf60(a2, a3, a4));
    }
    if ((v2 & 1) != 0) {
        return (uint64_t)v6;
    }
    if (v3 == NULL) {
        return (uint64_t)v6;
    }
    v7 = this->f0x34_32 & 1;
    if (v7 == 0) {
        return v7;
    }
    v8 = *(uint8_t *)&g_149977321;
    v6 = (struct s_140ba31a0_0 *)(((uint64_t)v7 & 0xffffffffffffff00) | v8);
    if (v8 == 0) {
        return (uint64_t)v6;
    }
    if (a2 == 4 || a2 == 2) {
        v6 = (struct s_140ba31a0_0 *)sub_1405e5f00(this->f0x9c_32);
        if (v6 != NULL) {
            return sub_140ba31a0(v6);
        }
    }
    return (uint64_t)v6;
}

void sub_140ba2fd0(struct s_143a05760_1 *a1, uint16_t a2, struct s_140ba2fd0_2 *a3)
{
    int32_t v1, v9;
    struct s_140ba2fd0_32 *v2, *v3, *v5, *v7, *v11, *v12;
    uint64_t v4, v6, v8, v10;
    uint8_t local_38[9];

    if (a3 == NULL) {
        return;
    }
    v1 = a3->f0x30_8 == 12 ? (uint32_t)a2 : 0xffffffff;
    sub_141a9b770(((struct s_140337170_32 *)(local_38)), ((struct s_14005a140_33 *)(&g_14ab4e8d0)), 1);
    v2 = ((struct s_140337170_32 *)(*(ptr_u *)&g_14ab4e8f8));
    if (v2 != NULL) {
        v3 = NULL;
        do {
            v4 = v2->f0x20_64;
            if (v4 < (uint64_t)a3 || (v4 <= (uint64_t)a3 && (int32_t)v2->f0x28_32 < v1)) {
                v2 = (struct s_140ba2fd0_32 *)(v2->f0x8_64 & 0xfffffffffffffffe);
            } else {
                v3 = v2;
                v2 = (struct s_140ba2fd0_32 *)v2->f0x10_64;
            }
        } while (v2 != NULL);
        if (v3 == NULL) {
            v5 = NULL;
        } else {
            v6 = v3->f0x20_64;
            if (v6 > (uint64_t)a3) {
                v5 = NULL;
            } else {
                v5 = (struct s_140ba2fd0_32 *)(v6 < (uint64_t)a3 ? (uint64_t)v3 : (v1 >= (int32_t)v3->f0x28_32 ? (uint64_t)v3 : 0));
            }
        }
    } else {
        v5 = NULL;
    }
    if (*(uint8_t *)&local_38[8] == 1) {
        sub_1402c59f0(((struct s_140007c20_0 *)(*(uint64_u *)local_38)));
    }
    if (v5 == NULL || (v5->f0x2ea_8 & 2) != 0 || (int32_t)v5->f0x250_32 < 1) {
        return;
    }
    if (*(uint64_u *)v5->f0x240_64 == 0) {
        return;
    }
    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14ab4e8d0)));
    sub_141d11290(((struct s_141d11290_0 *)(&g_14ab4e8f8)), ((struct s_141d11290_1 *)(local_38)), v5);
    sub_1404fa330(((struct s_1400716e0_0 *)(&g_14ab4e8d0)), 1);
    sub_143a05760(v5, a1);
    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14ab4e8d0)));
    v7 = ((struct s_140337170_32 *)(*(ptr_u *)&g_14ab4e8f8));
    if (v7 == NULL) {
        *(ptr_u *)&g_14ab4e8f8 = v5;
    } else {
        for (;;) {
            v8 = v7->f0x20_64;
            if (v8 <= (uint64_t)a1) {
                if (v8 >= (uint64_t)a1) {
                    v9 = v7->f0x28_32;
                    if (v9 > -1) goto L_140ba30dc;
                    if (v9 == -1) {
                        sub_1404fa330(((struct s_1400716e0_0 *)(&g_14ab4e8d0)), 1);
                        return;
                    }
                }
                v10 = v7->f0x8_64;
                v11 = (struct s_140ba2fd0_32 *)(v10 & 0xfffffffffffffffe);
                if (v11 != NULL) {
                    v7 = v11;
                    goto continue_b18;
                }
                v7->f0x8_64 = v10 | (uint64_t)v5;
                break;
            }
        L_140ba30dc:
            v12 = (struct s_140ba2fd0_32 *)v7->f0x10_64;
            if (v12 == NULL) {
                v7->f0x10_64 = (uint64_t)v5;
                break;
            }
            v7 = v12;
        continue_b18:
            if (v7 == NULL) {
                sub_1404fa330(((struct s_1400716e0_0 *)(&g_14ab4e8d0)), 1);
                return;
            }
        }
        v5->f0x18_64 = (uint64_t)v7;
    }
    v5->f0x8_8 = v5->f0x8_8 | 1;
    sub_141b91200(&g_14ab4e8f8, ((struct s_141b91200_1 *)(v5)));
    v5->f0x20_64 = (uint64_t)a1;
    v5->f0x28_32 = 0xffffffff;
    *(uint64_u *)&g_14ab4e900 = *(uint64_u *)&g_14ab4e900 + 1;
    sub_1404fa330(((struct s_1400716e0_0 *)(&g_14ab4e8d0)), 1);
    return;
}

int32_t sub_140ba31a0(struct s_140ba31a0_0 *a1)
{
    a1->f0x210_8 = 1;
    return sub_141063cd0(a1);
}
