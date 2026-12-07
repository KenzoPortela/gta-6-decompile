#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140038aa0.h"
#include "americas/src/sub_story/game/audio/audio_14005a070.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/physics/physics_1401edba0.h"
#include "americas/src/sub_story/game/peds/peds_140234c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14026e160.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ac110.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/animation/animation_14036e490.h"
#include "americas/src/sub_story/game/system/system_140515b00.h"
#include "americas/src/sub_story/game/system/system_140516410.h"
#include "americas/src/sub_story/game/system/system_1405169c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1570.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/script/script_14074c180.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/control/control_1409ed820.h"
#include "americas/src/sub_story/game/scene/scene_140a858e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141032640.h"
#include "americas/src/sub_story/game/physics/physics_141063df0.h"
#include "americas/src/sub_story/game/physics/physics_141063e30.h"
#include "americas/src/sub_story/game/physics/physics_141298720.h"
#include "americas/src/sub_story/game/physics/physics_144438c00.h"
#include "americas/src/sub_story/game/physics/physics_1447b6e00.h"
#include "americas/src/sub_story/game/physics/physics_1447b6e60.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_145022f60.h"
#include "americas/src/sub_story/game/scene/scene_145022ff0.h"
#include "americas/src/sub_story/game/peds/peds_1451a2b50.h"
#include "americas/src/sub_story/game/system/system_1451e1780.h"
#include "americas/src/sub_story/game/physics/physics_1451ee8c0.h"
#include "americas/src/sub_story/game/physics/physics_1451ee960.h"
#include "americas/src/sub_story/game/physics/physics_1451ee9b0.h"
#include "americas/src/sub_story/game/system/system_1452e79e0.h"
#include "americas/src/sub_story/game/system/system_1452e7a00.h"
#include "americas/src/sub_story/game/system/system_1452e7a40.h"
#include "americas/src/sub_story/game/system/system_1452e7a80.h"
#include "americas/src/sub_story/game/peds/peds_1453b4300.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"

void sub_1402e0b20(void *a1, struct s_1402e0b20_1 *a2, uint64_t a3)
{
    uint64_t v1, v12, v17, v20, v22;
    uint8_t v2, v6, v8, v9, v16;
    struct s_1402e0b20_34 *v3, *v21;
    bool v4, v11;
    struct s_1402e0b20_36 *v5;
    struct s_1402e0b20_39 *v7;
    struct s_1402e0b20_40 *v10;
    uint16_t v13, v19;
    struct s_140a858e0_0 *v14;
    uint32_t v15;
    struct s_144438f00_0 *v18;
    uint64_t local_60;
    uint8_t local_54;
    uint8_t local_50[9];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026;
    if (*(uint16_u *)v1 != 0) {
        *(uint64_u *)local_50 = 0;
        *(uint8_t *)&local_50[8] = 0;
        v2 = 1;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = ((struct s_1402e0b20_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        *(uint64_u *)local_50 = 0;
        v4 = v3->f0x13a4_16 == 0;
        *(uint8_t *)&local_50[8] = v4;
        if (v4) {
            *(ptr_u *)local_50 = (void *)&g_14aad4568;
            sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
            v2 = 0;
        } else {
            v2 = 1;
        }
    }
    v5 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v6 = v5->f0x8_8;
    if (v6 == 0) {
        sub_1455db994();
        v7 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v8 = v7->f0x8_8;
    } else {
        v8 = v6;
    }
    if (*(uint16_u *)v1 != 0) {
        v9 = 0;
    } else {
        if (v8 == 0) {
            sub_1455db994();
            v10 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v8 = v10->f0x8_8;
        }
        v9 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) != 0;
    }
    if (v8 == 0) {
        sub_1455db994();
    }
    v11 = v9 == 0;
    if (v11) {
        local_60 = 0;
        v12 = 0;
    } else {
        v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v13 = *(uint16_u *)v12;
        *(uint16_u *)v12 = (uint32_t)v13 + 1;
        if (v13 == 0) {
            local_60 = (uint64_t)&g_14aad4568;
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
            v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        } else {
            local_60 = (uint64_t)&g_14aad4568;
        }
    }
    v14 = ((struct s_140a858e0_0 *)(*(ptr_u *)&g_14abbf348));
    ((struct class_1466228f0 *)(v14))->sub_140a858e0(&local_54, a2, 2);
    if (a2->f0x10_32 == 0) {
        v15 = 0;
    } else {
        sub_1402e0eb0(&local_54);
        if (local_54 == 1) {
            v16 = a2->f0x156_8;
            if (v16 != 3 && (a2->f0x18_8 & 0x20) == 0) {
                if (v16 != 1) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 97))(a2, a3)   == 0) goto L_b21;
                }
                VCALL(a2, 106)(a2);
                v17 = sub_1402e0ee0(a2, 0xffffffff00000000);
                if (v17 != 0) {
                    ((struct class_1466228f0 *)(v14))->sub_141298720(a2, v17);
                    v18 = ((struct s_144438f00_0 *)(*(ptr_u *)(*(uint64_u *)&g_14a95dee0 + 0x20c20)));
                    if (v18 != NULL) {
                        sub_144441c50(v18, a2);
                    }
                    sub_1402e2860(a2, a3, 1);
                }
            }
        }
    L_b21:
        sub_1402e0ea0();
        v15 = a2->f0x10_32;
    }
    *(uint32_u *)a1 = v15;
    if (!v11) {
        v19 = *(uint16_u *)v12;
        *(uint16_u *)v12 = v19 - 1;
        if (v19 == 1) {
            v20 = *(uint64_u *)(local_60 + 24);
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v21 = ((struct s_1402e0b20_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v21->f0x1440_8 = 1;
                v22 = sub_1400063f0();
                v21->f0x1438_64 = v22;
            } else {
                v22 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v22 != v20) {
                sub_1402c59f0(((struct s_140007c20_0 *)(local_60)));
            }
        }
    }
    if (v2 == 0) {
        sub_14098cf70(local_50);
    }
    return;
}

void sub_1402e0ea0(void)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&g_149dd7ad0, 0xffffffff);
    return;
}

void *sub_1402e0eb0(void *a1)
{
    uint32_t v1, v2;

    *(uint8_t *)a1 = 0;
    v1 = atomic_add32((uint64_t)&g_149dd7ad0, 1);
    v2 = v1 + 1;
    *(uint8_t *)a1 = v2 <= *(uint16_u *)(*(uint64_u *)&g_14abbf348 + 122);
    return a1;
}

