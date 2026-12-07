#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144990e80.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/network/network_143673e90.h"
#include "americas/src/sub_story/game/network/network_143675400.h"
#include "americas/src/sub_story/game/network/network_143677320.h"

void sub_144990e80(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v9, v18, v27;
    struct s_144990e80_32 *v2;
    uint16_t v3, v12, v21;
    struct s_144990e80_33 *v4, *v6;
    uint64_t v5, v7, v14, v16, v23, v25;
    void *v8, *v17, *v26;
    struct s_144990e80_34 *v10;
    struct s_144990e80_35 *v11;
    struct s_144990e80_36 *v13, *v15;
    struct s_144990e80_37 *v19;
    struct s_144990e80_38 *v20;
    struct s_144990e80_39 *v22, *v24;
    struct s_144990e80_40 *v28;
    uint8_t local_80[80];

    v1 = a5;
    *(uint64_u *)local_80 = 0x1200000012;
    v2 = *(ptr_u *)&g_14a952388;
    *(v256_u *)&local_80[28] = v256(0, 0, 0, 0);
    *(v256_u *)&local_80[48] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_80[8] = a1;
    *(uint32_u *)&local_80[12] = a2;
    *(uint32_u *)&local_80[16] = a3;
    *(uint32_u *)&local_80[20] = a4;
    *(uint32_u *)&local_80[24] = v1;
    v3 = v2->f0x88_16;
    if (v3 != 0) {
        v4 = (struct s_144990e80_33 *)v2->f0x80_64;
        v5 = v3;
        v6 = v4;
        do {
            v7 = v5 >> 1;
            v8 = (void *)v6 + (v7 << 4);
            v9 = *(uint32_u *)v8;
            v5 = v9 > 0x62ed4770 ? v7 : ~v7 + v5;
            v6 = (struct s_144990e80_33 *)(v9 < 0x62ed4771 ? (uint64_t)v8 + 16 : (uint64_t)v6);
        } while ((int64_t)v5 > 0);
        if ((uint64_t)v6 != (uint64_t)v4 + ((uint32_t)v3 << 4) && v6->f0x0_32 == 0x62ed4771) {
            v10 = (struct s_144990e80_34 *)v6->f0x8_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 5))(v10, 0xf95606c1, v5, v7)   != 0) {
                sub_143678080(v10, local_80, 7);
            }
        }
    }
    *(uint64_u *)local_80 = 0x1100000011;
    v11 = *(ptr_u *)&g_14a952388;
    *(v256_u *)&local_80[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_80[44] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_80[8] = a1;
    *(uint32_u *)&local_80[12] = a2;
    *(uint32_u *)&local_80[20] = a3;
    *(uint32_u *)&local_80[24] = a4;
    *(uint32_u *)&local_80[28] = v1;
    v12 = v11->f0x88_16;
    if (v12 != 0) {
        v13 = (struct s_144990e80_36 *)v11->f0x80_64;
        v14 = v12;
        v15 = v13;
        do {
            v16 = v14 >> 1;
            v17 = (void *)v15 + (v16 << 4);
            v18 = *(uint32_u *)v17;
            v14 = v18 > 0x563e2094 ? v16 : ~v16 + v14;
            v15 = (struct s_144990e80_36 *)(v18 < 0x563e2095 ? (uint64_t)v17 + 16 : (uint64_t)v15);
        } while ((int64_t)v14 > 0);
        if ((uint64_t)v15 != (uint64_t)v13 + ((uint32_t)v12 << 4) && v15->f0x0_32 == 0x563e2095) {
            v19 = (struct s_144990e80_37 *)v15->f0x8_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 5))(v19, 0xff84c429, v14, v16)   != 0) {
                sub_143674be0(v19, local_80, 7);
            }
        }
    }
    *(uint64_u *)local_80 = 0x1000000010;
    v20 = *(ptr_u *)&g_14a952388;
    *(v256_u *)&local_80[20] = v256(0, 0, 0, 0);
    *(v256_u *)&local_80[40] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_80[8] = a1;
    *(uint32_u *)&local_80[12] = a2;
    *(uint32_u *)&local_80[16] = a3;
    *(uint32_u *)&local_80[24] = a4;
    *(uint32_u *)&local_80[28] = v1;
    v21 = v20->f0x88_16;
    if (v21 == 0) {
        return;
    }
    v22 = (struct s_144990e80_39 *)v20->f0x80_64;
    v23 = v21;
    v24 = v22;
    do {
        v25 = v23 >> 1;
        v26 = (void *)v24 + (v25 << 4);
        v27 = *(uint32_u *)v26;
        v23 = v27 > 0x115c46f ? v25 : ~v25 + v23;
        v24 = (struct s_144990e80_39 *)(v27 < 0x115c470 ? (uint64_t)v26 + 16 : (uint64_t)v24);
    } while ((int64_t)v23 > 0);
    if ((uint64_t)v24 != (uint64_t)v22 + ((uint32_t)v21 << 4) && v24->f0x0_32 == 0x115c470) {
        v28 = (struct s_144990e80_40 *)v24->f0x8_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v28, 5))(v28, 0x5af7e6ca, v23, v25)   != 0) {
            sub_143676a80(v28, local_80, 7);
        }
    }
    return;
}
