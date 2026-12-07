#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456b38f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_140639000.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/system/system_1408d88c0.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/audio/audio_14108e940.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/audio/audio_1411d8dd0.h"
#include "americas/src/sub_story/game/system/system_14193b1a0.h"
#include "americas/src/sub_story/game/text/text_14195b080.h"
#include "americas/src/sub_story/game/audio/audio_141b8e140.h"
#include "americas/src/sub_story/game/scene/scene_141da88f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fcf70.h"
#include "americas/src/sub_story/game/frontend/frontend_142a40e40.h"
#include "americas/src/sub_story/game/peds/peds_144734c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7690.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1450b4690.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/task/ai_1451c47e0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/scene/scene_145213e80.h"
#include "americas/src/sub_story/game/scene/scene_145214010.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd4c0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/scene/scene_145853260.h"

uint64_t sub_1456b38f0(uint32_t a1, struct s_14073da00_1 *a2)
{
    uint64_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14a9fbde8)));
    v1 = sub_1456b39d0(a1, a2);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9fbde8)));
    return v1;
}

struct class_146521200 *class_146521200::deleting_dtor(uint32_t a2)
{
    ((struct class_1465fa850 *)((struct class_1465fa850 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}

struct s_1456b3960_0 *sub_1456b3960(struct s_1456b3960_0 *a1)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = *(ptr_u *)&g_14a9fbd88;
    v2 = *(uint32_u *)&g_14a9fbd84 - 1;
    v3 = ((char *)(v1)) + v2 * 24;
    if (__builtin_expect(!!(v3 != a1), 0)) {
        sub_14195b690(((struct s_140322280_0 *)(a1)), ((struct s_140322280_0 *)(v3)));
        a1->f0x14_8 = *(uint8_t *)(((char *)(v3)) + 20);
        a1->f0x10_32 = *(uint32_u *)(((char *)(v3)) + 16);
        v2 = *(uint32_u *)&g_14a9fbd84 - 1;
        v1 = *(ptr_u *)&g_14a9fbd88;
    }
    *(uint32_u *)&g_14a9fbd84 = v2;
    sub_14068ade0(((struct s_140322280_0 *)(((char *)(v1)) + v2 * 24)));
    return a1;
}

uint64_t sub_1456b39d0(uint32_t a1, struct s_14073da00_1 *a2)
{
    void *v1, *v5;
    struct s_1456b3af0_1 *v2;
    uint16_t v3;
    uint64_t v4;

    v1 = *(ptr_u *)&g_14a9f72d0;
    if (v1 == NULL) {
        return 0;
    }
    sub_140367f10(v1);
    sub_1456b3a80(v1, a1, a2);
    if (*(uint64_u *)v1 != 0) {
        v2 = ((struct s_141da88f0_32 *)(*(ptr_u *)&g_14a9f72d0));
        if (v2 != NULL) {
            sub_1456b3af0(((struct s_1456b3af0_0 *)(&g_14a9f72c8)), v2);
        }
        v3 = *(uint16_u *)&g_14a9f72e8;
        if (__builtin_expect(!!(v3 == *(uint16_u *)&g_14a9f72ea), 0)) {
            sub_1456b4520((uint64_t)v3 + 16, v3);
            v4 = *(uint16_u *)&g_14a9f72e8;
        } else {
            v4 = v3;
        }
        v5 = *(ptr_u *)&g_14a9f72e0;
        *(uint16_u *)&g_14a9f72e8 = v4 + 1;
        *(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint16_t)v4 << 3)) = v1;
        return (uint64_t)v1;
    }
    sub_140367f10(v1);
    return 0;
}

