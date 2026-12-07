#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142aa4150.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/physics/physics_1416cf400.h"
#include "americas/src/sub_story/game/peds/peds_1456ecf50.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce0630.h"

void sub_142aa4150(struct s_142aa4150_0 *a1)
{
    sub_142aa4160(a1, a1->f0x1e4_32 + 1); return;
}

__regs_t sub_142aa4160(struct s_142aa4160_0 *a1, uint64_t a2)
{
    uint128_t xmm0;
    uint64_t rax;
    uint32_t v1, v2, v3, v5;
    void *v4;
    float v6;

    if (__builtin_expect(!!((int32_t)a1->f0x19c_32 < 3), 0)) {
        return __regs(  rax,   xmm0);
    }
    v1 = a1->f0x30_16;
    if (__builtin_expect(!!((int32_t)v1 <= (int32_t)a2), 0)) {
        return __tailcall(sub_140adce30(a1, 6));
    }
    v2 = a1->f0x1e4_32;
    if (__builtin_expect(!!(v2 < v1), 0)) {
        ((void (*)(FD_ANYARGS))sub_145ce0630)((uint64_t)v2 * 224 + a1->f0x28_64,   &xmm0);
        a2 = (uint32_t)a2;
    }
    v3 = ~((int32_t)a2 >> 31) & (uint32_t)a2;
    a1->f0x1e4_32 = v3;
    a1->f0x218_8 = a1->f0x218_8 & 0x7f;
    a1->f0x219_8 = a1->f0x219_8 | 1;
    a1->f0x1e8_64 = 0xffffffffffffffff;
    v4 = (void *)((uint64_t)v3 * 224 + a1->f0x28_64);
    v5 = a1->f0x1c0_32;
    if ((uint32_t)sub_1416cf780(v4, v5) == 0) {
        rax = sub_140add8c0(v4, v5);
        if ((uint32_t)rax == 0) {
            return __regs(  rax,   xmm0);
        }
    }
    rax = sub_1456ecf80(v4, v5);
    v6 = (float)(int32_t)rax;
    a1->f0x1e0_f32 = v6;
    a1->f0x21a_8 = a1->f0x21a_8 | 1;
    xmm0 = insert128(xmm0, as_u32(v6), 0, 32);
    return __regs(  rax,   xmm0);
}
