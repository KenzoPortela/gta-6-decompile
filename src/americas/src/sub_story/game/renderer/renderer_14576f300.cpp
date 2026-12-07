#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14576f300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/scene/scene_140638e80.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/scene/scene_14104e790.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eabc0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/audio/audio_14134d470.h"
#include "americas/src/sub_story/game/audio/audio_14147a440.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141495030.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/scene/scene_141597360.h"
#include "americas/src/sub_story/game/frontend/frontend_1417e3380.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/network/network_1419bac20.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd6660.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144f680e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/physics/physics_1453c0060.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145883d30.h"

void sub_14576f300(struct class_1466652d0 *a1)
{
    float v1;

    v1 = *(float_u *)&g_149e413ac * 1000.0f;
    a1->f0x56c_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x570_32 = f32_to_i64_trunc(v1);
    a1->f0x574_8 = 1;
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4); return;
}

void sub_14576f340(uint32_t a1)
{
    struct s_14576f340_32 *v1;
    uint32_t v2;

    v1 = (struct s_14576f340_32 *)sub_144dd7540(a1);
    if (v1 != NULL) {
        v2 = v1->f0x14_32;
        if (__builtin_expect(!!((v2 >> 9) & 1), 0)) {
            v1->f0x14_32 = v2 & 0xfffffdff;
            if ((v1->f0x28_64 | v1->f0x18_64) != 0) {
                ((fn_t)v1->f0x30_64)(((char *)((void *)v1)) + 24, 41); return;
            }
        }
    }
    return;
}

void sub_14576f390(struct s_14576f390_0 *a1, uint32_t a2)
{
    struct s_14576f390_32 *v1;
    uint64_t v2;
    struct s_14576f390_33 *v3;

    v1 = (struct s_14576f390_32 *)sub_1450fb340(a2);
    if (v1 != NULL) {
        v2 = sub_144eb3780(v1->f0x9c_32);
        if (v2 != 0) {
            v3 = (struct s_14576f390_33 *)sub_144dd7540(a1->f0x9c_32);
            if (v3 != NULL) {
                v3->f0x608_32 = (uint32_t)sub_1450e1d80(((struct s_1404e0980_0 *)(v2 + 64)), a1);
            }
        }
    }
    return;
}

void sub_14576f3f0(struct class_1466652d0 *a1)
{
    uint32_t v1, v2;

    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    if (__builtin_expect(!!((a1->f0x1c9_8 & 4) == 0), 0)) {
        return;
    }
    v1 = a1->f0x31c_32;
    v2 = *(uint32_u *)(((char *)(sub_1411d14d0(a1->f0x140_32))) + 156);
    sub_14546b690(((char *)((void *)a1)) + 1368, ((struct s_1400016d0_33 *)(sub_1410eabc0(v2, v1, 0, 0)))); return;
}

void sub_14576f450(struct class_1466652d0 *a1)
{
    struct s_14576f450_33 *v1;
    uint32_t v2;

    v1 = (struct s_14576f450_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v1->f0x551_8 = v1->f0x551_8 | 0x20;
    }
    sub_141597360(a1);
    v2 = a1->f0x31c_32;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_14576f4c0(((struct s_1400016d0_33 *)(sub_1450fb340(a1->f0x140_32))), v2))), 0);
    a1->f0x574_8 = 0;
    return;
}

struct class_14666aed0 *sub_14576f4c0(struct s_141bd6660_1 *a1, uint32_t a2)
{
    struct class_14666aed0 *v1;

    v1 = (struct class_14666aed0 *)sub_14130ca10();
    if (v1 != NULL) {
        ((struct class_14666aed0 *)(v1))->ctor(a1, a2);
    }
    return v1;
}

