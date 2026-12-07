#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140137c80.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002d3d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/task/ai_140062d70.h"
#include "americas/src/sub_story/game/animation/animation_140062fc0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/camera/camera_140137b90.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140db7710.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff3740.h"

struct s_140137c80_3 *sub_140137c80(struct s_144ff22e0_0 *a1, struct s_144ea31c0_0 *a2, struct s_140137c80_2 *a3, struct s_140137c80_3 *a4, uint8_t a5)
{
    uint8_t v1, v2;
    struct s_140137c80_32 *v3;
    uint64_t v4;

    v1 = a5;
    v2 = v1;
    ((__regs_t (*)(FD_ANYARGS))sub_140137e80)(v1,   &v3);
    sub_140137b90(v3, a1);
    do {
        v4 = ((fn_t)a3->f0x40_64)(a2, a4->f0x4_16);
        VCALL(v3, 5)(v3, (uint32_t)v4, a4->f0x0_32);
        a4 = ((struct s_140137c80_3 *)(((char *)((void *)a4)) + 8));
        v2 = v2 - 1;
    } while (v2 != 0);
    sub_144ea3190(v3, a2);
    return a4;
}

int32_t sub_140137d00(uint64_t a1, uint16_t a2)
{
    return *(uint32_u *)(g_146676100 + ((uint64_t)a2 << 2));
}

int32_t sub_140137d10(struct s_140137d10_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x2c_32;
    a1->f0x2c_32 = v1 + 1;
    v2 = ((char *)((void *)a1)) + ((uint64_t)v1 << 3);
    *(uint32_u *)(((char *)(v2)) + 52) = a2;
    *(uint32_u *)(((char *)(v2)) + 48) = a3;
    return v1;
}

int32_t sub_140137d30(uint64_t a1, uint16_t a2)
{
    return *(uint32_u *)(g_146676540 + ((uint64_t)a2 << 2));
}

uint64_t sub_140137d40(struct s_140137d40_0 *a1, uint64_t a2)
{
    struct s_140137d40_32 *v1;
    uint64_t v2, v4, v6;
    void *v3;
    uint32_t v5, v7, v10;
    int32_t v8, v11;
    struct s_140137d40_33 *v9;
    uint8_t local_68[96];

    v1 = (struct s_140137d40_32 *)sub_140137de0(((void *)(a1->f0x50_64)), ((struct s_140137de0_1 *)(a1->f0x58_64)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (uint64_t)sub_140004380;
    } else {
        v3 = *(ptr_u *)&g_149febac8;
        v4 = 0;
        for (;;) {
            *(ptr_u *)(local_68 + (v4 << 3) + 32) = v1;
            v5 = v1->f0x5c_32;
            if (v5 == -1) break;
            v1 = ((struct s_140004850_16 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v5 << 3))));
            if (v1 != NULL) {
                v4 = v4 + 1;
            } else {
                break;
            }
        }
        v6 = v4 + 0x100000000;
        v7 = a2;
        v8 = (uint32_t)v4 + 2;
        do {
            v9 = ((struct s_140004ce0_1 *)(*(ptr_u *)(local_68 + ((uint64_t)(uint32_t)v6 << 3) + 32)));
            v10 = v9->f0x8_32;
            if (v10 > (uint16_t)v7) {
                return *(uint64_u *)(v9->f0x0_64 + (uint64_t)(uint16_t)v7 * 40 + 24);
            }
            v11 = v8 - 1;
            v6 = v6 - 1;
            v7 = v7 - v10;
            v8 = v11;
        } while (v8 > 1);
        v2 = 0;
    }
    return v2;
}

uint64_t sub_140137de0(void *a1, struct s_140137de0_1 *a2)
{
    if (a1 != NULL) {
        return VCALL(a1, 16)(a1, a2);
    }
    if (a2 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_140937c60(*(uint32_u *)(a2->f0x18_64 + 8))));
}

struct class_146677980 *sub_140137e10(uint32_t a1, struct s_140db7710_0 *a2)
{
    struct class_146677980 *v1;

    v1 = (struct class_146677980 *)sub_140db7710(a2, 0);
    v1->f0x54_32 = 1;
    v1->f0x48_32 = a1;
    v1->f0x24_32 = a1;
    return v1;
}

