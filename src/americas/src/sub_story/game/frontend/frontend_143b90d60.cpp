#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143b90d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1405e56a0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27ef0.h"
#include "americas/src/sub_story/game/network/network_140d61140.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a410.h"
#include "americas/src/sub_story/game/scene/scene_141551c20.h"
#include "americas/src/sub_story/game/frontend/frontend_14168b940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/audio/audio_1418c9570.h"
#include "americas/src/sub_story/game/script/script_14196add0.h"
#include "americas/src/sub_story/game/system/system_141b58600.h"
#include "americas/src/sub_story/game/scene/scene_14296b940.h"
#include "americas/src/sub_story/game/scene/scene_14296b9a0.h"
#include "americas/src/sub_story/game/scene/scene_14296bb30.h"
#include "americas/src/sub_story/game/peds/peds_142c8da60.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/physics/physics_144fd55e0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143b90d60(struct s_143b90d60_0 *a1, uint16_t a2, void *a3, uint32_t a4)
{
    uint32_t v1, v7;
    uint64_t v2, v3, v5;
    struct s_143b90d60_0 *v4;
    void *v6;

    if (a2 == 0) {
        v1 = 0;
        *(uint32_u *)a3 = v1;
        return;
    }
    v2 = a2;
    v3 = v2;
    v4 = a1;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 3);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a4 ? v5 : ~v5 + v3;
        v4 = (struct s_143b90d60_0 *)(v7 < a4 ? (uint64_t)v6 + 8 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 == (uint64_t)a1 + (v2 << 3) || v4->f0x0_32 != a4) {
        v1 = 0;
    } else {
        v1 = v4->f0x4_32;
    }
    *(uint32_u *)a3 = v1;
    return;
}

void sub_143b90dc0(struct s_143b90dc0_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v3;
    struct class_146600350 *v4;
    uint64_t local_150;
    uint8_t local_148[258];

    if (a1->f0x48_16 == 0) {
        *(uint32_u *)a2 = 0;
    } else {
        local_150 = (uint64_t)a2;
        v1 = 0;
        v2 = 0;
        for (;;) {
            v3 = a1->f0x40_64 + v1;
            v4 = ((struct class_146600350 *)(*(ptr_u *)v3));
            if (v4 == NULL) break;
            *(uint16_u *)local_148 = 0;
            *(uint16_u *)&local_148[72] = 0;
            *(uint8_t *)&local_148[2] = 1;
            *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_148[112] = 0;
            *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
            sub_144ed0120(local_148, 0, a3);
            if ((uint8_t)sub_14519fae0(v4, ((struct s_1400704c0_1 *)(local_148))) != 0) break;
            v2 = v2 + 1;
            if (v2 >= a1->f0x48_16) {
                *(uint32_u *)local_150 = 0;
                return;
            }
            v1 = v1 + 16;
        }
        *(uint32_u *)local_150 = *(uint32_u *)(v3 + 8);
    }
    return;
}

struct class_14652e5e0 *class_14652f1e0__vf1(uint64_t a1, uint32_t a2, void *a3)
{
    struct class_14652e5e0 *v1;
    uint128_t v2;
    uint128_t local_68;
    uint8_t local_58[64];

    v1 = (struct class_14652e5e0 *)sub_144f97130(240);
    if (v1 == NULL) {
        return v1;
    }
    local_68 = *(uint128_t *)a3;
    sub_14060d1c0(((struct s_14060d1c0_0 *)(local_58)), &local_68);
    ((struct class_1466c7160 *)((struct class_1466c7160 *)v1))->ctor();
    v1->vt = ((struct class_14652e5e0_vtbl *)((void *)&g_14652e540));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1->f0x10_32 = 0;
    }
    v1->f0x14_8 = 0;
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)v1)) + 32)), ((struct s_1404e9720_34 *)(local_58)));
    v1->vt = ((struct class_14652e5e0_vtbl *)((void *)&g_14652e5e0));
    v1->f0x60_8 = 0;
    *(uint128_t *)(((char *)((void *)v1)) + 112) = 0;
    v1->f0x80_16 = 0xffff;
    ((struct s_145071840_0 * (*)(FD_ANYARGS))sub_145071840)(((char *)((void *)v1)) + 144,   &v2);
    v1->f0xd0_32 = a2;
    *(uint128_u *)(((char *)((void *)v1)) + 212) = v_eq32x4(v2, v2);
    v1->f0xe4_8 = 0;
    v1->f0xe8_32 = 0;
    v1->f0xec_8 = 0;
    return v1;
}

int8_t class_14652e5e0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x80cbd12f) | (a2 == 0x3d6addac);
}

