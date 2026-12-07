#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427da300.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/script/script_14100aec0.h"
#include "americas/src/sub_story/game/task/ai_1411e2830.h"
#include "americas/src/sub_story/game/task/ai_1411e2b50.h"
#include "americas/src/sub_story/game/text/text_1414c0120.h"
#include "americas/src/sub_story/game/vfx/vfx_141502e00.h"
#include "americas/src/sub_story/game/renderer/renderer_141816a70.h"
#include "americas/src/sub_story/game/system/system_14220eeb0.h"
#include "americas/src/sub_story/game/peds/peds_1427d1900.h"
#include "americas/src/sub_story/game/peds/peds_1427d1970.h"
#include "americas/src/sub_story/game/script/script_1427da170.h"
#include "americas/src/sub_story/game/network/network_14402cc00.h"

int8_t class_1462f1720::vf1(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_1427da540)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_1462f2660__vf1(((uint64_t)((struct class_1462f2660 *)__noarg)), &local_20);
    }
    return v3;
}

void *class_1462f1720__vf2(uint64_t a1, void *a2)
{
    sub_1427da540(a2);
    return a2;
}

void class_1462f1720::vf8()
{
    uint32_t v1, v2, v3;
    uint64_t v4;

    ((struct class_1462f2660 *)((struct class_1462f2660 *)this))->vf8();
    v1 = this->f0x7c_32;
    v2 = this->f0x78_32;
    this->f0x94_32 = v1;
    v3 = *(uint32_u *)&g_14ab73138;
    this->f0x8c_32 = v3 + (v3 == 0);
    if (v2 != 0) {
        v4 = v2;
    } else {
        this->f0x78_32 = 0xa319a967;
        v4 = 0xa319a967;
    }
    sub_1427d2200(((struct class_1462f2660 *)(this)), v4, v1);
    sub_14220f1e0(0xa3ba1c0a, this->f0x94_32); return;
}

__regs_t class_1462f1720::vf14()
{
    uint128_t v1;
    uint64_t v2, v5, v8, v9;
    int32_t v3, v4;
    struct s_1411e2830_0 *v6;
    uint32_t v7;
    uint8_t local_c0[16];
    uint8_t local_b0[8];
    uint8_t local_a8[144];

    ((struct class_1462f2660 *)((struct class_1462f2660 *)this))->vf14((uint64_t)(&v1), (uint64_t)(&v2));
    if (this->f0x68_64 == 0) {
        return __regs(  v2,   v1);
    }
    v2 = sub_14402ed60(this->f0x18_32);
    if ((uint8_t)v2 != 0 || this->f0x1c_8 != 1) {
        return __regs(  v2,   v1);
    }
    v3 = this->f0x90_32;
    if (v3 == 0) {
        return __regs(  (uint32_t)v3,   v1);
    }
    v4 = *(uint32_u *)&g_14ab73138 - this->f0x8c_32;
    if (v4 >= v3) {
        sub_1427d1b10(((struct class_1462f1ef0 *)(this)));
        return __tailcall(sub_140864100(((struct class_1462f1ef0 *)(this)), 0xff420245));
    }
    if (this->f0x94_32 == 0) {
        return __regs(  (uint32_t)v3,   v1);
    }
    *(uint32_u *)local_b0 = 9;
    sub_1414c0120(((struct s_1414c0120_0 *)(local_c0)), f32_to_i32_trunc(f32_round_trunc((1.0f - (float)v4 / (float)v3) * (float)(int64_t)(uint64_t)(uint32_t)v3) * 0.001f));
    *(uint32_u *)&local_b0[4] = 1;
    sub_1415046f0(((struct s_140c3f7d0_33 *)(local_a8)), ((struct s_1414c0120_0 *)(local_c0)));
    sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_c0)));
    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_c0))->ctor_2(this->f0x94_32, ((uint64_t)(local_b0)));
    v5 = sub_14100b8b0(((void *)(*(uint64_u *)&local_c0[8])), ((void *)(__noarg)));
    ((void (*)(FD_ANYARGS))sub_1427d21c0)(this, this->f0x78_32, v5,   &v1);
    *(ptr_u *)local_c0 = (void *)&g_1467165d0;
    v6 = ((struct class_1465018d0 *)(*(ptr_u *)&local_c0[8]));
    if (v6 == NULL) {
        v2 = (uint64_t)&g_1467165d0;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_1411e2830)(v6,   &v2,   &v1);
    }
    v7 = *(uint32_u *)&local_b0[4];
    if (v7 != 0) {
        v8 = (uint64_t)local_a8;
        v9 = (uint64_t)v7 << 4;
        do {
            ((void (*)(FD_ANYARGS))sub_1411e2b50)(v8,   &v2,   &v1);
            v8 = v8 + 16;
            v9 = v9 - 16;
        } while (v9 != 0);
    }
    return __regs(  v2,   v1);
}

uint64_t class_1462f1720::vf19()
{
    uint64_t v1;

    v1 = ((struct class_1462f2660 *)((struct class_1462f2660 *)this))->vf19();
    this->f0x8c_32 = 0;
    return v1;
}

void sub_1427da540(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146919c88;
    return;
}
