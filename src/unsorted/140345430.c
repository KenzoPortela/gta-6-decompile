#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140345430.h"
#include "unsorted/140001000.h"
#include "unsorted/140007d70.h"
#include "unsorted/14018d860.h"
#include "unsorted/140253860.h"
#include "unsorted/140345e10.h"
#include "unsorted/1404a6900.h"
#include "unsorted/1406353b0.h"
#include "unsorted/140637aa0.h"
#include "unsorted/1407e7e40.h"
#include "unsorted/140d44340.h"
#include "unsorted/1411cd990.h"
#include "unsorted/1415869c0.h"
#include "unsorted/144123500.h"
#include "unsorted/144d9fbe0.h"
#include "unsorted/144da3240.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dd9c70.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e634f0.h"
#include "unsorted/145007090.h"
#include "unsorted/1451e3ee0.h"
#include "unsorted/1451fcd00.h"
#include "unsorted/1451fcd90.h"
#include "unsorted/1451fcdb0.h"
#include "unsorted/145213ee0.h"
#include "unsorted/145213f90.h"
#include "unsorted/1452b3070.h"

void sub_140345430(struct s_1403454d0_0 *a1, struct s_1403454d0_1 *a2, uint32_t a3, void *a4, uint8_t a5, uint8_t a6, uint32_t a7, uint64_t a8)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3, v4;
    uint128_t local_48;

    v1 = a7;
    v2 = a5;
    v3 = a8;
    v4 = (uint64_t)v2 * 5 + 1;
    if (v2 == 0 && a6 == 0) {
        v4 = (uint32_t)sub_1403454c0(a3);
    }
    local_48 = *(uint128_t *)a4;
    sub_1403454d0(a1, a2, v4, &local_48, v1, v3);
    return;
}

int32_t sub_1403454c0(uint32_t a1)
{
    return *(uint32_u *)(g_1465abd50 + ((uint64_t)a1 << 2));
}

void sub_1403454d0(struct s_1403454d0_0 *a1, struct s_1403454d0_1 *a2, uint32_t a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v3, v5, v13, v16, v20;
    uint64_t v2, v10, v11, v12, v15, v18, v19;
    uint128_t v4, v7, v14, v17;
    struct s_1403454d0_34 *v6;
    struct s_1403454d0_32 *v8;
    struct s_140637aa0_0 *v9;
    uint32_t local_6bc;
    uint8_t local_6b8[8];
    uint32_t local_6ac;
    uint8_t local_6a8[8];
    uint32_t local_6a0;
    uint32_t local_698;
    uint8_t local_690[8];
    uint128_t local_688;
    uint8_t local_678[8];
    uint8_t local_4d8[224];
    uint8_t local_3f8[784];
    uint8_t local_7e[23];

    v1 = *(uint32_u *)&g_14ab4344c;
    v2 = a6;
    *(uint32_u *)local_6b8 = v1;
    *(uint32_u *)local_6a8 = v1;
    *(uint32_u *)&local_6b8[4] = 0xffffffff;
    *(uint32_u *)&local_6a8[4] = 0xffffffff;
    sub_140d45020(a1->f0x40_64, 0, a2);
    sub_140d45020(a1->f0x40_64, 1, a2);
    sub_140d45020(a1->f0x40_64, 2, a2);
    sub_140d45020(a1->f0x40_64, 3, a2);
    sub_1403458d0(a1->f0x40_64, a3, local_6b8, local_690, local_6a8);
    if (a3 == 1) {
        local_688 = *(uint128_t *)a4;
        v3 = a2->f0x1e8_32;
        sub_140345810(sub_144da3240(a1->f0x40_64), v3, &local_688);
    }
    sub_1452b3070(local_3f8);
    if (v2 == 0) {
        *(uint8_t *)&local_7e[22] = 0;
    } else {
        *(uint64_u *)&local_3f8[744] = v2;
    }
    v4 = *(uint128_t *)a4;
    local_6bc = 0;
    local_6ac = 0x4e20;
    *(uint128_t *)local_3f8 = v4;
    v5 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    v6 = (struct s_1403454d0_34 *)sub_144e63d10(v5);
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v7 = v6->f0x6cc_32;
    }
    v8 = (struct s_1403454d0_32 *)a1->f0x40_64;
    v9 = (struct s_140637aa0_0 *)sub_144dd9c70(VCALL(v8, 44)(v8), 0xcadd9676);
    if (v9 != NULL) {
        v10 = sub_140345df0(a3);
        v11 = sub_141588590((uint32_t)v10);
        v12 = sub_1406378e0((uint8_t)v11);
        sub_140637aa0(v9, (uint32_t)v12, v7, &local_6bc, &local_6ac);
        v13 = local_6ac;
    } else {
        v13 = 0x4e20;
    }
    *(uint32_u *)&local_3f8[780] = v13;
    memcpy(local_678, &g_1499fabc8, 640);
    v14 = sub_144d9ff70(local_4d8, v7);
    v15 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(local_6b8, local_678);
    if (*(uint32_u *)local_678 - 1 <= 0xfffffffc) {
        *(uint64_u *)local_678 = v15 | 0xffffffff00000000;
        sub_145213ee0(local_678, &local_698);
        v16 = local_698;
        sub_145213ee0(local_6b8, &local_6a0);
        if (v16 != local_6a0) {
            *(uint32_u *)&local_3f8[332] = (uint32_t)sub_144d9ff70((void *)a1 + 288, a5);
            ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(0x6b6e479c,   &v17);
            v18 = *(uint64_u *)local_6b8;
            *(uint32_u *)&local_7e[18] = v17;
            sub_1404a7310(a1, v18, 0, local_3f8, 1);
        }
    }
    v19 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(local_6a8, local_678);
    if (*(uint32_u *)local_678 - 1 <= 0xfffffffc) {
        *(uint64_u *)local_678 = v19 | 0xffffffff00000000;
        sub_145213ee0(local_678, &local_698);
        v20 = local_698;
        sub_145213ee0(local_6a8, &local_6a0);
        if (v20 != local_6a0) {
            sub_144123ef0(a1, local_6a8, local_3f8, v14, local_6bc);
        }
    }
    sub_144de1380(local_7e);
    return;
}