void *sub_143b91010(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x3d6addac;
    return a2;
}

void class_14652e5e0::vf16(struct s_143b91190_1 *a2, struct s_140001440_32 *a3)
{
    if (((a3 == NULL) | (a2 == NULL)) == 0) {
        if (this->vt->vf22(this)   != 0) {
            this->sub_143b91190(a2, a3, 0x351d77cd); return;
        }
    }
    return;
}

void class_14652e5e0::vf17(struct s_143b91190_1 *a2, struct s_140001440_32 *a3)
{
    if (((a3 == NULL) | (a2 == NULL)) == 0) {
        if (this->vt->vf22(this)   != 0) {
            this->sub_143b91190(a2, a3, 0xd5a2dd28); return;
        }
    }
    return;
}

uint64_t class_14652e5e0::vf23(struct s_140067900_33 *a2)
{
    void *v1, *v3, *v7;
    uint16_t v2;
    uint32_t v4, v8;
    uint64_t v5, v6;
    uint32_t local_c;

    v1 = (void *)this->vt->vf2(this, &local_c);
    v2 = a2->f0x20_16;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = (void *)a2->f0x18_64;
    v4 = local_c;
    v5 = v2;
    v1 = v3;
    do {
        v6 = v5 >> 1;
        v7 = ((char *)(v1)) + ((v6 + (v5 & 0xfffffffffffffffe)) << 2);
        v8 = *(uint32_u *)v7;
        v5 = v8 >= v4 ? v6 : ~v6 + v5;
        v1 = (void *)(v8 < v4 ? (uint64_t)v7 + 12 : (uint64_t)v1);
    } while ((int64_t)v5 > 0);
    if ((uint64_t)v1 != (uint64_t)v3 + (uint64_t)v2 * 12 && *(uint32_u *)v1 == v4) {
        return (uint64_t)v1;
    }
    return (uint64_t)v1;
}

void *class_14652e5e0::vf24(void *a2)
{
    sub_144fa06a0(((struct s_1401013c0_1 *)(this->vt->vf5(this))), a2);
    return a2;
}

void class_14652e5e0::sub_143b91190(struct s_143b91190_1 *a2, struct s_140001440_32 *a3, uint32_t a4)
{
    struct s_143b91190_32 *v1;
    struct s_143b91190_33 *v2;
    uint32_t v3, v8, v9, v11, v14;
    struct s_143b91190_34 *v4;
    uint8_t v5, v12;
    struct s_143b91190_35 *v6;
    uint64_t v7, v17, v18, v19, v20, v21;
    struct s_143b91190_36 *v10;
    struct s_143b91190_37 *v13;
    struct s_143b91190_38 *v15;
    struct s_1451d0260_0 *v16;
    uint32_t local_20c;
    uint8_t local_208[228];
    uint8_t local_e8[173];

    v1 = (struct s_143b91190_32 *)sub_144dd30d0(a3->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143b91190_33 *)sub_14168ba10(this->f0xd0_32);
    sub_143b90d60(((struct s_140005030_32 *)(v2->f0x30_64)), v2->f0x38_16, &local_20c, a4);
    v3 = local_20c;
    if (v3 == 0) {
        return;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_208)));
    *(uint8_t *)&local_e8[172] = 1;
    *(uint32_u *)&local_e8[16] = v3;
    v4 = (struct s_143b91190_34 *)sub_1418c9570(((struct s_1408491a0_0 *)(a2)), a3);
    if (v4 != NULL) {
        v5 = v4->f0x30_8;
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
        v7 = v6->f0x8_32;
        v8 = (uint32_t)(((uint64_t)v4 - v6->f0x0_64) / v7) & 0x1ffff;
        v9 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000;
        *(uint32_u *)&local_208[56] = (((uint32_t)v5 & 0x1f) << 17) | v8 | v9;
        v10 = (struct s_143b91190_36 *)this->vt->vf22(this, v9, v6, v7);
        if (v10 == NULL) {
            v11 = 0x1ffff;
        } else {
            v12 = v10->f0x30_8;
            v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3))));
            v14 = (uint32_t)(((uint64_t)v10 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
            v11 = (((uint32_t)v12 & 0x1f) << 17) | v14 | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) << 5) & 0xffc00000);
        }
        *(uint32_u *)&local_208[60] = v11;
        v15 = (struct s_143b91190_38 *)a2->f0x6138_64;
        if (v15 == NULL) {
            sub_141799750(v1->f0x8_64, ((struct s_1400010f0_32 *)(local_208)));
        } else if ((uint8_t)sub_144fd55e0(v15->f0x9c_32) == 0) {
            sub_141799750(v1->f0x8_64, ((struct s_1400010f0_32 *)(local_208)));
        } else {
            v16 = (struct s_1451d0260_0 *)sub_145311f50(a3->f0x9c_32);
            if (v16 == NULL) {
                sub_141799750(v1->f0x8_64, ((struct s_1400010f0_32 *)(local_208)));
            } else {
                v17 = ((uint64_t)(sub_1451d0260(v16, v15)));
                if (v17 == 0) {
                    sub_141799750(v1->f0x8_64, ((struct s_1400010f0_32 *)(local_208)));
                } else {
                    v18 = sub_144fd53c0();
                    v19 = sub_140d61140(((struct s_140d60f20_34 *)(*(uint64_u *)v17)));
                    v20 = sub_144dc06d0((uint32_t)v19, (uint32_t)v18);
                    if (!(*(float_u *)&g_149e4465c > (float)(int64_t)(uint64_t)(uint32_t)v20 * 0.001f)) {
                        sub_141799750(v1->f0x8_64, ((struct s_1400010f0_32 *)(local_208)));
                    }
                }
            }
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_e8)));
    if (*(uint16_u *)&local_208[226] != 0) {
        v21 = *(uint64_u *)&local_208[216];
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
    }
    return;
}

