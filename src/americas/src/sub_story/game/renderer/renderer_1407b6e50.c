#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6fd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1407b6e50(void)
{
    uint8_t v1;
    uint64_t v2, v4, v5, v7, v8;
    struct s_1407b6e50_35 *v3;
    uint16_t v6, v9;

    sub_1407b6fa0();
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)&g_146b17c32;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = *(ptr_u *)v2;
    if (v3->f0x1236c_8 != v1) {
        v3->f0x1236c_8 = v1;
        v4 = v3->f0x12520_64;
        if (__builtin_expect(!!(v3->f0x123ec_8 == v1), 0)) {
            v5 = v4 & 0xfffffffffff7ffff;
        } else {
            v5 = v4 | 0x80000;
        }
        v3->f0x12520_64 = v5;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v6 = *(uint16_u *)&g_146b17c30;
    if (v3->f0x1236e_16 != v6) {
        v3->f0x1236e_16 = v6;
        v7 = v3->f0x12520_64;
        if (__builtin_expect(!!(v3->f0x123ee_16 == v6), 0)) {
            v8 = v7 & 0xffffffffffefffff;
        } else {
            v8 = v7 | 0x100000;
        }
        v3->f0x12520_64 = v8;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v9 = *(uint16_u *)&g_149dd6f42;
    if (v3->f0x12378_16 != v9) {
        v3->f0x12378_16 = v9;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    return;
}

void sub_1407b6fa0(void)
{
    sub_1407b6fb0(); return;
}

void sub_1407b6fb0(void)
{
    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2552) = 1;
    sub_1407b6fd0(); return;
}
