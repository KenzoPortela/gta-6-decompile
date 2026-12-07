#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144166e50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051ee0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/weapons/weapons_14006f6c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401a1f00.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/camera/camera_140e77500.h"
#include "americas/src/sub_story/game/camera/camera_141b9a270.h"
#include "americas/src/sub_story/game/camera/camera_144166c40.h"
#include "americas/src/sub_story/game/camera/camera_144166ca0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/task/ai_144ed2680.h"
#include "americas/src/sub_story/game/peds/peds_145406d30.h"

int32_t class_1465adf70__vf14(void)
{
    return sub_144167360(((struct s_144167360_0 *)(sub_144e761d0())));
}

int8_t class_1465adf70::sub_144166e70(uint32_t a2, uint128_t a3)
{
    bool v1;

    v1 = sub_144166c40(((struct s_145761f60_0 *)(sub_144e761d0())), a2, a3, 1, 0) != 0;
    return v1;
}

void class_1465adf70::vf16(uint32_t a2)
{
    sub_141b9a270(((struct class_1465adee0 *)(sub_144e761d0())), a2); return;
}

int8_t class_1465adf70::vf17(uint128_t a2)
{
    struct s_144166ee0_32 *v1;

    v1 = (struct s_144166ee0_32 *)sub_144e761d0();
    return sub_144166cd0(v1->f0x244_32, ((void *)(v1->f0x248_64)), a2);
}

int8_t class_1465adf70__vf18(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)(((char *)(sub_144e761d0())) + 580);
    return sub_140006170(v1);
}

uint64_t class_1465adf70::vf23(uint32_t a2)
{
    return sub_1441672f0(((struct s_1441672f0_0 *)(sub_144e761d0())), a2);
}

int8_t class_1465adf70::vf26(uint64_t a2)
{
    return sub_144167240(((struct s_144167240_0 *)(sub_144e761d0())), a2);
}

int32_t class_1465adf70__vf27(void)
{
    return sub_144167220(((struct s_144167220_0 *)(sub_144e761d0())));
}

void *class_1465adf70::vf29(void *a2)
{
    sub_1441671e0(sub_144e761d0(), a2);
    return a2;
}

uint64_t class_1465adf70__vf33(void)
{
    return ((uint64_t)(((char *)(sub_144e761d0())) + 32));
}

int32_t class_1465adf70__vf36(uint64_t a1)
{
    struct s_144166ff0_32 *v1;

    v1 = (struct s_144166ff0_32 *)sub_144e761d0();
    return (a1 & 0xffffffffffffff00) | (~v1->f0x25e_8 & ((v1->f0x258_32 & 0xfffffffd) == 0));
}

uint64_t class_1465adf70__vf37(void)
{
    return sub_145406d30(((struct class_1465add40 *)(sub_144e761d0())));
}

void class_1465adf70::vf38(uint32_t a2)
{
    sub_1441670d0(((struct s_1441670d0_0 *)(*(uint64_u *)(((char *)(sub_144e761d0())) + 664))), a2); return;
}

int8_t class_1465adf70::vf39(uint32_t a2, uint32_t a3, uint8_t a4, uint64_t a5)
{
    struct s_144167090_0 *v1;

    v1 = (struct s_144167090_0 *)sub_144e761d0();
    return sub_144167090(v1, a2, a3, a4, a5);
}

int8_t sub_144167090(struct s_144167090_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1, v2, v3;

    v1 = a5;
    v2 = a1->f0x3f9_8;
    a1->f0x3e0_32 = a2;
    a1->f0x3e4_32 = a3;
    v3 = (v1 << 6) | (a4 << 5) | (v2 & 0x8f) | 0x10;
    a1->f0x3f9_8 = v3;
    return v3;
}

void sub_1441670d0(struct s_1441670d0_0 *a1, int32_t a2)
{
    uint32_t local_1c;

    if (a1 != NULL) {
        sub_140019da0(*(uint32_u *)a1->f0x0_64, &local_1c);
        if (local_1c == *(uint32_u *)(g_1465b2324 + ((int64_t)a2 << 2))) {
            sub_144167120(a1); return;
        }
    }
    return;
}