uint64_t sub_1402e0ee0(struct s_1402e0ee0_0 *a1, uint64_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_1402e0ee0_34 *v1, *v30;
    uint16_t v2, v12, v17, v28;
    uint8_t v3, v5, v6, v7, v20, v22, v24;
    struct s_1402e0ee0_36 *v4;
    struct s_1402e0ee0_40 *v8;
    struct s_1402e0ee0_41 *v9;
    bool v10;
    uint64_t v11, v14, v15, v16, v18, v21, v23, v26, v29, v31;
    struct s_1402e0ee0_37 *v13;
    uint128_t v19;
    struct s_1402e0ee0_38 *v25;
    v256_t v27;
    uint8_t local_118[64];
    uint8_t local_d0[64];
    uint8_t local_90[64];
    uint8_t local_50[9];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    *(uint64_u *)&local_90[56] = a2;
    sub_144ec6720();
    if (a1->f0x10_32 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026) == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v1 = ((struct s_1402e0b20_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            *(uint64_u *)local_50 = 0;
            v2 = v1->f0x13a4_16;
            *(uint8_t *)&local_50[8] = v2 == 0;
            if (v2 != 0) {
                v3 = 1;
                goto L_b6;
            }
            *(ptr_u *)local_50 = (void *)&g_14aad4568;
            sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
            v3 = 0;
            goto L_b6;
        }
    }
    *(uint64_u *)local_50 = 0;
    *(uint8_t *)&local_50[8] = 0;
    v3 = 1;
L_b6:
    v4 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v5 = v4->f0x8_8;
    v6 = v5;
    if (a1->f0x10_32 == 0) {
        v7 = 0;
    } else {
        if (v5 == 0) {
            sub_1455db994();
            v8 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v6 = v8->f0x8_8;
        }
        if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026) != 0) {
            v7 = 0;
        } else {
            if (v6 == 0) {
                sub_1455db994();
                v9 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v6 = v9->f0x8_8;
            }
            v7 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) != 0;
        }
    }
    if (v6 == 0) {
        sub_1455db994();
    }
    v10 = v7 != 0;
    if (v10) {
        v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v12 = *(uint16_u *)v11;
        *(uint16_u *)v11 = (uint32_t)v12 + 1;
        if (v12 == 0) {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
            v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
            v13 = (struct s_1402e0ee0_37 *)&g_14aad4568;
        } else {
            v13 = (struct s_1402e0ee0_37 *)&g_14aad4568;
        }
    } else {
        v11 = 0;
        v13 = NULL;
    }
    v14 = sub_1452e7a80(a1);
    v15 = (v14 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v16 = (uint64_t)local_118 - v15;
    ((struct class_1461ecb50 *)((struct class_1461ecb50 *)local_d0))->ctor(v16, v14);
    v17 = (uint16_t)sub_1452e79e0(((struct s_14002eb40_47 *)(a1->f0x38_64)));
    v18 = (uint32_t)(((uint64_t)v17 << 3) + 15) & 0xfffffff0;
    __chkstk();
    v19 = *(uint128_t *)&g_149fee650;
    *(uint32_u *)&local_90[24] = *(uint32_u *)&g_149fee660;
    *(uint128_u *)&local_90[8] = v19;
    *(uint32_u *)&local_90[44] = 0;
    *(uint64_u *)&local_90[48] = v16 - v18;
    *(uint32_u *)&local_90[40] = v17;
    *(uint64_u *)local_90 = 0x200000002;
    *(uint64_u *)&local_90[28] = 0x3a83126f3f000000;
    v20 = 1;
    v21 = sub_140516410(a1, ((struct class_1461ecb50 *)(local_d0)), ((struct s_1400856c0_33 *)(local_90)), 1);
    v22 = a1->f0x1a_8;
    v23 = (__clobbered_rcx & 0xffffffffffffff00) | v22;
    v24 = (a1->f0x1c_8 & 8) == 0;
    if ((v22 & 0x10) == 0) {
        if (((v22 >> 5) & v24) == 0 && a1->f0x28_64 == 0) {
            if ((uint32_t)v21 - 1 > 1) {
                v20 = (v22 & 8) >> 3;
                goto L_b35;
            }
            if ((v22 & 8) != 0) {
                v25 = NULL;
                goto L_b23;
            }
            v25 = (struct s_1402e0ee0_38 *)sub_1402e1420(a1, ((struct s_140003730_35 *)(local_90)));
            goto L_b20;
        }
    }
    if ((uint32_t)v21 - 1 <= 1) {
        v25 = NULL;
        goto L_b23;
    }
L_b35:
    a1->f0x1a_8 = (v22 & 0xef) | ((uint8_t)(v23 << 1) & 0x10);
    v26 = *(uint64_u *)&local_90[56];
    if ((((uint32_t)v26 != 0) & v20) == 1) {
        if ((uint8_t)sub_140038aa0(v26) == 0) {
            v25 = NULL;
            goto L_b23;
        }
    }
    sub_140234c80(a1, 1, 1, 0);
    v25 = (struct s_1402e0ee0_38 *)sub_1402e1470(a1, ((struct s_140005030_32 *)(local_90)));
L_b20:
    sub_1451a2b50(((struct s_140001140_32 *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 0x141b0))), local_118, a1, 0);
    v27 = *(v256_u *)local_118;
    *(v256_u *)(((char *)((void *)v25)) + 512) = *(v256_u *)&local_118[32];
    *(v256_u *)(((char *)((void *)v25)) + 480) = v27;
    sub_1453b4650(((struct s_14002cd70_0 *)(v25->f0x8_64)));
    ((struct class_146622660 *)(v25))->sub_1402e1410();
L_b23:
    sub_1452e7a40(((struct class_1461ecb50 *)(local_d0)));
    ((struct class_146187c20 *)((struct class_146187c20 *)local_d0))->dtor();
    if (v10) {
        v28 = *(uint16_u *)v11;
        *(uint16_u *)v11 = v28 - 1;
        if (v28 == 1) {
            v29 = v13->f0x18_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v30 = ((struct s_1402e0b20_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v30->f0x1440_8 = 1;
                v31 = sub_1400063f0();
                v30->f0x1438_64 = v31;
            } else {
                v31 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v31 != v29) {
                sub_1402c59f0(v13);
            }
        }
    }
    if (v3 == 0) {
        sub_14098cf70(local_50);
    }
    sub_144ec6670();
    return (uint64_t)v25;
}

void class_146622660::sub_1402e1410()
{
    this->f0x2f0_32 = *(uint32_u *)&g_146d82780;
    return;
}

struct class_146622660 *sub_1402e1420(void *a1, struct s_1402e14c0_2 *a2)
{
    struct class_146622660 *v1;

    v1 = (struct class_146622660 *)sub_1402ac110(((struct s_1402ac110_0 *)(*(uint64_u *)&g_14a95dee0 + 464)));
    sub_144ec6720();
    if (v1 != NULL) {
        ((struct class_146622660 *)(v1))->ctor(((struct s_14002cd70_0 *)(a1)), a2);
    }
    sub_144ec6670();
    return v1;
}

