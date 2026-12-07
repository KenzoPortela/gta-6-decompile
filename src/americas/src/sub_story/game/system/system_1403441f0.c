#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1403441f0.h"
#include "americas/src/sub_story/game/system/system_144ecc7f0.h"

int32_t sub_1403441f0(struct s_1403441f0_0 *a1, struct s_1403441f0_1 *a2)
{
    void *v1, *v2;
    uint8_t v3, v4, v5, v8, v16;
    uint32_t v6, v7, v9, v12, v13, v15, v18;
    uint64_t v10, v11;
    uint16_t v14, v19;
    bool v17;
    uint32_t local_160;
    uint32_t local_15c;
    uint64_t local_158;
    uint8_t local_150[12];
    uint8_t local_140[12];
    uint8_t local_130[56];
    uint8_t local_f8[8];
    uint8_t local_f0[192];

    if ((a1->f0xc_8 & 0x10) == 0) {
        return 0;
    }
    sub_144ecc7f0(local_130, a1, 8, 1);
    XGCreateTextureComputer(local_130, &local_158);
    v1 = (void *)local_158;
    local_160 = 0;
    local_15c = 16;
    *(uint32_u *)&local_140[8] = 0;
    *(uint64_u *)local_140 = 0;
    *(uint32_u *)&local_150[8] = 0;
    *(uint64_u *)local_150 = 0;
    VCALL(v1, 10)(v1, &local_160, local_140, local_150, &local_15c, 0, local_f8);
    v2 = (void *)local_158;
    VCALL(v2, 1)(v2);
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    v3 = *(uint8_t *)local_140;
    v4 = *(uint8_t *)&local_140[1] + v3;
    v5 = v4;
    a2->f0x18_8 = v4;
    a2->f0x19_8 = v3;
    v6 = v3 + (uint32_t)(v3 < v4);
    v7 = ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)(v6 < 7);
    if (v6 > 6) {
        return v7;
    }
    if (v3 == 0) {
        v8 = 0;
        v9 = 0;
    } else {
        v10 = (uint64_t)local_f0;
        v9 = 0;
        v11 = 0;
        do {
            v12 = *(uint16_u *)(v10 - 4);
            v13 = *(uint32_u *)(v10 - 8);
            v14 = *(uint16_u *)v10;
            v9 = v9 + (v12 & 0xff) * v13;
            *(uint32_u *)((void *)a2 + (v11 << 2)) = (v12 << 24) | ((v13 & 0xff) << 16) | v14;
            v11 = v11 + 1;
            v10 = v10 + 12;
        } while (v3 != v11);
        v5 = a2->f0x18_8;
        v8 = a2->f0x19_8;
    }
    v15 = local_160;
    a2->f0x1a_16 = v15;
    v16 = a1->f0x6_8;
    v17 = v16 != 3;
    v18 = v15 / (v17 ? (uint32_t)a1->f0x4_16 : 1);
    a2->f0x1c_16 = v18;
    if (v16 == 3) {
        v19 = 1;
    } else {
        v19 = a1->f0x4_16;
    }
    a2->f0x1e_16 = v19;
    if (v5 > v8) {
        *(uint8_t *)((void *)a2 + ((uint64_t)v8 << 2) + 2) = v15 / (v17 ? (uint32_t)a1->f0x4_16 : 1) - v9;
        *(uint8_t *)((void *)a2 + ((uint64_t)a2->f0x19_8 << 2) + 3) = 1;
    }
    return v7;
}
