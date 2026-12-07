#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/RpNbW.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_140396330.h"
#include "americas/src/sub_story/game/audio/audio_1405e6330.h"
#include "americas/src/sub_story/game/animation/animation_1405e6e20.h"
#include "americas/src/sub_story/game/control/control_1406f9820.h"
#include "americas/src/sub_story/game/animation/urgentAnimationCount.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_14630d860__vf1(uint64_t a1, struct s_140cfea70_1 *a2)
{
    if ((int32_t)a2->f0x18_32 < 0) {
        return;
    }
    sub_140cfee80(a2); return;
}

void class_1463a2070::vf1()
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = this->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x10_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            VCALL(v5, 1)(v5);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return;
}

void class_1463adaa0::vf1(struct s_140163360_0 *a2)
{
    sub_1405e6e20(a2, ((char *)((void *)this)) + 8, *(uint32_u *)&g_14ab46358); return;
}

void class_1463a21d0::vf1(struct s_140163360_0 *a2)
{
    uint128_t v1, v2, v3, v4, v5;

    ((void (*)(FD_ANYARGS))sub_1405e6470)(a2, ((char *)((void *)this)) + 48,   &v1);
    ((void (*)(FD_ANYARGS))sub_1405e6470)(a2, ((char *)((void *)this)) + 44,   &v2);
    ((void (*)(FD_ANYARGS))sub_1405e6470)(a2, ((char *)((void *)this)) + 40,   &v3);
    ((void (*)(FD_ANYARGS))sub_1405e6470)(a2, ((char *)((void *)this)) + 36,   &v4);
    ((void (*)(FD_ANYARGS))sub_1405e6470)(a2, ((char *)((void *)this)) + 32,   &v5);
    sub_1405e6e20(a2, ((char *)((void *)this)) + 8, insert128(v1, as_u32(f32_fma(f32_min_x86(f32_max_x86((as_f32((uint32_t)v5) - as_f32((uint32_t)v4)) / (as_f32((uint32_t)v3) - as_f32((uint32_t)v4)), 0.0f), 1.0f), as_f32((uint32_t)v1) - as_f32((uint32_t)v2), as_f32((uint32_t)v2))), 0, 32)); return;
}

int32_t sub_140cfebc0(uint64_t a1)
{
    v256_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint64_t v18;
    uint32_t v19;

    if (__builtin_expect(!!(*(int32_u *)&g_148565e98 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_148565e98);
        a1 = (uint32_t)a1;
        if (*(uint32_u *)&g_148565e98 == -1) {
            v1 = *(v256_t *)&g_14616f000;
            *(v256_u *)g_148565a60 = *(v256_t *)&g_14616efe0;
            v2 = *(v256_t *)&g_14616f020;
            *(v256_u *)&g_148565a80 = v1;
            *(v256_u *)&g_148565aa0 = v2;
            v3 = *(v256_t *)&g_14616f060;
            *(v256_u *)&g_148565ac0 = *(v256_t *)&g_14616f040;
            *(v256_u *)&g_148565ae0 = v3;
            v4 = *(v256_t *)&g_14616f0a0;
            *(v256_u *)&g_148565b00 = *(v256_t *)&g_14616f080;
            v5 = *(v256_t *)&g_14616f0e0;
            *(v256_u *)&g_148565b20 = v4;
            *(v256_u *)&g_148565b40 = *(v256_t *)&g_14616f0c0;
            *(v256_u *)&g_148565b60 = v5;
            v6 = *(v256_t *)&g_14616f120;
            *(v256_u *)&g_148565b80 = *(v256_t *)&g_14616f100;
            v7 = *(v256_t *)&g_14616f160;
            *(v256_u *)&g_148565ba0 = v6;
            *(v256_u *)&g_148565bc0 = *(v256_t *)&g_14616f140;
            *(v256_u *)&g_148565be0 = v7;
            v8 = *(v256_t *)&g_14616f1a0;
            *(v256_u *)&g_148565c00 = *(v256_t *)&g_14616f180;
            v9 = *(v256_t *)&g_14616f1e0;
            *(v256_u *)&g_148565c20 = v8;
            *(v256_u *)&g_148565c40 = *(v256_t *)&g_14616f1c0;
            *(v256_u *)&g_148565c60 = v9;
            v10 = *(v256_t *)&g_14616f220;
            *(v256_u *)&g_148565c80 = *(v256_t *)&g_14616f200;
            v11 = *(v256_t *)&g_14616f260;
            *(v256_u *)&g_148565ca0 = v10;
            *(v256_u *)&g_148565cc0 = *(v256_t *)&g_14616f240;
            *(v256_u *)&g_148565ce0 = v11;
            v12 = *(v256_t *)&g_14616f2a0;
            *(v256_u *)&g_148565d00 = *(v256_t *)&g_14616f280;
            v13 = *(v256_t *)&g_14616f2e0;
            *(v256_u *)&g_148565d20 = v12;
            *(v256_u *)&g_148565d40 = *(v256_t *)&g_14616f2c0;
            *(v256_u *)&g_148565d60 = v13;
            v14 = *(v256_t *)&g_14616f320;
            *(v256_u *)&g_148565d80 = *(v256_t *)&g_14616f300;
            v15 = *(v256_t *)&g_14616f360;
            *(v256_u *)&g_148565da0 = v14;
            *(v256_u *)&g_148565dc0 = *(v256_t *)&g_14616f340;
            *(v256_u *)&g_148565de0 = v15;
            v16 = *(v256_t *)&g_14616f3a0;
            *(v256_u *)&g_148565e00 = *(v256_t *)&g_14616f380;
            v17 = *(v256_t *)&g_14616f3e0;
            *(v256_u *)&g_148565e20 = v16;
            *(v256_u *)&g_148565e40 = *(v256_t *)&g_14616f3c0;
            *(v256_u *)&g_148565e60 = v17;
            *(uint64_u *)&g_148565e80 = 0x85c30c7ed0;
            *(uint64_u *)(((char *)((void *)&g_148565e80)) + 8) = 0x86f67067ef;
            *(uint64_u *)&g_148565e90 = 0x7d96c4c86;
            sub_1455db934(&g_148565e98);
        }
    }
    v18 = 0;
    for (;;) {
        if (__builtin_expect(!!(*(uint32_u *)(g_148565a60 + v18) == (uint32_t)a1), 0)) {
            v19 = *(uint32_u *)(g_148565a64 + v18);
            break;
        }
        if (__builtin_expect(!!(v18 == 1072), 1)) {
            v19 = 0xffffffff;
            break;
        }
        v18 = v18 + 8;
    }
    return v19;
}

void sub_140cfee80(struct s_140cfee80_0 *a1)
{
    struct s_140cfee80_32 *v1;
    uint32_t v2;
    void *v3;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_147bc5dd8));
    v2 = a1->f0x18_32 & 0xffffff;
    v3 = (void *)v1->f0x0_64;
    if (__builtin_expect(!!(((v3 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & v1->f0x30_32) != 0)) == 0), 0)) {
        sub_142a52be0(((struct s_1407cd800_0 *)(((char *)(v3)) + v2 * v1->f0x8_32)), ((struct s_14052fd40_0 *)(a1))); return;
    }
    return;
}