void sub_1456b3a80(void *a1, uint32_t a2, struct s_14073da00_1 *a3)
{
    struct s_1456b3a80_32 *v1, *v3;
    struct s_1452e2b10_0 *v2;

    v1 = ((struct s_140367f10_32 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_1452e2b10_0 *)v1->f0x28_64;
        if (v2 != NULL) {
            sub_1452e2b10(v2, v1->f0x20_16);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 72);
    }
    v3 = (struct s_1456b3a80_32 *)sub_1456b3bc0(a2);
    *(ptr_u *)a1 = v3;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return;
    }
    sub_14073da00(((struct s_140351ea0_33 *)(((char *)((void *)v3)) + 32)), a3); return;
}

void sub_1456b3af0(struct s_1456b3af0_0 *a1, struct s_1456b3af0_1 *a2)
{
    struct s_1456b3af0_32 *v1, *v2;
    struct s_1456b3af0_33 *v3, *v5;
    struct s_1456b3af0_34 *v4;

    v1 = (struct s_1456b3af0_32 *)a1->f0x0_64;
    if (__builtin_expect(!!((void *)v1 == a2), 0)) {
        a1->f0x0_64 = v1->f0x8_64;
        a2->f0x8_64 = 0;
        v2 = (struct s_1456b3af0_32 *)a1->f0x0_64;
        if (v2 == NULL) {
            a1->f0x8_64 = 0;
        } else {
            v2->f0x10_64 = 0;
        }
    } else {
        v3 = (struct s_1456b3af0_33 *)a1->f0x8_64;
        if (__builtin_expect(!!((void *)v3 != a2), 0)) {
            v4 = (struct s_1456b3af0_34 *)a2->f0x8_64;
            *(ptr_u *)(a2->f0x10_64 + 8) = v4;
            v4->f0x10_64 = a2->f0x10_64;
            *(uint128_u *)&a2->f0x8_64 = 0;
        } else {
            a1->f0x8_64 = v3->f0x10_64;
            a2->f0x10_64 = 0;
            v5 = (struct s_1456b3af0_33 *)a1->f0x8_64;
            if (v5 != NULL) {
                v5->f0x8_64 = 0;
            }
        }
    }
    a1->f0x10_64 = a1->f0x10_64 - 1;
    return;
}

int32_t sub_1456b3b80(struct s_1456b3b80_0 *a1)
{
    if (a1 == NULL || a1->f0x2b58_32 != 1) {
        return 0;
    }
    return sub_1452dd4c0(a1->f0xb1b4_32, a1->f0xb1b8_32);
}

void sub_1456b3bb0(void)
{
    *(uint32_u *)&g_14a9fbdc4 = *(uint32_u *)&g_14abbef40;
    return;
}

void *sub_1456b3bc0(uint32_t a1)
{
    struct s_1456b3bc0_32 *v1;
    struct s_1456b3bc0_33 *v2;
    struct s_1452e2b10_0 *v3;
    uint32_t v4;
    uint32_t local_34;
    uint8_t local_30[16];

    local_34 = a1;
    v1 = (struct s_1456b3bc0_32 *)sub_144f97130(72);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v1->f0x8_64 = 0;
        v1->f0x10_64 = 2;
        v1->f0x18_32 = 0xffffffff;
        v1->f0x30_32 = 0;
        v1->f0x28_64 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 56) = 0;
        sub_14073da00(((struct s_140351ea0_33 *)(((char *)((void *)v1)) + 32)), 0);
    }
    v2 = ((struct s_140003fc0_0 *)(*(ptr_u *)&g_1475a1620));
    v1->f0x0_32 = a1;
    v1->f0x10_32 = 0;
    if (__builtin_expect(!!((uint32_t)sub_1456b3cf0(v2->f0x0_32, ((void *)(v2->f0x8_64)), a1) == -1), 0)) {
        v3 = (struct s_1452e2b10_0 *)v1->f0x28_64;
        if (v3 != NULL) {
            sub_1452e2b10(v3, v1->f0x20_16);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 72);
        v1 = NULL;
    } else {
        sub_1456b3ca0(v2, ((struct s_1400155c0_1 *)(local_30)), &local_34);
        v4 = *(uint32_u *)&local_30[12];
        v1->f0x8_64 = ((v4 & 0xf) << 6) + ((uint64_t)(v4 >> 4) * 1040 + *(uint64_u *)local_30) + 24;
    }
    return (void *)v1;
}

