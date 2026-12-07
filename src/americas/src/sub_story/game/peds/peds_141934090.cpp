#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141934090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ae60.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a1810.h"
#include "americas/src/sub_story/game/peds/peds_1401bcbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/weapons/weapons_14085fee0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/control/control_140bb83a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/peds/peds_140dbb4f0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/peds/peds_141045f60.h"
#include "americas/src/sub_story/game/peds/peds_141046050.h"
#include "americas/src/sub_story/game/peds/peds_141223540.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c54d80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d505d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d50620.h"
#include "americas/src/sub_story/game/peds/peds_141fa70f0.h"
#include "americas/src/sub_story/game/peds/peds_142062b70.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/peds/peds_1438c1350.h"
#include "americas/src/sub_story/game/peds/peds_1438c1690.h"
#include "americas/src/sub_story/game/peds/peds_1439a9180.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e68830.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/streaming/streaming_14501d380.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/peds/peds_1452398e0.h"
#include "americas/src/sub_story/game/peds/peds_1453f8e30.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_1455b5fb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1457e4af0.h"
#include "americas/src/sub_story/game/system/system_145b1a580.h"
#include "americas/src/sub_story/game/peds/peds_145d3bb80.h"

int32_t class_1465176b0::vf27(uint32_t a2, uint32_t a3)
{
    struct s_141934160_1 *v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 3) {
            return 1;
        }
        v1 = (struct s_141934160_1 *)this->f0x10_64;
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_141934140(this);
                return 0;
            }
            break;
        case 1:
            if (__builtin_expect(!!(a3 == 1), 1)) {
                sub_1419342a0(this, v1);
                return 0;
            }
            if (a3 == 0) {
                return sub_141934dd0(this, v1);
            }
            if (a3 != 2) {
                return 0;
            }
            sub_141934680(this);
            return 0;
        case 2:
            if (__builtin_expect(!!(a3 == 1), 1)) {
                sub_141934160(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_141934740(this, v1);
        case 3:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if (__builtin_expect(!!((a3 & 0xfffffffd) != 0), 0)) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

void sub_141934140(struct class_1465176b0 *a1)
{
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)((a1->f0x100_32 & 8) == 0) + 1); return;
}

void sub_141934160(struct class_1465176b0 *a1, struct s_141934160_1 *a2)
{
    struct s_140e23c50_0 *v1;
    uint32_t v2, v3, v4;
    struct s_141934160_33 *v5;
    struct s_141934160_34 *v6;
    uint8_t local_28[16];

    v1 = (struct s_140e23c50_0 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1 != NULL) {
        *(uint64_u *)&local_28[8] = 2;
        *(uint64_u *)local_28 = 0x3f000000bf800000;
        sub_140e232d0(v1, 0x1d9ac84f, 3, 0.0, 0, 0, ((uint64_t)(local_28)));
    }
    v2 = a1->f0x100_32;
    if (((uint8_t)v2 & 1) == 0) {
        v3 = v2;
    } else {
        sub_1457e4af0(a1, a2);
        v3 = a1->f0x100_32;
    }
    if (((uint8_t)v3 & 0x20) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(((char *)(sub_1450f21c0(a2->f0x9c_32))) + 40) + 342) == 1) {
            a1->f0x100_32 = v3 & 0xffffffcf;
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            return;
        }
    } else {
        if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
            return;
        }
        v4 = a2->f0x9c_32;
        v5 = (struct s_141934160_33 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v4) + 1640))), 303);
        if (v5 == NULL) {
            return;
        }
        v6 = (struct s_141934160_34 *)sub_1450f21c0(v4);
        if ((uint8_t)sub_144ead4e0(v6->f0x8_64, ((void *)(v6->f0x28_64))) != 0) {
            return;
        }
        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
        if ((v5->f0x6bc_8 & 2) == 0 && a1->f0x170_8 != 1) {
            return;
        }
        if (v5->f0x6b8_32 != 1) {
            return;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    return;
}

