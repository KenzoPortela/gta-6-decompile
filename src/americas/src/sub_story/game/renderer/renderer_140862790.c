#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140862790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140862790(struct s_140862790_0 *a1)
{
    struct s_140862790_34 *v1;
    struct s_140862790_35 *v2;
    uint8_t v3;
    uint64_t v4, v6;
    struct s_140862790_36 *v5;
    void *v7;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v2 = (struct s_140862790_35 *)v1->f0x12a8_64;
    v3 = v1->f0x9f8_8;
    if (v3 != 1 || v1->f0x9f0_64 != (uint64_t)a1) {
        v4 = a1->f0x10_64;
        if (v2->f0x12320_64 != v4) {
            v2->f0x12320_64 = v4;
            v2->f0x12522_8 = v2->f0x12522_8 | 0x80;
        }
        v5 = (struct s_140862790_36 *)a1->f0x8_64;
        v6 = (uint32_t)v5->f0xc_16 & 0xfff;
        if (v2->f0x12420_64 != (uint64_t)v5 || v2->f0x12538_64 != v6) {
            v2->f0x12420_64 = (uint64_t)v5;
            v2->f0x12538_64 = v6;
            v2->f0x12523_8 = v2->f0x12523_8 | 0x20;
        }
        v2->f0x12530_32 = 1;
        if (v3 != 0) {
            v1->f0x9f0_64 = (uint64_t)a1;
        }
    }
    if (v2->f0x1237d_8 != 5) {
        v2->f0x1237d_8 = 5;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123fd_8 != 5) << 18) | (v2->f0x12520_64 & 0xfffffffffffbffff);
    }
    sub_14517acc0(v2, a1->f0x0_32, 0);
    if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e88f60(v2) == 0), 1)) {
        return;
    }
    v7 = (void *)v2->f0x12198_64;
    while ((*(uint32_u *)v7 & 0xe000000) != 0x2000000) {
        sub_140037a50(v7, 0, 1);
    }
    sub_140056cb0(v2, __noarg, __noarg); return;
}
