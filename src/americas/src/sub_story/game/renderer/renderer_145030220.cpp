#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145030220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140038380.h"
#include "americas/src/sub_story/game/renderer/renderer_14003e7a0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_14011e390.h"
#include "americas/src/sub_story/game/audio/audio_140178270.h"
#include "americas/src/sub_story/game/audio/audio_140178410.h"
#include "americas/src/sub_story/game/audio/audio_140178430.h"
#include "americas/src/sub_story/game/renderer/renderer_140a1f6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1438a2e80.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47bd0.h"
#include "americas/src/sub_story/game/network/network_144f8d920.h"
#include "americas/src/sub_story/game/peds/peds_145030740.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"
#include "americas/src/sub_story/game/audio/audio_14528f2e0.h"
#include "americas/src/sub_story/game/peds/peds_1455cc220.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_146514850::sub_145030220(struct class_1466236a0 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint64_t a9, uint32_t a10)
{
    uint64_t rbp;
    uint64_t v1, v4, v13, v16, v17, v18, v19, v24, v27;
    uint32_t v2, v3, v14, v21, v28, v29;
    struct class_146514850 *v5;
    bool v6;
    uint8_t v7, v9, v10, v20;
    struct s_145030220_36 *v8;
    struct s_145030220_37 *v11;
    void *v12;
    int32_t v15, v30;
    struct s_145030220_38 *v22;
    uint16_t v23, v26;
    struct s_145030220_39 *v25;
    uint8_t local_f8[8];
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint8_t local_d5;
    uint8_t local_d4;
    uint8_t local_d3;
    uint16_t local_d2;
    uint8_t local_d0[20];
    uint64_t local_b8;
    uint8_t local_b0[16];
    uint8_t local_a0[96];

    v1 = a9;
    v2 = a7;
    v3 = a6;
    local_d2 = 0;
    local_d3 = a3;
    v4 = (uint64_t)this->vt->vf13__purecall;
    if (v4 == (uint64_t)sub_14503f490) {
        v5 = this;
    } else {
        v6 = v4 == (uint64_t)sub_144f480d0;
        if (((v4 == (uint64_t)sub_14528f750) | v6) != 0) {
            v5 = NULL;
        } else {
            a3 = (uint32_t)a3;
            if (((uint32_t (*)(FD_ANYARGS))((fn_t)v4))(this, v6)   == 0) {
                rbp = a3;
                v5 = this;
            } else {
                rbp = a3;
                v5 = NULL;
            }
        }
    }
    local_b8 = (uint64_t)v5;
    v7 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (v7 == 0) {
        a3 = (uint32_t)a3;
        sub_1455db994();
        v8 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v9 = v8->f0x8_8;
        rbp = a3;
    } else {
        v9 = v7;
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2612) != 0) {
        v10 = 1;
    } else {
        if (v9 == 0) {
            rbp = (uint32_t)a3;
            sub_1455db994();
            v11 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v9 = v11->f0x8_8;
            a3 = rbp;
        }
        v10 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2752) == 5;
    }
    local_d4 = v10;
    if (v9 == 0) {
        sub_1455db994();
        a3 = (uint32_t)a3;
    }
    v12 = (void *)*(uint64_t __seg_gs *)0x58;
    if (*(uint64_u *)(*(uint64_u *)v12 + 4328) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v12)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            a3 = (uint32_t)a3;
        }
    }
    local_d5 = 0;
    v13 = a5;
    if ((this->f0x5d_8 & 2) != 0) {
        v14 = a10;
        if (v10 == 0) {
            if ((uint8_t)a3 == 0) {
                sub_145030740(a2, v2, v3, v14, v1);
                return;
            }
            *(uint64_u *)local_a0 = a4;
            *(uint64_u *)&local_a0[8] = v13;
            sub_140178270(a2, ((struct s_140095400_0 *)(local_a0)), v2, v3, v14, v1);
            return;
        }
        *(uint64_u *)local_d0 = a4;
        *(uint32_u *)&local_a0[16] = 0;
        *(uint32_u *)&local_a0[8] = 1;
        *(uint64_u *)&local_d0[8] = v13;
        *(ptr_u *)local_a0 = (void *)&g_1465164c0;
        *(uint32_u *)&local_a0[24] = v14;
        v15 = this->f0x54_32;
        if (v15 >= 0) {
            *(uint32_u *)&local_a0[16] = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_140178410)((uint8_t)v15, 192);
        }
        if ((uint8_t)a3 == 0) {
            *(uint64_u *)local_f0 = v1;
            *(uint32_u *)local_f8 = v3;
            v16 = (uint64_t)local_d0;
            v17 = (uint64_t)local_a0;
            sub_140178430(a2, ((struct s_140095400_0 *)(v16)), ((struct s_140014c20_0 *)(v17)), v2, *(uint64_u *)local_f8, *(uint64_u *)local_f0);
            return;
        }
        local_e8 = v1;
        *(uint32_u *)local_f0 = v3;
        *(uint32_u *)local_f8 = v2;
        v18 = (uint64_t)local_d0;
        v19 = (uint64_t)local_a0;
    } else {
        v20 = a8;
        *(ptr_u *)local_a0 = &local_d4;
        *(uint64_u *)&local_a0[8] = a4;
        *(uint64_u *)&local_a0[16] = v13;
        *(ptr_u *)&local_a0[24] = this;
        *(ptr_u *)&local_a0[32] = &local_d3;
        *(ptr_u *)&local_a0[40] = a2;
        *(ptr_u *)&local_a0[48] = &a7;
        *(ptr_u *)&local_a0[56] = &a6;
        *(ptr_u *)&local_a0[64] = &local_d2;
        *(ptr_u *)&local_a0[72] = &a9;
        *(ptr_u *)&local_a0[80] = &local_d5;
        *(ptr_u *)&local_a0[88] = &local_b8;
        if (v20 != 0) {
            v21 = v2 & *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v3 << 2) + 128);
            if ((((uint8_t)v21 == 0) | (v21 < 256)) != 0) {
                return;
            }
            v22 = ((struct s_140040120_33 *)(*(ptr_u *)(((char *)((void *)a2)) + ((uint64_t)v3 << 3) + 80)));
            v23 = v22->f0x8_16;
            if (v23 == 0) {
                return;
            }
            v24 = 0;
            do {
                v25 = ((struct s_1438a4710_33 *)(*(ptr_u *)(v22->f0x0_64 + (v24 << 3))));
                if (v25 == NULL) goto continue_b46;
                if (((a7 >> 8) & v25->f0x34_8) == 0) goto continue_b46;
                v26 = v25->f0x36_16;
                if (v26 == 0) goto continue_b46;
                v27 = (uint32_t)v26 + 1;
                do {
                    v28 = v27 - 2;
                    sub_144f8d920((uint32_t)v24);
                    sub_1455cc220(v28);
                    sub_1438a4540(((struct s_1438a4540_0 *)(local_a0)));
                    sub_144f8d920(0xffffffff);
                    sub_1455cc220(0xffffffff);
                    v29 = (uint32_t)v27 - 1;
                    v27 = v29;
                } while (v29 > 1);
            continue_b46:
                v24 = v24 + 1;
            } while (v24 != v23);
            return;
        }
        if (v10 == 0) {
            if ((uint8_t)a3 == 0) {
                VCALL(a2, 2)(a2, a4, v13, v2, v3, 0, v1);
                return;
            }
            *(uint64_u *)local_d0 = a4;
            *(uint64_u *)&local_d0[8] = v13;
            VCALL(a2, 3)(a2, local_d0, v2, v3, 0, v1);
            return;
        }
        *(uint64_u *)local_b0 = a4;
        *(uint64_u *)&local_b0[8] = v13;
        *(ptr_u *)local_d0 = (void *)&g_1465164e0;
        *(uint32_u *)&local_d0[16] = 0;
        *(uint32_u *)&local_d0[8] = 1;
        v30 = this->f0x54_32;
        if (v30 >= 0) {
            *(uint32_u *)&local_d0[16] = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_140178410)((uint8_t)v30, 224);
        }
        if ((uint8_t)a3 == 0) {
            *(uint64_u *)local_f0 = v1;
            *(uint32_u *)local_f8 = v3;
            v16 = (uint64_t)local_b0;
            v17 = (uint64_t)local_d0;
            sub_140178430(a2, ((struct s_140095400_0 *)(v16)), ((struct s_140014c20_0 *)(v17)), v2, *(uint64_u *)local_f8, *(uint64_u *)local_f0);
            return;
        }
        local_e8 = v1;
        *(uint32_u *)local_f0 = v3;
        *(uint32_u *)local_f8 = v2;
        v18 = (uint64_t)local_b0;
        v19 = (uint64_t)local_d0;
    }
    sub_140038380(a2, v18, 1, v19, *(uint64_u *)local_f8, *(uint64_u *)local_f0, local_e8);
    return;
}