void sub_143b91370(struct s_143b91370_0 *a1, uint64_t a2)
{
    int32_t v1, v2, v5;
    void *v3, *v10;
    uint8_t v4, v11, v12;
    uint32_t v6, v8, v9;
    struct s_143b91370_32 *v7;

    v1 = a1->f0x74_32;
    v2 = (uint8_t)a2;
    if (v1 > v2) {
        v3 = ((char *)((void *)a1)) + 128;
        v4 = a2;
        v5 = v1;
        do {
            v6 = *(uint32_u *)(((char *)(v3)) + (uint64_t)v4 * 464 + 96);
            if (v6 == 0x1ffff) goto continue_b7;
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v8 = v6 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) != 0) goto continue_b7;
            if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b7;
            v10 = (void *)v7->f0x0_64;
            if (v10 != NULL) {
                sub_14196add0(((struct s_1405e53a0_0 *)(a1)), ((struct s_140001440_32 *)(((char *)(v10)) + v8 * v7->f0x8_32)));
                v5 = a1->f0x74_32;
            }
        continue_b7:
            v11 = v4 + 1;
            v4 = v11;
        } while (v5 > v4);
    }
    v12 = (uint8_t)a2 < 16 ? v2 : 16;
    if (a1->f0x1f40_8 != v12) {
        a1->f0x1f40_8 = v12;
    }
    a1->f0x6164_8 = a1->f0x6164_8 | 2;
    return;
}

struct class_14652e6b0 *class_14652f1f0__vf1(uint64_t a1, uint32_t a2, uint64_t a3, struct s_1450caf90_0 *a4)
{
    struct class_14652e6b0 *v1;

    v1 = (struct class_14652e6b0 *)sub_144f97130(272);
    if (v1 != NULL) {
        ((struct class_14652e780 *)((struct class_14652e780 *)v1))->ctor(a2, a4);
        v1->vt = ((struct class_14652e6b0_vtbl *)((void *)&g_14652e6b0));
    }
    return v1;
}

struct class_14652e780 *class_14652e780::ctor(uint32_t a2, struct s_1400016d0_33 *a3)
{
    uint128_t v1;
    uint8_t local_78[64];

    sub_145224aa0(((struct s_1400ff690_0 *)(local_78)), a3);
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_14652e780_vtbl *)((void *)&g_14652e540));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x10_32 = 0;
    }
    this->f0x14_8 = 0;
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 32)), ((struct s_1404e9720_34 *)(local_78)));
    this->vt = ((struct class_14652e780_vtbl *)((void *)&g_14652e5e0));
    this->f0x60_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    this->f0x80_16 = 0xffff;
    ((struct s_145071840_0 * (*)(FD_ANYARGS))sub_145071840)(((char *)((void *)this)) + 144,   &v1);
    this->f0xd0_32 = a2;
    *(uint128_u *)(((char *)((void *)this)) + 212) = v_eq32x4(v1, v1);
    this->f0xe4_8 = 0;
    this->f0xe8_32 = 0;
    this->f0xec_8 = 0;
    this->vt = ((struct class_14652e780_vtbl *)((void *)&g_14652e780));
    this->f0xf8_64 = (uint64_t)a3;
    if (a3 != NULL) {
        this->f0xf0_16 = (uint16_t)sub_1450caf90(a3, ((char *)((void *)this)) + 248);
    }
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    return this;
}

