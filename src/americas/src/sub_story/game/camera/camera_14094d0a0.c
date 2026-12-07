#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14094d0a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/renderer/renderer_1439b1210.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14094d0a0(struct s_14094d0a0_0 *a1, void *a2)
{
    void *v1;
    uint128_t v2;
    uint32_t v3;
    uint64_t v4, v5, v6, v7;
    uint32_t local_35c;
    uint128_t local_358;
    uint128_t local_348;
    uint64_t local_330;
    uint8_t local_319[89];
    uint8_t local_2b1[89];
    uint8_t local_258[104];

    v1 = (void *)a1 + 48;
    v2 = *(uint128_t *)v1;
    v3 = a1->f0x44_32;
    local_348 = v2;
    local_358 = *(uint128_t *)a2;
    if (__builtin_expect(!!((uint8_t)sub_14094d260(&local_348, v3, &local_358) == 0), 1)) {
        return;
    }
    local_35c = 0x7f7fffff;
    a1->f0x40_32 = 0;
    a1->f0x0_64 = 8;
    *(v256_u *)local_258 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_258[32] = *(uint128_t *)a2;
    *(uint64_u *)&local_258[48] = 0;
    *(uint8_t *)&local_258[56] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v4 = *(uint64_u *)&g_14ab772b0;
    *(uint32_u *)&local_258[88] = 109;
    *(uint128_u *)&local_258[72] = 0;
    *(uint128_u *)&local_258[60] = 0;
    *(uint32_u *)&local_258[72] = 0x100000;
    *(uint32_u *)&local_258[92] = 2;
    local_330 = (uint64_t)&g_1466dea50;
    v5 = (uint64_t)local_319 & 0xfffffffffffffff0;
    *(uint64_u *)&local_258[96] = v4;
    if (v5 != 0) {
        *(ptr_u *)v5 = a1;
        *(ptr_u *)(v5 + 8) = (void *)a1 + 64;
        *(ptr_u *)(v5 + 16) = &local_35c;
    }
    *(ptr_u *)&local_319[73] = (void *)sub_141b7b630;
    *(ptr_u *)&local_319[65] = (void *)sub_1439b4000;
    *(ptr_u *)&local_319[81] = (void *)sub_140004380;
    *(uint128_u *)&local_2b1[65] = 0;
    *(uint64_u *)&local_2b1[81] = 0;
    sub_145024b40(local_258, &local_330);
    *(uint128_t *)v1 = *(uint128_t *)a2;
    a1->f0x44_32 = *(uint32_u *)&g_14abbef40;
    local_330 = (uint64_t)&g_1466dea50;
    v6 = *(uint64_u *)&local_2b1[81];
    if (v6 != 0) {
        ((fn_t)v6)((uint64_t)local_2b1 & 0xfffffffffffffff0);
    }
    v7 = *(uint64_u *)&local_319[81];
    if (__builtin_expect(!!(v7 != 0), 0)) {
        ((fn_t)v7)(v5);
    }
    return;
}

int32_t sub_14094d260(void *a1, uint32_t a2, void *a3)
{
    uint64_t rbx;
    uint32_t v1, v4;
    uint128_t v2, v3, v5, v6, v8;
    float v7;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (a2 != 0) {
        v2 = *(uint128_t *)a3;
        v3 = *(uint128_t *)a1;
        v4 = *(uint32_u *)&g_14ab65ce8;
        if (v4 != 0) {
            if ((uint8_t)sub_144e3f250(a2, v4) != 0) {
                return v1;
            }
        }
        v5 = v_fsub32x4(v2, v3);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = *(float_u *)&g_149099690;
        v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v1 = (rbx & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > v7 * v7);
    }
    return v1;
}
