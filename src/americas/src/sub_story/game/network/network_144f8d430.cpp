#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144f8d430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140038380.h"
#include "americas/src/sub_story/game/renderer/renderer_14003e7a0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_14011e390.h"
#include "americas/src/sub_story/game/audio/audio_140178270.h"
#include "americas/src/sub_story/game/audio/audio_140178430.h"
#include "americas/src/sub_story/game/renderer/renderer_140a1f6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1438a2e80.h"
#include "americas/src/sub_story/game/network/network_144f8d920.h"
#include "americas/src/sub_story/game/peds/peds_145030740.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"
#include "americas/src/sub_story/game/peds/peds_1455cc220.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_146514850::sub_144f8d430(struct class_1466236a0 *a2, uint16_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint8_t a9, uint64_t a10, uint32_t a11)
{
    uint64_t v1, v5, v7, v16, v17, v19, v21, v22, v23, v24, v26, v27, v31, v33, v34, v35, v36;
    uint32_t v2, v3, v18, v20, v25, v29, v32;
    struct s_144f8d430_33 *v4;
    void *v6, *v15;
    struct class_146514850 *v8;
    uint8_t v9, v11, v13, v28;
    struct s_144f8d430_37 *v10;
    struct s_144f8d430_35 *v12;
    struct s_144f8d430_40 *v14;
    uint16_t v30;
    uint8_t local_108[8];
    uint8_t local_100[8];
    uint64_t local_f8;
    uint32_t local_ec;
    uint8_t local_e5;
    uint8_t local_e4;
    uint8_t local_e3;
    uint8_t local_e2[10];
    uint8_t local_d8[40];
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint8_t local_98[88];

    v1 = a10;
    v2 = a8;
    v3 = a7;
    *(uint16_u *)local_e2 = 0;
    local_e3 = a4;
    if (a3 > 6) {
        return;
    }
    v4 = ((struct s_140040120_33 *)(*(ptr_u *)(((char *)((void *)a2)) + ((uint64_t)v3 << 3) + 80)));
    if (v4->f0x8_16 <= a3) {
        return;
    }
    v5 = *(uint64_u *)(v4->f0x0_64 + ((uint64_t)a3 << 3));
    if (v5 == 0) {
        return;
    }
    local_ec = v2;
    v6 = (void *)(uint64_t)this->vt;
    *(uint64_u *)&local_d8[24] = v5;
    v7 = *(uint64_u *)(((char *)(v6)) + 104);
    if (v7 != (uint64_t)sub_14503f490) {
        if (((uint32_t (*)(FD_ANYARGS))((fn_t)v7))(this)   == 0) {
            v8 = this;
        } else {
            v8 = NULL;
        }
    } else {
        v8 = this;
    }
    local_b0 = (uint64_t)v8;
    v9 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (v9 == 0) {
        sub_1455db994();
        v10 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v11 = v10->f0x8_8;
    } else {
        v11 = v9;
    }
    v12 = ((struct s_144f8d430_35 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    *(uint64_u *)&local_e2[2] = v1;
    if (v12->f0xa34_8 != 0) {
        v13 = 1;
    } else {
        if (v11 == 0) {
            sub_1455db994();
            v14 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v11 = v14->f0x8_8;
        }
        v13 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2752) == 5;
    }
    local_e4 = v13;
    if (v11 == 0) {
        sub_1455db994();
    }
    v15 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint64_u *)&local_d8[32] = v3;
    if (*(uint64_u *)(*(uint64_u *)v15 + 4328) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v15)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v16 = a6;
    v17 = a5;
    local_e5 = 0;
    sub_144f8d920(a3);
    if ((this->f0x5d_8 & 2) != 0) {
        v18 = a11;
        if (v13 == 0) {
            if (a4 == 0) {
                sub_145030740(a2, local_ec, v3, v18, *(uint64_u *)&local_e2[2]);
                sub_144f8d920(0xffffffff);
                return;
            }
            v19 = *(uint64_u *)&local_e2[2];
            v20 = local_ec;
            *(uint64_u *)local_98 = v17;
            *(uint64_u *)&local_98[8] = v16;
            sub_140178270(a2, ((struct s_140095400_0 *)(local_98)), v20, v3, v18, v19);
            sub_144f8d920(0xffffffff);
            return;
        }
        *(uint64_u *)local_d8 = v17;
        *(uint32_u *)&local_98[16] = 0;
        *(uint32_u *)&local_98[8] = 1;
        *(uint64_u *)&local_d8[8] = v16;
        *(ptr_u *)local_98 = (void *)&g_1465164c0;
        *(uint32_u *)&local_98[24] = v18;
        if (a4 == 0) {
            v21 = *(uint64_u *)&local_e2[2];
            *(uint32_u *)local_108 = v3;
            *(uint64_u *)local_100 = v21;
            v22 = (uint64_t)local_d8;
            v23 = (uint64_t)local_98;
            sub_140178430(a2, ((struct s_140095400_0 *)(v22)), ((struct s_140014c20_0 *)(v23)), local_ec, *(uint64_u *)local_108, *(uint64_u *)local_100);
            sub_144f8d920(0xffffffff);
            return;
        }
        v24 = *(uint64_u *)&local_e2[2];
        v25 = local_ec;
        *(uint32_u *)local_100 = v3;
        local_f8 = v24;
        v26 = (uint64_t)local_d8;
        v27 = (uint64_t)local_98;
    } else {
        v28 = a9;
        *(ptr_u *)local_98 = &local_e4;
        *(uint64_u *)&local_98[8] = v17;
        *(uint64_u *)&local_98[16] = v16;
        *(ptr_u *)&local_98[24] = &local_e3;
        *(ptr_u *)&local_98[32] = a2;
        *(ptr_u *)&local_98[40] = &a8;
        *(ptr_u *)&local_98[48] = &a7;
        *(ptr_u *)&local_98[56] = local_e2;
        *(ptr_u *)&local_98[64] = &a10;
        *(ptr_u *)&local_98[72] = &local_e5;
        *(ptr_u *)&local_98[80] = &local_b0;
        if (v28 != 0) {
            v29 = *(uint32_u *)(((char *)((void *)a2)) + (*(uint64_u *)&local_d8[32] << 2) + 128) & local_ec;
            if ((((uint8_t)v29 == 0) | (v29 < 256)) != 0 || ((local_ec >> 8) & *(uint8_t *)(*(uint64_u *)&local_d8[24] + 52)) == 0) {
                sub_144f8d920(0xffffffff);
                return;
            }
            v30 = *(uint16_u *)(*(uint64_u *)&local_d8[24] + 54);
            if (v30 == 0) {
                sub_144f8d920(0xffffffff);
                return;
            }
            v31 = (uint32_t)v30 + 1;
            do {
                sub_1455cc220((uint32_t)(v31 - 2));
                sub_1438a4980(((struct s_1438a4980_0 *)(local_98)));
                sub_1455cc220(0xffffffff);
                v32 = (uint32_t)v31 - 1;
                v31 = v32;
            } while (v32 > 1);
            sub_144f8d920(0xffffffff);
            return;
        }
        if (v13 == 0) {
            v33 = *(uint64_u *)&local_e2[2];
            if (a4 == 0) {
                VCALL(a2, 2)(a2, v17, v16, local_ec, v3, 0, v33);
                sub_144f8d920(0xffffffff);
                return;
            }
            *(uint64_u *)local_d8 = v17;
            *(uint64_u *)&local_d8[8] = v16;
            VCALL(a2, 3)(a2, local_d8, local_ec, v3, 0, v33);
            sub_144f8d920(0xffffffff);
            return;
        }
        *(uint64_u *)local_a8 = v17;
        *(uint64_u *)&local_a8[8] = v16;
        *(ptr_u *)local_d8 = (void *)&g_1465164e0;
        v34 = *(uint64_u *)&local_e2[2];
        *(uint32_u *)&local_d8[16] = 0;
        *(uint32_u *)&local_d8[8] = 1;
        if (a4 == 0) {
            *(uint64_u *)local_100 = v34;
            *(uint32_u *)local_108 = v3;
            v35 = (uint64_t)local_a8;
            v36 = (uint64_t)local_d8;
            sub_140178430(a2, ((struct s_140095400_0 *)(v35)), ((struct s_140014c20_0 *)(v36)), local_ec, *(uint64_u *)local_108, *(uint64_u *)local_100);
            sub_144f8d920(0xffffffff);
            return;
        }
        v25 = local_ec;
        local_f8 = v34;
        *(uint32_u *)local_100 = v3;
        v26 = (uint64_t)local_a8;
        v27 = (uint64_t)local_d8;
    }
    sub_140038380(a2, v26, 1, v27, v25, *(uint64_u *)local_100, local_f8);
    sub_144f8d920(0xffffffff);
    return;
}