int8_t class_14652e6b0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0x88461bf6 && a2 != 0xece9b297) {
        v1 = (a2 == 0x80cbd12f) | (a2 == 0x3d6addac);
    }
    return v1;
}

void *class_14652e6b0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x88461bf6;
    return a2;
}

void *sub_143b915e0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xece9b297;
    return a2;
}

int8_t class_14652e6b0::vf18()
{
    return this->f0x60_8 == 1;
}

int8_t class_14652e780__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xece9b297) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x80cbd12f) | (a2 == 0x3d6addac);
    }
    return v1;
}

struct class_14652e850 *class_14652f2a0__vf1(uint64_t a1, uint32_t a2, uint64_t a3, struct s_1450caf90_0 *a4)
{
    struct class_14652e850 *v1;

    v1 = (struct class_14652e850 *)sub_144f97130(272);
    if (v1 != NULL) {
        ((struct class_14652e780 *)((struct class_14652e780 *)v1))->ctor(a2, a4);
        v1->vt = ((struct class_14652e850_vtbl *)((void *)&g_14652e850));
    }
    return v1;
}

int8_t class_14652e850__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xece9b297 && a2 != 0x706e7bb9) {
        v1 = (a2 == 0x80cbd12f) | (a2 == 0x3d6addac);
    }
    return v1;
}

void *class_14652e850__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x706e7bb9;
    return a2;
}

int32_t class_14652e850::vf18()
{
    uint64_t rsi;
    uint32_t v1, v3;
    struct s_143b916a0_32 *v2;
    struct s_143b916a0_33 *v4;
    struct s_143b916a0_35 *v5;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (this->f0x60_8 != 1) {
        return v1;
    }
    v2 = (struct s_143b916a0_32 *)this->f0xf8_64;
    if (v2 == NULL || v2->f0x30_8 != 3) {
        return v1;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_143b916a0_33 *)sub_144d9f7c0(v3);
    if (v4 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_144dc2170(v4->f0xf04_32) == 0), 0)) {
            return 0;
        }
    }
    v5 = (struct s_143b916a0_35 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v3) + 1616))), 207);
    if (v5 != NULL) {
        if (v5->f0xa94_32 != 271) {
            v5->f0xb72_8 = v5->f0xb72_8 | 8;
            v5->f0xa94_32 = 271;
        }
        v1 = 0;
    }
    return v1;
}

struct class_14652e920 *class_14652f200__vf1(uint64_t a1, uint32_t a2, uint64_t a3, struct s_1450caf90_0 *a4)
{
    struct class_14652e920 *v1;

    v1 = (struct class_14652e920 *)sub_144f97130(272);
    if (v1 != NULL) {
        ((struct class_14652e780 *)((struct class_14652e780 *)v1))->ctor(a2, a4);
        v1->vt = ((struct class_14652e920_vtbl *)((void *)&g_14652e920));
    }
    return v1;
}

int8_t class_14652e920__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xece9b297 && a2 != 0x53426472) {
        v1 = (a2 == 0x80cbd12f) | (a2 == 0x3d6addac);
    }
    return v1;
}

void *class_14652e920__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x53426472;
    return a2;
}

struct class_14652e9f0 *class_14652f210__vf1(uint64_t a1, uint32_t a2, uint64_t a3, struct s_1450caf90_0 *a4)
{
    struct class_14652e9f0 *v1;

    v1 = (struct class_14652e9f0 *)sub_144f97130(272);
    if (v1 != NULL) {
        ((struct class_14652e780 *)((struct class_14652e780 *)v1))->ctor(a2, a4);
        v1->vt = ((struct class_14652e9f0_vtbl *)((void *)&g_14652e9f0));
    }
    return v1;
}

int8_t class_14652e9f0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xece9b297 && a2 != 0xe98551d) {
        v1 = (a2 == 0x80cbd12f) | (a2 == 0x3d6addac);
    }
    return v1;
}

void *class_14652e9f0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xe98551d;
    return a2;
}

