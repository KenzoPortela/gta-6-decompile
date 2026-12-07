#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2cda0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/physics/physics_142a777e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143c2cda0(void *a1)
{
    struct s_143c2cda0_33 *v1;
    uint32_t v2, v4, v6, v7, v10, v11, v12, v15, v16, v17, v19, v20, v21, v23, v27, v28, v29;
    struct s_143c2cda0_35 *v3;
    uint64_t v5, v9, v14, v25, v26;
    struct s_143c2cda0_37 *v8;
    struct s_143c2cda0_39 *v13;
    struct s_143c2cda0_41 *v18;
    void *v22, *v24;
    uint32_t local_c8;
    uint32_t local_c4;
    uint8_t local_c0[12];
    uint8_t local_b4[12];
    uint8_t local_a8[16];
    uint8_t local_98[80];

    if (a1 == NULL) {
        return;
    }
    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    sub_142a7cff0(local_98);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint32_u *)&local_98[24];
        v3 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_c4 = v2;
        if (v3->f0x8_8 != 0) {
            v4 = v2;
            v5 = (uint64_t)local_c0;
        } else {
            sub_1455db994();
            v4 = v2;
            v5 = (uint64_t)local_c0;
        }
    } else {
        v6 = *(uint32_u *)&local_98[24];
        local_c4 = v6;
        v4 = v6;
        v5 = (uint64_t)local_c0;
    }
    *(uint64_u *)local_c0 = *(uint64_u *)&local_98[28];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(uint32_u *)&local_98[36];
        v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint32_u *)&local_c0[8] = v7;
        if (v8->f0x8_8 != 0) {
            v9 = (uint64_t)local_b4;
            v10 = v7;
        } else {
            sub_1455db994();
            v9 = (uint64_t)local_b4;
            v10 = v7;
        }
    } else {
        v11 = *(uint32_u *)&local_98[36];
        *(uint32_u *)&local_c0[8] = v11;
        v9 = (uint64_t)local_b4;
        v10 = v11;
    }
    *(uint64_u *)local_b4 = *(uint64_u *)&local_98[40];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v12 = *(uint32_u *)&local_98[48];
        v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint32_u *)&local_b4[8] = v12;
        if (v13->f0x8_8 != 0) {
            v14 = (uint64_t)local_a8;
            v15 = v12;
        } else {
            sub_1455db994();
            v14 = (uint64_t)local_a8;
            v15 = v12;
        }
    } else {
        v16 = *(uint32_u *)&local_98[48];
        *(uint32_u *)&local_b4[8] = v16;
        v14 = (uint64_t)local_a8;
        v15 = v16;
    }
    *(uint64_u *)local_a8 = *(uint64_u *)&local_98[52];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v17 = *(uint32_u *)&local_98[60];
        v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint32_u *)&local_a8[8] = v17;
        if (v18->f0x8_8 != 0) {
            v19 = v17;
        } else {
            sub_1455db994();
            v19 = v17;
        }
    } else {
        v20 = *(uint32_u *)&local_98[60];
        *(uint32_u *)&local_a8[8] = v20;
        v19 = v20;
    }
    v21 = *(uint32_u *)&local_98[64];
    v22 = *(ptr_u *)&local_98[72];
    *(uint32_u *)&local_a8[12] = v21;
    if (v22 == NULL) {
        v23 = v21;
    } else {
        v24 = *(ptr_u *)v22;
        local_c8 = v21;
        VTCALL(v24, 0)(v22, 1);
        v23 = local_c8;
    }
    if (((uint8_t)v4 & 1) != 0) {
        v1->f0x8_8 = v1->f0x8_8 | 1;
    }
    if (((uint8_t)v4 & 2) != 0) {
        v1->f0x8_8 = v1->f0x8_8 | 2;
    }
    if (((uint8_t)v4 & 4) != 0) {
        v1->f0x8_8 = v1->f0x8_8 | 4;
    }
    if (((uint8_t)v4 & 8) != 0) {
        v1->f0x8_8 = v1->f0x8_8 | 8;
    }
    if (((uint8_t)v4 & 0x10) != 0) {
        v1->f0x8_8 = v1->f0x8_8 | 0x10;
    }
    if (((uint8_t)v4 & 0x20) != 0) {
        v1->f0x8_8 = v1->f0x8_8 | 0x20;
    }
    if (((uint8_t)v4 & 0x40) != 0) {
        v1->f0x8_8 = v1->f0x8_8 | 0x40;
    }
    if ((int8_t)v4 <= -1) {
        v1->f0x8_8 = v1->f0x8_8 | 0x80;
    }
    if ((v4 >> 8) & 1) {
        v1->f0x9_8 = v1->f0x9_8 | 1;
    }
    if ((v4 >> 9) & 1) {
        v1->f0x9_8 = v1->f0x9_8 | 2;
    }
    if ((v4 >> 10) & 1) {
        v1->f0x9_8 = v1->f0x9_8 | 4;
    }
    if ((v4 >> 11) & 1) {
        v1->f0x9_8 = v1->f0x9_8 | 8;
    }
    if ((v4 >> 12) & 1) {
        v1->f0x9_8 = v1->f0x9_8 | 0x10;
    }
    if ((v4 >> 13) & 1) {
        v1->f0x9_8 = v1->f0x9_8 | 0x20;
    }
    if ((v4 >> 14) & 1) {
        v1->f0x9_8 = v1->f0x9_8 | 0x40;
    }
    if ((int16_t)v4 <= -1) {
        v1->f0x9_8 = v1->f0x9_8 | 0x80;
    }
    if ((v4 >> 16) & 1) {
        v1->f0xa_8 = v1->f0xa_8 | 1;
    }
    if ((v4 >> 17) & 1) {
        v1->f0xa_8 = v1->f0xa_8 | 2;
    }
    if ((v4 >> 18) & 1) {
        v1->f0xa_8 = v1->f0xa_8 | 4;
    }
    if ((v4 >> 19) & 1) {
        v1->f0xa_8 = v1->f0xa_8 | 8;
    }
    if ((v4 >> 20) & 1) {
        v1->f0xa_8 = v1->f0xa_8 | 0x10;
    }
    if ((v4 >> 21) & 1) {
        v1->f0xa_8 = v1->f0xa_8 | 0x20;
    }
    if ((v4 >> 22) & 1) {
        v1->f0xa_8 = v1->f0xa_8 | 0x40;
    }
    if ((v4 >> 23) & 1) {
        v1->f0xa_8 = v1->f0xa_8 | 0x80;
    }
    if ((v4 >> 24) & 1) {
        v1->f0xb_8 = v1->f0xb_8 | 1;
    }
    if ((v4 >> 25) & 1) {
        v1->f0xb_8 = v1->f0xb_8 | 2;
    }
    if ((v4 >> 26) & 1) {
        v1->f0xb_8 = v1->f0xb_8 | 4;
    }
    if ((v4 >> 27) & 1) {
        v1->f0xb_8 = v1->f0xb_8 | 8;
    }
    if ((v4 >> 28) & 1) {
        v1->f0xb_8 = v1->f0xb_8 | 0x10;
    }
    if ((v4 >> 29) & 1) {
        v1->f0xb_8 = v1->f0xb_8 | 0x20;
    }
    if ((v4 >> 30) & 1) {
        v1->f0xb_8 = v1->f0xb_8 | 0x40;
    }
    if ((int32_t)v4 <= -1) {
        v1->f0xb_8 = v1->f0xb_8 | 0x80;
    }
    v25 = 0;
    do {
        v26 = (uint64_t)((uint32_t)v25 >> 5) << 2;
        if ((*(uint32_u *)(v5 + v26) >> ((uint32_t)v25 & 0x1f)) & 1) {
            v1->f0x10_64 = v1->f0x10_64 | ((uint64_t)1 << ((uint8_t)v25 & 0x3f));
        }
        v27 = (uint32_t)1 << ((uint8_t)v25 & 0x1f);
        if ((*(uint32_u *)(v9 + v26) & v27) != 0) {
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v25 & 0x3f));
        }
        if ((*(uint32_u *)(v14 + v26) & v27) != 0) {
            v1->f0x30_64 = v1->f0x30_64 | ((uint64_t)1 << ((uint8_t)v25 & 0x3f));
        }
        v25 = v25 + 1;
    } while (v25 != 51);
    v28 = 0;
    do {
        v29 = (uint32_t)1 << ((uint8_t)v28 & 0x1f);
        if ((v10 >> (v28 & 0x1f)) & 1) {
            v1->f0x18_32 = v1->f0x18_32 | v29;
        }
        if ((v15 & v29) != 0) {
            v1->f0x28_32 = v1->f0x28_32 | v29;
        }
        if ((v19 & v29) != 0) {
            v1->f0x38_32 = v1->f0x38_32 | v29;
        }
        v28 = v28 + 1;
    } while (v28 != 14);
    if (((uint8_t)v23 & 1) != 0) {
        v1->f0x3c_8 = v1->f0x3c_8 | 1;
    }
    if (((uint8_t)v23 & 2) != 0) {
        v1->f0x3c_8 = v1->f0x3c_8 | 2;
    }
    if (((uint8_t)v23 & 4) != 0) {
        v1->f0x3c_8 = v1->f0x3c_8 | 4;
    }
    if (((uint8_t)v23 & 8) != 0) {
        v1->f0x3c_8 = v1->f0x3c_8 | 8;
    }
    if (((uint8_t)v23 & 0x10) != 0) {
        v1->f0x3c_8 = v1->f0x3c_8 | 0x10;
    }
    if (((uint8_t)v23 & 0x20) != 0) {
        v1->f0x3c_8 = v1->f0x3c_8 | 0x20;
    }
    if (((uint8_t)v23 & 0x40) != 0) {
        v1->f0x3c_8 = v1->f0x3c_8 | 0x40;
    }
    if ((int8_t)v23 <= -1) {
        v1->f0x3c_8 = v1->f0x3c_8 | 0x80;
    }
    if ((v23 >> 8) & 1) {
        v1->f0x3d_8 = v1->f0x3d_8 | 1;
    }
    if ((v23 >> 9) & 1) {
        v1->f0x3d_8 = v1->f0x3d_8 | 2;
    }
    if ((v23 >> 10) & 1) {
        v1->f0x3d_8 = v1->f0x3d_8 | 4;
    }
    if ((v23 >> 11) & 1) {
        v1->f0x3d_8 = v1->f0x3d_8 | 8;
    }
    if ((v23 >> 12) & 1) {
        v1->f0x3d_8 = v1->f0x3d_8 | 0x10;
    }
    if ((v23 >> 13) & 1) {
        v1->f0x3d_8 = v1->f0x3d_8 | 0x20;
    }
    if ((v23 >> 14) & 1) {
        v1->f0x3d_8 = v1->f0x3d_8 | 0x40;
    }
    if ((int16_t)v23 <= -1) {
        v1->f0x3d_8 = v1->f0x3d_8 | 0x80;
    }
    if ((v23 >> 16) & 1) {
        v1->f0x3e_8 = v1->f0x3e_8 | 1;
    }
    if ((v23 >> 17) & 1) {
        v1->f0x3e_8 = v1->f0x3e_8 | 2;
    }
    if ((v23 >> 18) & 1) {
        v1->f0x3e_8 = v1->f0x3e_8 | 4;
    }
    if ((v23 >> 19) & 1) {
        v1->f0x3e_8 = v1->f0x3e_8 | 8;
    }
    if ((v23 >> 20) & 1) {
        v1->f0x3e_8 = v1->f0x3e_8 | 0x10;
    }
    if ((v23 >> 21) & 1) {
        v1->f0x3e_8 = v1->f0x3e_8 | 0x20;
    }
    if ((v23 >> 22) & 1) {
        v1->f0x3e_8 = v1->f0x3e_8 | 0x40;
    }
    if ((v23 >> 23) & 1) {
        v1->f0x3e_8 = v1->f0x3e_8 | 0x80;
    }
    if ((v23 >> 24) & 1) {
        v1->f0x3f_8 = v1->f0x3f_8 | 1;
    }
    return;
}
