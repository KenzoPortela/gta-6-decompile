#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142a477e0.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/task/ai_1402bbcf0.h"
#include "americas/src/sub_story/game/peds/peds_1402ed250.h"
#include "americas/src/sub_story/game/peds/peds_140dc15f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141831030.h"
#include "americas/src/sub_story/game/text/text_1418a5520.h"
#include "americas/src/sub_story/game/audio/audio_14194c2c0.h"
#include "americas/src/sub_story/game/weapons/weapons_14224b550.h"
#include "americas/src/sub_story/game/camera/camera_142a46ec0.h"
#include "americas/src/sub_story/game/camera/camera_142a47020.h"
#include "americas/src/sub_story/game/text/text_142a477b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_1458574e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145874cc0.h"

int8_t class_14631a360__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142a47b10)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1463195e0__vf0(((uint64_t)((struct class_1463195e0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_14631a360__vf1(uint64_t a1, void *a2)
{
    sub_142a47b10(a2);
    return a2;
}

void *class_14631a360::vf2(void *a2)
{
    class_1463195e0__vf1(((uint64_t)((struct class_1463195e0 *)__noarg)), a2);
    return a2;
}

int32_t sub_142a47860(void)
{
    return *(uint32_u *)&g_147bc7d78;
}

uint64_t sub_142a47870(uint64_t a1, uint64_t a2, void *a3)
{
    struct class_14630eb10 *v1, *v3;
    struct class_14630eb10 *v2;

    v1 = (struct class_14630eb10 *)sub_144f97130(16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct class_14630eb10 *)((struct class_14630eb10 *)(v1))->ctor();
    } else {
        v2 = (struct class_14630eb10 *)v1;
    }
    v3 = ((struct class_14630eb10 *)(*(ptr_u *)a3));
    if (v3 != NULL) {
        v2 = (struct class_14630eb10 *)v3->vt->vf4(v3, 1);
    }
    *(ptr_u *)a3 = v1;
    return (uint64_t)v2;
}

uint64_t class_14631a360::vf7(struct s_1402ed250_34 *a2)
{
    a2->f0x114_8 = a2->f0x114_8 | 0x40;
    return sub_14194c2c0(__noarg, ((struct s_1415590e0_0 *)(a2)));
}

uint64_t class_14631a360::vf8(struct s_1402ed250_34 *a2)
{
    a2->f0x114_8 = a2->f0x114_8 & 0xbf;
    return ((uint64_t)(class_1463195e0__vf8(((uint64_t)((struct class_1463195e0 *)__noarg)), ((struct s_1402bbcf0_32 *)(a2)))));
}

int32_t sub_142a478e0(struct s_142a478e0_0 *a1, struct s_142a478e0_1 *a2, void *a3)
{
    struct s_142a478e0_32 *v1;
    float v2;
    struct s_142a478e0_33 *v3;
    struct s_142a478e0_34 *v4;
    struct s_142a478e0_35 *v5;
    uint64_t v6;
    int32_t v7;
    uint32_t v8, v9;

    v1 = (struct s_142a478e0_32 *)a2->f0x0_64;
    v2 = a1->f0xc_f32;
    v3 = (struct s_142a478e0_33 *)v1->f0x58_64;
    v4 = (struct s_142a478e0_34 *)v1->f0x60_64;
    v5 = (struct s_142a478e0_35 *)v1->f0x68_64;
    v6 = sub_140dc15f0(*(uint32_u *)(*(uint64_u *)a3 + 8));
    v7 = a1->f0x8_32;
    if ((v7 < 0 || v7 > (int32_t)f32_to_i32_trunc((float)(int32_t)v6 / v2)) && a1->f0x10_f32 >= a2->f0x8_f32) {
        v3->f0x14_32 = 0;
        v3->f0x28_32 = 0;
        v3->f0x3c_32 = 0;
        v3->f0x0_32 = 0;
        v3->f0x65_8 = v3->f0x65_8 & 0xfe;
        v3->f0x60_32 = v3->f0x60_32 + 1;
        v4->f0x14_32 = 0;
        v4->f0x28_32 = 0;
        v4->f0x3c_32 = 0;
        v4->f0x65_8 = v4->f0x65_8 & 0xfe;
        v4->f0x0_32 = 0;
        v5->f0x14_32 = 0;
        v4->f0x60_32 = v4->f0x60_32 + 1;
        v8 = 0;
        v9 = 1;
    } else {
        v3->f0x14_32 = 0x3f800000;
        v3->f0x28_32 = 0x3f800000;
        v3->f0x3c_32 = 0x3f800000;
        v3->f0x0_32 = 0;
        v3->f0x65_8 = v3->f0x65_8 & 0xfe;
        v3->f0x60_32 = v3->f0x60_32 + 1;
        v4->f0x14_32 = 0x3f800000;
        v4->f0x28_32 = 0x3f800000;
        v4->f0x3c_32 = 0x3f800000;
        v4->f0x0_32 = 0;
        v4->f0x65_8 = v4->f0x65_8 & 0xfe;
        v4->f0x60_32 = v4->f0x60_32 + 1;
        v5->f0x14_32 = 0x3f800000;
        v8 = 0x3f800000;
        v9 = 2;
    }
    v5->f0x28_32 = v8;
    v5->f0x3c_32 = v8;
    v5->f0x0_32 = 0;
    v5->f0x65_8 = v5->f0x65_8 & 0xfe;
    v5->f0x60_32 = v5->f0x60_32 + 1;
    return v9;
}

struct s_142a479f0_16 *class_1463195e0__vf8(uint64_t a1, struct s_142a479f0_1 *a2)
{
    struct s_142a479f0_32 *v1;
    struct s_142a479f0_33 *v2;
    struct s_142a479f0_16 *v3;

    v1 = (struct s_142a479f0_32 *)sub_1458574e0(((struct s_141831030_0 *)(a2)));
    if (v1 != NULL) {
        v1->f0x14_32 = 0x3f800000;
        v1->f0x28_32 = 0x3f800000;
        v1->f0x3c_32 = 0x3f800000;
        v1->f0x0_32 = 0;
        v1->f0x65_8 = v1->f0x65_8 & 0xfe;
        v1->f0x60_32 = v1->f0x60_32 + 1;
    }
    v2 = (struct s_142a479f0_33 *)sub_142a47430(((struct s_141831030_0 *)(a2)));
    if (v2 != NULL) {
        v2->f0x14_32 = 0x3f800000;
        v2->f0x28_32 = 0x3f800000;
        v2->f0x3c_32 = 0x3f800000;
        v2->f0x0_32 = 0;
        v2->f0x65_8 = v2->f0x65_8 & 0xfe;
        v2->f0x60_32 = v2->f0x60_32 + 1;
    }
    v3 = (struct s_142a479f0_16 *)sub_141831030(((struct s_141831030_0 *)(a2)));
    if (v3 != NULL) {
        v3->f0x14_32 = 0x3f800000;
        v3->f0x28_32 = 0x3f800000;
        v3->f0x3c_32 = 0x3f800000;
        v3->f0x0_32 = 0;
        v3->f0x65_8 = v3->f0x65_8 & 0xfe;
        v3->f0x60_32 = v3->f0x60_32 + 1;
    }
    a2->f0x118_8 = a2->f0x118_8 + 1;
    return v3;
}

int8_t class_14630eb10__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a47ad0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a474f0(v1);
    }
    return 1;
}

void *class_14630eb10__vf1(uint64_t a1, void *a2)
{
    sub_142a47ad0(a2);
    return a2;
}

void sub_142a47ad0(void *a1)
{
    *(uint32_u *)a1 = 0xfa957c73;
    return;
}

void *class_1463195e0__vf1(uint64_t a1, void *a2)
{
    sub_142a47b00(a2);
    return a2;
}

void sub_142a47b00(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14696fe88;
    return;
}

void sub_142a47b10(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146970af8;
    return;
}

int8_t class_1463195e0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a47b00(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a47b50(v1);
    }
    return 1;
}

int8_t sub_142a47b50(uint32_t a1)
{
    uint64_t v1, v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142a47b80)(&local_14,   &v1);
    if (local_14 == a1) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = a1;
        v2 = class_14630e7f0__vf0(((uint64_t)((struct class_14630e7f0 *)&local_14)), &local_18);
    }
    return v2;
}

void sub_142a47b80(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14696fcf0;
    return;
}

int8_t class_14630e7f0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a47bc0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a46f50(v1);
    }
    return 1;
}

void sub_142a47bc0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14696fc70;
    return;
}

void *class_14630e7f0__vf1(uint64_t a1, void *a2)
{
    sub_142a47bc0(a2);
    return a2;
}
