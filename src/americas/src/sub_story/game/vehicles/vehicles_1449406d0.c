#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1449406d0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/scene/scene_1400feec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1570.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/game/control/control_140be1380.h"
#include "americas/src/sub_story/game/renderer/renderer_140c3f380.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfc790.h"
#include "americas/src/sub_story/game/task/ai_141527ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416a8720.h"
#include "americas/src/sub_story/game/streaming/streaming_141788c50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14493fff0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144940790_0 *sub_1449406d0(void)
{
    struct s_144940790_0 *v1;

    v1 = (struct s_144940790_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(336, 8);
    if (v1 != NULL) {
        sub_144940790(v1);
    }
    return v1;
}

void sub_144940700(uint64_t a1, struct s_144940790_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_144940790(a2); return;
}

void sub_144940710(uint64_t a1, void *a2)
{
    sub_144940720(a2 + 280); return;
}

void sub_144940720(struct s_144940720_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3, v4;
    struct s_1416a8720_0 *v5;

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        if (a1->f0x12_16 != 0) {
            v2 = a1->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = (uint32_t)v1 << 4;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(a1->f0x8_64 + v4 + 8);
        if (v5 != NULL) {
            sub_1416a8720(v5);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
        }
        v4 = v4 + 16;
    } while (v3 != v4);
    if (a1->f0x12_16 != 0) {
        v2 = a1->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

struct s_144940790_0 *sub_144940790(struct s_144940790_0 *a1)
{
    sub_144940870(a1);
    sub_140cf1d70((void *)a1 + 148);
    sub_140c3f6a0((void *)a1 + 151);
    sub_1449408c0((void *)a1 + 153);
    sub_140cf1d70((void *)a1 + 169);
    sub_140dfdc50((void *)a1 + 172);
    sub_1405d1570((void *)a1 + 182);
    sub_1449408e0((void *)a1 + 188);
    sub_144940910((void *)a1 + 208);
    sub_140cf1d70((void *)a1 + 216);
    sub_144940930((void *)a1 + 220);
    sub_144940960((void *)a1 + 252);
    sub_144940970((void *)a1 + 260);
    sub_144940990((void *)a1 + 272);
    a1->f0x120_64 = 0;
    a1->f0x128_32 = 0;
    a1->f0x118_8 = 1;
    *(v256_u *)((void *)a1 + 304) = v256(0, 0, 0, 0);
    return a1;
}

struct s_144940870_0 *sub_144940870(struct s_144940870_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_16 = 0;
    sub_1449409a0((void *)a1 + 20);
    sub_1449409c0((void *)a1 + 44);
    sub_1449409e0((void *)a1 + 56);
    sub_144940a40((void *)a1 + 120);
    sub_144940a60((void *)a1 + 128);
    return a1;
}

struct s_1449408c0_0 *sub_1449408c0(struct s_1449408c0_0 *a1)
{
    a1->f0x3_32 = 0;
    a1->f0x0_32 = 0;
    a1->f0x7_8 = 1;
    a1->f0x8_64 = 0;
    return a1;
}

struct s_1449408e0_0 *sub_1449408e0(struct s_1449408e0_0 *a1)
{
    a1->f0x0_64 = 0x101000000000000;
    a1->f0x8_32 = 0;
    a1->f0xc_16 = 0;
    a1->f0x10_32 = 0x3eb33333;
    return a1;
}

void *sub_144940910(void *a1)
{
    *(uint64_u *)a1 = 0x3eb3333300010000;
    return a1;
}

void *sub_144940930(void *a1)
{
    *(uint16_u *)a1 = 257;
    sub_14493fff0(a1 + 4);
    sub_144940010(a1 + 16);
    return a1;
}

struct s_144940960_0 *sub_144940960(struct s_144940960_0 *a1)
{
    a1->f0x0_32 = 0x1010000;
    a1->f0x4_8 = 1;
    return a1;
}

struct s_144940970_0 *sub_144940970(struct s_144940970_0 *a1)
{
    a1->f0x0_16 = 1;
    a1->f0x2_8 = 1;
    a1->f0x3_32 = 0;
    a1->f0x7_8 = 0;
    a1->f0x8_32 = 0x3eb33333;
    return a1;
}

struct s_144940990_0 *sub_144940990(struct s_144940990_0 *a1)
{
    a1->f0x0_16 = 1;
    a1->f0x4_32 = 0x3eb33333;
    return a1;
}

struct s_1449409a0_0 *sub_1449409a0(struct s_1449409a0_0 *a1)
{
    sub_144940b00(a1);
    a1->f0x14_16 = 0;
    return a1;
}

struct s_1449409c0_0 *sub_1449409c0(struct s_1449409c0_0 *a1)
{
    a1->f0x0_64 = 0x3eb3333301000100;
    a1->f0x8_8 = 1;
    return a1;
}

struct s_1449409e0_0 *sub_1449409e0(struct s_1449409e0_0 *a1)
{
    a1->f0x0_16 = 0;
    a1->f0x6_8 = 1;
    a1->f0x2_32 = 0x1010101;
    a1->f0x7_16 = 0;
    a1->f0x9_8 = 1;
    a1->f0xa_64 = 0x1000000000000;
    ((struct s_144940a90_0 * (*)(FD_ANYARGS))sub_144940a90)((void *)a1 + 20, __noarg);
    sub_141788c50((void *)a1 + 52);
    sub_144940ad0((void *)a1 + 56);
    return a1;
}

struct s_144940a40_0 *sub_144940a40(struct s_144940a40_0 *a1)
{
    a1->f0x0_32 = 0x10101;
    a1->f0x4_16 = 257;
    a1->f0x6_8 = 1;
    return a1;
}

struct s_144940a60_0 *sub_144940a60(struct s_144940a60_0 *a1)
{
    a1->f0x0_64 = 0xffff00ffffffff00;
    a1->f0x8_64 = 0x1000101ffffff00;
    a1->f0x10_16 = 0;
    return a1;
}

struct s_144940a90_0 *sub_144940a90(struct s_144940a90_0 *a1)
{
    a1->f0x0_64 = 0x10100010101;
    a1->f0x8_64 = 0x1ffffffff;
    sub_144940ae0((void *)a1 + 16);
    return a1;
}

struct s_144940ad0_0 *sub_144940ad0(struct s_144940ad0_0 *a1)
{
    a1->f0x0_8 = 1;
    a1->f0x4_32 = 0xffffffff;
    return a1;
}

struct s_144940ae0_0 *sub_144940ae0(struct s_144940ae0_0 *a1)
{
    a1->f0x0_64 = 0x3f80000000010001;
    a1->f0x8_64 = 0;
    return a1;
}

struct s_144940b00_0 *sub_144940b00(struct s_144940b00_0 *a1)
{
    a1->f0x3_64 = 0x100000001010101;
    a1->f0x0_32 = 0x1010101;
    sub_144940b30((void *)a1 + 12);
    return a1;
}

struct s_144940b30_0 *sub_144940b30(struct s_144940b30_0 *a1)
{
    a1->f0x0_16 = 1;
    a1->f0x4_32 = 0xffffffff;
    return a1;
}

struct class_14659e650 *sub_144940b40(void)
{
    return *(ptr_u *)&g_146dbad00;
}

void sub_144940b50(uint64_t a1, struct s_144940720_0 *a2)
{
    sub_144940720(a2); return;
}