void sub_1419342a0(struct class_1465176b0 *a1, struct s_1419342a0_1 *a2)
{
    uint32_t v1, v3, v7, v8, v9, v10, v13, v16, v17, v31;
    struct s_140e23c50_0 *v2;
    uint64_t v4, v11, v14, v19, v25, v27, v29;
    struct s_1419342a0_33 *v5;
    struct s_1419342a0_34 *v6;
    uint8_t v12;
    struct s_1419342a0_42 *v15;
    uint128_t v18, v21, v23, v24, v26;
    void *v20;
    struct s_144e43940_1 *v22;
    struct s_1419342a0_37 *v28;
    struct s_1419342a0_38 *v30;
    uint64_t local_b0;
    uint8_t local_a8[56];
    uint8_t local_68[60];

    sub_14020cea0(((void *)(sub_144da10f0(a2->f0x9c_32))), 2);
    v1 = a2->f0x9c_32;
    v2 = (struct s_140e23c50_0 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        *(uint64_u *)&local_68[8] = 2;
        *(uint64_u *)local_68 = 0x3f000000bf800000;
        sub_140e232d0(v2, 0xec17e58, 3, 0.0, 0, 0, ((uint64_t)(local_68)));
        v3 = a2->f0x9c_32;
    }
    v4 = sub_142062b70(a2);
    v5 = (struct s_1419342a0_33 *)sub_1450f21c0(v3);
    v6 = (struct s_1419342a0_34 *)v5->f0x28_64;
    if (v6->f0x156_8 == 2) {
        v7 = v5->f0x628_32;
        if ((uint8_t)v4 == 0) {
            if (v7 != 0) {
                v8 = 0;
                v5->f0x628_32 = v8;
            }
        } else if (v7 == 0) {
            v9 = 1;
            v5->f0x628_32 = v9;
        }
    }
    v5->f0x56d_8 = (v5->f0x56d_8 & 0xbf) | ((uint8_t)v4 << 6);
    v10 = a1->f0x100_32;
    if ((int8_t)v10 < 0) {
        v11 = 0;
    } else {
        v11 = sub_141046050(((struct class_1463ca1c0 *)(a1)));
    }
    v12 = (uint8_t)v10 & 1;
    if ((~(uint8_t)v11 & (v12 == 0)) == 0) {
        if (v12 == 0) {
            a1->f0x100_32 = v10 | 0x80;
        }
        if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_14ab767b8);
            if (*(uint32_u *)&g_14ab767b8 == -1) {
                *(uint64_u *)&g_14ab767a0 = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                sub_1455db934(&g_14ab767b8);
            }
        }
        if (a1->f0x168_16 != 0) {
            v13 = *(uint32_u *)(a1->f0x160_64 + 64);
            v14 = (uint64_t)v13 & 0x1ffff;
            if (v14 != 0x1ffff) {
                v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
                if (v15 != NULL) {
                    v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                    if (((v16 >> 17) & 0x3ff) == v13 >> 22) {
                        v17 = v15->f0x30_32;
                        if ((v16 & v17) == v17) {
                            v18 = *(uint128_u *)&g_14ab767a0;
                            v19 = (uint32_t)v14 * v15->f0x8_32;
                            v20 = (void *)v15->f0x0_64;
                            *(uint64_u *)&local_a8[48] = *(uint64_u *)&g_14ab767b0;
                            *(uint128_t *)&local_a8[32] = v18;
                            if (v20 == NULL) goto L_b18;
                            v21 = *(uint128_u *)&g_14ab767a0;
                            v22 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)(v20)) + v19 + 56)));
                            *(uint64_u *)&local_a8[16] = *(uint64_u *)&g_14ab767b0;
                            *(uint128_t *)local_a8 = v21;
                            if (v22 == NULL) {
                                local_b0 = 0xffffffff00000000;
                                goto L_b20;
                            }
                            sub_144e43930(v22, ((struct s_14016a100_0 *)(&local_b0)));
                            goto L_b20;
                        }
                    }
                }
            }
        }
        v23 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_a8[48] = *(uint64_u *)&g_14ab767b0;
        *(uint128_t *)&local_a8[32] = v23;
    L_b18:
        v24 = *(uint128_t *)&local_a8[32];
        *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_a8[48];
        *(uint128_t *)local_a8 = v24;
        local_b0 = 0xffffffff00000000;
    L_b20:
        v25 = local_b0;
        v26 = *(uint128_t *)local_a8;
        *(ptr_u *)local_68 = local_68;
        *(uint32_u *)&local_68[8] = 8;
        *(uint32_u *)&local_68[24] = 0;
        *(uint8_t *)&local_68[28] = 0;
        *(uint64_u *)&local_68[16] = v25;
        v27 = *(uint64_u *)&local_a8[16];
        *(uint128_u *)&local_68[32] = v26;
        *(uint64_u *)&local_68[48] = v27;
        *(uint32_u *)&local_68[56] = 0;
        sub_1451eda70(((struct s_1403315c0_1 *)(local_68)));
        if ((uint8_t)sub_140332520(((struct class_1462e6510 *)(a2)), ((struct s_1403315c0_1 *)(local_68))) != 0) {
            if (a1->f0x168_16 == 0) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
                return;
            }
            sub_140019da0(*(uint32_u *)(a1->f0x160_64 + 76), local_a8);
            v28 = (struct s_1419342a0_37 *)sub_1401a1810(*(uint32_u *)local_a8);
            if (v28 == NULL) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
                return;
            }
            if (v28->f0x118_16 == 0) {
                v29 = 0;
            } else {
                v30 = ((struct s_1419342a0_38 *)(*(ptr_u *)v28->f0x110_64));
                if (v30 == NULL) {
                    v29 = 0;
                } else {
                    v29 = *(uint32_u *)(v30->f0x10_64 + 28);
                }
            }
            if ((uint8_t)sub_140dbc1b0(v29, 0) == 0) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
                return;
            }
            v5->f0x56d_8 = v5->f0x56d_8 & 0xbf;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
            return;
        }
        v6 = (struct s_1419342a0_34 *)v5->f0x28_64;
    }
    if ((uint8_t)sub_144ead4e0(v5->f0x8_64, v6) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
        return;
    }
    if (*(uint32_u *)(((char *)(sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(a2->f0x9c_32))) + 48))), 0))) + 780) != 1) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
        return;
    }
    v31 = a1->f0x100_32;
    if ((v31 & 0xc0) != 64) {
        return;
    }
    a1->f0x100_32 = v31 | 0x80;
    if ((uint8_t)sub_145d3bb80(((struct class_1462e6510 *)(a2)), 0) == 0) {
        return;
    }
    a1->f0x100_8 = a1->f0x100_8 & 0xaf;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    return;
}

