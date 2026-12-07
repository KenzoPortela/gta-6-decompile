#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d75470.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/scene/scene_1405731a0.h"
#include "americas/src/sub_story/game/audio/audio_1408a0210.h"
#include "americas/src/sub_story/game/physics/physics_140c516c0.h"
#include "americas/src/sub_story/game/peds/peds_142d70550.h"
#include "americas/src/sub_story/game/animation/animation_14044b180.h"

__regs_t class_146377070::vf11(uint64_t a2, uint64_t a3, struct s_14048a690_39 *a4, uint32_t a5)
{
    struct s_142d75470_32 *rax;
    float v1, v12;
    uint32_t v2;
    uint16_t v3, v6;
    void *v4, *v9;
    uint64_t v5;
    uint128_t v7, v8, v10, v11;

    v1 = as_f32(a5);
    if ((uint32_t)a3 == 0) {
        v2 = *(uint32_u *)&g_1492de7e0;
        if (v2 == 0) goto L_b11;
        v3 = *(uint16_u *)&g_1492de7f0;
        if (v3 == 0) {
            rax = (struct s_142d75470_32 *)(uint64_t)v3;
            goto L_b11;
        }
        v4 = *(ptr_u *)&g_1492de7e8;
        v5 = v3;
        while (*(uint32_u *)v4 != v2) {
            rax = (struct s_142d75470_32 *)(v5 - 1);
            if (v5 == 1) goto L_b11;
            v4 = ((char *)(v4)) + 44;
            v5 = (uint64_t)rax;
        }
        a3 = v2;
    } else {
        v6 = *(uint16_u *)&g_1492de7f0;
        if (v6 == 0) {
            rax = (struct s_142d75470_32 *)(uint64_t)v6;
            goto L_b11;
        }
        v4 = *(ptr_u *)&g_1492de7e8;
        v5 = v6;
        while (*(uint32_u *)v4 != (uint32_t)a3) {
            rax = (struct s_142d75470_32 *)(v5 - 1);
            if (v5 == 1) goto L_b11;
            v4 = ((char *)(v4)) + 44;
            v5 = (uint64_t)rax;
        }
    }
    if (v1 >= 0.0f) {
        v7 = (uint128_t)as_u32(v1);
    } else {
        v7 = *(uint32_u *)(((char *)(v4)) + 16);
    }
    if ((uint32_t)a3 == *(uint32_u *)&g_1492de7e0) {
        if (!f32_lessgreater(as_f32((uint32_t)v7), 0.0f) && !f32_unordered(as_f32((uint32_t)v7), 0.0f)) {
            rax = (struct s_142d75470_32 *)v5;
            return __regs(  (uint64_t)rax,   0);
        }
    }
    rax = (struct s_142d75470_32 *)((struct class_14653f5f0 *)(this))->sub_1408a0540(a4, 1, v7, (uint64_t)(&v8));
    if (rax == NULL) {
        return __regs(  (uint64_t)rax,   v8);
    }
    v9 = (void *)rax->f0x48_64;
    if (v9 != NULL) {
        if (*(uint32_u *)(((char *)(v4)) + 4) < *(uint32_u *)(((char *)(v9)) + 4)) {
            v10 = *(uint32_u *)(((char *)(v9)) + 12);
            v11 = *(uint32_u *)(((char *)(v9)) + 8);
            v12 = rax->f0x40_f32;
            return __tailcall(((struct class_14653f5f0 *)(this))->sub_140c52060(rax, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v12 < as_f32((uint32_t)v11)), v11, insert128(v10, as_u32(f32_min_x86(as_f32((uint32_t)v10), v12)), 0, 32))));
        }
    }
    rax->f0x48_64 = (uint64_t)v4;
    v9 = v4;
    v10 = *(uint32_u *)(((char *)(v9)) + 12);
    v11 = *(uint32_u *)(((char *)(v9)) + 8);
    v12 = rax->f0x40_f32;
    return __tailcall(((struct class_14653f5f0 *)(this))->sub_140c52060(rax, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v12 < as_f32((uint32_t)v11)), v11, insert128(v10, as_u32(f32_min_x86(as_f32((uint32_t)v10), v12)), 0, 32))));
L_b11:
    if (v1 == 0.0f) {
        return __regs(  (uint64_t)rax,   0);
    }
    rax = (struct s_142d75470_32 *)((struct class_14653f5f0 *)(this))->sub_1408a0540(a4, 1, v1, (uint64_t)(&v8));
    if (rax == NULL) {
        return __regs(  (uint64_t)rax,   v8);
    }
    v9 = (void *)rax->f0x48_64;
    if (v9 != NULL) {
        v10 = *(uint32_u *)(((char *)(v9)) + 12);
        v11 = *(uint32_u *)(((char *)(v9)) + 8);
        v12 = rax->f0x40_f32;
        return __tailcall(((struct class_14653f5f0 *)(this))->sub_140c52060(rax, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v12 < as_f32((uint32_t)v11)), v11, insert128(v10, as_u32(f32_min_x86(as_f32((uint32_t)v10), v12)), 0, 32))));
    }
    v10 = 0x3f800000;
    v11 = 0;
    v12 = rax->f0x40_f32;
    return __tailcall(((struct class_14653f5f0 *)(this))->sub_140c52060(rax, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v12 < as_f32((uint32_t)v11)), v11, insert128(v10, as_u32(f32_min_x86(as_f32((uint32_t)v10), v12)), 0, 32))));
}