void sub_140345810(struct s_140345810_0 *a1, uint32_t a2, void *a3)
{
    struct s_144dd3550_0 *v1;
    struct s_140345810_32 *v2;
    uint128_t v3, v5, v7, v8;
    struct s_140345810_33 *v4;
    float v6;
    uint32_t local_4c;
    uint128_t local_48;

    v1 = (struct s_144dd3550_0 *)sub_144ddb100(0);
    sub_144dd3330(a2, &local_4c);
    v2 = (struct s_140345810_32 *)((void * (*)(FD_ANYARGS))sub_144dd3550)(v1, local_4c, 170,   &v3);
    if (v2 == NULL) {
        return;
    }
    v4 = (struct s_140345810_33 *)sub_145007090(a1->f0x9c_32);
    if (v4 == NULL) {
        v5 = 0x3a83126f;
    } else {
        v5 = insert128(v3, as_u32((float)(int64_t)(uint64_t)v4->f0x644_32 * 0.001f), 0, 32);
    }
    v6 = v2->f0xc_f32;
    v7 = sub_144d9ff70(&g_1499fada0, v5);
    v8 = v2->f0x1c_32;
    local_48 = *(uint128_t *)a3;
    sub_140345e10(a2, &local_48, insert128(v7, as_u32(as_f32((uint32_t)v7) * v6), 0, 32), v8);
    return;
}

