#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14193de10.h"
#include "americas/src/sub_story/game/peds/peds_140003ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_14048d940.h"
#include "americas/src/sub_story/game/system/system_140abfad0.h"
#include "americas/src/sub_story/game/system/system_140c4b010.h"
#include "americas/src/sub_story/game/system/system_1416f70f0.h"
#include "americas/src/sub_story/game/system/system_141f75ba0.h"
#include "americas/src/sub_story/game/system/system_142471420.h"
#include "americas/src/sub_story/game/system/system_144e9b660.h"
#include "americas/src/sub_story/game/system/system_144ecc7f0.h"
#include "americas/src/sub_story/game/system/system_1451fbd80.h"
#include "americas/src/sub_story/game/system/system_145837ec0.h"

int8_t sub_14193de10(struct s_14193de10_0 *a1, struct s_14193de10_1 *a2)
{
    uint64_t r15;
    uint16_t v1, v4, v16;
    bool v2;
    uint64_t v3, v5, v6, v9, v10, v11, v12, v13, v15, v19, v22, v26, v27, v29, v31, v33, v34, v37;
    void *v7, *v14, *v24, *v30, *v32;
    struct s_14193de10_35 *v8;
    uint8_t v17, v20, v28, v36;
    struct s_14193de10_32 *v18;
    struct s_14193de10_33 *v21;
    struct s_14193de10_34 *v23;
    uint32_t v25;
    int64_t v35;
    uint32_t local_f8;
    uint8_t local_f0[16];
    uint32_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[20];
    uint8_t local_a8[20];
    uint8_t local_88[64];
    uint8_t local_48[14];

    v1 = a1->f0xe_16;
    v2 = a2 == NULL;
    if (v2) {
        a1->f0x18_64 = 0;
    } else {
        v3 = a2->f0x10_64;
        if (v3 == 0 || a2->f0x18_64 == 0 || (a1->f0x10_8 & 0x10) == 0) {
            v3 = 0;
        }
        a1->f0x18_64 = v3;
        if (a2->f0x20_32 != 0) {
            a1->f0x20_64 = a2->f0x10_64;
            sub_14048d940(a1, ((uint64_t)a2 & 0xffffffffffff0000) | 278);
            return 1;
        }
    }
    if (((v1 != 256) & !((v1 >> 9) & 1)) == 0) {
        v4 = a1->f0x10_16;
        if ((uint8_t)((((uint8_t)v4 >> 3) & 3) - 1) < 2) {
            *(uint32_u *)local_c0 = (uint32_t)((v4 & 0x18) == 16) | 2;
            *(uint64_u *)&local_c0[4] = 0;
            *(uint64_u *)&local_c0[12] = 0x100000001;
            v5 = a1->f0x3e_64;
            *(uint64_u *)local_48 = a1->f0x38_64;
            *(uint64_u *)&local_48[6] = v5;
            v6 = (uint32_t)sub_145837ec0(local_48);
            v7 = *(ptr_u *)&g_1475df040;
            *(uint32_u *)local_88 = 1;
            *(uint64_u *)&local_88[8] = 0;
            *(uint64_u *)&local_88[16] = v6;
            *(uint64_u *)&local_88[24] = 0x1000100000001;
            *(uint64_u *)&local_88[32] = 0x100000000;
            *(uint64_u *)&local_88[40] = 0x100000000;
            *(uint128_u *)&local_88[48] = 0;
            v8 = *(ptr_u *)v7;
            local_d0 = (uint64_t)&g_1463fa690;
            local_d8 = 0;
            local_c8 = (uint64_t)&a1->f0x20_64;
            *(uint128_u *)local_f0 = 0;
            local_e0 = 0;
            local_f8 = 0xffffffff;
            v9 = (uint64_t)local_c0;
            v10 = 0;
            v11 = (uint64_t)local_88;
            goto L_b43;
        }
    }
    if ((a1->f0x44_8 & 0x10) != 0) {
        sub_140c4b010(local_88, (void *)a1 + 56, v1, 1);
        sub_140abfad0(local_c0, local_88);
        v12 = a1->f0x18_64;
        if (v12 == 0) {
            a1->f0xc_16 = (a1->f0xc_32 & 0xfffff000) | 0x400;
            if (v2) {
                __trap("bp");
            }
            v12 = a2->f0x10_64;
            a1->f0x18_64 = v12;
            v13 = a2->f0x18_64;
            if (v13 == 0) {
                v13 = *(uint64_u *)local_c0;
            }
            a1->f0x8_32 = (uint32_t)(v13 >> 10);
        }
        v14 = *(ptr_u *)&g_1475df048;
        v15 = VCALL(v14, 133)(v14, v12, local_88, 6, 0, &g_1463fa690, (void *)a1 + 32);
        sub_144e9b660((uint32_t)v15);
        if ((int32_t)v15 > -1) {
            return 1;
        }
        __trap("bp");
    }
    v16 = a1->f0x10_16;
    if (((((uint8_t)v1 & 8) == 0) | ((uint16_t)(a1->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8)) == 0 && ((((uint8_t)v16 & 0x18) != 0) | v2) == 0) {
        r15 = a2->f0x10_64;
        if (a2->f0x0_64 == 0) {
            if (r15 == 0) goto L_b26;
        } else if (r15 != 0) {
        } else {
            sub_144ecc940(local_88, (void *)a1 + 56, v1, 1);
            sub_1451fbdd0(local_c0, local_88);
            v17 = a1->f0x10_8;
            r15 = sub_142474690((v17 >> 3) & 3, v17 & 3, *(uint64_u *)local_c0, *(uint64_u *)&local_c0[8]);
            sub_1416f7100(r15, a2->f0x0_64, (void *)a1 + 56, local_88);
            a1->f0x10_8 = a1->f0x10_8 | 4;
        }
        a1->f0x18_64 = r15;
        a1->f0x20_64 = 0;
        return 1;
    }
L_b26:
    if (((uint8_t)v16 & 4) == 0) {
        v18 = (struct s_14193de10_32 *)a1->f0x30_64;
        while (v18 != NULL) {
            v19 = v18->f0x0_64;
            if (((uint32_t)v19 & 7) == 2) {
                v20 = v18->f0x11_8 != 255;
                goto L_b31;
            }
            v18 = (struct s_14193de10_32 *)(v19 & 0xfffffffffffffff8);
        }
    }
    v20 = 0;
L_b31:
    sub_140c4b030(local_88, (void *)a1 + 56, v20, v1, 0);
    *(uint32_u *)local_c0 = a1->f0x3f_8;
    if (((uint8_t)v1 & 0x20) != 0) {
        v21 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)a1->f0x12_16 << 3) - 8);
        *(uint128_u *)&local_c0[4] = *(uint128_u *)((void *)v21 + ((uint32_t)((uint64_t)v21->f0x80_16 * 3) << 5) + 132);
        v22 = (uint64_t)local_c0;
    } else if (((uint8_t)v1 & 0x40) != 0) {
        v23 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)a1->f0x12_16 << 3) - 8);
        v24 = (void *)v23 + ((uint32_t)((uint64_t)v23->f0x80_16 * 3) << 5);
        *(uint32_u *)&local_c0[4] = *(uint32_u *)(v24 + 132);
        *(uint8_t *)&local_c0[8] = *(uint8_t *)(v24 + 136);
        v22 = (uint64_t)local_c0;
    } else {
        v22 = 0;
    }
    if ((v2 & (v1 == 8)) != 0) {
        v25 = 0;
    } else {
        v25 = (uint32_t)sub_141f75ba0(v1, v20);
    }
    if ((a1->f0x44_8 & 8) == 0) {
        if (v2) {
            sub_140abfad0(local_a8, local_88);
        } else {
            v26 = a2->f0x10_64;
            sub_140abfad0(local_a8, local_88);
            if (v26 != 0) goto L_b55;
        }
        if (((uint8_t)v1 & 0x40) != 0) {
            v27 = *(uint64_u *)local_a8;
            if ((a1->f0x45_8 & 4) != 0) {
                v26 = XMemVirtualAlloc(0, v27, 0x20003000, 643, 8196);
                if (v26 != 0) goto L_b55;
            }
        } else {
            v27 = *(uint64_u *)local_a8;
        }
        v28 = a1->f0x10_8;
        v26 = sub_142474690((v28 >> 3) & 3, v28 & 3, v27, *(uint64_u *)&local_a8[8]);
        if (v26 == 0) {
            return 0;
        }
        if (!v2) {
            v29 = a2->f0x0_64;
            if (v29 != 0) {
                sub_1416f70f0(v26, v29, (void *)a1 + 56, local_88);
            }
        }
        a1->f0x10_8 = a1->f0x10_8 | 4;
    L_b55:
        v30 = *(ptr_u *)&g_1475df048;
        v31 = *(uint64_u *)&g_149e1dac0;
        v32 = (void *)a1 + 32;
        if (v31 > v26 || *(uint64_u *)&g_149e1dac8 + v31 <= v26) {
            v33 = v26;
        } else {
            v33 = v26 - v31 + *(uint64_u *)&g_149e1dad0;
        }
        v34 = VCALL(v30, 133)(v30, v33, local_88, v25, v22, &g_1463fa690, v32);
        v35 = sub_144e9b660((uint32_t)v34);
        if ((int32_t)v34 >= 0) {
            return 1;
        }
        v36 = a1->f0x10_16;
        if ((v36 & 4) == 0) {
            return 0;
        }
        sub_1401086b0(v36 & 3, v26);
        return 0;
    }
    v7 = *(ptr_u *)&g_1475df040;
    *(uint64_u *)local_a8 = 1;
    *(uint64_u *)&local_a8[8] = 0x100000000;
    *(uint32_u *)&local_a8[16] = 1;
    v8 = *(ptr_u *)v7;
    local_d0 = (uint64_t)&g_1463fa690;
    local_c8 = (uint64_t)&a1->f0x20_64;
    *(uint64_u *)local_f0 = v22;
    local_f8 = v25;
    local_e0 = 0;
    local_d8 = 0;
    *(uint64_u *)&local_f0[8] = 0;
    v9 = (uint64_t)local_a8;
    v10 = 8;
    v11 = (uint64_t)local_88;
L_b43:
    v37 = ((fn_t)v8->f0x3f8_64)(v7, v9, v10, v11);
    sub_144e9b660((uint32_t)v37);
    return (int32_t)v37 > -1;
}
