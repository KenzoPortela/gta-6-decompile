#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143531ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/task/ai_140ef09d0.h"
#include "americas/src/sub_story/game/task/ai_140ef1a90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142866c00.h"
#include "americas/src/sub_story/game/task/ai_143531a10.h"
#include "americas/src/sub_story/game/peds/peds_14361b330.h"
#include "americas/src/sub_story/game/task/ai_143622f00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

void sub_143531ec0(struct s_143531ec0_0 *a1)
{
    struct s_143531ec0_32 *v1;
    struct s_143531ec0_33 *v2;
    struct s_143531ec0_34 *v3;
    uint32_t v4;
    struct s_14361f040_1 *v5;
    struct s_14361eaf0_0 *v6;
    struct s_140a51600_1 *v7;
    uint64_t v8, v10, v11, v13, v14;
    struct s_1452e2b10_0 *v9;
    struct s_1452e2b10_0 *v12;
    struct s_1452e2b10_0 *v15;
    uint8_t local_2f8[16];
    uint8_t local_2e8[16];
    uint8_t local_2d8[44];
    uint8_t local_2a8[221];
    uint8_t local_1b8[21];
    uint8_t local_1a0[32];
    uint8_t local_178[269];

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143531ec0_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_143531ec0_34 *)v2->f0x10c0_64;
    if (v3 == NULL) {
        return;
    }
    v4 = a1->f0x44_32;
    if (v4 == 0) {
        return;
    }
    v5 = (struct s_14361f040_1 *)sub_143622f00(v4);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_14361eaf0_0 *)v3->f0x10_64;
    if (v6 == NULL) {
        return;
    }
    *(uint32_u *)&local_178[40] = 0;
    *(v256_u *)&local_178[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_178 = (void *)&g_1466e4b68;
    *(v256_u *)&local_178[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_178[64] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_178[96] = 0x1ffff;
    *(uint128_u *)&local_178[100] = 0;
    *(uint128_u *)&local_178[112] = 0;
    *(uint32_u *)&local_178[128] = 0xffffff;
    *(uint8_t *)&local_178[268] = 0;
    *(uint128_u *)&local_178[136] = 0;
    *(uint32_u *)&local_178[152] = 0;
    *(uint128_t *)&local_178[160] = 0;
    *(uint8_t *)&local_178[176] = 0;
    *(uint128_u *)&local_178[184] = 0;
    *(uint8_t *)&local_178[200] = 0;
    *(uint32_u *)&local_178[224] = 0;
    *(uint128_t *)&local_178[208] = 0;
    *(uint128_t *)&local_178[240] = 0;
    *(uint64_u *)&local_178[256] = 0;
    sub_144fdb460(local_178);
    sub_145071840(local_1b8);
    v7 = (struct s_140a51600_1 *)a1->f0x10_64;
    if (v7 == NULL) {
        sub_140ef1a90(a1, local_2d8);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_2d8)) & 7) == 0) goto L_b21;
        sub_140ef1a90(a1, local_2e8);
        *(uint32_u *)&local_2d8[40] = 0;
        *(v256_u *)&local_2d8[8] = v256(0, 0, 0, 0);
        *(ptr_u *)local_2d8 = (void *)&g_1466e4b68;
        *(v256_u *)local_2a8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_2a8[16] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_2a8[48] = 0x1ffff;
        *(uint128_u *)&local_2a8[52] = 0;
        *(uint128_u *)&local_2a8[64] = 0;
        *(uint32_u *)&local_2a8[80] = 0xffffff;
        *(uint8_t *)&local_2a8[220] = 0;
        *(uint128_u *)&local_2a8[88] = 0;
        *(uint32_u *)&local_2a8[104] = 0;
        *(uint128_t *)&local_2a8[112] = 0;
        *(uint8_t *)&local_2a8[128] = 0;
        *(uint128_u *)&local_2a8[136] = 0;
        *(uint8_t *)&local_2a8[152] = 0;
        *(uint32_u *)&local_2a8[176] = 0;
        *(uint128_t *)&local_2a8[160] = 0;
        *(uint128_t *)&local_2a8[192] = 0;
        *(uint64_u *)&local_2a8[208] = 0;
        sub_144fdb460(local_2d8);
        sub_1451b9ca0(local_2a8, local_2e8);
        if (*(uint8_t *)&local_2a8[128] != 2) {
            *(uint8_t *)&local_2a8[128] = 2;
        }
        sub_14286b3a0(local_178, local_2d8);
        *(ptr_u *)local_2d8 = (void *)&g_1466e4b68;
        *(uint32_u *)&local_2a8[204] = 0;
        v8 = *(uint64_u *)&local_2a8[208];
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        *(uint32_u *)&local_2a8[200] = 0;
        *(uint64_u *)&local_2a8[208] = 0;
        v9 = *(ptr_u *)&local_2a8[192];
        if (v9 != NULL) {
            sub_1452e2b10(v9, *(uint16_u *)&local_2a8[184]);
        }
        sub_140ef1a90(a1, local_2f8);
        sub_14060d1c0(local_2d8, local_2f8);
        v10 = *(uint64_u *)&local_2d8[13];
        *(uint128_t *)local_1b8 = *(uint128_t *)local_2d8;
        *(uint64_u *)&local_1b8[13] = v10;
        sub_1453c60b0(local_1a0, &local_2d8[24]);
        *(uint64_u *)&local_1a0[24] = *(uint64_u *)local_2a8;
    } else {
        *(uint32_u *)&local_2d8[40] = 0;
        *(v256_u *)&local_2d8[8] = v256(0, 0, 0, 0);
        *(ptr_u *)local_2d8 = (void *)&g_1466e4b68;
        *(v256_u *)local_2a8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_2a8[16] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_2a8[48] = 0x1ffff;
        *(uint128_u *)&local_2a8[52] = 0;
        *(uint128_u *)&local_2a8[64] = 0;
        *(uint32_u *)&local_2a8[80] = 0xffffff;
        *(uint8_t *)&local_2a8[220] = 0;
        *(uint128_u *)&local_2a8[88] = 0;
        *(uint32_u *)&local_2a8[104] = 0;
        *(uint128_t *)&local_2a8[112] = 0;
        *(uint8_t *)&local_2a8[128] = 0;
        *(uint128_u *)&local_2a8[136] = 0;
        *(uint8_t *)&local_2a8[152] = 0;
        *(uint32_u *)&local_2a8[176] = 0;
        *(uint128_t *)&local_2a8[160] = 0;
        *(uint128_t *)&local_2a8[192] = 0;
        *(uint64_u *)&local_2a8[208] = 0;
        sub_144fdb460(local_2d8);
        sub_140a51600(local_2d8, v7);
        sub_14286b3a0(local_178, local_2d8);
        *(ptr_u *)local_2d8 = (void *)&g_1466e4b68;
        *(uint32_u *)&local_2a8[204] = 0;
        v11 = *(uint64_u *)&local_2a8[208];
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        *(uint32_u *)&local_2a8[200] = 0;
        *(uint64_u *)&local_2a8[208] = 0;
        v12 = *(ptr_u *)&local_2a8[192];
        if (v12 != NULL) {
            sub_1452e2b10(v12, *(uint16_u *)&local_2a8[184]);
        }
        sub_145224aa0(local_2d8, a1->f0x10_64);
        v13 = *(uint64_u *)&local_2d8[13];
        *(uint128_t *)local_1b8 = *(uint128_t *)local_2d8;
        *(uint64_u *)&local_1b8[13] = v13;
        sub_1453c60b0(local_1a0, &local_2d8[24]);
        *(uint64_u *)&local_1a0[24] = *(uint64_u *)local_2a8;
    }
    sub_143622cf0(v6, v5, local_1b8, local_178, &g_146419a70, 0);
    a1->f0x90_8 = 1;
