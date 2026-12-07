#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426f2480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_140225460.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/renderer/renderer_144f97bf0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_145204f00.h"
#include "americas/src/sub_story/game/task/ai_145245880.h"

struct class_146220800 *class_146220800::ctor(void *a2, void *a3)
{
    ((struct class_14620ae90 *)((struct class_14620ae90 *)this))->ctor();
    this->vt = ((struct class_146220800_vtbl *)((void *)&g_146220800));
    this->f0xb8_32 = *(uint32_u *)a2;
    *(uint128_t *)(((char *)((void *)this)) + 192) = *(uint128_t *)a3;
    this->f0x10_32 = 323;
    return this;
}

int32_t sub_1426f24d0(void)
{
    return 361;
}

float class_146220800__vf4(void)
{
    return *(float_u *)&g_1477b1b30;
}

struct class_146220800 *class_146220800::vf140()
{
    struct class_146220800 *v1;
    uint32_t local_c;

    v1 = (struct class_146220800 *)sub_140871a00();
    if (v1 != NULL) {
        local_c = this->f0xb8_32;
        ((struct class_146220800 *)(v1))->ctor(&local_c, ((char *)((void *)this)) + 192);
    }
    return v1;
}

struct class_146220ca0 *class_146220ca0::ctor(uint32_t a2, uint32_t a3)
{
    ((struct class_14620ae90 *)((struct class_14620ae90 *)this))->ctor();
    this->vt = ((struct class_146220ca0_vtbl *)((void *)&g_146220ca0));
    this->f0xb8_32 = a3;
    this->f0xbc_32 = a2;
    this->f0x10_32 = 324;
    return this;
}

float class_146220ca0__vf4(void)
{
    return *(float_u *)&g_1477b1b48;
}

int32_t class_146220ca0::vf8()
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1426f2580_32 *v3;
    void *v6, *v7;

    v1 = this->f0xb8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return sub_144f97ff0(((struct class_146209ce0 *)(this)));
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return sub_144f97ff0(((struct class_146209ce0 *)(this)));
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return sub_144f97ff0(((struct class_146209ce0 *)(this)));
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return sub_144f97ff0(((struct class_146209ce0 *)(this)));
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 != NULL) {
        v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
        if (*(uint8_t *)(((char *)(v7)) + 48) == 3) {
            if ((uint8_t)sub_145204f00(((struct s_1400016d0_33 *)(v7)), 0, 0, 0, 0, 0) != 0) {
                return 0;
            }
        }
    }
    return sub_144f97ff0(((struct class_146209ce0 *)(this)));
}

void *sub_1426f2630(struct s_1426f2630_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1426f2630_32 *v3;
    void *v6;
    uint128_t local_18;

    v1 = a1->f0xbc_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        *(uint128_t *)a2 = 0;
        return a2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        *(uint128_t *)a2 = 0;
        return a2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
        v5 = v3->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                local_18 = *(uint128_t *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 112);
                sub_144dc3790(&local_18, a2);
                return a2;
            }
        }
    }
    *(uint128_t *)a2 = 0;
    return a2;
}

int32_t class_146220ca0::vf86(void *a2)
{
    uint32_t v1, v4, v5, v7;
    uint64_t v2;
    struct s_1426f26d0_32 *v3;
    void *v6;
    float v8;
    uint128_t v9, v10, v11, v12;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = this->f0xbc_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 333;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 333;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22 || (v5 = v3->f0x30_32, (v4 & v5) != v5)) {
        return 333;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        v7 = 333;
    } else {
        v8 = *(float_u *)&g_1477b1b4c;
        v9 = (uint128_t)as_u32(v8 * v8);
        local_68 = *(uint128_t *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 112);
        sub_144dc3790(&local_68, &local_48);
        local_78 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_78, &local_58);
        v10 = v_fsub32x4(local_58, local_48);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return sub_145245880(((struct class_14620b310 *)(this)));
        }
        v7 = 170;
    }
    return v7;
}

struct class_146220ca0 *class_146220ca0::vf140()
{
    struct class_146220ca0 *v1;

    v1 = (struct class_146220ca0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146220ca0 *)(v1))->ctor(this->f0xbc_32, this->f0xb8_32);
    }
    return v1;
}

int32_t sub_1426f2850(void)
{
    return 317;
}

float class_1462215f0__vf4(void)
{
    return *(float_u *)&g_1477b1b80;
}

int8_t class_1462215f0__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b1b84;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b1b88;
    return 1;
}

float class_1462215f0__vf116(void)
{
    return *(float_u *)&g_1477b1b8c;
}

struct class_146221a90 *class_146221a90::ctor(uint32_t a2, uint32_t a3)
{
    ((struct class_14620ae90 *)((struct class_14620ae90 *)this))->ctor();
    this->vt = ((struct class_146221a90_vtbl *)((void *)&g_146221a90));
    this->f0xb8_32 = a2;
    this->f0xbc_32 = a3;
    this->f0x10_32 = 21;
    return this;
}

int32_t sub_1426f28e0(void)
{
    return 157;
}

float class_146221a90__vf4(void)
{
    return *(float_u *)&g_1477b1ba0;
}

int32_t class_146221a90::vf86(struct s_140001440_32 *a2)
{
    uint32_t v1, v3, v5;
    struct s_1426f2900_32 *v2;
    struct s_1426f2900_33 *v4;

    v1 = a2->f0x9c_32;
    v2 = (struct s_1426f2900_32 *)sub_144f03110(v1);
    if (v2 == NULL) {
        return 321;
    }
    v3 = v2->f0x50_32;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
        if ((~v5 & v4->f0x30_32) == 0) {
            if ((v5 & 0x7fe0000) == (v3 & 0xfffe0000) && v4->f0x0_64 != 0) {
                return 321;
            }
        }
    }
    if ((*(uint8_t *)(sub_144fa1860(v1) + 3677) & 0x40) == 0) {
        return sub_145245880(((struct class_14620b310 *)(this)));
    }
    return 339;
}

struct class_146221a90 *class_146221a90::vf140()
{
    struct class_146221a90 *v1;

    v1 = (struct class_146221a90 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146221a90 *)(v1))->ctor(this->f0xb8_32, this->f0xbc_32);
    }
    return v1;
}