void sub_141934680(struct class_1465176b0 *a1)
{
    struct s_141934680_32 *v1;
    uint32_t v2, v8;
    struct s_141934680_34 *v3;
    void *v4;
    uint8_t v5;
    struct s_141934680_35 *v6;
    struct s_1455b5fb0_0 *v7;

    v1 = (struct s_141934680_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if (*(uint8_t *)(sub_144da10f0(v2) + 3505) != 1) {
        sub_1438c1560(v1);
    } else {
        v3 = (struct s_141934680_34 *)sub_144f12500(v2);
        if (v3 != NULL) {
            v4 = (void *)v3->f0x30_64;
            if (v4 != NULL) {
                v5 = *(uint8_t *)(((char *)(v4)) + (uint64_t)*(uint8_t *)&g_149e40e88 * 6 + 25);
                if (v5 != 30) {
                    v6 = ((struct s_141934680_35 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)v5 << 3) + 160)));
                    if (v6 != NULL) {
                        v7 = (struct s_1455b5fb0_0 *)v6->f0x1b8_64;
                        if ((uint8_t)sub_140299090(v7) != 0) {
                            sub_1455b5fb0(v7, 1);
                        }
                    }
                }
            }
        }
    }
    v8 = v1->f0x9c_32;
    if ((uint8_t)sub_14501d380(v8) != 0) {
        if (((uint8_t)sub_144e68830(v8) & 2) == 0) {
            sub_141fa70f0(v1);
        }
    }
    sub_1417df0c0(((struct s_140341340_1 *)(((char *)((void *)a1)) + 264))); return;
}

