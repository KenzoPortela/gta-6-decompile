#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c6ce20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_140e4b120.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bc610.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f3f90.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f4070.h"
#include "americas/src/sub_story/game/renderer/renderer_141d186a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d65570.h"
#include "americas/src/sub_story/game/renderer/renderer_141d655d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5f00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145c6ce20(struct class_1463ddd70 *a1)
{
    a1->f0xf48_32 = (uint32_t)sub_1419f3f90("topdown_wdcascade");
    sub_145c6ce50(a1); return;
}

void sub_145c6ce50(struct class_1463ddd70 *a1)
{
    struct s_145c6ce50_33 *v1;
    uint16_t v2, v3, v11, v18, v19, v26;
    uint8_t v4, v6, v12, v20, v27;
    struct s_145c6ce50_34 *v5;
    struct s_145c6ce50_35 *v7;
    uint64_t v8, v16, v17, v24, v25, v30, v31;
    struct s_141d655d0_0 *v9;
    uint32_t v10;
    struct s_145c6ce50_37 *v13;
    struct s_145c6ce50_47 *v14;
    struct s_145c6ce50_48 *v15;
    struct s_145c6ce50_39 *v21;
    struct s_145c6ce50_49 *v22;
    struct s_145c6ce50_50 *v23;
    struct s_145c6ce50_41 *v28;
    struct s_145c6ce50_51 *v29;
    struct s_145c6ce50_52 *v32;
    struct class_1463ddd70 *v33;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint8_t local_e8[12];
    uint8_t local_d8[32];
    uint8_t local_b8[12];
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint8_t local_98[16];
    uint8_t local_80[16];
    uint8_t local_70[24];

    a1->f0x7b0_16 = *(uint16_u *)&g_149c3d7e8;
    *(uint16_u *)local_70 = 257;
    *(uint8_t *)&local_70[2] = 2;
    *(uint8_t *)&local_70[7] = 1;
    *(uint64_u *)&local_70[14] = 0;
    *(uint16_u *)&local_70[22] = 257;
    *(uint32_u *)&local_70[3] = 0x10e0e01;
    *(uint16_u *)&local_70[8] = 2051;
    *(uint32_u *)&local_70[10] = *(uint32_u *)&local_70[6];
    a1->f0x7b2_16 = (uint16_t)sub_1411bc610(local_70);
    *(uint16_u *)local_80 = 771;
    *(uint8_t *)&local_80[2] = 1;
    *(uint64_u *)&local_80[3] = 0;
    *(uint8_t *)&local_80[11] = 0;
    *(uint32_u *)&local_80[12] = 256;
    a1->f0x7b4_8 = (uint8_t)sub_1411bc650(local_80);
    *(ptr_u *)&local_d8[24] = a1;
    *(uint128_t *)local_98 = 0;
    sub_141d65570(local_98, 1);
    v1 = *(ptr_u *)&local_98[8];
    v1->f0x0_64 = 0;
    v1->f0x8_16 = 118;
    *(uint32_u *)&local_98[4] = 1;
    v2 = *(uint16_u *)&g_1490a2e7a;
    v3 = *(uint16_u *)&g_149c3d7e6;
    v4 = *(uint8_t *)&g_149c3d7e4;
    v5 = (struct s_145c6ce50_34 *)sub_144d9c140(2, 6);
    v5->f0x0_16 = v2;
    v5->f0x2_16 = v3;
    v5->f0x4_8 = v4;
    v5->f0x5_8 = 0;
    v6 = *(uint8_t *)&g_146b4e13c;
    v7 = (struct s_145c6ce50_35 *)sub_144d9c140(2, 12);
    v7->f0x0_32 = v5->f0x0_32;
    v7->f0x4_16 = v5->f0x4_16;
    sub_144d9c130(v5);
    v7->f0x6_16 = v2;
    v7->f0x8_16 = v3;
    v7->f0xa_8 = v6;
    v7->f0xb_8 = 0;
    *(uint128_t *)local_d8 = 0;
    v8 = sub_1415f2230("unlit_draw");
    sub_1454b5f00(local_d8, *(uint64_u *)sub_1415f21b0(), (uint8_t)v8, 0xfffff, 0);
    v9 = *(ptr_u *)&local_d8[8];
    v10 = *(uint32_u *)&local_d8[4];
    *(ptr_u *)local_e8 = v7;
    *(ptr_u *)local_b8 = v1;
    *(uint32_u *)&local_e8[8] = 2;
    *(uint32_u *)&local_b8[8] = 1;
    sub_141d655d0(v9, v10, local_b8, local_e8);
    if (v9 != NULL) {
        sub_144d9c130(v9);
    }
    sub_144d9c130(v7);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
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
    }
    v11 = *(uint16_u *)&g_149c3d7e6;
    v12 = *(uint8_t *)&g_149c3d7e4;
    v13 = (struct s_145c6ce50_37 *)sub_144d9c140(2, 6);
    v13->f0x0_16 = v2;
    v13->f0x2_16 = v11;
    v13->f0x4_8 = v12;
    v13->f0x5_8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_f4 = 256;
        if (v14->f0x8_8 != 0) {
            local_f8 = 0x10000;
        } else {
            sub_1455db994();
            v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            local_f8 = 0x10000;
            if (v15->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    } else {
        local_f4 = 256;
        local_f8 = 0x10000;
    }
    *(ptr_u *)local_d8 = v13;
    *(ptr_u *)local_e8 = v1;
    local_9c = 9;
    *(uint32_u *)&local_d8[8] = 1;
    *(uint32_u *)&local_e8[8] = 1;
    v16 = sub_1415f2180();
    sub_1419f4070((uint8_t)v16, 0xfffff, local_e8, local_d8, &local_9c, &local_f8, &local_f4, 0);
    *(ptr_u *)local_d8 = v13;
    *(ptr_u *)local_e8 = v1;
    *(uint32_u *)&local_d8[8] = 1;
    *(uint32_u *)&local_e8[8] = 1;
    v17 = sub_1415f2180();
    sub_1415f21c0(*(uint64_u *)sub_1415f21b0(), (uint8_t)v17, 0xfffff, local_e8, local_d8);
    sub_144d9c130(v13);
    v18 = *(uint16_u *)&g_149c3d7e6;
    v19 = *(uint16_u *)&g_1490a2e7a;
    v20 = *(uint8_t *)&g_149c3d7e4;
    v21 = (struct s_145c6ce50_39 *)sub_144d9c140(2, 6);
    v21->f0x0_16 = v19;
    v21->f0x2_16 = v18;
    v21->f0x4_8 = v20;
    v21->f0x5_8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v22 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_fc = 256;
        if (v22->f0x8_8 != 0) {
            local_100 = 0x10000;
        } else {
            sub_1455db994();
            v23 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            local_100 = 0x10000;
            if (v23->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    } else {
        local_fc = 256;
        local_100 = 0x10000;
    }
    *(ptr_u *)local_d8 = v21;
    *(ptr_u *)local_e8 = v1;
    local_a0 = 9;
    *(uint32_u *)&local_d8[8] = 1;
    *(uint32_u *)&local_e8[8] = 1;
    v24 = sub_1415f2190();
    sub_1419f4070((uint8_t)v24, 0xfffff, local_e8, local_d8, &local_a0, &local_100, &local_fc, 0);
    *(ptr_u *)local_d8 = v21;
    *(ptr_u *)local_e8 = v1;
    *(uint32_u *)&local_d8[8] = 1;
    *(uint32_u *)&local_e8[8] = 1;
    v25 = sub_1415f2190();
    sub_1415f21c0(*(uint64_u *)sub_1415f21b0(), (uint8_t)v25, 0xfffff, local_e8, local_d8);
    sub_144d9c130(v21);
    v26 = *(uint16_u *)&g_149c3d7e6;
    v27 = *(uint8_t *)&g_149c3d7e4;
    *(uint128_t *)local_d8 = 0;
    sub_141d186a0(local_d8, 1);
    v28 = *(ptr_u *)&local_d8[8];
    v28->f0x0_16 = v2;
    v28->f0x2_16 = v26;
    v28->f0x4_8 = v27;
    v28->f0x5_8 = 0;
    local_ec = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_104 = 0x10000;
        if (v29->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        local_104 = 0x10000;
    }
    *(ptr_u *)local_e8 = v28;
    *(ptr_u *)local_b8 = v1;
    local_a4 = 2;
    *(uint32_u *)&local_e8[8] = 1;
    *(uint32_u *)&local_b8[8] = 1;
    v30 = sub_1415f2180();
    sub_1419f4070((uint8_t)v30, 0xfffff, local_b8, local_e8, &local_a4, &local_104, &local_ec, 0);
    *(ptr_u *)local_e8 = v28;
    *(ptr_u *)local_b8 = v1;
    *(uint32_u *)&local_e8[8] = 1;
    *(uint32_u *)&local_b8[8] = 1;
    v31 = sub_1415f2180();
    sub_1415f21c0(*(uint64_u *)sub_1415f21b0(), (uint8_t)v31, 0xfffff, local_b8, local_e8);
    local_f0 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v32 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_108 = 0x10000;
        if (v32->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        local_108 = 0x10000;
    }
    *(ptr_u *)local_e8 = v28;
    *(ptr_u *)local_b8 = v1;
    *(uint32_u *)&local_e8[8] = 1;
    *(uint32_u *)&local_b8[8] = 1;
    v33 = *(ptr_u *)&local_d8[24];
    local_a8 = 2;
    sub_1419f4070(v33->f0xf48_8, 0xfffff, local_b8, local_e8, &local_a8, &local_108, &local_f0, 0);
    sub_144d9c130(v28);
    sub_144d9c130(v1); return;
}