void sub_14576f500(struct s_14576f500_0 *a1, float a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    float v10;

    v1 = *(uint128_t *)a1;
    v2 = (uint128_t)as_u32(a2);
    v3 = v_fsub32x4(v1, v_shuffle32x4(v2, v2, 0, 0, 0, 0));
    v4 = v_select32x4(v_fcmp_ole32x4(0, v3), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v5 = v_fadd32x4(v4, v3);
    v6 = fmodf(v5, 6.2831855f);
    v7 = v_fsub32x4(v_shuffle32x4(v6, as_u128(fmodf(v_shuffle32x4(v5, v5, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v4);
    v8 = v_select32x4(v_fcmp_ole32x4(v7, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v7);
    v9 = v_fmax_x86_32x4(v8 ^ u128(0x8000000080000000, 0x8000000080000000), v8);
    v10 = as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 3, 3));
    *(uint32_u *)a3 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < v10), 0, 32), v1, (uint128_t)a1->f0x4_32);
    *(float_u *)a4 = f32_min_x86(as_f32((uint32_t)v9), v10);
    return;
}

struct class_14666aed0 *class_14666aed0::ctor(struct s_1400016d0_33 *a2, uint32_t a3)
{
    void *v1, *v2;
    uint64_t v3, v4;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 280;
    this->vt = ((struct class_14666aed0_vtbl *)((void *)&g_14666aed0));
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x128_64 = 0x1ffff;
    this->f0x110_8 = 0;
    *(uint128_u *)v1 = 0;
    sub_141bd6660(((struct s_140003340_34 *)(v1)), a2);
    v2 = ((char *)((void *)this)) + 304;
    *(uint128_u *)v2 = 0;
    this->f0x140_64 = 0x1ffff;
    sub_1419bac20(((struct s_1400ff690_0 *)(v2)), 0);
    *(uint128_u *)(((char *)((void *)this)) + 328) = 0;
    this->f0x158_32 = a3;
    this->f0x160_64 = 0xffffffffffffffff;
    this->f0x168_16 = 0;
    this->f0x16a_8 = 0;
    this->f0x16c_64 = 0;
    this->f0x174_32 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xa1;
    if ((*(uint8_t *)&g_14a955024 & 2) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955020, 0x200000000);
    }
    if ((*(uint64_u *)&g_14a9550a0 & 0x200000000) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a9550a0, 0x200000000);
    }
    sub_141854670(((struct class_1463fa7c0 *)(this)));
    return this;
}

void sub_14576f750(struct class_1466652d0 *a1)
{
    struct s_14576f750_32 *v1;
    struct s_14576f750_33 *v2;
    uint32_t v3, v5, v7, v10;
    uint64_t v4;
    struct s_14576f750_34 *v6;
    struct s_14576f750_36 *v8;
    void *v9;
    struct s_14576f750_37 *v11;
    struct s_145883d30_0 *v12;

    v1 = (struct s_14576f750_32 *)a1->f0x10_64;
    v2 = (struct s_14576f750_33 *)sub_1450fb340(a1->f0x140_32);
    if (v2 == NULL) {
        v3 = 40;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    v4 = sub_144eb3780(v2->f0x9c_32);
    if (__builtin_expect(!!(v4 == 0), 1)) {
        v3 = 40;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    v5 = v1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_140638e80(v5) != 0), 0)) {
        v3 = 26;
    } else {
        if ((uint8_t)sub_144da28f0(v5) != 0) {
            v6 = (struct s_14576f750_34 *)sub_144da6540(v5);
            *(uint32_u *)(v6->f0x10a0_64 + 0x3d74) = *(uint32_u *)&g_14abbef40;
        }
        if (((uint64_t)(sub_144eb37f0(((void *)(v4 + 64))))) != (uint64_t)v1) {
            v3 = 27;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
        }
        v7 = v2->f0x9c_32;
        v8 = (struct s_14576f750_36 *)sub_144fe37f0(v7);
        if (v8 != NULL) {
            v9 = (void *)v8->f0x38_64;
            v10 = (uint32_t)sub_14519e820(v8->f0x30_32, v9, *(uint32_u *)(*(uint64_u *)&g_146dc9e48 + 104));
            if (v10 != -1) {
                v11 = ((struct s_14158c4e0_40 *)(*(ptr_u *)(v8->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v9)) + (uint64_t)(v10 >> 4) * 144 + ((uint64_t)(v10 & 0xf) << 3) + 20) << 3))));
                if (v11 != NULL && v11->f0x34_8 != 0) {
                    v3 = 27;
                    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
                }
            }
        }
        v12 = (struct s_145883d30_0 *)sub_1450572a0(v7);
        if (v12 == NULL) {
            v3 = 27;
        } else {
            sub_145883d30(v12, 1);
            v3 = 27;
        }
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
}

