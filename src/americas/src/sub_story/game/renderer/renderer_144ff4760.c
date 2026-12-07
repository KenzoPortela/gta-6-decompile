#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140139a50.h"
#include "americas/src/sub_story/game/physics/physics_140139bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140139fa0.h"
#include "americas/src/sub_story/game/system/system_144ebd630.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144ff4760(struct s_140139bb0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint32_t a8)
{
    uint32_t v1, v2, v4, v5, v7;
    struct s_144ff4760_32 *v3;
    uint64_t v6;
    uint32_t local_44;

    v1 = a5;
    v2 = a6;
    v3 = (struct s_144ff4760_32 *)a7;
    v4 = a8;
    v5 = (uint32_t)sub_144ebe510();
    if (__builtin_expect(!!(v5 <= 6), 1)) {
        if (((uint32_t)76 >> (v5 & 0x1f)) & 1) {
            ((void (*)(FD_ANYARGS))sub_144ff48a0)(76);
            v6 = a4;
            local_44 = a4;
            v7 = v3->f0x48_32;
            v3->f0x48_16 = v7 | 8;
            sub_140139bb0(a1, a2, a3, v6, v1, v2, v3, v4);
            v3->f0x48_16 = v7;
            sub_144ff4900();
            sub_144ff48c0();
            sub_144ff4880();
            sub_140139bb0(a1, a2, a3, v6, v1, v2, v3, v4);
            sub_144ff49b0();
            sub_144ff4930(); return;
        }
    }
    sub_144ff48c0();
    sub_140139bb0(a1, a2, a3, a4, v1, v2, v3, v4);
    sub_144ff4930(); return;
}

void sub_144ff4880(void)
{
    struct s_144ff4880_33 *v1;

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v1->f0x960_64 = 0;
    v1->f0x968_8 = 1;
    return;
}

void sub_144ff48a0(void)
{
    struct s_144ff48a0_33 *v1;

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v1->f0x958_32 = 0;
    v1->f0x95c_16 = 256;
    return;
}

void sub_144ff48c0(void)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2208;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 2;
    return;
}

void sub_144ff4900(void)
{
    sub_140139fa0();
    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2397) = 0;
    return;
}

void sub_144ff4930(void)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2208) & 8) != 0) {
        sub_140139a50();
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2208;
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0xfd;
    return;
}

void sub_144ff49b0(void)
{
    struct s_144ff49b0_33 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v2 = v1->f0x960_32 + v1->f0x964_32;
    v1->f0x960_32 = v2;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        v1->f0x968_8 = 0;
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v1->f0x968_8 = 0;
        return;
    }
    sub_1455db994();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    v1->f0x968_8 = 0;
    return;
}