void sub_1456b3ca0(struct s_1410aa060_0 *a1, struct s_1456b3ca0_1 *a2, void *a3)
{
    uint32_t v1, v2;
    uint64_t v3;

    sub_1410aa060(a1, a2, a3);
    if (__builtin_expect(!!(a2->f0x10_8 == 1), 0)) {
        v1 = a2->f0xc_32;
        v2 = *(uint32_u *)a3;
        v3 = ((v1 & 0xf) << 6) + ((uint64_t)(v1 >> 4) * 1040 + a2->f0x0_64);
        *(uint32_u *)(v3 + 16) = v2;
        ((struct s_1423fcf70_0 * (*)(FD_ANYARGS))sub_1423fcf70)(v3 + 24, (uint8_t)v2); return;
    }
    return;
}

int32_t sub_1456b3cf0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v12, v13, v14, v15;
    uint128_t v5, v9;
    void *v8, *v11;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & v1;
        v8 = ((char *)(a2)) + (uint64_t)v7 * 1040;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (v13 << 6)) == a3) {
                    return v13 | (v7 << 4);
                }
                v14 = (v12 - 1) & v12;
                v12 = v14;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v15 = 0xffffffff;
            break;
        }
        v6 = v7 + 1;
    }
    return v15;
}

void sub_1456b3da0(struct s_1456b3da0_0 *a1, void *a2, void *a3, struct s_144da31b0_0 *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2;
    uint64_t v3;
    struct s_1404a7ed0_0 *v4;
    uint128_t local_3d8;
    uint8_t local_3a8[704];
    uint8_t local_5e[46];

    v1 = (void *)a5;
    sub_1452b3070(((struct s_1402232b0_2 *)(&local_3d8)));
    v2 = insert128(__clobbered_xmm1, as_u64((double)*(int32_u *)&g_149ce1f08), 0, 64);
    local_3d8 = *(uint128_t *)a3;
    sub_140639000(((struct s_140091650_0 *)(local_3a8)), v2);
    if (*(uint64_u *)v1 == 0) {
        v3 = VCALL(a1, 44)(a1, a3);
        if (v3 != 0) {
            *(uint64_u *)&local_3a8[696] = v3;
            *(uint64_u *)v1 = v3;
        }
    }
    sub_1404a75b0(a1, *(uint64_u *)a2, ((struct s_1409d8bb0_32 *)(a4)), ((uint64_t)(&local_3d8)));
    if (__builtin_expect(!!(sub_144da31b0(a4) == 0), 0)) {
        v4 = ((struct s_140221bf0_33 *)(*(ptr_u *)v1));
        if (v4 != NULL) {
            sub_1404a7ed0(v4);
            *(uint64_u *)v1 = 0;
        }
    } else {
        a1->f0x2bc_32 = 1;
    }
    sub_144de1380(local_5e);
    return;
}

void sub_1456b3e80(uint64_t a1)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_14a9fbde8)));
    sub_1456b4420(((void *)(a1)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9fbde8))); return;
}