int32_t sub_141934740(struct class_1465176b0 *a1, struct s_141934740_1 *a2)
{
    struct s_141934740_33 *v1;
    uint128_t v2, v4, v5, v7, v9, v16;
    struct s_141934740_40 *v3;
    struct s_144e43940_1 *v6;
    uint64_t v8, v10, v18, v19, v20, v21, v24;
    struct s_141934740_36 *v11;
    void *v12, *v25, *v26, *v27;
    uint8_t v13;
    struct s_141934740_37 *v14;
    struct class_1465176b0 *v15;
    struct s_141934740_35 *v17;
    bool v22;
    uint32_t v23;
    uint8_t local_b0[64];
    uint8_t local_68[60];

    if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
        return 2;
    }
    v1 = (struct s_141934740_33 *)sub_1450f21c0(a2->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_144ead4e0(v1->f0x8_64, ((void *)(v1->f0x28_64))) == 0) {
            if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_14ab767b8);
                if (*(uint32_u *)&g_14ab767b8 == -1) {
                    *(uint64_u *)&g_14ab767a0 = 0;
                    sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                    sub_1455db934(&g_14ab767b8);
                }
            }
            if (__builtin_expect(!!((a1->f0x100_8 & 1) == 0 || a1->f0x168_16 == 0), 1)) {
                v2 = *(uint128_u *)&g_14ab767a0;
                *(uint64_u *)&local_b0[24] = *(uint64_u *)&g_14ab767b0;
                *(uint128_t *)&local_b0[8] = v2;
            } else {
                v3 = (struct s_141934740_40 *)sub_144de7c70(*(uint32_u *)(a1->f0x160_64 + 64));
                v4 = *(uint128_u *)&g_14ab767a0;
                *(uint64_u *)&local_b0[24] = *(uint64_u *)&g_14ab767b0;
                *(uint128_t *)&local_b0[8] = v4;
                if (v3 != NULL) {
                    v5 = *(uint128_u *)&g_14ab767a0;
                    v6 = (struct s_144e43940_1 *)v3->f0x38_64;
                    *(uint64_u *)&local_b0[56] = *(uint64_u *)&g_14ab767b0;
                    *(uint128_t *)&local_b0[40] = v5;
                    if (v6 == NULL) {
                        *(uint64_u *)local_b0 = 0xffffffff00000000;
                        goto L_b9;
                    }
                    sub_144e43930(v6, ((struct s_14016a100_0 *)(local_b0)));
                    goto L_b9;
                }
            }
            v7 = *(uint128_t *)&local_b0[8];
            *(uint64_u *)&local_b0[56] = *(uint64_u *)&local_b0[24];
            *(uint128_t *)&local_b0[40] = v7;
            *(uint64_u *)local_b0 = 0xffffffff00000000;
        L_b9:
            v8 = *(uint64_u *)local_b0;
            v9 = *(uint128_t *)&local_b0[40];
            *(ptr_u *)local_68 = local_68;
            *(uint32_u *)&local_68[8] = 8;
            *(uint32_u *)&local_68[24] = 0;
            *(uint8_t *)&local_68[28] = 0;
            *(uint64_u *)&local_68[16] = v8;
            v10 = *(uint64_u *)&local_b0[56];
            *(uint128_u *)&local_68[32] = v9;
            *(uint64_u *)&local_68[48] = v10;
            *(uint32_u *)&local_68[56] = 0;
            sub_1451eda70(((struct s_1403315c0_1 *)(local_68)));
            if ((uint8_t)sub_140332520(((struct class_1462e6510 *)(a2)), ((struct s_1403315c0_1 *)(local_68))) == 0) {
                v11 = (struct s_141934740_36 *)sub_144f12500(a2->f0x9c_32);
                if (v11 != NULL) {
                    v12 = (void *)v11->f0x30_64;
                    if (v12 != NULL) {
                        v13 = *(uint8_t *)(((char *)(v12)) + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 25);
                        if (v13 != 30) {
                            v14 = ((struct s_141934740_37 *)(*(ptr_u *)(((char *)(v12)) + ((uint64_t)v13 << 3) + 160)));
                            if (v14 != NULL && *(uint32_u *)(v14->f0x18_64 + 780) == 1) {
                                sub_142d8ffd0(v1, 0, 0, 0, 0, 0, 0x1d9ac84f, 0, 0x3f400000, 0);
                            }
                        }
                    }
                }
            } else {
                sub_141934be0(v1, ((struct s_141c54d80_1 *)(local_68)));
            }
        }
    }
    v15 = a1;
    for (;;) {
        v15 = (struct class_1465176b0 *)v15->f0x18_64;
        if (v15 == NULL) {
            v16 = 0xbf800000;
            break;
        }
        if ((v15->f0xd0_32 & 0x7ff) == 7) {
            if ((v15->f0x131_8 & 0x10) == 0) {
                v16 = 0xbf800000;
                break;
            }
            v16 = 0;
            break;
        }
    }
    sub_141934ad0(a2->f0x9c_32, 250, 0x2710, v16);
    v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v18 = v17->f0x20_64;
    for (;;) {
        if ((uint32_t)v18 == 0x1fffe) break;
        v19 = (uint64_t)(uint32_t)v18 << 2;
        v20 = (*(uint32_u *)(v17->f0x28_64 + v19) & 0x1ffff) | (v18 & 0xffffffff00000000);
        v21 = atomic_cas64((uint64_t)&v17->f0x20_64, v18, v20);
        v22 = v18 == v21;
        if (v18 == v21) {
            v23 = atomic_add32((uint64_t)&v17->f0x10_32, 1);
            v24 = v17->f0x28_64 + v19;
            *(uint32_u *)v24 = *(uint32_u *)v24 | v17->f0x30_32;
            v25 = (void *)v17->f0x0_64;
            if (v25 == NULL) break;
            v26 = ((char *)(v25)) + v17->f0x8_32 * (uint32_t)v18;
            if (v17->f0x18_64 != 0) {
                sub_14004c030(v17, v26);
            }
            ((struct class_1466d57e0 *)((struct class_1466d57e0 *)v26))->ctor(3, 0);
            v27 = ((char *)(v26)) + 197;
            *(uint8_t *)v27 = *(uint8_t *)v27 | 8;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v26)), 0);
            return 0;
        }
        v18 = v22 ? v18 : v21;
    }
    __trap("bp");
}

