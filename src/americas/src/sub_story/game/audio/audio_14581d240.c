#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14581d240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/animation/animation_1413dadd0.h"
#include "americas/src/sub_story/game/task/ai_141449a70.h"
#include "americas/src/sub_story/game/peds/peds_1450705d0.h"

__regs_t sub_14581d240(struct s_14581d240_0 *a1, struct s_14581d240_1 *a2, float a3, uint128_t a4)
{
    struct s_14581d240_32 *rax;
    uint128_t xmm0;
    uint32_t v1, v2, v3;
    void *v4, *v5;
    float v6;
    uint128_t v7;

    if (a1 == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v1 = a1->f0x15c_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    rax = *(ptr_u *)&g_14abbe2e8;
    v2 = v1 & 0x1ffff;
    v3 = *(uint32_u *)(rax->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & rax->f0x30_32) != 0) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v4 = (void *)rax->f0x0_64;
    if (v4 == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v5 = *(ptr_u *)(v4 + v2 * rax->f0x8_32 + 40);
    if (v5 == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    rax = (struct s_14581d240_32 *)sub_1450705d0(v5 + 24, 17);
    if (__builtin_expect(!!(rax == NULL), 1)) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v6 = f32_max_x86(*(float_u *)((void *)rax + 136) - a3, 0.0f);
    if (a2 == NULL) {
        if (!(a3 > 0.5f)) {
            v7 = 0x3e4ccccd;
            return __tailcall(sub_14144aed0(rax, v6, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a4)), a4, v7)));
        }
    } else if (!(a3 > 0.5f) && (a2->f0x3c_32 & 0x20000000) == 0) {
        v7 = 0x3e4ccccd;
        return __tailcall(sub_14144aed0(rax, v6, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a4)), a4, v7)));
    }
    v7 = 0x3f000000;
    return __tailcall(sub_14144aed0(rax, v6, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a4)), a4, v7)));
}