int32_t class_14652e9f0::vf21()
{
    uint32_t v1, v3;
    struct s_143b91830_32 *v2;
    uint64_t v4;
    void *v5;
    uint8_t local_28[16];

    if ((uint8_t)((struct class_14652e5e0 *)((struct class_14652e5e0 *)this))->vf21() == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_143b91830_32 *)sub_14020cc20(((struct s_1400016d0_33 *)(this->f0xf8_64)));
        if (__builtin_expect(!!(v2 == NULL), 1)) {
            v1 = 0;
        } else {
            v3 = v2->f0x9c_32;
            if ((uint8_t)sub_144ed25d0(v3) == 0) {
                v1 = 0;
            } else if ((uint8_t)sub_143b91990(v3) == 0) {
                v4 = sub_143b91920(v3);
                v1 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
                if ((uint8_t)v4 != 0) {
                    return v1;
                }
                v5 = *(ptr_u *)&g_14a01fed0;
                if (v5 != NULL) {
                    sub_144fa06a0(((struct s_1401013c0_1 *)(this->vt->vf5(this))), local_28);
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 22))(v5, local_28)   != 0) {
                        v1 = 0;
                    }
                }
            } else {
                v1 = 0;
            }
        }
    }
    return v1;
}

uint64_t class_14652e9f0::vf23(struct s_1400bf940_16 *a2)
{
    struct s_143b918d0_32 *v1;
    uint64_t v2;

    v1 = (struct s_143b918d0_32 *)sub_14020cc20(((struct s_1400016d0_33 *)(this->f0xf8_64)));
    if (v1 != NULL) {
        v2 = sub_143b91920(v1->f0x9c_32);
        if ((uint8_t)v2 != 0) {
            return v2;
        }
    }
    return ((struct class_14652e5e0 *)((struct class_14652e5e0 *)this))->vf23(((struct s_140067900_33 *)(a2)));
}

int8_t sub_143b91920(uint32_t a1)
{
    struct s_143b91920_32 *v1;
    struct s_143b91920_33 *v2;
    struct s_143b91920_34 *v3;
    uint64_t v4, v6;
    struct s_143b91920_35 *v5;

    v1 = (struct s_143b91920_32 *)sub_144f03110(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143b91920_33 *)sub_144fc0920(a1);
    if (v2 != NULL) {
        v3 = (struct s_143b91920_34 *)sub_140113b30(v2->f0x14_32, ((void *)(v2->f0x18_64)));
        if (v3 != NULL) {
            v4 = sub_144e52850(v3->f0x9c_32);
            if ((uint8_t)v4 != 0) {
                return 1;
            }
        }
    }
    v5 = (struct s_143b91920_35 *)sub_14296bb30(v1->f0x8_64);
    if (v5 != NULL) {
        v6 = sub_144e52850(v5->f0x9c_32);
        if ((uint8_t)v6 != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_143b91990(uint32_t a1)
{
    uint64_t rsi;
    struct s_143b91990_32 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_143b91990_33 *v4;

    v1 = (struct s_143b91990_32 *)sub_144f03110(a1);
    if (v1 != NULL) {
        v2 = sub_14296b940(((struct s_14296b940_0 *)(v1->f0x38_64)));
        v3 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v2 != 0) {
            return v3;
        }
        v4 = (struct s_143b91990_33 *)sub_144e23bb0(a1);
        if (v4 != NULL && (v4->f0x10_8 & 0x10) != 0) {
            return v3;
        }
    }
    return 0;
}

int32_t sub_143b919d0(struct s_143b919d0_0 *a1)
{
    uint32_t v1, v4;
    struct s_143b919d0_32 *v2;
    struct s_143b919d0_33 *v3;
    struct s_143b919d0_34 *v5;
    struct s_1400825f0_0 *v6;
    struct s_1400825f0_0 *v7;

    v1 = a1->f0x9c_32;
    v2 = (struct s_143b919d0_32 *)sub_144fab120(v1);
    if (v2 == NULL || v2->f0xec_32 == 1) {
        return 0;
    }
    v3 = (struct s_143b919d0_33 *)sub_144f03110(v1);
    if (v3 == NULL) {
        return 0;
    }
    if (sub_14296b9a0(v3->f0x8_64, v3->f0x50_32, 0, 0) != 0) {
        return 0;
    }
    v4 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_143b91920(v4) != 0), 0)) {
        return 1;
    }
    if (__builtin_expect(!!((uint8_t)sub_143b91990(v4) != 0), 0)) {
        return 0;
    }
    v5 = (struct s_143b919d0_34 *)sub_144fc0920(v4);
    if (v5 != NULL) {
        v6 = (struct s_1400825f0_0 *)sub_140113b30(v5->f0x14_32, ((void *)(v5->f0x18_64)));
        if (v6 != NULL) {
            if ((uint8_t)sub_1400825f0(v6) != 0) {
                return 0;
            }
        }
    }
    v7 = (struct s_1400825f0_0 *)sub_14296bb30(v3->f0x8_64);
    if (v7 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_1400825f0(v7) == 0) {
        return 1;
    }
    return 0;
}