void sub_141934ad0(uint32_t a1, uint32_t a2, uint32_t a3, uint128_t a4)
{
    struct s_1452398e0_0 *v1;

    v1 = (struct s_1452398e0_0 *)sub_141934c30(a1);
    if (v1 != NULL) {
        sub_1452398e0(v1, a2, a3, a4, 0);
    }
    return;
}

struct class_1466d57e0 *class_1466d57e0::ctor(uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1466d57e0_vtbl *)((void *)&g_1466d57e0));
    this->f0x100_8 = 1;
    this->f0x104_32 = a2;
    this->f0x108_32 = a3;
    this->f0x10c_8 = 0;
    this->f0x130_32 = 0;
    this->f0x134_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 272) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 281) = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1b7;
    if (*(int8_t *)&g_14a955046 > -1) {
        v1 = atomic_or64((uint64_t)&g_14a955040, 0x80000000000000);
    }
    if ((*(uint64_u *)&g_14a9550c0 & 0x80000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c0, 0x80000000000000);
    }
    return this;
}

void sub_141934be0(struct s_141c54d80_0 *a1, struct s_141c54d80_1 *a2)
{
    uint8_t local_28[16];

    sub_1401bd1f0(((struct s_140008d40_0 *)(local_28)), 0, 0);
    sub_141934c20(a1, a2);
    sub_1403c9020(((struct s_140008d40_0 *)(local_28)));
    return;
}

void sub_141934c20(struct s_141c54d80_0 *a1, struct s_141c54d80_1 *a2)
{
    sub_141c54d80(a1, a2, 0.0); return;
}

void *sub_141934c30(uint32_t a1)
{
    struct s_141934c30_32 *v1;
    struct class_14665a2a0 *v2;
    uint16_t v3;
    void *v4, *v6;
    uint64_t v5, v7;

    v1 = (struct s_141934c30_32 *)sub_141223540(a1, 1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(v1)));
        if (v1->f0x48_16 > 29) {
            v2 = NULL;
        } else {
            v2 = (struct class_14665a2a0 *)sub_144dd62a0(((struct s_144dd62a0_0 *)(((char *)((void *)v1)) + 320)), 200, 16, 0);
            if (v2 == NULL) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return (void *)v2;
            }
            *(v256_u *)&v2->f0x28_64 = v256(0, 0, 0, 0);
            *(v256_u *)&v2->f0x48_32 = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v2)) + 104) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v2)) + 136) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v2)) + 168) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v2)) + 8) = v256(0, 0, 0, 0);
            v2->f0x28_64 = (uint64_t)&g_146659790;
            v2->f0x44_32 = 0;
            *(uint128_u *)(((char *)((void *)v2)) + 52) = 0;
            v2->f0x48_32 = 0xffffffff;
            v2->f0x50_64 = (uint64_t)&g_146659790;
            *(uint128_u *)(((char *)((void *)v2)) + 92) = 0;
            v2->f0x6c_64 = 0xffffffff00000000;
            v2->f0x78_64 = (uint64_t)&g_146659790;
            *(uint128_u *)(((char *)((void *)v2)) + 132) = 0;
            v2->f0x94_64 = 0xffffffff00000000;
            v2->f0xbc_32 = 0;
            v2->f0xa0_64 = (uint64_t)&g_146659790;
            *(uint128_u *)(((char *)((void *)v2)) + 172) = 0;
            v2->f0xc0_32 = 0xffffffff;
            v2->vt = ((struct class_14665a2a0_vtbl *)((void *)&g_14665a2a0));
            v3 = v1->f0x48_16;
            v4 = (void *)v1->f0x40_64;
            if (__builtin_expect(!!(v3 == v1->f0x4a_16), 0)) {
                v5 = (uint64_t)v3 << 3;
                v6 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(8, v5 + 128, 144);
                memcpy(v6, v4, v5);
                if (v4 != NULL) {
                    sub_144d9c130(((uint64_t)(v4)));
                }
                v1->f0x4a_16 = v3 + 16;
                v1->f0x40_64 = (uint64_t)v6;
                v7 = v1->f0x48_16;
                v4 = v6;
            } else {
                v7 = v3;
            }
            v1->f0x48_16 = v7 + 1;
            *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint16_t)v7 << 3)) = v2;
            sub_1453f8e30(((struct class_146659830 *)(v2)));
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    }
    return (void *)v2;
}