void sub_14576f880(uint32_t a1, uint32_t a2, void *a3, void *a4, uint8_t a5, uint64_t a6)
{
    uint8_t v1, v10;
    struct s_14576f880_33 *v2;
    struct s_14576f880_34 *v3;
    uint32_t v4, v5;
    struct s_1400affa0_1 *v6;
    struct s_141596de0_0 *v7;
    bool v8;
    struct s_14576f880_37 *v9;
    uint64_t local_230;
    uint8_t local_228[128];
    uint8_t local_1a8[128];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[96];

    v1 = a5;
    v2 = (struct s_14576f880_33 *)sub_141596d60(a1, a2, v1);
    if (v2 != NULL) {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = (uint32_t)(((uint64_t)v2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        *(uint32_u *)a4 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
        v5 = v2->f0x9c_32;
        if ((uint8_t)sub_144f680e0(v5) == 0) {
            *(uint128_u *)a3 = 0;
            return;
        }
        v6 = (struct s_1400affa0_1 *)a6;
        v7 = ((struct s_1402b2330_0 *)(*(ptr_u *)(((char *)(sub_1453c0100(v5))) + 24)));
        v8 = v1 != 0;
        local_f8 = 0;
        local_108 = 0;
        sub_1400affa0(((struct s_1400aff80_0 *)(local_e8)), v6, v8 ? (uint32_t)0x81d2d8be : 0x3331f5d7, &local_108, ((uint64_t)(&local_f8)), 0);
        *(uint64_u *)local_228 = 0xbf800000bf800000;
        *(uint32_u *)&local_228[8] = 0xbf800000;
        *(v256_u *)&local_228[12] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_228[42] = 0;
        *(uint64_u *)&local_228[56] = 0xbf8000003f800000;
        *(uint64_u *)&local_228[64] = 0xbf800000bf800000;
        *(uint128_t *)&local_228[80] = 0;
        *(uint8_t *)&local_228[96] = 0;
        *(uint64_u *)&local_228[100] = 0x3f800000;
        *(uint64_u *)&local_228[112] = 0;
        *(uint32_u *)&local_228[120] = 0;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v9 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v10 = v9->f0x8_8 == 0;
        } else {
            v10 = 0;
        }
        *(uint32_u *)&local_228[124] = 0;
        *(uint64_u *)&local_228[32] = 0;
        *(uint64_u *)local_1a8 = 0xbf800000bf800000;
        *(uint32_u *)&local_1a8[8] = 0xbf800000;
        *(v256_u *)&local_1a8[12] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1a8[42] = 0;
        *(uint64_u *)&local_1a8[56] = 0xbf8000003f800000;
        *(uint64_u *)&local_1a8[64] = 0xbf800000bf800000;
        *(uint128_t *)&local_1a8[80] = 0;
        *(uint8_t *)&local_1a8[96] = 0;
        *(uint64_u *)&local_1a8[100] = 0x3f800000;
        *(uint64_u *)&local_1a8[112] = 0;
        *(uint32_u *)&local_1a8[120] = 0;
        *(uint64_u *)&local_228[40] = 0x7f7fffff7f7fffff;
        *(uint8_t *)&local_228[48] = 4;
        if (v10 != 0) {
            sub_1455db994();
        }
        *(uint32_u *)&local_1a8[124] = 0;
        sub_141596de0(v7, ((struct s_140088f00_0 *)(&local_230)), 0, 0x200003fb33333, ((uint64_t)(local_e8)), ((uint64_t)(local_1a8)), 0);
        local_118 = 0;
        local_128 = 0;
        sub_1400affa0(((struct s_1400aff80_0 *)(local_1a8)), v6, v8 ? (uint32_t)0x3331f5d7 : 0x81d2d8be, &local_128, ((uint64_t)(&local_118)), 0);
        sub_141596de0(v7, ((struct s_140088f00_0 *)(((char *)(a3)) + 8)), 0, 0x200003fc00000, ((uint64_t)(local_1a8)), ((uint64_t)(local_228)), 0);
        *(uint64_u *)a3 = local_230;
        return;
    }
    *(uint32_u *)a4 = 0x1ffff;
    *(uint128_u *)a3 = 0;
    return;
}

void sub_14576fbd0(struct class_1466652d0 *a1)
{
    struct s_14576fbd0_32 *v1;
    struct s_14576fbd0_33 *v2;
    int32_t v3, v9, v11, v12;
    struct s_14576fbd0_34 *v4;
    uint64_t v5, v8;
    float v6, v7, v13;
    int32_t v10;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[16];

    v1 = (struct s_14576fbd0_32 *)a1->f0x10_64;
    v2 = (struct s_14576fbd0_33 *)sub_1411d14d0(a1->f0x140_32);
    v3 = v1->f0x9c_32;
    v4 = (struct s_14576fbd0_34 *)sub_144dd7540(v3);
    if (v4 == NULL) {
        v5 = 40;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5); return;
    }
    if ((v4->f0x10_8 & 0x20) == 0 || v4->f0x898_64 == 0 || v2->f0xfa_8 != 0) {
        v5 = 40;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5); return;
    }
    v6 = a1->f0xd4_f32;
    v7 = *(float_u *)&g_149e413a8;
    v8 = sub_144e238f0(v3);
    if ((uint8_t)sub_14147a440(v2, v1, (uint32_t)((v8 & 0xffffffffffffff00) | ((uint8_t)v8 ^ 1)), 0, 1) != 0) {
        if (a1->f0x574_8 == 1) {
            if (a1->f0x575_8 == 0) {
                v9 = a1->f0x56c_32;
                v10 = *(uint32_u *)&g_14abbef40;
            } else {
                v11 = *(uint32_u *)&g_14abbef40;
                a1->f0x56c_32 = v11;
                a1->f0x575_8 = 0;
                v9 = v11;
                v10 = v11;
            }
            if ((int32_t)(v9 + a1->f0x570_32) <= v10) {
                a1->f0x574_8 = 0;
                v5 = 8;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5); return;
            }
        }
        if (v6 >= v7) {
            a1->f0x574_8 = 0;
            v5 = 8;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5); return;
        }
    } else {
        if ((uint8_t)sub_14134dc20(v2, (__clobbered_rdx & 0xffffffffffffff00) | 1) != 0) {
            a1->f0x574_8 = 0;
            v5 = 8;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5); return;
        }
        if ((uint8_t)sub_1417e8240(v2, v1, __noarg) != 0) {
            v12 = *(uint32_u *)&g_149e413b0;
            local_88 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_88, local_78);
            if ((uint8_t)sub_14158c8d0(v2, ((struct class_1462f7170 *)(v1)), local_78, v12, ((uint64_t)(local_68)), 1, 0) == 0) {
                a1->f0x574_8 = 0;
                v5 = 8;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5); return;
            }
        }
        v13 = *(float_u *)&g_149e413ac * 1000.0f;
        a1->f0x56c_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x570_32 = f32_to_i64_trunc(v13);
        a1->f0x574_8 = 1;
        if (v6 >= v7) {
            a1->f0x574_8 = 0;
            v5 = 8;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5); return;
        }
    }
    return;
}