struct class_14667ad00 *sub_1402e1470(void *a1, struct s_1402e1a80_2 *a2)
{
    struct class_14667ad00 *v1;

    v1 = (struct class_14667ad00 *)sub_1402ac110(((struct s_1402ac110_0 *)(*(uint64_u *)&g_14a95dee0 + 464)));
    sub_144ec6720();
    if (v1 != NULL) {
        ((struct class_14667ad00 *)(v1))->ctor(((uint64_t)(a1)), a2);
    }
    sub_144ec6670();
    return v1;
}

struct class_146622660 *class_146622660::ctor(struct s_14002cd70_0 *a2, struct s_140003730_35 *a3)
{
    void *v1;
    uint32_t v2, v8;
    v256_t v3;
    struct s_1402e14c0_1 *v4;
    uint128_t v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54;
    uint64_t v9, v43;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[32];
    uint128_t local_98;
    uint64_t local_80;
    uint8_t local_78[64];

    this->vt = ((struct class_146622660_vtbl *)((void *)&g_146622660));
    this->f0x8_64 = (uint64_t)a2;
    sub_1405d1570(((char *)((void *)this)) + 16);
    *(uint128_u *)(((char *)((void *)this)) + 20) = *(uint128_u *)(((char *)((void *)a3)) + 8);
    this->f0x24_32 = a3->f0x18_32;
    *(uint64_u *)(((char *)((void *)this)) + 144) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 152) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 160) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 168) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 176) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 184) = 0x3f800000;
    v1 = ((char *)((void *)this)) + 192;
    *(uint128_t *)v1 = 0;
    *(v256_u *)(((char *)((void *)this)) + 240) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 272) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 280) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 288) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 296) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 304) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 312) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 320) = 0;
    *(v256_u *)(((char *)((void *)this)) + 368) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 400) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 544) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 576) = v256(0, 0, 0, 0);
    this->f0x260_64 = 0;
    this->f0x268_32 = 0x3f800000;
    this->f0x26c_16 = 0;
    this->f0x26e_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 688) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 656) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 624) = v256(0, 0, 0, 0);
    this->f0x2d0_32 = 0;
    v2 = *(uint32_u *)&g_14a95de7c;
    this->f0x2d8_32 = v2;
    this->f0x2dc_32 = v2;
    this->f0x2e0_64 = 0x3f8000007f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 752) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 760) = 0x3d4ccccd00000000;
    sub_140515b00(((struct class_14667ad00 *)(this)), 1);
    sub_1451a2b50(((struct s_140001140_32 *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 0x141b0))), local_78, ((struct s_14002cd70_0 *)(this->f0x8_64)), 0);
    v3 = *(v256_u *)local_78;
    *(v256_u *)(((char *)((void *)this)) + 512) = *(v256_u *)&local_78[32];
    *(v256_u *)(((char *)((void *)this)) + 480) = v3;
    sub_1453b4650(((struct s_14002cd70_0 *)(this->f0x8_64)));
    v4 = (struct s_1402e14c0_1 *)this->f0x8_64;
    v5 = *(uint128_t *)(((char *)((void *)v4)) + 128);
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v6);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)local_78 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v5);
    sub_144e43930(v4, ((struct s_14016a100_0 *)(&local_80)));
    v8 = (uint32_t)(uint16_t)v6 | 0x10000;
    sub_14026e850(&local_98, v4, local_80, ((uint64_t)(local_78)), v8);
    if (sub_144ece020(((struct class_14667ad00 *)(this))) == 0) {
        v9 = 0;
    } else {
        v9 = ((uint64_t)(((char *)(sub_144ece020(((struct class_14667ad00 *)(this))))) + 16));
    }
    sub_1451ee9b0(((struct s_140038650_32 *)(*(uint64_u *)(this->f0x8_64 + 8))), local_78);
    v10 = local_98;
    v11 = *(uint128_t *)local_78;
    if (v9 == 0) {
        v12 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = rsqrtps(v14);
        v16 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v14);
        v17 = rcpps(v16);
        v18 = v_select32x4(v_fcmp_olt32x4(v11, v16), v_fmul32x4(v_fmul32x4(v11, v10), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17)), v10);
        local_c8 = v18;
    } else {
        v19 = *(uint128_t *)v1;
        v20 = *(uint128_t *)(v9 + 48);
        *(uint128_t *)&local_b8[16] = v_sub16x8(v19, v20);
        v21 = v_shuffle32x4(v_fsub32x4(v19, v20), *(uint128_u *)&local_b8[16], 0, 1, 2, 7);
        v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v23 = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v21);
        v24 = *(uint128_t *)(v9 + 80);
        v25 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7)), v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_shuffle32x4(v23, v23, 2, 0, 5, 7), *(uint128_u *)(v9 + 64)));
        v26 = v_fsub32x4(v10, v25);
        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fmul32x4(v11, v11), v29) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v30 = rsqrtps(v29);
            v31 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v29);
            v32 = rcpps(v31);
            v33 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v11, v31), v_fmul32x4(v_fmul32x4(v26, v11), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v31, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v32, v32)), v26), v25);
            local_c8 = v33;
        } else {
            local_c8 = v10;
        }
    }
    this->vt->vf7(this, &local_c8);
    sub_14026e160(local_b8, ((struct s_14002cd70_0 *)(this->f0x8_64)), v8);
    if (sub_144ece020(((struct class_14667ad00 *)(this))) == 0) {
        sub_1451ee960(((struct s_140038650_32 *)(*(uint64_u *)(this->f0x8_64 + 8))), local_78);
        v34 = *(uint128_t *)local_b8;
        v35 = *(uint128_t *)local_78;
        v36 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = rsqrtps(v38);
        v40 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v38) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v38);
        v41 = rcpps(v40);
        v42 = v_select32x4(v_fcmp_olt32x4(v35, v40), v_fmul32x4(v_fmul32x4(v35, v34), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v40, v41, u128(0xbf800000bf800000, 0xbf800000bf800000))), v41, v41)), v34);
        local_d8 = v42;
    } else {
        v43 = ((uint64_t)(sub_144ece020(((struct class_14667ad00 *)(this)))));
        sub_1451ee960(((struct s_140038650_32 *)(*(uint64_u *)(this->f0x8_64 + 8))), local_78);
        v44 = *(uint128_t *)local_b8;
        v45 = *(uint128_t *)(v43 + 96);
        v46 = *(uint128_t *)local_78;
        v47 = v_fsub32x4(v44, v45);
        v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fmul32x4(v46, v46), v50) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v51 = rsqrtps(v50);
            v52 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v50) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v50);
            v53 = rcpps(v52);
            v54 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v46, v52), v_fmul32x4(v_fmul32x4(v46, v47), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v52, v53, u128(0xbf800000bf800000, 0xbf800000bf800000))), v53, v53)), v47), v45);
            local_d8 = v54;
        } else {
            local_d8 = v44;
        }
    }
    this->vt->vf8(this, &local_d8);
    this->vt->vf15(this);
    this->sub_1409ed820();
    return this;
}

