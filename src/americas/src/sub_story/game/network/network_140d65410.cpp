#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d65410.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/stats/stats_1407e32a0.h"
#include "americas/src/sub_story/game/scene/scene_1450de3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145712c20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145712c60.h"

uint64_t class_1461dd360::vf6()
{
    ((struct class_1461dd1f0 *)((struct class_1461dd1f0 *)this))->vf6();
    return ((struct class_1461dccc0 *)((struct class_1461dccc0 *)((uint64_t)this + 120)))->vf3();
}

void class_1461dd1f0::vf6()
{
    ((struct class_1461dccc0 *)((struct class_1461dccc0 *)this))->vf3();
    ((struct class_1461dd290 *)((struct class_1461dd290 *)((uint64_t)this + 56)))->vf2(); return;
}

void class_1461dd290::vf2()
{
    struct s_140d65450_32 *v1;
    uint16_t v2;
    uint128_t v3;

    v1 = (struct s_140d65450_32 *)this->f0x38_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        this->sub_145712c20(); return;
    }
    v2 = v1->f0x10_16;
    if (__builtin_expect(!!(v2 != 3), 0)) {
        if (v2 != 2) {
            if (v2 != 1) {
                this->sub_145712c20();
                this->sub_140d654e0(); return;
            }
            v3 = 0x3ea8f5c3;
        } else {
            v3 = 0x3f28f5c3;
        }
    } else {
        v3 = 0x3f800000;
    }
    this->sub_140d654c0(v3);
    this->sub_140d654e0(); return;
}

void class_1461dd290::sub_140d654c0(uint128_t a2)
{
    if (this->f0x18_64 == 0) {
        this->sub_145712c60(a2); return;
    }
    this->f0x30_32 = a2;
    return;
}

void class_1461dd290::sub_140d654e0()
{
    uint128_t v1;

    if (this->f0x18_64 == 0) {
        return;
    }
    ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(((char *)((void *)this)) + 32, this->f0x30_32, *(uint32_u *)&g_149f13f40,   &v1);
    sub_140d65520(((struct s_1404cd4d0_32 *)(this->f0x18_64)), v1); return;
}

uint64_t sub_140d65520(struct s_140d65520_0 *a1, float a2)
{
    int32_t v1;
    uint64_t v2, v3;
    struct s_140d65520_32 *v4;

    v1 = a1->f0x358_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return v1;
    }
    v2 = (int64_t)v1 << 3;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_140006c10_32 *)(*(ptr_u *)(((char *)((void *)a1)) + v3 + 728)));
        if (v4 != NULL) {
            v4->f0xc_32 = as_u32(a2);
        }
        v3 = v3 + 8;
        if (v2 == v3) break;
    }
    return v2;
}