void sub_144167120(struct s_144167120_0 *a1)
{
    void *v1;
    struct s_144167120_32 *v2;
    struct s_144167120_33 *v3;
    float v4, v6;
    uint64_t v5, v7;

    v1 = (void *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = (struct s_144167120_32 *)VCALL(v1, 16)(v1);
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 16))(v2)   == 0) {
                v3 = (struct s_144167120_33 *)a1->f0x0_64;
                v4 = v3->f0x50_f32;
                v6 = (v3->f0x54_f32 - v4) * 3.051851e-5f;
                v5 = *(uint64_u *)&g_146df5b88;
                v7 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
                *(uint64_u *)&g_146df5b88 = v7;
                sub_1441671b0(((struct s_1441671b0_0 *)(v2)), f32_fma((float)(int32_t)((uint32_t)v7 & 0x7fff), v6, v4)); return;
            }
        }
    }
    return;
}

void sub_1441671b0(struct s_1441671b0_0 *a1, float a2)
{
    if (a2 >= 1.0f) {
        if (a1->f0x31_8 != 0) {
            a1->f0x24_32 = f32_to_i64_trunc((float)(int64_t)(uint64_t)a1->f0x24_32 * a2);
            a1->f0x31_8 = 0;
        }
    }
    return;
}

void sub_1441671e0(void *a1, void *a2)
{
    void *v1;

    v1 = ((char *)(a1)) + 944;
    *(uint128_t *)a2 = *(uint128_t *)((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0x3f80000000000000, *(uint128_u *)v1)) & 7) != 0 ? (uint64_t)v1 : (uint64_t)&g_14a02cf50);
    return;
}

int32_t sub_144167220(struct s_144167220_0 *a1)
{
    return *(uint32_u *)(a1->f0x390_64 + ((uint64_t)*(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)((a1->f0x3f8_8 & 2) >> 1) << 2) + 968) << 2));
}

int8_t sub_144167240(struct s_144167240_0 *a1, uint64_t a2)
{
    struct s_144167240_32 *v1, *v6, *v8;
    uint8_t v2, v4;
    uint64_t v3, v5;
    void *v7;
    struct s_144167240_33 *v9;
    struct s_144167240_34 *v10;
    uint32_t local_14;

    v1 = (struct s_144167240_32 *)a1->f0x298_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x34_8;
    v3 = (a2 & 0xffffffffffffff00) | v2;
    if ((v2 & 1) == 0) {
        return 0;
    }
    if (sub_140e77500(((void *)(v1->f0x18_64)), v3) == 0) {
        return 0;
    }
    v4 = a1->f0x3f6_8;
    v5 = (uint32_t)((__clobbered_rcx & 0xffffffffffffff00) | v4);
    if ((((v4 & 4) == 0) & (v4 ^ 1)) == 0) {
        v6 = (struct s_144167240_32 *)a1->f0x298_64;
        v7 = (void *)sub_140e77500(((void *)(v6->f0x18_64)), (v5 & 0xffffffffffffff00) | v6->f0x34_8);
        VCALL(v7, 2)(v7, &local_14);
        if (local_14 == 0xcc1f659d) {
            v8 = (struct s_144167240_32 *)a1->f0x298_64;
            v9 = (struct s_144167240_33 *)sub_140e77500(((void *)(v8->f0x18_64)), (__clobbered_rdx & 0xffffffffffffff00) | v8->f0x34_8);
            if (v9 != NULL) {
                v10 = (struct s_144167240_34 *)v9->f0x2d0_64;
                return v10->f0x40_32 == 3;
            }
        }
    }
    return 0;
}

uint64_t sub_1441672f0(struct s_1441672f0_0 *a1, int32_t a2)
{
    if ((uint8_t)sub_144e761e0(a1, (uint32_t)a2, 0) == 0) {
        return 0;
    }
    return sub_144167330(((void *)(*(uint64_u *)(a1->f0x298_64 + 24))));
}

uint64_t sub_144167330(void *a1)
{
    void *v1;

    if (a1 != NULL) {
        v1 = (void *)VCALL(a1, 15)(a1);
        if (v1 != NULL) {
            return VCALL(v1, 16)(v1);
        }
    }
    return 0;
}

int32_t sub_144167360(struct s_144167360_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x3f6_8;
    if ((v1 & 0x60) != 0) {
        if ((a1->f0x3f7_8 & 1) == 0) {
            return 41;
        }
    }
    if ((uint8_t)sub_144e761e0(a1, 0, 1) != 0) {
        return 215;
    }
    if ((uint8_t)sub_1441673e0(((struct s_140057960_0 *)(a1->f0x298_64)), v1) != 0) {
        return 610;
    }
    if ((*(uint8_t *)(sub_144ed2680() + 670) & 2) != 0) {
        return 0;
    }
    return a1->f0x3c4_32;
}

int8_t sub_1441673e0(struct s_1441673e0_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!(((a1 != NULL) & a2) != 1), 0)) {
        return 0;
    }
    return (a1->f0x34_8 & 8) >> 3;
}