struct class_14667ad00 *class_14667ad00::ctor(uint64_t a2, struct s_140005030_32 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    void *v1, *v44, *v50, *v53, *v65, *v75;
    uint64_t v2, v16, v19, v20, v21, v26, v29, v33, v36, v39, v42, v49, v55, v56, v57, v59, v62, v64,
        v66, v67, v70, v72, v78, v79, v80, v81;
    uint32_t v3, v61, v73;
    struct s_1402e1a80_32 *v4;
    uint8_t v5, v6, v23, v54, v60, v63, v74, v77;
    struct s_1402e1a80_33 *v7;
    uint16_t v8, v9, v15, v17, v43, v45;
    uint128_t v10, v11, v12, v14, v48, v51, v52;
    struct s_1402e1a80_36 *v13;
    struct s_1402e1a80_38 *v18;
    struct s_1402e1a80_39 *v22;
    int32_t v24, v28, v31, v35, v37, v41;
    struct s_1402e1a80_45 *v25;
    struct s_1402e1a80_46 *v27;
    struct s_1402e1a80_42 *v30;
    struct s_1402e1a80_43 *v32;
    struct s_1402e1a80_44 *v34;
    struct s_1402e1a80_40 *v38;
    struct s_1402e1a80_41 *v40;
    struct s_1402e1a80_48 *v46;
    struct s_1447b70d0_0 *v47;
    struct s_1402e1a80_35 *v58;
    struct s_1402e1a80_50 *v68;
    struct s_1402e1a80_51 *v69;
    struct s_1402e1a80_55 *v71;
    struct s_141032780_1 *v76;
    uint8_t local_2d8[24];
    uint8_t local_2c0[104];
    uint8_t local_258[16];
    uint8_t local_248[24];
    uint8_t local_230[117];
    uint8_t local_1b8[144];
    uint8_t local_128[24];
    uint8_t local_110[12];
    uint8_t local_100[104];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    ((struct class_146622660 *)((struct class_146622660 *)this))->ctor(((struct s_14002cd70_0 *)(a2)), ((struct s_140003730_35 *)(a3)));
    v1 = ((char *)((void *)this)) + 768;
    this->vt = ((struct class_14667ad00_vtbl *)((void *)&g_14667ad00));
    sub_1447b6e00(((struct s_140233fd0_0 *)(v1)));
    *(v256_u *)(((char *)((void *)this)) + 1312) = v256(0, 0, 0, 0);
    this->f0x26e_8 = this->f0x26e_8 | 2;
    this->f0x560_8 = (this->f0x560_8 & 0xf0) | 6;
    this->f0x540_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1360) = 0;
    sub_1447b7de0(this, ((uint64_t)(a3)));
    v2 = *(uint64_u *)&g_14a95dee0;
    *(ptr_u *)&local_100[96] = v1;
    sub_1447b6e60(((struct s_140233fd0_0 *)(v1)));
    v3 = a3->f0x0_32;
    *(ptr_u *)&local_100[80] = a3;
    this->f0x514_32 = v3;
    this->f0x51a_8 = a3->f0x4_32 == 0;
    v4 = (struct s_1402e1a80_32 *)this->f0x8_64;
    v5 = v4->f0x1a_8;
    v6 = (v4->f0x1c_8 & 8) == 0;
    if ((v5 & 0x10) != 0 || ((v5 >> 5) & v6) != 0 || v4->f0x28_64 != 0) {
        this->f0x518_8 = 1;
    }
    v7 = ((struct s_140014250_35 *)(*(ptr_u *)&local_100[80]));
    *(uint64_u *)&local_100[40] = v2 + 528;
    v8 = *(uint16_u *)(*(uint64_u *)v7->f0x30_64 + 18);
    if (v8 == 0xffff) {
        v9 = 0xffff;
    } else {
        v9 = v8 + *(uint16_u *)(this->f0x528_64 + 20);
    }
    v10 = *(uint128_t *)(((char *)((void *)this)) + 144);
    v11 = *(uint128_t *)(((char *)((void *)this)) + 160);
    v12 = *(uint128_t *)(((char *)((void *)this)) + 176);
    v13 = (struct s_1402e1a80_36 *)sub_1402ac110(((struct s_1402ac110_0 *)(*(uint64_u *)&local_100[40])));
    if (v13 == NULL) {
        v13 = (struct s_1402e1a80_36 *)sub_144f97130(480);
    }
    v14 = v_eq32x4(xmm10, xmm10);
    *(uint128_t *)v13 = v10;
    *(uint128_t *)(((char *)((void *)v13)) + 16) = v11;
    *(uint128_t *)(((char *)((void *)v13)) + 32) = v12;
    *(uint128_t *)(((char *)((void *)v13)) + 48) = 0;
    v13->f0x1c0_64 = 0;
    *(v256_u *)(((char *)((void *)v13)) + 304) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v13)) + 272) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v13)) + 320) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v13)) + 384) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v13)) + 416) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)v13)) + 456) = v14;
    v13->f0x1d8_32 = 0xffffff00;
    *(v256_u *)(((char *)((void *)v13)) + 208) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v13)) + 240) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v13)) + 352) = v256(0, 0, 0, 0);
    sub_1447b6e80(((struct s_140006c10_32 *)(*(uint64_u *)&local_100[96])), ((struct s_1447b6e80_1 *)(v13)), v9);
    v15 = this->f0x524_16;
    if (v15 != 0) {
        *(uint64_u *)&local_100[24] = v2 + 592;
        *(uint64_u *)&local_100[16] = v2 + 624;
        *(uint64_u *)&local_100[8] = v2 + 560;
        *(ptr_u *)&local_100[48] = local_258;
        *(ptr_u *)&local_100[64] = local_1b8;
        *(ptr_u *)&local_100[56] = local_248;
        *(ptr_u *)&local_100[72] = local_230;
        v16 = 0;
        v17 = v15;
        do {
            v18 = ((struct s_1402e1a80_38 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_100[80] + 48) + (v16 << 3))));
            if (v18->f0x2c_8 == 0) goto continue_b48;
            v19 = this->f0x528_64;
            *(uint64_u *)&local_100[32] = v16;
            *(uint64_u *)&local_100[88] = v19 + (v16 << 5) + 20;
            v20 = 0;
            do {
                v21 = v20 << 3;
                v22 = ((struct s_1402e1a80_39 *)(*(ptr_u *)(v18->f0x30_64 + v21)));
                v23 = v22->f0x8c_8;
                if (v23 == 2) {
                    *(uint64_u *)&local_2d8[16] = v22->f0x10_64;
                    *(uint128_t *)local_2d8 = *(uint128_t *)v22;
                    v24 = v22->f0x78_32;
                    *(uint32_u *)&local_2c0[96] = v24;
                    if (v24 != 0) {
                        memcpy(local_2c0, ((char *)((void *)v22)) + 24, (uint64_t)((int64_t)v24 * 12 - 12) / 12 * 12 + 12);
                    }
                    v25 = ((struct s_1402e1a80_40 *)(*(ptr_u *)&local_100[48]));
                    *(uint32_u *)&local_2c0[100] = v22->f0x7c_32;
                    v26 = v22->f0x80_64;
                    v25->f0x5_64 = v22->f0x85_64;
                    v25->f0x0_64 = v26;
                    v27 = ((struct s_140001830_35 *)(*(ptr_u *)&local_100[56]));
                    v27->f0x10_64 = v22->f0xa0_64;
                    *(uint128_t *)v27 = *(uint128_t *)(((char *)((void *)v22)) + 144);
                    v28 = v22->f0x108_32;
                    *(uint32_u *)&local_230[96] = v28;
                    if (v28 != 0) {
                        memcpy(((void *)(*(uint64_u *)&local_100[72])), ((char *)((void *)v22)) + 168, (uint64_t)((int64_t)v28 * 12 - 12) / 12 * 12 + 12);
                    }
                    *(uint32_u *)&local_230[100] = v22->f0x10c_32;
                    v29 = v22->f0x110_64;
                    *(uint64_u *)&local_230[109] = v22->f0x115_64;
                    *(uint64_u *)&local_230[104] = v29;
                    memcpy(((void *)(*(uint64_u *)&local_100[64])), ((char *)((void *)v22)) + 288, 142);
                    v30 = (struct s_1402e1a80_42 *)sub_1402ac110(((struct s_1402ac110_0 *)(*(uint64_u *)&local_100[16])));
                    if (v30 == NULL) {
                        v30 = (struct s_1402e1a80_42 *)sub_144f97130(1024);
                        if (v30 == NULL) goto L_b31;
                    }
                    ((struct class_14667aee0 *)((struct class_14667aee0 *)v30))->ctor(((struct s_14036e490_2 *)(local_2d8)));
                    v30->f0x0_64 = (uint64_t)&g_14667cfd0;
                    *(v256_u *)(((char *)((void *)v30)) + 976) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v30)) + 912) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v30)) + 944) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v30)) + 988) = v256(0, 0, 0, 0);
                } else if (v23 == 1) {
                    *(uint64_u *)&local_2d8[16] = v22->f0x10_64;
                    *(uint128_t *)local_2d8 = *(uint128_t *)v22;
                    v31 = v22->f0x78_32;
                    *(uint32_u *)&local_2c0[96] = v31;
                    if (v31 != 0) {
                        memcpy(local_2c0, ((char *)((void *)v22)) + 24, (uint64_t)((int64_t)v31 * 12 - 12) / 12 * 12 + 12);
                    }
                    v32 = ((struct s_1402e1a80_40 *)(*(ptr_u *)&local_100[48]));
                    *(uint32_u *)&local_2c0[100] = v22->f0x7c_32;
                    v33 = v22->f0x80_64;
                    v32->f0x5_64 = v22->f0x85_64;
                    v32->f0x0_64 = v33;
                    v34 = ((struct s_140001830_35 *)(*(ptr_u *)&local_100[56]));
                    v34->f0x10_64 = v22->f0xa0_64;
                    *(uint128_t *)v34 = *(uint128_t *)(((char *)((void *)v22)) + 144);
                    v35 = v22->f0x108_32;
                    *(uint32_u *)&local_230[96] = v35;
                    if (v35 != 0) {
                        memcpy(((void *)(*(uint64_u *)&local_100[72])), ((char *)((void *)v22)) + 168, (uint64_t)((int64_t)v35 * 12 - 12) / 12 * 12 + 12);
                    }
                    *(uint32_u *)&local_230[100] = v22->f0x10c_32;
                    v36 = v22->f0x110_64;
                    *(uint64_u *)&local_230[109] = v22->f0x115_64;
                    *(uint64_u *)&local_230[104] = v36;
                    memcpy(((void *)(*(uint64_u *)&local_100[64])), ((char *)((void *)v22)) + 288, 142);
                    v30 = (struct s_1402e1a80_42 *)sub_1402ac110(((struct s_1402ac110_0 *)(*(uint64_u *)&local_100[24])));
                    if (v30 == NULL) {
                        v30 = (struct s_1402e1a80_42 *)sub_144f97130(1456);
                        if (v30 != NULL) {
                            ((struct class_14667ae50 *)((struct class_14667ae50 *)v30))->ctor(((struct s_14036e490_2 *)(local_2d8)));
                        }
                    } else {
                        ((struct class_14667ae50 *)((struct class_14667ae50 *)v30))->ctor(((struct s_14036e490_2 *)(local_2d8)));
                    }
                } else if (v23 != 0) {
                    sub_1406e9ba0();
                    v30 = NULL;
                } else {
                    *(uint64_u *)&local_2d8[16] = v22->f0x10_64;
                    *(uint128_t *)local_2d8 = *(uint128_t *)v22;
                    v37 = v22->f0x78_32;
                    *(uint32_u *)&local_2c0[96] = v37;
                    if (v37 != 0) {
                        memcpy(local_2c0, ((char *)((void *)v22)) + 24, (uint64_t)((int64_t)v37 * 12 - 12) / 12 * 12 + 12);
                    }
                    v38 = ((struct s_1402e1a80_40 *)(*(ptr_u *)&local_100[48]));
                    *(uint32_u *)&local_2c0[100] = v22->f0x7c_32;
                    v39 = v22->f0x80_64;
                    v38->f0x5_64 = v22->f0x85_64;
                    v38->f0x0_64 = v39;
                    v40 = ((struct s_140001830_35 *)(*(ptr_u *)&local_100[56]));
                    v40->f0x10_64 = v22->f0xa0_64;
                    *(uint128_t *)v40 = *(uint128_t *)(((char *)((void *)v22)) + 144);
                    v41 = v22->f0x108_32;
                    *(uint32_u *)&local_230[96] = v41;
                    if (v41 != 0) {
                        memcpy(((void *)(*(uint64_u *)&local_100[72])), ((char *)((void *)v22)) + 168, (uint64_t)((int64_t)v41 * 12 - 12) / 12 * 12 + 12);
                    }
                    *(uint32_u *)&local_230[100] = v22->f0x10c_32;
                    v42 = v22->f0x110_64;
                    *(uint64_u *)&local_230[109] = v22->f0x115_64;
                    *(uint64_u *)&local_230[104] = v42;
                    memcpy(((void *)(*(uint64_u *)&local_100[64])), ((char *)((void *)v22)) + 288, 142);
                    v30 = (struct s_1402e1a80_42 *)sub_1402ac110(((struct s_1402ac110_0 *)(*(uint64_u *)&local_100[8])));
                    if (v30 == NULL) {
                        v30 = (struct s_1402e1a80_42 *)sub_144f97130(1040);
                        if (v30 == NULL) goto L_b31;
                    }
                    ((struct class_14667aee0 *)((struct class_14667aee0 *)v30))->ctor(((struct s_14036e490_2 *)(local_2d8)));
                    v30->f0x0_64 = (uint64_t)&g_14667cf40;
                    *(v256_u *)(((char *)((void *)v30)) + 976) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v30)) + 912) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v30)) + 944) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v30)) + 1004) = v256(0, 0, 0, 0);
                }
            L_b31:
                v43 = *(uint16_u *)*(uint64_u *)&local_100[88] + *(uint16_u *)(*(uint64_u *)(v18->f0x30_64 + v21) + 386);
                v44 = (void *)this->f0x538_64;
                v45 = *(uint16_u *)(((char *)(v44)) + ((uint32_t)v43 << 6) + 28);
                if (v45 == 0xffff) {
                    r13 = 0;
                } else {
                    r13 = (r13 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v44)) + ((uint32_t)v45 << 6) + 12);
                }
                v46 = (struct s_1402e1a80_48 *)sub_1402ac110(((struct s_1402ac110_0 *)(*(uint64_u *)&local_100[40])));
                if (v46 == NULL) {
                    v46 = (struct s_1402e1a80_48 *)sub_144f97130(480);
                }
                v20 = v20 + 1;
                *(uint128_t *)v46 = v10;
                *(uint128_t *)(((char *)((void *)v46)) + 16) = v11;
                *(uint128_t *)(((char *)((void *)v46)) + 32) = v12;
                *(uint128_t *)(((char *)((void *)v46)) + 48) = 0;
                v46->f0x1c0_64 = 0;
                *(v256_u *)(((char *)((void *)v46)) + 304) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v46)) + 272) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v46)) + 320) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v46)) + 384) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v46)) + 416) = v256(0, 0, 0, 0);
                *(uint128_u *)(((char *)((void *)v46)) + 456) = v14;
                v46->f0x1d8_32 = 0xffffff00;
                *(v256_u *)(((char *)((void *)v46)) + 208) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v46)) + 240) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v46)) + 352) = v256(0, 0, 0, 0);
                sub_1447b6eb0(((struct s_1447b6eb0_0 *)(*(uint64_u *)&local_100[96])), (uint8_t)r13, ((struct s_1447b6eb0_2 *)(v30)), ((struct s_1447b6e80_1 *)(v46)), v43);
            } while (v18->f0x2c_8 > (uint32_t)v20);
            v16 = *(uint64_u *)&local_100[32];
            v17 = this->f0x524_16;
        continue_b48:
            v16 = v16 + 1;
        } while (v16 < v17);
    }
    v47 = ((struct s_1447b70d0_0 *)(*(ptr_u *)&local_100[96]));
    sub_1447b70d0(v47);
    sub_1447b7260(((struct s_1447b7260_0 *)(v47)));
    sub_1405169c0(this, *(uint64_u *)&local_100[80]);
    sub_1447b82a0(this, 0, 0, 1);
    if (this->f0x30c_8 == 0) {
        v48 = __clobbered_xmm3;
    } else {
        v49 = 0;
        do {
            v50 = *(ptr_u *)(((char *)((void *)this)) + (v49 << 3) + 784);
            v49 = v49 + 1;
            v51 = *(uint128_t *)(((char *)(v50)) + 48);
            v52 = *(uint128_t *)(((char *)(v50)) + 224);
            v53 = ((char *)(v50)) + 208;
            v48 = v_fmuladd32x4(v_shuffle32x4(v52, v52, 1, 2, 4, 7), v_shuffle32x4(v51, v51, 2, 0, 5, 7), *(uint128_u *)v53);
            *(uint128_t *)(((char *)(v50)) + 320) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 7)), v_shuffle32x4(v51, v51, 1, 2, 4, 7), v48);
            *(uint128_t *)(((char *)(v50)) + 336) = v52;
            *(v256_u *)(((char *)(v50)) + 352) = *(v256_u *)v53;
        } while (v49 < this->f0x30c_8);
    }
    v54 = this->f0x414_8;
    if (v54 == 0) {
        v55 = 0;
    } else {
        v56 = (uint32_t)((uint64_t)v54 * 24 + 15) & 0xfffffff0;
        __chkstk();
        v55 = (uint64_t)local_2d8 - v56;
    }
    if (this->f0x524_16 == 0) {
        sub_1451ee8c0(this, __noarg, __noarg, v48);
        return this;
    }
    *(uint64_u *)&local_100[88] = 0;
    v57 = 0;
    do {
        v58 = (struct s_1402e1a80_35 *)this->f0x528_64;
        v59 = v57 << 5;
        if (*(uint8_t *)(((char *)((void *)v58)) + v59 + 24) != 1) goto continue_b81;
        *(ptr_u *)&local_100[96] = v58;
        v60 = this->f0x414_8;
        if (v60 == 0) {
            v61 = 0;
        } else {
            v62 = 0;
            v61 = 0;
            v63 = v60;
            do {
                v64 = *(uint16_u *)(this->f0x538_64 + ((uint32_t)*(uint16_u *)(*(uint64_u *)(((char *)((void *)this)) + (v62 << 3) + 792) + 474) << 6) + 44);
                if (v57 != v64) goto continue_b64;
                sub_145022ff0(this, ((struct s_14016a100_0 *)(local_100)), (uint8_t)(v62 + 1));
                sub_1406a2ab0(((struct s_1406a2840_0 *)(local_128)), *(uint64_u *)local_100);
                sub_1402d2930(((struct s_1402d2930_0 *)(local_2d8)), ((struct s_1402d2930_1 *)(local_128)));
                if (v55 != 0) {
                    sub_1447b8ad0(((struct s_1447b8ad0_0 *)(v55 + (uint64_t)v61 * 24)), ((struct s_1447b8ad0_0 *)(local_2d8)));
                }
                v61 = v61 + 1;
                sub_1406a2840(((struct s_1406a2840_0 *)(local_2d8)));
                sub_1406a2840(((struct s_1406a2840_0 *)(local_128)));
                v63 = this->f0x414_8;
            continue_b64:
                v62 = v62 + 1;
            } while (v62 < v63);
        }
        v65 = *(ptr_u *)(*(uint64_u *)&local_100[96] + v59);
        *(uint64_u *)local_110 = v55;
        *(uint32_u *)&local_110[8] = v61;
        VCALL(v65, 86)(v65, local_110);
        if (v61 == 0) {
            v48 = __clobbered_xmm3;
            goto continue_b81;
        }
        v66 = 0;
        do {
            v67 = v55 + (uint64_t)(uint8_t)v66 * 24;
            v68 = ((struct s_1402e1a80_50 *)(*(ptr_u *)v67));
            v69 = (struct s_1402e1a80_51 *)v68->f0x20_64;
            if (v69 != NULL && (v69->f0x26e_8 & 2) != 0) {
                v70 = sub_1401c0010(v68, *(uint16_u *)(*(uint64_u *)(v68->f0x30_64 + 24) + (uint64_t)*(uint8_t *)(v67 + 8) * 432 + 386));
                v71 = ((struct s_140003340_34 *)(*(ptr_u *)v67));
                if (v71 == NULL) {
                    v72 = 0;
                } else {
                    v73 = v71->f0x10_32;
                    v72 = v73 + (v73 == 0);
                }
                v74 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v69)), ((uint64_t)(uint16_t)v70 << 32) | v72 | 0xffff000000000000);
                if (v74 != 255) {
                    v75 = *(ptr_u *)(((char *)((void *)v69)) + ((uint64_t)v74 << 3) + 1048);
                    if (v75 != NULL) {
                        v76 = ((struct s_14036e490_2 *)(((char *)(v75)) + 16));
                        goto continue_b71;
                    }
                }
            }
            v76 = (struct s_141032780_1 *)((uint64_t)*(uint8_t *)(v67 + 8) * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)v67 + 48) + 24));
        continue_b71:
            sub_141032780(((struct s_141032780_0 *)(*(uint64_u *)(((char *)((void *)this)) + ((uint64_t)(uint8_t)((uint32_t)*(uint64_u *)&local_100[88] + (uint32_t)v66) << 3) + 1048) + 16)), v76);
            v77 = (uint8_t)v66 + 1;
            v66 = (v66 & 0xffffffffffffff00) | v77;
        } while (v61 > v77);
        v78 = *(uint64_u *)&local_100[88];
        *(uint64_u *)&local_100[88] = (v78 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v78 + v77);
        v79 = v61;
        v80 = v55;
        v81 = (v79 << 3) + (v79 << 4);
        do {
            sub_1406a2840(((struct s_1406a2840_0 *)(v80)));
            v80 = v80 + 24;
            v81 = v81 - 24;
        } while (v81 != 0);
        v48 = __clobbered_xmm3;
    continue_b81:
        v57 = v57 + 1;
    } while (v57 < this->f0x524_16);
    sub_1451ee8c0(this, __noarg, __noarg, v48);
    return this;
}