int32_t sub_141934dd0(struct class_1465176b0 *a1, struct s_141934dd0_1 *a2)
{
    uint8_t v1, v6;
    uint32_t v2, v7, v14;
    struct s_141934dd0_33 *v3;
    uint64_t v4, v9, v10, v11, v12;
    struct s_141934dd0_34 *v5;
    void *v8, *v15;
    struct s_141934dd0_38 *v13;

    if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
        return 2;
    }
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    v1 = (uint8_t)sub_141046050(((struct class_1463ca1c0 *)(a1)));
    if (v1 != 0) {
        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 2);
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_141934dd0_33 *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v3->f0x16d_8 = v3->f0x16d_8 | 0x80;
        v4 = a2->f0x9c_32;
    }
    v5 = (struct s_141934dd0_34 *)sub_140bb8540((uint32_t)v4);
    v6 = v5->f0x2b_8;
    sub_1439a9180(v5, (__clobbered_rdx & 0xffffffffffffff00) | 1, v1 | (uint8_t)((a1->f0x100_32 & 0x40) >> 6));
    sub_1438c1690(a1);
    v7 = a2->f0x9c_32;
    if ((int32_t)(*(uint32_u *)(((char *)(sub_1450f21c0(v7))) + 1196) << 28) <= 536870912) {
        if (*(uint32_u *)(((char *)(sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(v7))) + 48))), 0))) + 780) == 1) {
            v8 = ((char *)((void *)a1)) + 264;
            v9 = sub_141d505d0(a2);
            sub_141d50860(((struct s_140341340_1 *)(v8)), a2, (uint32_t)v9);
            sub_141d50620(((struct s_140341340_1 *)(v8)), a2, 1);
            goto L_b8;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
    if (__builtin_expect(!!(*(uint64_u *)v10 != 0), 0)) {
        sub_145b1a580(((struct class_1463ca1c0 *)(a1)), a2, 0, (uint32_t)((v4 & 0xffffffffffffff00) | ((v6 & 0x10) >> 4)));
    } else {
        v11 = *(uint64_u *)&g_14a210c48 + 1440;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 1)) {
            v12 = 0;
        } else {
            sub_1455db994();
            v12 = *(uint64_u *)v10;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
        *(uint64_u *)v10 = v11;
        sub_145b1a580(((struct class_1463ca1c0 *)(a1)), a2, 0, (uint32_t)((v4 & 0xffffffffffffff00) | ((v6 & 0x10) >> 4)));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)v10 = v12;
    }
L_b8:
    a1->f0x100_32 = a1->f0x100_32 & 0xfffffee7;
    v13 = (struct s_141934dd0_38 *)sub_144f12500(a2->f0x9c_32);
    if (__builtin_expect(!!(v13 == NULL), 0)) {
        v14 = 0;
    } else {
        v15 = (void *)v13->f0x30_64;
        if (v15 == NULL) {
            v14 = 0;
        } else {
            sub_140c608b0(((struct s_140c608b0_0 *)(*(uint64_u *)(((char *)(v15)) + ((uint64_t)*(uint8_t *)(((char *)(v15)) + (uint64_t)*(uint8_t *)&g_149e40e88 * 6 + 25) << 3) + 160))));
            v14 = 0;
        }
    }
    return v14;
}
