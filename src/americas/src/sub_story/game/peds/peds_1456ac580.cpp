#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456ac580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/stats/stats_140bb91d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f620.h"
#include "americas/src/sub_story/game/stats/FileIdx.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_146536fc0::vf3()
{
    struct s_1456ac580_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;

    v1 = (struct s_1456ac580_32 *)this->f0x8_64;
    this->f0x1c_32 = f32_to_i64_trunc(v1->f0x934_f32 * 1000.0f);
    v2 = v1->f0x43c_32;
    if (v2 == 10) {
        if ((v1->f0x495_8 & 1) != 0) {
            v3 = 0xe18018b8;
            goto L_b2;
        }
    }
    if (__builtin_expect(!!((v1->f0x496_8 & 0x40) != 0), 1)) {
        v3 = 0x15c1fcd7;
    } else if (v1->f0xe68_32 == 2) {
        v3 = 0x5904b4e;
    } else if (v2 != 9) {
        v3 = 0xe0cb1849;
    } else {
        v4 = v1->f0xad8_32;
        v3 = v4 < (uint32_t)((int32_t (*)(FD_ANYARGS))sub_145228e90)(v1->f0x497_8, 73)   ? (uint32_t)0x22ba916e : 0xe0cb1849;
    }
L_b2:
    this->f0x18_32 = v3;
    v5 = ((char *)((void *)this)) + 16;
    this->sub_1456ac6a0();
    sub_1456ac630(((struct s_1456ac630_0 *)(v5))); return;
}

void sub_1456ac630(struct s_1456ac630_0 *a1)
{
    uint8_t local_b8[152];

    ((struct class_146203e40 *)((struct class_146203e40 *)local_b8))->ctor(((char *)((void *)a1)) + 60, a1->f0x38_32, a1->f0x0_32, a1->f0x4_32, a1->f0x8_32, a1->f0xc_32, a1->f0x10_32, ((uint64_t)(((char *)((void *)a1)) + 28)), a1->f0x18_32, a1->f0x30_32);
    sub_140bb9650(local_b8);
    return;
}

void class_146536fc0::sub_1456ac6a0()
{
    struct s_1456ac6a0_32 *v1;
    struct s_1456ac6a0_33 *v2;
    int32_t v3;
    uint32_t v4, v6, v8, v9, v10;
    uint64_t v5, v7;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return;
    }
    this->f0x28_32 = 0;
    v2 = (struct s_1456ac6a0_33 *)sub_1450a16e0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x2c4_32;
    if (v3 < 1) {
        return;
    }
    v4 = this->f0x24_32;
    v5 = 0;
    v6 = 0;
    do {
        if ((uint32_t)v5 == v4) break;
        v7 = ((uint64_t)(sub_1407abda0(((void *)(v2->f0x2c8_64)), v6)));
        if (v7 != 0) {
            v8 = *(uint32_u *)v7;
            v9 = v5 + 1;
            this->f0x28_32 = v9;
            *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)(uint32_t)v5 << 2) + 44) = v8;
            v5 = v9;
        }
        v10 = v6 + 1;
        v6 = v10;
    } while ((uint32_t)v3 != v6);
    return;
}

struct class_146203e40 *class_146203e40::ctor(void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint32_t a10, uint32_t a11)
{
    void *v1;
    uint32_t v2, v3, v4, v5, v6, v7;
    uint64_t v8, v9, v10, v11, v12, v13;

    v1 = (void *)a9;
    v2 = a11;
    v3 = a5;
    v4 = a6;
    v5 = a7;
    v6 = a8;
    v7 = a10;
    ((struct class_1463973c0 *)((struct class_1463973c0 *)this))->ctor();
    this->vt = ((struct class_146203e40_vtbl *)((void *)&g_146203e40));
    this->f0x54_32 = 0;
    this->f0x58_32 = a4;
    this->f0x5c_32 = v3;
    this->f0x60_32 = v4;
    this->f0x64_32 = v5;
    this->f0x68_32 = v6;
    this->f0x80_32 = 0;
    this->f0x84_32 = v2;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v8 = a3 < 5 ? (uint64_t)a3 : 5;
        v9 = 0;
        for (;;) {
            v10 = v9 << 2;
            *(uint32_u *)(((char *)((void *)this)) + v10 + 64) = *(uint32_u *)(((char *)(a2)) + v10);
            this->f0x54_32 = this->f0x54_32 + 1;
            v9 = v9 + 1;
            if (v8 == v9) break;
        }
    }
    if (__builtin_expect(!!(v7 != 0), 1)) {
        v11 = v7 < 5 ? v7 : 5;
        v12 = 0;
        do {
            v13 = v12 << 2;
            *(uint32_u *)(((char *)((void *)this)) + v13 + 108) = *(uint32_u *)(((char *)(v1)) + v13);
            this->f0x80_32 = this->f0x80_32 + 1;
            v12 = v12 + 1;
        } while (v11 != v12);
    }
    return this;
}