struct s_140196350_32 *class_146521200::vf45(struct s_140196350_32 *a2, struct s_140365640_2 *a3, struct s_142a40e40_32 *a4, uint64_t a5)
{
    struct s_1456b3eb0_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_1456b3eb0_32 *)a5;
    a2->f0x0_32 = *(uint32_u *)&g_14ab4344c;
    a2->f0x4_32 = 0xffffffff;
    if (__builtin_expect(!!(a4->f0x2d_8 != 0), 0)) {
        v2 = 0xf34b64f;
    } else if (((uint32_t)sub_1450b4690(v1->f0x0_32, v1->f0x4_32) & 0xfffffffe) == 6) {
        v2 = 0xa72e27af;
    } else {
        v3 = ((uint64_t)(sub_144dd7690(a4->f0x20_32)));
        if (__builtin_expect(!!(v3 == 0), 0)) {
            v2 = 0xf919c20a;
        } else {
            v2 = *(uint32_u *)v3;
        }
    }
    this->f0x1a0_32 = v2;
    sub_1451fcd00(((struct s_1407e85d0_32 *)(a3->f0x0_64)), a3->f0xc_32, a2, v2);
    return a2;
}

struct s_140221bf0_33 *class_1465fa9f0::vf44(struct s_1456b3f50_1 *a2)
{
    struct s_1456b3f50_16 *v1;
    uint8_t local_38[24];

    v1 = (struct s_1456b3f50_16 *)sub_140221da0();
    if (v1 == NULL) {
        return v1;
    }
    sub_140222100(v1, 0, 20.0f, 0, 500);
    this->vt->vf25(this, local_38);
    sub_1451c5ee0(v1, local_38);
    if (__builtin_expect(!!(a2->f0x2d_8 == 1), 0)) {
        if ((uint8_t)sub_144d9d7a0(a2->f0x24_16, a2->f0x26_16) != 0) {
            sub_140221e90(v1, a2->f0x24_32);
        }
    }
    v1->f0xbd7_8 = v1->f0xbd7_8 | 0xe;
    sub_1404a7ee0(v1);
    return v1;
}

__regs_t sub_1456b3ff0(struct s_1456b3ff0_0 *a1)
{
    struct s_1456b3ff0_32 *v1, *v3, *v9, *v17;
    uint128_t v2;
    uint32_t v4, v7, v8, v10, v13, v14;
    struct s_1408d8bf0_1 *v5;
    struct s_1456b3ff0_33 *v6;
    struct s_145110cd0_2 *v11;
    struct s_1456b3ff0_34 *v12;
    uint64_t v15, v16;
    uint8_t local_38[24];

    v1 = (struct s_1456b3ff0_32 *)((void * (*)(FD_ANYARGS))sub_140221da0)(  &v2);
    a1->f0x38_64 = (uint64_t)v1;
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   v2);
    }
    sub_140222100(v1, 0, 20.0f, 0, 500);
    v3 = (struct s_1456b3ff0_32 *)a1->f0x38_64;
    v4 = a1->f0x8_32;
    if (v4 == 0x1ffff) {
        v5 = NULL;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v7 = v4 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0 || (v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
            v5 = NULL;
        } else {
            v5 = (struct s_1408d8bf0_1 *)(v7 * v6->f0x8_32 + v6->f0x0_64);
        }
    }
    sub_1408d8bf0(local_38, v5);
    sub_1451c5ee0(v3, local_38);
    v9 = (struct s_1456b3ff0_32 *)a1->f0x38_64;
    v10 = a1->f0x8_32;
    if (v10 == 0x1ffff) {
        v11 = NULL;
    } else {
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v13 = v10 & 0x1ffff;
        v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
        if ((~v14 & v12->f0x30_32) != 0) {
            v11 = NULL;
        } else if ((v14 & 0x7fe0000) != (v10 & 0xfffe0000)) {
            v11 = NULL;
        } else {
            v11 = (struct s_145110cd0_2 *)(v13 * v12->f0x8_32 + v12->f0x0_64);
        }
    }
    sub_140319800(v9, v11);
    v15 = a1->f0x38_64 + 3031;
    *(uint8_t *)v15 = *(uint8_t *)v15 | 8;
    v16 = a1->f0x38_64 + 3031;
    *(uint8_t *)v16 = *(uint8_t *)v16 | 2;
    v17 = (struct s_1456b3ff0_32 *)a1->f0x38_64;
    v17->f0xbd5_8 = 2;
    return __tailcall(sub_1404a7ee0(v17));
}