L_b21:
    *(ptr_u *)local_178 = (void *)&g_1466e4b68;
    *(uint32_u *)&local_178[252] = 0;
    v14 = *(uint64_u *)&local_178[256];
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    *(uint32_u *)&local_178[248] = 0;
    *(uint64_u *)&local_178[256] = 0;
    v15 = *(ptr_u *)&local_178[240];
    if (v15 != NULL) {
        sub_1452e2b10(v15, *(uint16_u *)&local_178[232]);
    }
    return;
}

void sub_1435323b0(struct s_1435323b0_0 *a1)
{
    struct s_1435323b0_32 *v1;
    struct s_1435323b0_33 *v2;
    struct s_1435323b0_34 *v3;
    uint32_t v4;
    struct s_14361f040_1 *v5;
    struct s_14361eaf0_0 *v6;
    struct s_140a51600_1 *v7;
    uint64_t v8, v10, v11, v13, v14;
    struct s_1452e2b10_0 *v9;
    struct s_1452e2b10_0 *v12;
    struct s_1452e2b10_0 *v15;
    uint8_t local_2f8[16];
    uint8_t local_2e8[16];
    uint8_t local_2d8[44];
    uint8_t local_2a8[221];
    uint8_t local_1b8[21];
    uint8_t local_1a0[32];
    uint8_t local_178[269];

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1435323b0_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1435323b0_34 *)v2->f0x10c0_64;
    if (v3 == NULL) {
        return;
    }
    v4 = a1->f0x40_32;
    if (v4 == 0) {
        return;
    }
    v5 = (struct s_14361f040_1 *)sub_143622f00(v4);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_14361eaf0_0 *)v3->f0x10_64;
    if (v6 == NULL) {
        return;
    }
    *(uint32_u *)&local_178[40] = 0;
    *(v256_u *)&local_178[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_178 = (void *)&g_1466e4b68;
    *(v256_u *)&local_178[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_178[64] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_178[96] = 0x1ffff;
    *(uint128_u *)&local_178[100] = 0;
    *(uint128_u *)&local_178[112] = 0;
    *(uint32_u *)&local_178[128] = 0xffffff;
    *(uint8_t *)&local_178[268] = 0;
    *(uint128_u *)&local_178[136] = 0;
    *(uint32_u *)&local_178[152] = 0;
    *(uint128_t *)&local_178[160] = 0;
    *(uint8_t *)&local_178[176] = 0;
    *(uint128_u *)&local_178[184] = 0;
    *(uint8_t *)&local_178[200] = 0;
    *(uint32_u *)&local_178[224] = 0;
    *(uint128_t *)&local_178[208] = 0;
    *(uint128_t *)&local_178[240] = 0;
    *(uint64_u *)&local_178[256] = 0;
    sub_144fdb460(local_178);
    sub_145071840(local_1b8);
    v7 = (struct s_140a51600_1 *)a1->f0x10_64;
    if (v7 == NULL) {
        sub_140ef1a90(a1, local_2d8);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_2d8)) & 7) == 0) goto L_b21;
        sub_140ef1a90(a1, local_2e8);
        *(uint32_u *)&local_2d8[40] = 0;
        *(v256_u *)&local_2d8[8] = v256(0, 0, 0, 0);
        *(ptr_u *)local_2d8 = (void *)&g_1466e4b68;
        *(v256_u *)local_2a8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_2a8[16] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_2a8[48] = 0x1ffff;
        *(uint128_u *)&local_2a8[52] = 0;
        *(uint128_u *)&local_2a8[64] = 0;
        *(uint32_u *)&local_2a8[80] = 0xffffff;
        *(uint8_t *)&local_2a8[220] = 0;
        *(uint128_u *)&local_2a8[88] = 0;
        *(uint32_u *)&local_2a8[104] = 0;
        *(uint128_t *)&local_2a8[112] = 0;
        *(uint8_t *)&local_2a8[128] = 0;
        *(uint128_u *)&local_2a8[136] = 0;
        *(uint8_t *)&local_2a8[152] = 0;
        *(uint32_u *)&local_2a8[176] = 0;
        *(uint128_t *)&local_2a8[160] = 0;
        *(uint128_t *)&local_2a8[192] = 0;
        *(uint64_u *)&local_2a8[208] = 0;
        sub_144fdb460(local_2d8);
        sub_1451b9ca0(local_2a8, local_2e8);
        if (*(uint8_t *)&local_2a8[128] != 2) {
            *(uint8_t *)&local_2a8[128] = 2;
        }
        sub_14286b3a0(local_178, local_2d8);
        *(ptr_u *)local_2d8 = (void *)&g_1466e4b68;
        *(uint32_u *)&local_2a8[204] = 0;
        v8 = *(uint64_u *)&local_2a8[208];
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        *(uint32_u *)&local_2a8[200] = 0;
        *(uint64_u *)&local_2a8[208] = 0;
        v9 = *(ptr_u *)&local_2a8[192];
        if (v9 != NULL) {
            sub_1452e2b10(v9, *(uint16_u *)&local_2a8[184]);
        }
        sub_140ef1a90(a1, local_2f8);
        sub_14060d1c0(local_2d8, local_2f8);
        v10 = *(uint64_u *)&local_2d8[13];
        *(uint128_t *)local_1b8 = *(uint128_t *)local_2d8;
        *(uint64_u *)&local_1b8[13] = v10;
        sub_1453c60b0(local_1a0, &local_2d8[24]);
        *(uint64_u *)&local_1a0[24] = *(uint64_u *)local_2a8;
    } else {
        *(uint32_u *)&local_2d8[40] = 0;
        *(v256_u *)&local_2d8[8] = v256(0, 0, 0, 0);
        *(ptr_u *)local_2d8 = (void *)&g_1466e4b68;
        *(v256_u *)local_2a8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_2a8[16] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_2a8[48] = 0x1ffff;
        *(uint128_u *)&local_2a8[52] = 0;
        *(uint128_u *)&local_2a8[64] = 0;
        *(uint32_u *)&local_2a8[80] = 0xffffff;
        *(uint8_t *)&local_2a8[220] = 0;
        *(uint128_u *)&local_2a8[88] = 0;
        *(uint32_u *)&local_2a8[104] = 0;
        *(uint128_t *)&local_2a8[112] = 0;
        *(uint8_t *)&local_2a8[128] = 0;
        *(uint128_u *)&local_2a8[136] = 0;
        *(uint8_t *)&local_2a8[152] = 0;
        *(uint32_u *)&local_2a8[176] = 0;
        *(uint128_t *)&local_2a8[160] = 0;
        *(uint128_t *)&local_2a8[192] = 0;
        *(uint64_u *)&local_2a8[208] = 0;
        sub_144fdb460(local_2d8);
        sub_140a51600(local_2d8, v7);
        sub_14286b3a0(local_178, local_2d8);
        *(ptr_u *)local_2d8 = (void *)&g_1466e4b68;
        *(uint32_u *)&local_2a8[204] = 0;
        v11 = *(uint64_u *)&local_2a8[208];
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        *(uint32_u *)&local_2a8[200] = 0;
        *(uint64_u *)&local_2a8[208] = 0;
        v12 = *(ptr_u *)&local_2a8[192];
        if (v12 != NULL) {
            sub_1452e2b10(v12, *(uint16_u *)&local_2a8[184]);
        }
        sub_145224aa0(local_2d8, a1->f0x10_64);
        v13 = *(uint64_u *)&local_2d8[13];
        *(uint128_t *)local_1b8 = *(uint128_t *)local_2d8;
        *(uint64_u *)&local_1b8[13] = v13;
        sub_1453c60b0(local_1a0, &local_2d8[24]);
        *(uint64_u *)&local_1a0[24] = *(uint64_u *)local_2a8;
    }
    sub_143622cf0(v6, v5, local_1b8, local_178, &g_146419a70, 0);
    a1->f0x90_8 = 1;
L_b21:
    *(ptr_u *)local_178 = (void *)&g_1466e4b68;
    *(uint32_u *)&local_178[252] = 0;
    v14 = *(uint64_u *)&local_178[256];
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    *(uint32_u *)&local_178[248] = 0;
    *(uint64_u *)&local_178[256] = 0;
    v15 = *(ptr_u *)&local_178[240];
    if (v15 != NULL) {
        sub_1452e2b10(v15, *(uint16_u *)&local_178[232]);
    }
    return;
}

void sub_1435328a0(struct s_1435328a0_0 *a1)
{
    a1->f0x9d_8 = 1;
    return;
}

void sub_1435328b0(struct s_1435328b0_0 *a1)
{
    a1->f0x91_8 = 1;
    return;
}

void sub_1435328c0(struct s_1435328c0_0 *a1)
{
    if (a1->f0x92_8 == 0) {
        sub_143531a10(a1);
        a1->f0x92_8 = 1;
        sub_143531ec0(a1); return;
    }
    return;
}
