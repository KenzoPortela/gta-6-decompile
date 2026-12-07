#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbdd70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce8b90.h"
#include "americas/src/sub_story/game/weapons/weapons_141d962a0.h"
#include "americas/src/sub_story/game/network/network_1429880e0.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"

int32_t sub_141dbdd70(struct s_141dbdd70_0 *a1, struct s_141dbdd70_1 *a2)
{
    struct s_141dbdd70_33 *v1;
    uint64_t v2, v3, v10, v22, v23, v24, v25, v26, v33;
    uint8_t v4, v9, v11, v14, v16, v18, v20, v31;
    uint16_t v5, v6, v7, v8;
    void *v12, *v13, *v15, *v17, *v19, *v21, *v29, *v32, *v34;
    uint32_t v27, v28, v35;
    struct s_141ce8b90_0 *v30;
    uint8_t local_ab;
    uint8_t local_aa[18];
    uint8_t local_98[28];
    uint8_t local_76[14];

    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v1->f0x1440_8 = 1;
        v2 = sub_1400063f0();
        v1->f0x1438_64 = v2;
    } else {
        v2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v2 != -1) {
        v3 = sub_144db6ef0(a2->f0xb4_32);
        a1->f0x60c_64 = 0x80080001000800;
        v4 = (uint8_t)v3 & 0x1f;
        v5 = lshr32(2048, v4);
        a1->f0x632_16 = v5;
        v6 = lshr32(300, v4);
        a1->f0x634_16 = v6;
        v7 = lshr32(50, v4);
        a1->f0x636_16 = v7;
        v8 = lshr32(25, v4);
        a1->f0x638_16 = v8;
        a1->f0x63a_16 = 0;
        a1->f0x63c_16 = v5;
        a1->f0x63e_16 = v6;
        a1->f0x640_16 = v7;
        a1->f0x642_16 = v8;
        a1->f0x644_16 = 0;
        a1->f0x68c_8 = v3;
        a1->f0x688_32 = 11;
        a1->f0x690_32 = 4;
    }
    v9 = 1;
    sub_14501f4a0(local_aa, a1->f0xd0_8, 2048, 2048, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_aa[13] = *(uint8_t *)&local_aa[13] | 3;
    sub_14501f4a0(local_76, a1->f0xe1_8, 2048, 2048, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_76[13] = *(uint8_t *)&local_76[13] | 2;
    *(uint8_t *)&local_76[11] = *(uint8_t *)&local_76[11] | 1;
    *(uint8_t *)&local_76[12] = *(uint8_t *)&local_76[12] | 1;
    v10 = 0;
    for (;;) {
        v11 = a1->f0xd0_8;
        *(uint128_t *)local_98 = 0;
        *(uint8_t *)&local_aa[7] = v11;
        *(uint32_u *)local_aa = 0x8000800;
        *(uint8_t *)&local_aa[10] = 12;
        v12 = (void *)a1 + (v10 << 3);
        v13 = v12 + 232;
        *(uint64_u *)v13 = sub_140cbe6a0(0x20001, 0, *(uint64_u *)v13, local_aa, local_98, 416);
        v14 = a1->f0xd1_8;
        *(uint64_u *)local_98 = 0x3f0000003f000000;
        *(uint64_u *)&local_98[8] = 0x3f8000003f800000;
        *(uint8_t *)&local_aa[7] = v14;
        *(uint16_u *)&local_aa[2] = 2048;
        v15 = v12 + 240;
        *(uint64_u *)v15 = sub_140cbe6a0(0x20001, 0, *(uint64_u *)v15, local_aa, local_98, 416);
        v16 = a1->f0xd2_8;
        *(uint128_t *)local_98 = 0;
        *(uint8_t *)&local_aa[7] = v16;
        *(uint16_u *)local_aa = 2048;
        *(uint8_t *)&local_aa[10] = 12;
        v17 = v12 + 248;
        *(uint64_u *)v17 = sub_140cbe6a0(0x20001, 0, *(uint64_u *)v17, local_aa, local_98, 416);
        v18 = a1->f0xd3_8;
        *(uint128_t *)local_98 = 0;
        *(uint8_t *)&local_aa[7] = v18;
        *(uint16_u *)&local_aa[2] = 2048;
        v19 = v12 + 256;
        *(uint64_u *)v19 = sub_140cbe6a0(0x20001, 0, *(uint64_u *)v19, local_aa, local_98, 416);
        v20 = a1->f0xd4_8;
        *(uint128_t *)local_98 = 0;
        *(uint8_t *)&local_aa[7] = v20;
        *(uint16_u *)local_aa = 2048;
        *(uint8_t *)&local_aa[10] = 12;
        v21 = v12 + 264;
        *(uint64_u *)v21 = sub_140cbe6a0(0x20001, 0, *(uint64_u *)v21, local_aa, local_98, 416);
        if ((v9 & 1) != 0) {
            v10 = 5;
            v9 = 0;
        } else {
            break;
        }
    }
    local_ab = *(uint8_t *)&local_76[7];
    v22 = 12;
    v23 = 156;
    v24 = 0;
    v25 = 1376;
    v26 = 1456;
    do {
        v27 = v22 - 1;
        *(uint64_u *)local_98 = 0;
        v28 = (uint32_t)1 << ((uint8_t)v27 & 0x1f);
        *(uint32_u *)&local_aa[14] = v27;
        *(uint16_u *)local_76 = v28;
        *(uint16_u *)&local_76[2] = v28;
        v29 = (void *)a1 + (v23 << 1);
        v30 = (struct s_141ce8b90_0 *)sub_141d962a0(0x20001, 0, *(uint64_u *)v29, local_76, local_98, 256);
        v31 = local_ab;
        *(ptr_u *)v29 = v30;
        *(uint64_u *)local_98 = 2;
        *(uint64_u *)&local_98[8] = 15;
        *(uint32_u *)&local_98[16] = 4095;
        *(uint64_u *)&local_98[20] = 0x200000000;
        *(uint8_t *)&local_98[26] = v31;
        v32 = v29 + 40;
        v33 = sub_141ce8b90(v30, local_98, *(uint64_u *)v32);
        v34 = (void *)a1 + v24;
        *(uint64_u *)v32 = v33;
        sub_1429880e0(v28, v28, 0, (uint32_t)v22, 1, 2, v34 + 1136, v34 + 1144, v34 + 1152, (void *)a1 + v25);
        sub_1429880e0(v28, v28, 1, (uint32_t)v22, 1, 2, v34 + 1256, v34 + 1264, v34 + 1272, (void *)a1 + v26);
        v35 = *(uint32_u *)&local_aa[14];
        v22 = v35;
        v23 = v23 + 4;
        v24 = v24 + 24;
        v25 = v25 + 16;
        v26 = v26 + 16;
    } while (v24 != 120);
    return v35;
}