struct s_140221bf0_33 *class_146521200::vf44(struct s_1456b3f50_1 *a2)
{
    struct s_1456b4130_16 *v1;
    struct s_140221f20_1 *v2;
    uint64_t v3;
    uint32_t v4, v5;
    uint32_t local_3c;
    uint8_t local_38[24];

    v1 = (struct s_1456b4130_16 *)sub_140221da0();
    if (v1 == NULL) {
        return v1;
    }
    sub_140222100(v1, 0, 20.0f, 0, 500);
    this->vt->vf25(this, local_38);
    sub_1451c5ee0(v1, local_38);
    if (__builtin_expect(!!(a2->f0x2d_8 == 1), 0)) {
        if ((uint8_t)sub_144d9d7a0(a2->f0x24_16, a2->f0x26_16) == 0) {
            v2 = NULL;
            v3 = 0;
        } else {
            v4 = a2->f0x24_32;
            v2 = (struct s_140221f20_1 *)sub_144f57850(v4);
            sub_144d9d8a0((uint16_t)(v4 >> 16), &local_3c);
            v5 = local_3c;
            if (v5 > 30) {
                v2 = NULL;
                v3 = 0;
            } else if (((v2 == NULL) | (v5 == 0)) != 0) {
                v2 = NULL;
                v3 = 0;
            } else {
                v3 = v5;
            }
        }
    } else {
        v2 = NULL;
        v3 = 0;
    }
    sub_140221f20(v1, v2, v3);
    v1->f0xbd7_8 = v1->f0xbd7_8 | 0xe;
    sub_1404a7ee0(v1);
    return v1;
}

void *sub_1456b4210(void *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)(a1)) + 240);
    return a2;
}

void sub_1456b4220(struct s_1456b4220_0 *a1, uint8_t a2, void *a3)
{
    uint8_t v1;
    void *v2, *v9, *v11, *v12;
    struct s_1409519a0_0 *v3;
    uint32_t v4, v6, v7, v8, v10;
    struct s_1456b4220_32 *v5;
    uint64_t v13;
    uint64_t local_3e0;
    uint8_t local_3d8[784];
    uint8_t local_5e[38];

    v1 = (uint8_t)sub_144e6bf20();
    sub_1456b43e0(((struct s_140196350_32 *)(&local_3e0)), a1->f0x0_64, v1 == 0 ? 0x3c50eb34 : (a2 == 0 ? (uint32_t)0x3c50eb34 : 0x341f761d));
    if ((uint8_t)sub_145213e80(((struct s_140196350_32 *)(&local_3e0)), (uint64_t)*(uint32_u *)&g_14ab4344c | 0xffffffff00000000) == 0) {
        a1->f0x51_8 = 0;
        return;
    }
    v2 = ((char *)((void *)a1)) + 44;
    v3 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_1409519a0(v3, 1, 0x7585d45d);
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
    *(uint128_t *)local_3d8 = *(uint128_t *)a3;
    v4 = a1->f0xc_32;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        v8 = ~v7 & v5->f0x30_32;
        if (v8 == 0) {
            if (__builtin_expect(!!((v7 & 0x7fe0000) == (v4 & 0xfffe0000)), 0)) {
                v9 = (void *)v5->f0x0_64;
                if (v9 != NULL) {
                    v10 = *(uint32_u *)(((char *)(v9)) + v6 * v5->f0x8_32 + 156);
                    if ((uint8_t)sub_144da28f0(v10) != 0) {
                        v11 = (void *)sub_144dd30b0(v10);
                        if (v11 != NULL) {
                            v12 = *(ptr_u *)v11;
                            v13 = VTCALL(v12, 20)(v11, 0, v12, v8);
                            *(uint64_u *)&local_3d8[744] = v13;
                            if (v1 != a2 && v13 != 0) {
                                *(uint32_u *)&local_3d8[780] = f32_to_i64_trunc(*(float_u *)(g_149254958 + ((uint64_t)*(uint8_t *)&g_149254964 << 2)));
                            }
                        }
                    }
                }
            }
        }
    }
    if (*(uint64_u *)&local_3d8[744] == 0) {
        *(uint64_u *)&local_3d8[744] = a1->f0x38_64;
    }
    sub_1404a75b0(((struct class_1465fb480 *)(*(uint64_u *)&g_1475a1d18)), local_3e0, ((struct s_1409d8bb0_32 *)(v2)), ((uint64_t)(local_3d8)));
    sub_144de1380(local_5e);
    a1->f0x51_8 = 0;
    return;
}