uint64_t sub_1403458d0(uint64_t a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    struct s_1403458d0_32 *v1;
    uint64_t v2, v4, v7, v8, v9, v12, v13, v18, v19, v24, v25, v30, v31, v36, v37, v42, v43;
    void *v3;
    struct s_1451fcd90_0 *v5, *v10, *v16, *v22, *v28, *v34, *v40, *v46, *v47, *v48;
    struct s_1451fcd90_0 *v6;
    uint32_t v11, v14, v15, v17, v20, v21, v23, v26, v27, v29, v32, v33, v35, v38, v39, v41, v44, v45;
    uint64_t local_48;

    v1 = (struct s_1403458d0_32 *)sub_1406366b0(a1, 0);
    if (a2 > 6) {
        return (uint64_t)v1;
    }
    v2 = a2;
    v3 = (void *)a5;
    v4 = *(int32_u *)(g_146764ed8 + (v2 << 2)) + (uint64_t)g_146764ed8;
    switch (v2) {
    case 0:
        v5 = (struct s_1451fcd90_0 *)v1->f0x48_64;
        if (v5 != NULL) {
            sub_1451fcd00(v5, v1->f0x54_32, &local_48, 0xba67f072);
            *(uint64_u *)a3 = local_48;
            sub_1451fcd00(v1->f0x48_64, v1->f0x54_32, &local_48, 0xa638fc0d);
            v4 = local_48;
            *(uint64_u *)v3 = v4;
        }
        v6 = (struct s_1451fcd90_0 *)v1->f0x60_64;
        if (v6 == NULL) {
            return v4;
        }
        v7 = (uint64_t)&local_48;
        v8 = v1->f0x6c_32;
        v9 = 0xba67f072;
        break;
    case 1:
        v10 = (struct s_1451fcd90_0 *)v1->f0x48_64;
        if (v10 != NULL) {
            v11 = (uint32_t)sub_1451fcdb0(v10);
            if (v11 != 0) {
                v12 = 0;
                v13 = v11 - 1;
                do {
                    v14 = (uint32_t)(v12 + v13) >> 1;
                    v15 = (uint32_t)sub_1451fcd90(v10, v14);
                    if (v15 < 0x8c255aa8) {
                        v12 = v14 + 1;
                    } else {
                        if (v15 == 0x8c255aa8) {
                            sub_145213f90(&local_48, v10, v1->f0x54_32, v14);
                            goto L_b35;
                        }
                        v13 = v14 - 1;
                    }
                } while ((int32_t)v12 <= (int32_t)v13);
            }
            local_48 = 0xffffffffffffffff;
        L_b35:
            *(uint64_u *)a3 = local_48;
            v16 = (struct s_1451fcd90_0 *)v1->f0x48_64;
            v17 = (uint32_t)sub_1451fcdb0(v16);
            if (v17 != 0 && v16 != NULL) {
                v18 = 0;
                v19 = v17 - 1;
                do {
                    v20 = (uint32_t)(v18 + v19) >> 1;
                    v21 = (uint32_t)sub_1451fcd90(v16, v20);
                    if (v21 < 0x32c39b6b) {
                        v18 = v20 + 1;
                    } else {
                        if (v21 == 0x32c39b6b) {
                            sub_145213f90(&local_48, v16, v1->f0x54_32, v20);
                            goto L_b45;
                        }
                        v19 = v20 - 1;
                    }
                } while ((int32_t)v18 <= (int32_t)v19);
            }
            local_48 = 0xffffffffffffffff;
        L_b45:
            v4 = local_48;
            *(uint64_u *)v3 = v4;
        }
        v6 = (struct s_1451fcd90_0 *)v1->f0x60_64;
        if (v6 == NULL) {
            return v4;
        }
        v7 = (uint64_t)&local_48;
        v8 = v1->f0x6c_32;
        v9 = 0x8c255aa8;
        break;
    case 2:
        v22 = (struct s_1451fcd90_0 *)v1->f0x48_64;
        if (v22 != NULL) {
            v23 = (uint32_t)sub_1451fcdb0(v22);
            if (v23 != 0) {
                v24 = 0;
                v25 = v23 - 1;
                do {
                    v26 = (uint32_t)(v24 + v25) >> 1;
                    v27 = (uint32_t)sub_1451fcd90(v22, v26);
                    if (v27 < 0xb82e430b) {
                        v24 = v26 + 1;
                    } else {
                        if (v27 == 0xb82e430b) {
                            sub_145213f90(&local_48, v22, v1->f0x54_32, v26);
                            goto L_b58;
                        }
                        v25 = v26 - 1;
                    }
                } while ((int32_t)v24 <= (int32_t)v25);
            }
            local_48 = 0xffffffffffffffff;
        L_b58:
            *(uint64_u *)a3 = local_48;
            v28 = (struct s_1451fcd90_0 *)v1->f0x48_64;
            v29 = (uint32_t)sub_1451fcdb0(v28);
            if (v29 != 0 && v28 != NULL) {
                v30 = 0;
                v31 = v29 - 1;
                do {
                    v32 = (uint32_t)(v30 + v31) >> 1;
                    v33 = (uint32_t)sub_1451fcd90(v28, v32);
                    if (v33 < 0x6021ab8a) {
                        v30 = v32 + 1;
                    } else {
                        if (v33 == 0x6021ab8a) {
                            sub_145213f90(&local_48, v28, v1->f0x54_32, v32);
                            goto L_b68;
                        }
                        v31 = v32 - 1;
                    }
                } while ((int32_t)v30 <= (int32_t)v31);
            }
            local_48 = 0xffffffffffffffff;
        L_b68:
            v4 = local_48;
            *(uint64_u *)v3 = v4;
        }
        v6 = (struct s_1451fcd90_0 *)v1->f0x60_64;
        if (v6 == NULL) {
            return v4;
        }
        v7 = (uint64_t)&local_48;
        v8 = v1->f0x6c_32;
        v9 = 0xb82e430b;
        break;
    case 3:
        v34 = (struct s_1451fcd90_0 *)v1->f0x48_64;
        if (v34 != NULL) {
            v35 = (uint32_t)sub_1451fcdb0(v34);
            if (v35 != 0) {
                v36 = 0;
                v37 = v35 - 1;
                do {
                    v38 = (uint32_t)(v36 + v37) >> 1;
                    v39 = (uint32_t)sub_1451fcd90(v34, v38);
                    if (v39 < 0x4e70182d) {
                        v36 = v38 + 1;
                    } else {
                        if (v39 == 0x4e70182d) {
                            sub_145213f90(&local_48, v34, v1->f0x54_32, v38);
                            goto L_b12;
                        }
                        v37 = v38 - 1;
                    }
                } while ((int32_t)v36 <= (int32_t)v37);
            }
            local_48 = 0xffffffffffffffff;
        L_b12:
            *(uint64_u *)a3 = local_48;
            v40 = (struct s_1451fcd90_0 *)v1->f0x48_64;
            v41 = (uint32_t)sub_1451fcdb0(v40);
            if (v41 != 0 && v40 != NULL) {
                v42 = 0;
                v43 = v41 - 1;
                do {
                    v44 = (uint32_t)(v42 + v43) >> 1;
                    v45 = (uint32_t)sub_1451fcd90(v40, v44);
                    if (v45 < 0xf13c51d0) {
                        v42 = v44 + 1;
                    } else {
                        if (v45 == 0xf13c51d0) {
                            sub_145213f90(&local_48, v40, v1->f0x54_32, v44);
                            goto L_b22;
                        }
                        v43 = v44 - 1;
                    }
                } while ((int32_t)v42 <= (int32_t)v43);
            }
            local_48 = 0xffffffffffffffff;
        L_b22:
            v4 = local_48;
            *(uint64_u *)v3 = v4;
        }
        v6 = (struct s_1451fcd90_0 *)v1->f0x60_64;
        if (v6 == NULL) {
            return v4;
        }
        v7 = (uint64_t)&local_48;
        v8 = v1->f0x6c_32;
        v9 = 0x4e70182d;
        break;
    case 4:
        v46 = (struct s_1451fcd90_0 *)v1->f0x48_64;
        if (v46 != NULL) {
            sub_1451fcd00(v46, v1->f0x54_32, &local_48, 0x1f2a20b7);
            *(uint64_u *)a3 = local_48;
            sub_1451fcd00(v1->f0x48_64, v1->f0x54_32, &local_48, 0xb46f955d);
            v4 = local_48;
            *(uint64_u *)v3 = v4;
        }
        v6 = (struct s_1451fcd90_0 *)v1->f0x60_64;
        if (v6 == NULL) {
            return v4;
        }
        v7 = (uint64_t)&local_48;
        v8 = v1->f0x6c_32;
        v9 = 0x1f2a20b7;
        break;
    case 5:
        v47 = (struct s_1451fcd90_0 *)v1->f0x48_64;
        if (v47 != NULL) {
            sub_1451fcd00(v47, v1->f0x54_32, &local_48, 0x84533f51);
            *(uint64_u *)a3 = local_48;
            sub_1451fcd00(v1->f0x48_64, v1->f0x54_32, &local_48, 0xf64ab5d5);
            v4 = local_48;
            *(uint64_u *)v3 = v4;
        }
        v6 = (struct s_1451fcd90_0 *)v1->f0x60_64;
        if (v6 == NULL) {
            return v4;
        }
        v7 = (uint64_t)&local_48;
        v8 = v1->f0x6c_32;
        v9 = 0x84533f51;
        break;
    case 6:
        v48 = (struct s_1451fcd90_0 *)v1->f0x48_64;
        if (v48 != NULL) {
            sub_1451fcd00(v48, v1->f0x54_32, &local_48, 0xf33af798);
            *(uint64_u *)a3 = local_48;
            sub_1451fcd00(v1->f0x48_64, v1->f0x54_32, &local_48, 0x3ceec018);
            v4 = local_48;
            *(uint64_u *)v3 = v4;
        }
        v6 = (struct s_1451fcd90_0 *)v1->f0x60_64;
        if (v6 == NULL) {
            return v4;
        }
        v7 = (uint64_t)&local_48;
        v8 = v1->f0x6c_32;
        v9 = 0xf33af798;
        break;
    default:
        __unreachable();
    }
    sub_1451fcd00(v6, v8, v7, v9);
    v1 = *(ptr_u *)v7;
    *(ptr_u *)a4 = v1;
    return (uint64_t)v1;
}

int32_t sub_140345df0(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 1;
    if (v1 > 4) {
        v2 = 0xffffffff;
    } else {
        v2 = *(uint32_u *)(g_1465abd08 + ((uint64_t)v1 << 2));
    }
    return v2;
}
