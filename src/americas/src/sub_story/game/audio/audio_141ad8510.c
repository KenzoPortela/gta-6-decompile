#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141ad8510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/physics/physics_140065fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a903e0.h"
#include "americas/src/sub_story/game/system/system_140abf6f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143140.h"
#include "americas/src/sub_story/game/audio/audio_1411d6060.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/system/system_14165d0b0.h"
#include "americas/src/sub_story/game/peds/peds_141d8e120.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/peds/peds_1427a53e0.h"
#include "americas/src/sub_story/game/peds/peds_1427a5430.h"
#include "americas/src/sub_story/game/peds/peds_1427a55a0.h"
#include "americas/src/sub_story/game/peds/peds_143997ea0.h"
#include "americas/src/sub_story/game/task/ai_143c43c20.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/renderer/renderer_145037e50.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/scene/scene_14537e320.h"
#include "americas/src/sub_story/game/renderer/renderer_145794b70.h"
#include "americas/src/sub_story/game/peds/peds_145ccc070.h"

int32_t sub_141ad8510(struct s_141ad8510_0 *a1, uint8_t a2, uint32_t a3)
{
    struct s_141ad8510_33 *v1;
    uint64_t v2, v7, v9, v13, v16, v17, v20, v21, v24, v27, v28, v30, v33, v34, v35, v36, v39, v40;
    uint32_t v3, v4, v6, v8, v10, v11, v14, v18, v23, v25, v31, v32, v38;
    uint8_t v5, v37;
    struct s_141ad8510_34 *v12;
    void *v15, *v19, *v22;
    bool v26;
    struct s_141ad8510_35 *v29;
    uint32_t local_2cc;
    uint8_t local_2c8[32];
    uint8_t local_2a8[32];
    uint8_t local_280[12];
    uint8_t local_271[265];
    uint8_t local_168[12];
    uint8_t local_149[265];

    if (a1->f0x2e5_8 == 1) {
        sub_141ad9150(a1);
        a1 = (struct s_141ad8510_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
        return (uint64_t)a1;
    }
    if (a1->f0xc_32 == 0 && a1->f0x9c_32 == 0 && a1->f0x2ac_32 == 0) {
        if (a1->f0x2d8_64 == 0) {
            sub_141ad9150(a1);
            a1 = (struct s_141ad8510_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
            return (uint64_t)a1;
        }
        if (a1->f0x2d0_32 == 0) {
            sub_141ad9150(a1);
            a1 = (struct s_141ad8510_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
            return (uint64_t)a1;
        }
    }
    v1 = (struct s_141ad8510_33 *)sub_1450fb340(*(uint32_u *)(a1->f0x0_64 + 272));
    if (v1 == NULL) {
        sub_141ad9150(a1);
        a1 = (struct s_141ad8510_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
        return (uint64_t)a1;
    }
    v2 = sub_1450a16e0(v1->f0x9c_32);
    if (v2 == 0) {
        sub_141ad9150(a1);
        a1 = (struct s_141ad8510_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
        return (uint64_t)a1;
    }
    if ((uint8_t)sub_140abf950(v2) == 0) {
        sub_141ad9150(a1);
        a1 = (struct s_141ad8510_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
        return (uint64_t)a1;
    }
    sub_141ad8d40(&local_2cc, local_280, 29);
    if (a1->f0x2d8_64 != 0) {
        if (a1->f0x2d0_32 != 0) {
            v3 = local_2cc;
            if ((uint8_t)sub_145ccc070(v1, v3) == 0) {
                v4 = v3;
                sub_141ad8a70(v4);
                sub_141ad9150(a1);
                a1 = (struct s_141ad8510_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
                return (uint64_t)a1;
            }
            v5 = 1;
            *(uint32_u *)&local_280[4] = 0;
            *(uint32_u *)local_280 = a1->f0x2d0_32;
            if ((uint8_t)sub_141d8e120(local_280, v3, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0) != 0) {
                v6 = v3;
                goto L_b15;
            }
        }
    }
    if ((uint16_t)a3 != 0xffff) {
        sub_142778aa0(local_280, a3);
    } else {
        v7 = *(uint64_u *)&g_14aaeb6ec;
        *(uint32_u *)&local_280[8] = *(uint32_u *)&g_14aaeb6f4;
        *(uint64_u *)local_280 = v7;
    }
    if (*(uint32_u *)local_280 != 0) {
        v8 = local_2cc;
        *(uint32_u *)&local_168[8] = *(uint32_u *)&local_280[8];
        *(uint64_u *)local_168 = *(uint64_u *)local_280;
        v9 = sub_142775560(v8, local_168, 0, 0);
        v6 = v8;
    } else {
        v10 = local_2cc;
        v9 = sub_141ad8a60(v1, v10);
        v6 = v10;
    }
    if ((uint8_t)v9 == 0) {
        sub_141ad8a70(v6);
        sub_141ad9150(a1);
        a1 = (struct s_141ad8510_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
        return (uint64_t)a1;
    }
    v5 = 0;
L_b15:
    v11 = a1->f0x9c_32;
    if (v11 != 0) {
        v12 = (struct s_141ad8510_34 *)(a1->f0xa0_64 + 8);
        v13 = (uint64_t)v11 << 5;
        do {
            v12->f0x4_32 = 0;
            v5 = v5 | (uint8_t)sub_141ad8ab0(v6, *(uint32_u *)((void *)v12 - 8), v12);
            v12 = (void *)v12 + 32;
            v13 = v13 - 32;
        } while (v13 != 0);
    }
    v14 = a1->f0xc_32;
    if (v14 != 0) {
        v15 = (void *)a1->f0x10_64;
        v16 = (uint64_t)v14 << 4;
        v17 = 0;
        for (;;) {
            *(uint64_u *)local_280 = *(uint64_u *)(v15 + v17);
            v5 = v5 | (uint8_t)sub_141d8e120(local_280, v6, 0, 0);
            v17 = v17 + 16;
            if (v16 == v17) break;
        }
    }
    v18 = a1->f0x2ac_32;
    if (v18 != 0) {
        v19 = (void *)a1->f0x2b0_64;
        v20 = ((uint64_t)v18 << 3) + ((uint64_t)v18 << 4);
        v21 = 0;
        for (;;) {
            v22 = v19 + v21;
            v23 = *(uint32_u *)v22;
            if (v23 == 0) {
                v24 = sub_1427a5430(*(uint32_u *)(v22 + 4), *(uint32_u *)(v22 + 8), v6);
            } else {
                *(uint32_u *)local_280 = v23;
                *(uint32_u *)&local_280[4] = *(uint32_u *)(v22 + 8);
                v24 = sub_142777970(local_280, v6);
            }
            v5 = v5 | (uint8_t)v24;
            v21 = v21 + 24;
            if (v20 == v21) break;
        }
    }
    if ((v5 & 1) != 0) {
        v25 = a1->f0x2e0_32;
        if ((uint16_t)v25 != 0xffff) {
            if ((uint8_t)sub_1427a55a0(v6, v25, (__clobbered_r8 & 0xffffffffffffff00) | 1) != 0) {
                sub_141ad8a70(v6);
                if ((uint8_t)sub_1427a53e0(a1->f0x2e0_32) != 0) {
                    a1 = (struct s_141ad8510_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
                    return (uint64_t)a1;
                }
                a1 = NULL;
                return (uint64_t)a1;
            }
        }
        *(uint128_u *)&local_271[241] = 0;
        *(uint64_u *)&local_271[257] = 0;
        *(uint64_u *)&local_149[257] = 0;
        *(uint128_u *)&local_149[241] = 0;
        v26 = a2 == 0;
        if (v26) {
            *(v256_u *)local_2a8 = v256(0, 0, 0, 0);
            *(v256_u *)local_2c8 = v256(0, 0, 0, 0);
        } else {
            v27 = (uint64_t)local_271 & 0xfffffffffffffff0;
            if (v27 == 0) {
                *(ptr_u *)&local_271[241] = (void *)sub_143c43c20;
                *(ptr_u *)&local_271[249] = (void *)sub_14236c450;
                *(ptr_u *)&local_271[257] = (void *)sub_140004380;
                v28 = (uint64_t)local_149 & 0xfffffffffffffff0;
            } else {
                v29 = *(ptr_u *)&g_14abb6918;
                v30 = v29->f0x8_32;
                v31 = (uint32_t)(((uint64_t)v1 - v29->f0x0_64) / v30) & 0x1ffff;
                v32 = (*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v31 << 2)) & 0xfffe0000) | v31;
                *(uint32_u *)v27 = v32;
                *(uint32_u *)(v27 + 4) = v6;
                *(ptr_u *)&local_271[241] = (void *)sub_143c43c20;
                v33 = *(uint64_u *)&local_149[257];
                *(ptr_u *)&local_271[249] = (void *)sub_14236c450;
                *(ptr_u *)&local_271[257] = (void *)sub_140004380;
                if (v33 == 0) {
                    v28 = (uint64_t)local_149 & 0xfffffffffffffff0;
                } else {
                    v28 = (uint64_t)local_149 & 0xfffffffffffffff0;
                    ((fn_t)v33)(v28, v32, v30);
                }
            }
            if (v28 != 0) {
                *(uint32_u *)v28 = v6;
            }
            *(uint64_u *)local_2a8 = v28;
            *(ptr_u *)&local_149[241] = (void *)sub_142772130;
            *(ptr_u *)&local_2a8[8] = (void *)sub_142772130;
            v34 = *(uint64_u *)&local_271[241];
            *(ptr_u *)&local_149[249] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_2a8[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_149[257] = (void *)sub_140004380;
            *(ptr_u *)&local_2a8[24] = (void *)sub_140004380;
            if (v34 == 0) {
                *(v256_u *)local_2c8 = v256(0, 0, 0, 0);
            } else {
                v35 = *(uint64_u *)&local_271[257];
                if (v35 == 0) {
                    *(uint64_u *)local_2c8 = 0;
                    *(uint64_u *)&local_2c8[8] = *(uint64_u *)v27;
                    *(uint128_u *)&local_2c8[16] = 0;
                } else {
                    v36 = *(uint64_u *)&local_271[249];
                    *(uint64_u *)local_2c8 = v27;
                    *(uint64_u *)&local_2c8[8] = v34;
                    *(uint64_u *)&local_2c8[16] = v36;
                    *(uint64_u *)&local_2c8[24] = v35;
                }
            }
        }
        if ((uint8_t)sub_1427993d0(v6, 29, local_2c8, local_2a8) == 0) {
            sub_141ad8a70(v6);
            sub_141ad9150(a1);
            v37 = 0;
            a1 = (struct s_141ad8510_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
        } else {
            v38 = a1->f0x2e0_32;
            if ((uint16_t)v38 != 0xffff) {
                sub_141ad8a70(v38);
            }
            if (v26) {
                a1->f0x2e0_32 = v6;
                v37 = 0;
                a1 = NULL;
            } else {
                a1->f0x2e4_8 = 1;
                v37 = 1;
                a1 = (struct s_141ad8510_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
            }
        }
        v39 = *(uint64_u *)&local_149[257];
        if (v39 != 0) {
            ((fn_t)v39)((uint64_t)local_149 & 0xfffffffffffffff0);
        }
        v40 = *(uint64_u *)&local_271[257];
        if (v40 != 0) {
            ((fn_t)v40)((uint64_t)local_271 & 0xfffffffffffffff0);
        }
        if (v37 != 0) {
            a1 = (struct s_141ad8510_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
            return (uint64_t)a1;
        }
        return (uint64_t)a1;
    }
    sub_141ad8a70(v6);
    sub_141ad9150(a1);
    a1 = (struct s_141ad8510_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
    return (uint64_t)a1;
}

int32_t sub_141ad8a60(struct s_141ad8e10_0 *a1, uint32_t a2)
{
    return sub_141ad8e10(a1, a2, 2);
}

uint64_t sub_141ad8a70(uint32_t a1)
{
    sub_140004b40(&g_147895ab8);
    if (sub_142772490(a1) != 0) {
        sub_1427724c0(a1);
    }
    return sub_144d9dab0(&g_147895ab8);
}

int32_t sub_141ad8ab0(uint32_t a1, uint32_t a2, struct s_141ad8ab0_2 *a3)
{
    struct s_141ad8ab0_32 *v1;
    uint32_t v2, v3, v7, v10, v11, v18, v24, v25, v34;
    void *v4, *v13, *v14, *v15, *v16, *v19, *v27, *v28, *v29, *v30, *v31, *v32, *v33;
    uint64_t v5, v6, v9, v12, v20, v21, v23, v26, v35, v36;
    struct s_141ad8ab0_33 *v8;
    struct s_141ad8ab0_34 *v17;
    struct s_141ad8ab0_35 *v22;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_50 = (uint64_t)a3;
    sub_140004b40(&g_147895ab8);
    v1 = (struct s_141ad8ab0_32 *)sub_142772490(a1);
    if (v1 == NULL) {
        v2 = 0;
        sub_144d9dab0(&g_147895ab8);
        return v2;
    }
    if (v1->f0x7b_8 != 1) {
        v2 = 0;
        sub_144d9dab0(&g_147895ab8);
        return v2;
    }
    v3 = v1->f0x4c_32;
    local_58 = v3;
    if (v3 == 0) {
        v2 = 0;
        sub_144d9dab0(&g_147895ab8);
        return v2;
    }
    v4 = (void *)v1->f0x50_64;
    local_48 = (uint64_t)v1;
    v5 = 0;
    do {
        v6 = v5 << 3;
        v7 = *(uint32_u *)(v4 + v6);
        v8 = (struct s_141ad8ab0_33 *)sub_140065fb0(0, v7);
        if (v8 != NULL) {
            if (v8->f0x18_32 == a2) {
                if (a3 == NULL) {
                    v9 = v3;
                } else {
                    v10 = a3->f0x4_32;
                    if (v10 == a3->f0x0_32) {
                        v11 = v10 >> 1;
                        ((void (*)(FD_ANYARGS))sub_145795050)(a3, (v10 > 1 ? v11 : 1) + v10, (uint8_t)v11);
                        v12 = a3->f0x4_32;
                    } else {
                        v12 = v10;
                    }
                    v13 = (void *)a3->f0x8_64;
                    a3->f0x4_32 = v12 + 1;
                    v14 = v13 + (uint64_t)(uint32_t)v12 * 20;
                    if (v13 != NULL) {
                        *(uint32_u *)(v14 + 16) = 0;
                        *(uint128_u *)v14 = 0;
                    }
                    *(uint32_u *)v14 = *(uint32_u *)(v1->f0x50_64 + v6);
                    *(uint32_u *)(v14 + 8) = *(uint32_u *)(v1->f0x50_64 + v6 + 4);
                    *(uint32_u *)(v14 + 12) = a2;
                    v4 = (void *)v1->f0x50_64;
                    v9 = v1->f0x4c_32;
                    local_58 = v9;
                }
                v15 = v4 + v6;
                v16 = v15 + 8;
                memmove(v15, v16, v4 + ((uint64_t)(uint32_t)v9 << 3) - (uint64_t)v16);
                v1->f0x4c_32 = v1->f0x4c_32 - 1;
                v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                sub_144d9dab0(&g_147895ab8);
                return v2;
            }
        }
        v17 = (struct s_141ad8ab0_34 *)sub_143e479a0(0, v7);
        if (v17 == NULL) goto continue_b12;
        v18 = v17->f0x3c_32;
        if (v18 == 0) goto continue_b12;
        v19 = (void *)v17->f0x40_64;
        v20 = 0;
        do {
            v21 = v20 << 3;
            v22 = (struct s_141ad8ab0_35 *)sub_140065fb0(0, *(uint32_u *)(v19 + v21));
            if (v22 == NULL) goto continue_141ad8b54;
            if (v22->f0x18_32 != a2) goto continue_141ad8b54;
            if (a3 == NULL) {
                v23 = v3;
            } else {
                v24 = a3->f0x4_32;
                if (v24 == a3->f0x0_32) {
                    v25 = v24 >> 1;
                    ((void (*)(FD_ANYARGS))sub_145795050)(a3, (v24 > 1 ? v25 : 1) + v24, (uint8_t)v25);
                    v26 = a3->f0x4_32;
                } else {
                    v26 = v24;
                }
                v27 = (void *)a3->f0x8_64;
                a3->f0x4_32 = v26 + 1;
                v28 = v27 + (uint64_t)(uint32_t)v26 * 20;
                if (v27 != NULL) {
                    *(uint32_u *)(v28 + 16) = 0;
                    *(uint128_u *)v28 = 0;
                }
                *(uint32_u *)v28 = *(uint32_u *)(v1->f0x50_64 + v6);
                *(uint32_u *)(v28 + 8) = *(uint32_u *)(v1->f0x50_64 + v6 + 4);
                *(uint32_u *)(v28 + 12) = a2;
                v4 = (void *)v1->f0x50_64;
                v23 = v1->f0x4c_32;
                local_58 = v23;
            }
            v29 = v4 + v6;
            v30 = v29 + 8;
            memmove(v29, v30, v4 + ((uint64_t)(uint32_t)v23 << 3) - (uint64_t)v30);
            v1->f0x4c_32 = v1->f0x4c_32 - 1;
            v31 = (void *)v17->f0x40_64;
            v32 = v31 + v21;
            v33 = v32 + 8;
            memmove(v32, v33, v31 + ((uint64_t)v17->f0x3c_32 << 3) - (uint64_t)v33);
            v34 = v17->f0x3c_32;
            v17->f0x3c_32 = v34 - 1;
            v2 = ((uint64_t)v18 & 0xffffffffffffff00) | 1;
            if (v34 == 1) {
                sub_144d9dab0(&g_147895ab8);
                return v2;
            }
            v35 = 0;
            v36 = 0;
            for (;;) {
                sub_141d8e120(v17->f0x40_64 + v35, a1, 0, 0);
                v36 = v36 + 1;
                if (v36 >= v17->f0x3c_32) {
                    sub_144d9dab0(&g_147895ab8);
                    return v2;
                }
                v35 = v35 + 8;
            }
        continue_141ad8b54:
            v20 = v20 + 1;
        } while (v18 != v20);
    continue_b12:
        v5 = v5 + 1;
    } while (v5 != v3);
    v2 = 0;
    sub_144d9dab0(&g_147895ab8);
    return v2;
}

uint64_t sub_141ad8d40(void *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v2, v3, v10;
    void *v4, *v6, *v8, *v9;
    uint64_t v5, v7;

    sub_140004b40(&g_147895ab8);
    *(uint8_t *)a2 = 0;
    v1 = *(uint32_u *)&g_1478a34d4;
    if (*(uint32_u *)&g_14aaeb6ec != 0) {
        if (v1 == 0) {
            v2 = *(uint32_u *)&g_1498f7828;
            *(uint32_u *)a1 = v2;
            return sub_144d9dab0(&g_147895ab8);
        }
        v3 = *(uint32_u *)&g_14aaeb6f0;
        v4 = (void *)&g_1478a3554;
        v5 = 0;
        do {
            if (*(uint8_t *)(v4 - 2) == 1 && *(uint8_t *)v4 == 1 && v3 == *(uint32_u *)(v4 - 120)) {
                *(uint8_t *)a2 = 1;
                v2 = (*(uint32_u *)(v4 - 4) << 16) | (uint16_t)v5;
                *(uint32_u *)a1 = v2;
                return sub_144d9dab0(&g_147895ab8);
            }
            v5 = v5 + 1;
            v4 = v4 + 128;
        } while (v1 != v5);
    }
    if (v1 == 0) {
        v2 = *(uint32_u *)&g_1498f7828;
        *(uint32_u *)a1 = v2;
        return sub_144d9dab0(&g_147895ab8);
    }
    v6 = (void *)&g_1478a3556;
    v7 = 0;
    for (;;) {
        v8 = v6 - 4;
        if (*(uint8_t *)v8 == 0 && *(uint8_t *)v6 == 0) break;
        v7 = v7 + 1;
        if (v1 == v7) {
            v2 = *(uint32_u *)&g_1498f7828;
            *(uint32_u *)a1 = v2;
            return sub_144d9dab0(&g_147895ab8);
        }
        v6 = v6 + 128;
    }
    v9 = v6 - 6;
    v10 = *(uint32_u *)v9 + 1;
    *(uint16_u *)v9 = v10;
    *(uint8_t *)v8 = 1;
    *(uint8_t *)(v6 - 30) = a3;
    v2 = (v10 << 16) | (uint16_t)v7;
    *(uint32_u *)a1 = v2;
    return sub_144d9dab0(&g_147895ab8);
}

int32_t sub_141ad8e10(struct s_141ad8e10_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_141ad8e10_32 *v1;
    uint32_t v2, v3, v6, v8, v13, v14, v15, v16, v26, v27, v30, v34, v35, v38;
    struct s_141ad8e10_33 *v4;
    uint64_t v5, v7, v9, v17, v19, v24, v32, v33, v36;
    struct s_141ad8e10_34 *v10;
    uint8_t v11;
    struct s_141ad8e10_35 *v12;
    void *v18, *v22, *v37;
    struct s_142776500_1 *v20;
    struct s_141ad8e10_39 *v21;
    struct s_141ad8e10_42 *v23;
    uint128_t v25;
    struct s_141ad8e10_45 *v28;
    struct s_145037e50_0 *v29, *v31;
    uint8_t local_169;
    uint64_t local_168;
    uint32_t local_15c;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_144[260];

    local_169 = a3;
    if (a1 != NULL) {
        sub_140004b40(&g_147895ab8);
        v1 = (struct s_141ad8e10_32 *)sub_142772490(a2);
        if (v1 == NULL) {
            v2 = 0;
            sub_144d9dab0(&g_147895ab8);
            return v2;
        }
        if (v1->f0x7b_8 != 1) {
            v2 = 0;
            sub_144d9dab0(&g_147895ab8);
            return v2;
        }
        v3 = a1->f0x9c_32;
        local_150 = (uint64_t)v1;
        local_158 = (uint64_t)a1;
        v4 = (struct s_141ad8e10_33 *)sub_1450a16e0(v3);
        sub_1427750b0(a2);
        memset(local_144, 0, 260);
        v5 = sub_14537e320(v4->f0x154_32, v4->f0x158_64);
        v6 = v4->f0x160_32;
        local_168 = (uint64_t)v4;
        if (v6 != 0) {
            local_15c = local_169;
            v7 = 0;
            do {
                v8 = (uint32_t)sub_144da2350(v7);
                v9 = *(uint64_u *)(local_168 + ((uint64_t)(v8 / 3) << 3) + 360) + (uint64_t)(v8 % 3) * 40;
                v10 = *(ptr_u *)v9;
                v11 = (uint8_t)sub_1411d6060(v10->f0x54_32);
                if (v11 == 0) {
                    if ((uint8_t)sub_143e47b90((uint8_t)v5, v10->f0x50_32, 0x16962b54) != 0) goto continue_b11;
                }
                v12 = *(ptr_u *)(v9 + 8);
                v13 = v12->f0x10_32;
                v14 = v12->f0x0_32;
                v15 = v12->f0x4_32;
                if (local_169 == 1) {
                    if (v11 != 0) goto continue_b11;
                } else if (local_15c == 0 && v11 == 0) goto continue_b11;
                sub_142776420(a2, (uint8_t)v5, v13, v14, v15, local_144, 0, 0);
            continue_b11:
                v7 = v7 + 1;
            } while (v6 != v7);
        }
        v16 = *(uint32_u *)(local_168 + 708);
        if (v16 != 0) {
            v17 = (uint64_t)v16 << 3;
            v18 = *(ptr_u *)(local_168 + 712);
            v19 = 0;
            do {
                v20 = *(ptr_u *)(v18 + v19);
                if (v20 != NULL) {
                    sub_142776500(a2, v20);
                }
                v19 = v19 + 8;
            } while (v17 != v19);
        }
        v21 = (struct s_141ad8e10_39 *)local_150;
        if (*(uint32_u *)(local_168 + 340) == 0) {
            v2 = ((uint64_t)v21 & 0xffffffffffffff00) | 1;
            sub_144d9dab0(&g_147895ab8);
            return v2;
        }
        v22 = (void *)(*(uint64_u *)*(uint64_u *)(local_168 + 344) + 992);
        v23 = *(ptr_u *)(local_158 + 32);
        if (v23 == NULL) {
            v24 = 0;
        } else {
            v24 = v23->f0x60_64;
        }
        ((void (*)(FD_ANYARGS))sub_140a903e0)(v24, v22, 0, 1,   &v25);
        sub_142778a70(a2, v25);
        v26 = *(uint32_u *)(local_168 + 340);
        if (v26 == 0) {
            v2 = ((uint64_t)v21 & 0xffffffffffffff00) | 1;
            sub_144d9dab0(&g_147895ab8);
            return v2;
        }
        v27 = 0;
        do {
            v28 = (struct s_141ad8e10_45 *)sub_143997ea0(*(uint64_u *)(local_168 + 344), v27);
            if (v28->f0x0_32 == 0) goto continue_b39;
            v29 = (struct s_145037e50_0 *)v21->f0x70_64;
            v30 = v21->f0x6c_32;
            if (v30 != 0) {
                v31 = v29;
                v32 = ((uint64_t)v30 << 2) + ((uint64_t)v30 << 3);
                do {
                    if ((uint8_t)sub_145037e50(v31, v28) != 0) goto continue_b39;
                    v31 = (void *)v31 + 12;
                    v32 = v32 - 12;
                } while (v32 != 0);
            }
            if ((v28->f0x8_8 & 0xf) == 3) goto continue_b39;
            if (v30 != v21->f0x68_32) {
                v33 = v30;
            } else {
                v34 = (v30 < 2 ? 1 : v30 >> 1) + v30;
                v29 = (struct s_145037e50_0 *)sub_144d9c140(4, ((uint64_t)v34 << 2) + ((uint64_t)v34 << 3));
                v35 = v21->f0x6c_32;
                if (v35 != 0) {
                    memcpy(v29, v21->f0x70_64, ((uint64_t)v35 << 2) + ((uint64_t)v35 << 3));
                }
                v36 = v21->f0x70_64;
                if (v36 != 0) {
                    sub_144d9c130(v36);
                }
                v21->f0x70_64 = (uint64_t)v29;
                v21->f0x68_32 = v34;
                v33 = v21->f0x6c_32;
            }
            v21->f0x6c_32 = (uint32_t)v33 + 1;
            v37 = (void *)v29 + v33 * 12;
            *(uint32_u *)(v37 + 8) = v28->f0x8_32;
            *(uint64_u *)v37 = v28->f0x0_64;
        continue_b39:
            v38 = v27 + 1;
            v27 = v38;
        } while (v27 != v26);
        v2 = ((uint64_t)v21 & 0xffffffffffffff00) | 1;
        sub_144d9dab0(&g_147895ab8);
        return v2;
    }
    return 0;
}

void sub_141ad9150(struct s_141ad9150_0 *a1)
{
    uint128_t xmm4;
    uint32_t v1, v22;
    uint128_t v2, v7;
    uint64_t v3, v4, v5, v9, v13, v14, v16, v18, v19;
    v256_t v6, v8, v11, v12, v15, v17, v20, v21;
    void *v10;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm4, xmm4);
        v3 = (uint64_t)v1 + 0x7ffffffffffffff;
        v4 = v3 & 0x7ffffffffffffff;
        v5 = v4 - ((uint32_t)v3 & 7) + 8;
        v6 = v_shuffle64x4(zext256_64(v4), zext256_64(v4), 0, 0, 0, 0);
        v7 = trunc128_256(v6) | u128(0x8000000000000000, 0x8000000000000000);
        v8 = or256(v6, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = 0;
        v10 = (void *)(a1->f0xa0_64 + 236);
        do {
            v11 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
            v12 = or256(v11, v256(0x3, 0x2, 0x1, 0x0));
            v13 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000), v7));
            v14 = v_truncsats32to16x4((((uint128_t)v13 << 64) | v13) ^ v2);
            if (((uint8_t)v14 & 1) != 0) {
                *(uint32_u *)(v10 - 224) = 0;
            }
            if (((uint8_t)(v14 >> 16) & 1) != 0) {
                *(uint32_u *)(v10 - 192) = 0;
            }
            v15 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
            v16 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), 128) ^ v2);
            if (((uint8_t)v16 & 1) != 0) {
                *(uint32_u *)(v10 - 160) = 0;
            }
            if (((uint8_t)(v16 >> 16) & 1) != 0) {
                *(uint32_u *)(v10 - 128) = 0;
            }
            v17 = or256(v11, v256(0x7, 0x6, 0x5, 0x4));
            v18 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v17) ^ u128(0x8000000000000000, 0x8000000000000000), v7));
            v19 = v_truncsats32to16x4((((uint128_t)v18 << 64) | v18) ^ v2);
            if (((uint8_t)(v19 >> 32) & 1) != 0) {
                *(uint32_u *)(v10 - 96) = 0;
            }
            if (((uint8_t)(v19 >> 48) & 1) != 0) {
                *(uint32_u *)(v10 - 64) = 0;
            }
            v20 = v_sgt64x4(xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8);
            v21 = concat256_128(v_truncsats32to16x8(v20), u128(0x700000006, 0x500000004));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                *(uint32_u *)(v10 - 32) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v20, v20, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                *(uint32_u *)v10 = 0;
            }
            v9 = v9 + 8;
            v10 = v10 + 256;
        } while (v5 != v9);
    }
    v22 = a1->f0x2e0_32;
    if ((uint16_t)v22 != 0xffff) {
        sub_141ad8a70(v22);
        a1->f0x2e0_32 = 0xffff;
    }
    return;
}
