#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141450670.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/script/script_1401938d0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/frontend/frontend_141209190.h"
#include "americas/src/sub_story/game/animation/animation_1414508c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14182bc10.h"
#include "americas/src/sub_story/game/text/text_1418cdd00.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

__regs_t sub_141450670(struct class_146697c50 *a1, struct class_146699e40 *a2, uint32_t a3)
{
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t r9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm0;
    uint64_t v1, v3;
    struct s_141450670_32 *v2;
    float v4, v9, v10;
    uint128_t v5, v6, v7, v8;
    struct s_144f62a80_2 *v11;
    void *v12;
    uint8_t v13;
    uint8_t local_3bc8[12];
    uint8_t local_3bb8[29];
    uint8_t local_3b98[16];
    uint8_t local_3b88[32];
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rsi;
    local_10 = rdi;
    local_18 = rbx;
    __chkstk();
    local_28 = xmm8;
    local_38 = xmm7;
    local_48 = xmm6;
    v1 = a3;
    v2 = (struct s_141450670_32 *)a1->f0x20_64;
    v3 = *(int32_u *)(g_14676ec00 + (v1 << 2)) + (uint64_t)g_14676ec00;
    switch (v1) {
    case 0:
        v4 = a1->f0x48_f32;
        if (!(v4 > v2->f0x18_f32)) {
            xmm0 = (uint128_t)as_u32(v4);
            return __regs(  v3,   xmm0);
        }
        v3 = ((uint64_t (*)(FD_ANYARGS))sub_1414508c0)(*(uint64_u *)(a2->f0x3b30_64 + 8),   &xmm0);
        if ((uint8_t)v3 == 0) {
            a2->vt->vf22(a2, local_3bc8);
            v5 = *(uint32_u *)local_3bc8;
            v6 = *(uint32_u *)&local_3bc8[4];
            v7 = *(uint32_u *)&local_3bc8[8];
            a2->vt->vf17(a2, local_3b98,   &v3);
            v8 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)&local_3b88[16], v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)local_3b88, v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)local_3b98)));
            if (!(0.0f > as_f32((uint32_t)v_shuffle64x2(v8, v8, 1, 2)))) {
                xmm0 = 0;
                return __regs(  v3,   xmm0);
            }
            a1->f0x350_8 = a1->f0x350_8 | 1;
            v9 = a1->f0x340_f32;
            if (!(v9 >= 0.0f)) {
                xmm0 = 0;
                return __regs(  v3,   xmm0);
            }
            if (!(1.0f > v9)) {
                xmm0 = 0x3f800000;
                return __regs(  v3,   xmm0);
            }
            a1->f0x61_8 = 1;
            xmm0 = 0x3f800000;
            a1->f0x62_8 = a1->f0x62_8 & 0xfd;
            return __regs(  v3,   xmm0);
        }
        break;
    case 1: case 3:
        v3 = ((uint64_t (*)(FD_ANYARGS))sub_1414508c0)(*(uint64_u *)(a2->f0x3b30_64 + 8),   &xmm0);
        if ((uint8_t)v3 == 0) {
            return __regs(  v3,   xmm0);
        }
        v10 = a1->f0x48_f32;
        if (!(v10 > v2->f0x18_f32)) {
            xmm0 = (uint128_t)as_u32(v10);
            return __regs(  v3,   xmm0);
        }
        xmm0 = (uint128_t)as_u32(v10);
        break;
    case 2:
        if ((a1->f0x350_8 & 4) != 0) {
            return __regs(  v3,   xmm0);
        }
        if (!(0.25f >= a1->f0x48_f32)) {
            xmm0 = 0x3e800000;
            return __regs(  v3,   xmm0);
        }
        *(uint64_u *)local_3bb8 = 0;
        *(uint32_u *)&local_3bb8[8] = 3;
        *(uint8_t *)&local_3bb8[28] = 0;
        *(uint64_u *)&local_3bb8[16] = 0xffffffff00000000;
        *(uint32_u *)local_3b98 = 3;
        *(uint32_u *)&local_3bb8[24] = 0x41a00000;
        *(uint64_u *)&local_3b98[4] = 0x3f40000000000000;
        v3 = ((int32_t (*)(FD_ANYARGS))sub_1418cdd00)(a1, local_3b98, local_3bb8, 0,   &xmm0);
        if ((uint8_t)v3 == 0) {
            return __regs(  v3,   xmm0);
        }
        v11 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v12 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699460 *)((struct class_146699460 *)local_3b98))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v12)) + ((uint64_t)*(uint8_t *)(((char *)(v12)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v11);
        v13 = (uint8_t)((struct class_146698b60 *)((struct class_146698b60 *)local_3b98))->vf63();
        ((void (*)(FD_ANYARGS))sub_14182bfa0)(a1->f0x10_64, v13,   &xmm0);
        a1->f0x61_8 = v13;
        a1->f0x62_8 = a1->f0x62_8 | 2;
        *(ptr_u *)local_3b98 = (void *)&g_146696f80;
        ((uint64_t (*)(FD_ANYARGS))sub_144e2aa90)(local_3b88,   &v3);
        return __regs(  v3,   xmm0);
    default:
        __indirect_jump(__undef64(),   v3,   a1,   a2,   a1,   v2,   g_14676ec00,   r9);
    }
    a1->f0x61_8 = 4;
    a1->f0x62_8 = a1->f0x62_8 & 0xfd;
    return __regs(  v3,   xmm0);
}