int8_t sub_140137e40(uint16_t a1)
{
    return *(uint8_t *)(*(uint64_u *)&g_14abbe968 + (uint64_t)a1 * 40);
}

uint64_t sub_140137e60(uint16_t a1)
{
    return *(uint64_u *)(*(uint64_u *)&g_14abbe968 + (uint64_t)a1 * 40 + 8);
}

__regs_t sub_140137e80(uint64_t a1)
{
    uint64_t rsi;
    uint64_t rdx;
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint128_t xmm0;
    uint64_t v1, v2;
    struct s_140137e80_32 *v3;
    uint32_t v4;
    uint64_t local_8;

    local_8 = rsi;
    if ((uint8_t)(a1 - 9) < 248) {
        return __regs(  0,   xmm0);
    }
    v1 = (uint32_t)(uint8_t)a1 - 1;
    v2 = *(int32_u *)(g_14676cbb4 + (v1 << 2)) + (uint64_t)g_14676cbb4;
    switch (v1) {
    case 0:
        v3 = (struct s_140137e80_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(56,   &xmm0);
        if (v3 == NULL) {
            return __regs(  0,   xmm0);
        }
        ((struct class_146675860 *)((struct class_146675860 *)v3))->ctor((uint64_t)(&xmm0));
        v3->f0x0_64 = (uint64_t)&g_146679be0;
        v4 = 1;
        break;
    case 1:
        v3 = (struct s_140137e80_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(64,   &xmm0);
        if (v3 == NULL) {
            return __regs(  0,   xmm0);
        }
        ((struct class_146675860 *)((struct class_146675860 *)v3))->ctor((uint64_t)(&xmm0));
        v3->f0x0_64 = (uint64_t)&g_146679c10;
        v4 = 2;
        break;
    case 2:
        v3 = (struct s_140137e80_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(72,   &xmm0);
        if (v3 == NULL) {
            return __regs(  0,   xmm0);
        }
        ((struct class_146675860 *)((struct class_146675860 *)v3))->ctor((uint64_t)(&xmm0));
        v3->f0x0_64 = (uint64_t)&g_146679c40;
        v4 = 3;
        break;
    case 3:
        v3 = (struct s_140137e80_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(80,   &xmm0);
        if (v3 == NULL) {
            return __regs(  0,   xmm0);
        }
        ((struct class_146675860 *)((struct class_146675860 *)v3))->ctor((uint64_t)(&xmm0));
        v3->f0x0_64 = (uint64_t)&g_146679c70;
        v4 = 4;
        break;
    case 4:
        v3 = (struct s_140137e80_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(88,   &xmm0);
        if (v3 == NULL) {
            return __regs(  0,   xmm0);
        }
        ((struct class_146675860 *)((struct class_146675860 *)v3))->ctor((uint64_t)(&xmm0));
        v3->f0x0_64 = (uint64_t)&g_146679ca0;
        v4 = 5;
        break;
    case 5:
        v3 = (struct s_140137e80_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(96,   &xmm0);
        if (v3 == NULL) {
            return __regs(  0,   xmm0);
        }
        ((struct class_146675860 *)((struct class_146675860 *)v3))->ctor((uint64_t)(&xmm0));
        v3->f0x0_64 = (uint64_t)&g_146679cd0;
        v4 = 6;
        break;
    case 6:
        v3 = (struct s_140137e80_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(104,   &xmm0);
        if (v3 == NULL) {
            return __regs(  0,   xmm0);
        }
        ((struct class_146675860 *)((struct class_146675860 *)v3))->ctor((uint64_t)(&xmm0));
        v3->f0x0_64 = (uint64_t)&g_146679d00;
        v4 = 7;
        break;
    case 7:
        v3 = (struct s_140137e80_32 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(112,   &xmm0);
        if (v3 == NULL) {
            return __regs(  0,   xmm0);
        }
        ((struct class_146675860 *)((struct class_146675860 *)v3))->ctor((uint64_t)(&xmm0));
        v3->f0x0_64 = (uint64_t)&g_146679d30;
        v4 = 8;
        break;
    default:
        __indirect_jump(__undef64(),   v2,   g_14676cbb4,   rdx,   r8,   r9,   r10,   r11);
    }
    v3->f0x2c_32 = 0;
    v3->f0x28_32 = v4;
    return __regs(  (uint64_t)v3,   xmm0);
}