void sub_1402e2860(struct s_1402e2860_0 *a1, uint64_t a2, uint8_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_1402e2860_33 *v1, *v70;
    uint64_t v2, v6, v11, v16, v19, v21, v23, v25, v28, v29, v30, v32, v37, v42, v44, v46, v48, v50, v55,
        v59, v61, v62, v63, v65, v67, v68;
    uint16_t v3, v4, v7, v12, v27, v33, v38, v57, v64;
    uint32_t v5, v8, v34, v52, v54;
    struct s_1402e2860_35 *v9, *v26, *v51;
    void *v10, *v17, *v18, *v22, *v24, *v31, *v36, *v43, *v47, *v49, *v56, *v69;
    struct s_1402e2860_36 *v13;
    uint8_t v14, v15, v40, v41;
    struct s_1402e2860_37 *v20;
    struct s_1402e2860_38 *v35;
    struct s_1402e2860_39 *v39;
    struct s_1402e2860_40 *v45;
    struct s_1402e2860_0 *v53;
    struct s_1402e2860_42 *v58;
    struct s_1402e2860_34 *v60, *v66;
    uint8_t local_78[8];
    uint8_t local_70[48];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = (struct s_1402e2860_33 *)a1->f0x20_64;
    VCALL(v1, 15)(v1);
    sub_14074c180(((struct s_14074c180_0 *)(v1)));
    if (a3 != 0) {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        v3 = *(uint16_u *)v2;
        if (v3 != 0) {
            v4 = v3;
            v5 = 0xffffffff;
        } else {
            v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v7 = *(uint16_u *)v6;
            if (v7 != 0) {
                v8 = v7;
            } else {
                sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                v8 = *(uint16_u *)v6;
            }
            *(uint16_u *)v6 = v8 + 1;
            v9 = (struct s_1402e2860_35 *)a1->f0x38_64;
            if (v9 == NULL) {
                v5 = 0xffffffff;
            } else {
                v10 = (void *)*(uint64_t __seg_gs *)0x58;
                v11 = *(uint64_u *)v10 + 4842;
                v12 = *(uint16_u *)v11;
                v13 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v10)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v14 = v13->f0x8_8;
                v15 = v14;
                if (v12 != 0) {
                    v16 = v9->f0xa8_64;
                    *(uint64_u *)&local_70[40] = v2;
                    if (v14 == 0) {
                        v17 = (void *)*(uint64_t __seg_gs *)0x58;
                        *(ptr_u *)&local_70[32] = v9;
                        v15 = 0;
                        v18 = (void *)(*(uint64_u *)v17 + 4848);
                        v19 = 0;
                        for (;;) {
                            if (v15 == 0) {
                                sub_1455db994();
                                v20 = ((struct s_1402e2860_37 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                v15 = v20->f0x8_8;
                            }
                            if (*(uint64_u *)v18 == v16) break;
                            v21 = *(uint16_u *)v11;
                            v19 = v19 + 1;
                            if (v19 >= v21) {
                                v9 = ((struct s_14002eb40_47 *)(*(ptr_u *)&local_70[32]));
                                v2 = *(uint64_u *)&local_70[40];
                                goto L_b18;
                            }
                            v18 = ((char *)(v18)) + 16;
                        }
                    } else {
                        v22 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v19 = 0;
                        while (*(uint64_u *)v22 != v16) {
                            v19 = v19 + 1;
                            if (v12 == v19) {
                                v2 = *(uint64_u *)&local_70[40];
                                *(uint16_u *)v11 = v12 + 1;
                                v21 = v12;
                                goto L_b20;
                            }
                            v22 = ((char *)(v22)) + 16;
                        }
                    }
                    v23 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v19 << 4) + 4856;
                    *(uint16_u *)v23 = *(uint16_u *)v23 + 1;
                    v2 = *(uint64_u *)&local_70[40];
                    v5 = (uint16_t)v19;
                    goto L_b22;
                }
                v21 = 0;
            L_b18:
                *(uint16_u *)v11 = v21 + 1;
                if (v15 == 0) {
                    sub_1455db994();
                }
            L_b20:
                v24 = (void *)v9->f0xa8_64;
                v25 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v21 << 4);
                *(ptr_u *)(v25 + 4848) = v24;
                *(uint16_u *)(v25 + 4856) = 1;
                sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v24)) + 8)));
                v5 = (uint16_t)v21;
            }
        L_b22:
            v4 = *(uint16_u *)v2;
        }
        v26 = (struct s_1402e2860_35 *)a1->f0x38_64;
        v27 = (uint16_t)sub_1452e79e0(v26);
        if (v27 == 0) {
            v28 = 0;
            v29 = 0;
        } else {
            v30 = (uint32_t)(((uint64_t)v27 << 3) + 15) & 0xfffffff0;
            __chkstk();
            v29 = (uint64_t)local_78 - v30;
            *(uint32_u *)local_70 = 0xffffffff;
            *(uint8_t *)&local_70[4] = 1;
            if (v4 == 0) {
                v31 = (void *)*(uint64_t __seg_gs *)0x58;
                *(ptr_u *)&local_70[32] = v26;
                v32 = *(uint64_u *)v31 + 4976;
                v33 = *(uint16_u *)v32;
                if (v33 != 0) {
                    v34 = v33;
                } else {
                    sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                    v34 = *(uint16_u *)v32;
                    *(uint64_u *)&local_70[32] = a1->f0x38_64;
                }
                *(uint16_u *)v32 = v34 + 1;
                v35 = ((struct s_1402e2860_37 *)(*(ptr_u *)&local_70[32]));
                if (v35 != NULL) {
                    v36 = (void *)*(uint64_t __seg_gs *)0x58;
                    *(uint32_u *)&local_70[28] = v5;
                    v37 = *(uint64_u *)v36 + 4842;
                    v38 = *(uint16_u *)v37;
                    v39 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v36)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v40 = v39->f0x8_8;
                    v41 = v40;
                    if (v38 != 0) {
                        v42 = v35->f0xa8_64;
                        *(uint64_u *)&local_70[40] = v2;
                        if (v40 == 0) {
                            v41 = 0;
                            v43 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                            v44 = 0;
                            for (;;) {
                                if (v41 == 0) {
                                    sub_1455db994();
                                    v45 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                    v41 = v45->f0x8_8;
                                }
                                if (*(uint64_u *)v43 == v42) break;
                                v46 = *(uint16_u *)v37;
                                v44 = v44 + 1;
                                if (v44 >= v46) {
                                    v35 = ((struct s_1402e2860_37 *)(*(ptr_u *)&local_70[32]));
                                    v2 = *(uint64_u *)&local_70[40];
                                    goto L_b42;
                                }
                                v43 = ((char *)(v43)) + 16;
                            }
                        } else {
                            v47 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                            v44 = 0;
                            while (*(uint64_u *)v47 != v42) {
                                v44 = v44 + 1;
                                if (v38 == v44) {
                                    v2 = *(uint64_u *)&local_70[40];
                                    *(uint32_u *)local_70 = v38;
                                    *(uint16_u *)v37 = v38 + 1;
                                    v46 = v38;
                                    goto L_b44;
                                }
                                v47 = ((char *)(v47)) + 16;
                            }
                        }
                        *(uint32_u *)local_70 = (uint16_t)v44;
                        v48 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v44 << 4) + 4856;
                        *(uint16_u *)v48 = *(uint16_u *)v48 + 1;
                        v2 = *(uint64_u *)&local_70[40];
                        goto L_b46;
                    }
                    v46 = 0;
                L_b42:
                    *(uint16_u *)v37 = v46 + 1;
                    *(uint32_u *)local_70 = (uint16_t)v46;
                    if (v41 == 0) {
                        sub_1455db994();
                    }
                L_b44:
                    v49 = (void *)v35->f0xa8_64;
                    v50 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v46 << 4);
                    *(ptr_u *)(v50 + 4848) = v49;
                    *(uint16_u *)(v50 + 4856) = 1;
                    sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v49)) + 8)));
                L_b46:
                    v5 = *(uint32_u *)&local_70[28];
                }
            }
            *(ptr_u *)&local_70[8] = a1;
            v51 = (struct s_1402e2860_35 *)a1->f0x38_64;
            *(ptr_u *)&local_70[16] = v51;
            v52 = 0;
            v53 = a1;
            for (;;) {
                *(ptr_u *)(v29 + ((uint64_t)v52 << 3)) = v53;
                if (v51 == NULL) break;
                v51 = (struct s_1402e2860_35 *)v51->f0xa0_64;
                if (v51 == NULL) break;
                v53 = (struct s_1402e2860_0 *)v51->f0x80_64;
                if (v53 != NULL) {
                    v52 = v52 + 1;
                } else {
                    break;
                }
            }
            v54 = v52 + 1;
            sub_140735f40(((struct s_1400554e0_0 *)(local_70)));
            v4 = *(uint16_u *)v2;
            v28 = v54;
        }
        if (v4 == 0) {
            if ((int32_t)v5 >= 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v55 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v5 << 4);
                v56 = (void *)(v55 + 4856);
                v57 = *(uint16_u *)v56;
                *(uint16_u *)v56 = v57 - 1;
                if (v57 == 1) {
                    v58 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v55 + 4848)));
                    v59 = v58->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v60 = ((struct s_14002eb40_47 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v60->f0x1440_8 = 1;
                        v61 = sub_1400063f0();
                        v60->f0x1438_64 = v61;
                    } else {
                        v61 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v61 != v59) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v58)) + 8)));
                    }
                    v62 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v62 = *(uint16_u *)v62 - 1;
                }
            }
            v63 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v64 = *(uint16_u *)v63;
            *(uint16_u *)v63 = v64 - 1;
            if (v64 == 1) {
                v65 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v66 = ((struct s_14002eb40_47 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v66->f0x1440_8 = 1;
                    v67 = sub_1400063f0();
                    v66->f0x1438_64 = v67;
                } else {
                    v67 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v67 != v65) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                }
            }
        }
        if (v28 != 0) {
            v68 = v28 << 3;
            do {
                v69 = *(ptr_u *)(v29 + v68 - 8);
                VCALL(v69, 107)(v69, a2);
                v68 = v68 - 8;
            } while (v68 != 0);
        }
    }
    if ((a1->f0x1d_8 & 4) != 0) {
        sub_144441bb0(a1);
    }
    v70 = (struct s_1402e2860_33 *)a1->f0x20_64;
    if (v70 != NULL) {
        v70->f0x26e_8 = v70->f0x26e_8 | 8;
    }
    return;
}