void sub_1456b43e0(struct s_1451fcd00_2 *a1, uint64_t a2, uint32_t a3)
{
    uint8_t local_30[16];

    *(uint64_u *)local_30 = 0;
    *(uint32_u *)&local_30[12] = 0xffffffff;
    sub_145214010(((struct s_1400076c0_32 *)(local_30)), a2);
    sub_1451fcd00(((struct s_1407e85d0_32 *)(*(uint64_u *)local_30)), *(uint32_u *)&local_30[12], a1, a3); return;
}

void sub_1456b4420(void *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1456b4420_32 *v3;
    struct s_1456b4420_33 *v4;
    void *v5;
    uint16_t v6;

    v1 = (uint32_t)sub_145853350(((uint64_t)(a1)));
    if (v1 >= *(uint16_u *)&g_14a9f72e8) {
        return;
    }
    v2 = (uint64_t)v1 << 3;
    sub_140367f10(((void *)(*(uint64_u *)(*(uint64_u *)&g_14a9f72e0 + v2))));
    v3 = ((struct s_1456b4420_32 *)(*(ptr_u *)&g_14a9f72d0));
    v4 = ((struct s_140001830_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9f72e0 + v2)));
    if (v3 == NULL) {
        *(ptr_u *)&g_14a9f72d0 = v4;
        *(ptr_u *)&g_14a9f72c8 = v4;
    } else {
        v3->f0x8_64 = (uint64_t)v4;
        v4->f0x10_64 = *(uint64_u *)&g_14a9f72d0;
        *(ptr_u *)&g_14a9f72d0 = v4;
        if (*(uint64_u *)&g_14a9f72c8 == 0) {
            *(ptr_u *)&g_14a9f72c8 = v4;
        }
    }
    *(uint64_u *)&g_14a9f72d8 = *(uint64_u *)&g_14a9f72d8 + 1;
    v5 = *(ptr_u *)&g_14a9f72e0;
    v6 = *(uint32_u *)&g_14a9f72e8 - 1;
    *(uint16_u *)&g_14a9f72e8 = v6;
    *(uint64_u *)(((char *)(v5)) + v2) = *(uint64_u *)(((char *)(v5)) + ((uint64_t)v6 << 3));
    return;
}

void sub_1456b44c0(uint32_t a1, uint32_t a2)
{
    void *v1, *v2;

    v1 = *(ptr_u *)&g_14a9fbd70;
    v2 = (void *)sub_144d9c140(8, (uint64_t)a1 << 3);
    memcpy(v2, v1, (uint64_t)a2 << 3);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint16_u *)&g_14a9fbd7a = a1;
    *(ptr_u *)&g_14a9fbd70 = v2;
    return;
}

void sub_1456b4520(uint32_t a1, uint32_t a2)
{
    void *v1, *v2;

    v1 = *(ptr_u *)&g_14a9f72e0;
    v2 = (void *)sub_144d9c140(8, (uint64_t)a1 << 3);
    memcpy(v2, v1, (uint64_t)a2 << 3);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint16_u *)&g_14a9f72ea = a1;
    *(ptr_u *)&g_14a9f72e0 = v2;
    return;
}
