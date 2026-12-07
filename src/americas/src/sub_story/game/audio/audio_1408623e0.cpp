#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1408623e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140071cf0.h"
#include "americas/src/sub_story/game/audio/audio_140077240.h"
#include "americas/src/sub_story/game/network/network_140862600.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1408623e0_1 *class_14652c420::vf22(struct s_1408623e0_1 *a2, struct s_140862410_2 *a3)
{
    uint32_t v1;

    ((struct class_14652c220 *)((struct class_14652c220 *)this))->vf22(a2, a3);
    v1 = this->f0x2c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        a2->f0x44_32 = v1;
    }
    return a2;
}

struct s_1408623e0_1 *class_14652c220::vf22(struct s_1408623e0_1 *a2, struct s_140862410_2 *a3)
{
    void *v1, *v4, *v7;
    uint64_t v2, v8, v11, v12, v15;
    struct s_140862410_38 *v3;
    struct s_140862600_1 *v5;
    struct s_140862410_34 *v6;
    uint128_t v9, v16;
    uint32_t v10, v13, v14, v18, v19;
    struct s_140862410_35 *v17;
    struct s_140862410_36 *v20;
    uint8_t local_88[72];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 5192;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            a2->f0x0_64 = 0;
            a2->f0x8_32 = 0;
            *(uint128_t *)&a2->f0x10_64 = 0;
            *(uint128_u *)(((char *)((void *)a2)) + 28) = 0;
            if (v3->f0x8_8 != 0) goto L_b3;
            sub_1455db994();
            goto L_b3;
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    }
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    *(uint128_t *)&a2->f0x10_64 = 0;
    *(uint128_u *)(((char *)((void *)a2)) + 28) = 0;
L_b3:
    if (__builtin_expect(!!(*(uint64_u *)v2 == 0), 0)) {
        a2->f0x2c_32 = 0;
    }
    a2->f0x44_32 = 0;
    v4 = ((char *)((void *)a2)) + 48;
    v5 = (struct s_140862600_1 *)sub_1408625e0(a3->f0x30_32);
    if (v5 != NULL) {
        v6 = (struct s_140862410_34 *)a3->f0x38_64;
        v7 = ((char *)((void *)a2)) + 24;
        if (v6 == NULL) {
            v8 = 0xffffffff;
        } else {
            v8 = v6->f0x1c_32;
        }
        sub_140862600(((struct s_140862600_0 *)(local_88)), v5, v8, a3->f0x50_32);
        v9 = *(uint128_u *)&local_88[24];
        v10 = *(uint32_u *)local_88;
        v11 = *(uint64_u *)&local_88[4];
        v12 = *(uint64_u *)&local_88[16];
        v13 = *(uint32_u *)&local_88[40];
        v14 = *(uint32_u *)&local_88[44];
        a2->f0x0_32 = v10;
        a2->f0x4_64 = v11;
        a2->f0x10_64 = v12;
        v15 = *(uint64_u *)&local_88[64];
        a2->f0x28_32 = v13;
        *(uint128_u *)v7 = v9;
        v16 = *(uint128_t *)&local_88[48];
        a2->f0x2c_32 = v14;
        a2->f0x40_64 = v15;
        *(uint128_t *)v4 = v16;
        v17 = (struct s_140862410_35 *)this->f0x60_64;
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144eba540)(v17->f0x70_32, (uint8_t)v13)   == 0) {
            v18 = v10;
        } else {
            v19 = v10 | 0x100000;
            a2->f0x0_32 = v19;
            v18 = v19;
        }
        v20 = (struct s_140862410_36 *)v17->f0x18_64;
        if (v20 != NULL && v20->f0x62_8 == 1) {
            a2->f0x0_32 = v18 | 0x10000000;
        }
    }
    a2->f0x40_8 = 1;
    *(uint128_t *)v4 = *(uint128_t *)(((char *)((void *)this)) + 16);
    return a2;
}

uint64_t sub_1408625e0(uint32_t a1)
{
    if (__builtin_expect(!!((~a1 & 0x3fffff) != 0), 0)) {
        return ((uint64_t)(sub_144e929d0(a1)));
    }
    return 0;
}
