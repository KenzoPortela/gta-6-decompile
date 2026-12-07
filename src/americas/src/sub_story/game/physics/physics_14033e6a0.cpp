#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_14032f930.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dea0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/renderer/renderer_1407f25f0.h"
#include "americas/src/sub_story/game/peds/peds_1408dc3d0.h"
#include "americas/src/sub_story/game/peds/peds_1408dcb10.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/renderer/renderer_140ef1de0.h"
#include "americas/src/sub_story/game/task/ai_140fe30c0.h"
#include "americas/src/sub_story/game/peds/peds_1410c8420.h"
#include "americas/src/sub_story/game/audio/audio_1410c8590.h"
#include "americas/src/sub_story/game/peds/peds_14111d360.h"
#include "americas/src/sub_story/game/peds/peds_14143e790.h"
#include "americas/src/sub_story/game/peds/peds_1414a7ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_14157b710.h"
#include "americas/src/sub_story/game/frontend/frontend_141b977e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf7660.h"
#include "americas/src/sub_story/game/peds/peds_1437fe840.h"
#include "americas/src/sub_story/game/task/ai_143ae6a30.h"
#include "americas/src/sub_story/game/system/system_143af9fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_143bfade0.h"
#include "americas/src/sub_story/game/audio/audio_143d4c920.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/network/network_144f51b50.h"
#include "americas/src/sub_story/game/weapons/weapons_144f9f020.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/task/ai_144ff68e0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454bc500.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1459029e0.h"
#include "americas/src/sub_story/game/network/network_145b31f70.h"
#include "americas/src/sub_story/game/renderer/renderer_145b64920.h"
#include "americas/src/sub_story/game/animation/animation_145b91bd0.h"

int32_t class_1462e6510::class_14633e180__vf125_off1(uint128_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint32_t v1, v7;
    struct s_14033e6a0_32 *v2;
    uint64_t v3, v5, v6, v8, v9, v10, v11, v12;
    struct s_140340180_0 *v4;
    uint8_t local_b8[24];
    uint8_t local_98[24];
    uint8_t local_78[24];

    v1 = this->f0x9c_32;
    v2 = (struct s_14033e6a0_32 *)a6;
    v3 = a5;
    v4 = (struct s_140340180_0 *)sub_14504f500(v1);
    if (v4 != NULL) {
        *(uint64_u *)&local_78[16] = v2->f0x10_64;
        v5 = a7;
        *(uint128_t *)local_78 = *(uint128_u *)v2;
        v6 = sub_140340180(v4, a2, a3, a4, v3, ((uint64_t)(local_78)), v5);
        if ((uint8_t)v6 != 0) {
            return (v6 & 0xffffffffffffff00) | 1;
        }
        v7 = this->f0x9c_32;
    } else {
        v7 = v1;
    }
    v8 = a10;
    v9 = a9;
    v10 = ((uint64_t)(sub_140adfb80(v7)));
    v11 = a7;
    if (v10 != 0) {
        *(uint64_u *)&local_98[16] = v2->f0x10_64;
        *(uint128_t *)local_98 = *(uint128_u *)v2;
        v6 = sub_14033ff50(((struct s_14033ff50_0 *)(v10)), a2, a3, a4, v3, ((uint64_t)(local_98)), v11, v9, v8);
        if ((uint8_t)v6 != 0) {
            return (v6 & 0xffffffffffffff00) | 1;
        }
    }
    *(uint64_u *)&local_b8[16] = v2->f0x10_64;
    *(uint128_t *)local_b8 = *(uint128_u *)v2;
    v12 = sub_14033f050(((struct s_1400016d0_33 *)(this)), a2, a3, a4, v3, ((uint64_t)(local_b8)), v11, v9, v8);
    return v12;
}

uint64_t class_14651c380::vf115(void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint32_t a9)
{
    struct s_14033e820_33 *v1;
    void *v2, *v5, *v11, *v22, *v27, *v31, *v33, *v40, *v51, *v58;
    struct s_14033e820_34 *v3;
    struct s_14033e820_35 *v4;
    uint64_t v6, v7, v9, v10, v23, v25, v26, v30, v32, v36, v38, v39, v41, v45, v47, v49, v50, v54, v56,
        v57, v59, v63, v65, v67;
    struct s_14033e820_38 *v8, *v24;
    struct s_14033e820_36 *v12, *v37, *v48, *v55, *v66;
    struct s_14033e820_52 *v13;
    uint8_t v14, v29, v43, v61;
    struct s_14033e820_53 *v15;
    struct s_14033e820_54 *v16;
    uint16_t v17, v19, v21, v34, v44, v52, v62;
    struct s_14033e820_55 *v18;
    struct s_14033e820_57 *v20;
    uint32_t v28, v42, v46, v60, v64;
    struct s_14033e820_42 *v35;
    struct s_14033e820_47 *v53;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90;
    uint32_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_14033e820_33 *)this->f0x48_64;
    v2 = (void *)a5;
    if (((v1 == NULL) | ((this->f0x154_8 & 1) == 0)) != 0) {
        *(uint128_t *)a2 = *(uint128_t *)v2;
        return (uint64_t)a2;
    }
    v3 = (struct s_14033e820_34 *)v1->f0x20_64;
    if (v3 == NULL) {
        *(uint128_t *)a2 = *(uint128_t *)v2;
        return (uint64_t)a2;
    }
    if ((v3->f0x99_8 & 7) != 4 || (this->f0x1c_8 & 8) == 0) {
        *(uint128_t *)a2 = *(uint128_t *)v2;
        return (uint64_t)a2;
    }
    v4 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    local_80 = (uint64_t)a2;
    if (v4->f0x8_8 == 0) {
        sub_1455db994();
        v5 = (void *)*(uint64_t __seg_gs *)0x58;
        v6 = *(uint64_u *)v5 + 4840;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        a2 = (void *)local_80;
    } else {
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    }
    if (*(uint16_u *)v6 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            a2 = (void *)local_80;
        }
        v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v7 == 0) {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
            a2 = (void *)local_80;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            a2 = (void *)local_80;
        }
        *(uint16_u *)v7 = *(uint16_u *)v7 + 1;
        v8 = (struct s_14033e820_38 *)this->f0x38_64;
        if (v8 == NULL) {
            v9 = 0xffffffff;
        } else {
            local_78 = v6;
            local_70 = (uint64_t)v8;
            v10 = v8->f0xa8_64;
            v11 = (void *)*(uint64_t __seg_gs *)0x58;
            v12 = ((struct s_140064630_40 *)(*(ptr_u *)v11));
            v13 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v11)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v14 = v13->f0x8_8;
            v9 = 0;
            v15 = ((struct s_140038110_0 *)(((char *)((void *)v12)) + 4848));
            for (;;) {
                if (v14 == 0) {
                    sub_1455db994();
                    v16 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v14 = v16->f0x8_8;
                    a2 = (void *)local_80;
                }
                v17 = v12->f0x12ea_16;
                if (v9 >= v17) break;
                if (v14 == 0) {
                    sub_1455db994();
                    v18 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v14 = v18->f0x8_8;
                    a2 = (void *)local_80;
                }
                if (v15->f0x0_64 == v10) {
                    v15->f0x8_16 = v15->f0x8_16 + 1;
                    v6 = local_78;
                    goto L_b10;
                }
                v9 = v9 + 1;
                v15 = ((struct s_140038110_0 *)(((char *)((void *)v15)) + 16));
            }
            if (v14 == 0) {
                sub_1455db994();
                v19 = v12->f0x12ea_16;
                v6 = local_78;
                v20 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v12->f0x12ea_16 = (uint32_t)v19 + 1;
                if (v20->f0x8_8 != 0) {
                    v21 = v19;
                } else {
                    sub_1455db994();
                    v21 = v19;
                }
            } else {
                v6 = local_78;
                v12->f0x12ea_16 = v17 + 1;
                v21 = v17;
            }
            v22 = *(ptr_u *)(local_70 + 168);
            v23 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v21 << 4);
            *(ptr_u *)(v23 + 4848) = v22;
            *(uint16_u *)(v23 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v22)) + 8)));
            a2 = (void *)local_80;
            v9 = v21;
        }
    } else {
        v9 = 0xffffffff;
    }
L_b10:
    v24 = (struct s_14033e820_38 *)this->f0x38_64;
    if (v24 != NULL) {
        v25 = v24->f0xb0_64;
        v26 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v25 << 4);
        if (*(uint16_u *)(v26 + 8) == (uint16_t)(v25 >> 16)) {
            v27 = *(ptr_u *)v26;
            if (v27 != NULL) {
                v28 = a9;
                v29 = a8;
                v30 = a6;
                local_58 = *(uint128_t *)a7;
                local_68 = *(uint128_t *)v2;
                v31 = *(ptr_u *)v27;
                local_88 = v28;
                local_90 = v29;
                local_98 = (uint64_t)&local_58;
                local_a0 = v30;
                local_a8 = (uint64_t)&local_68;
                VTCALL(v31, 115)(v27, a2, v25);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                a2 = (void *)local_80;
                if (*(uint16_u *)v6 != 0) {
                    return (uint64_t)a2;
                }
                if ((int32_t)v9 >= 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        a2 = (void *)local_80;
                    }
                    v32 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v9 << 4);
                    v33 = (void *)(v32 + 4856);
                    v34 = *(uint16_u *)v33;
                    *(uint16_u *)v33 = v34 - 1;
                    if (v34 == 1) {
                        v35 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v32 + 4848)));
                        v36 = v35->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v37 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v37->f0x1440_8 = 1;
                            v38 = sub_1400063f0();
                            a2 = (void *)local_80;
                            v37->f0x1438_64 = v38;
                        } else {
                            v38 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v38 != v36) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v35)) + 8)));
                            a2 = (void *)local_80;
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            a2 = (void *)local_80;
                        }
                        v39 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                        *(uint16_u *)v39 = *(uint16_u *)v39 - 1;
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v40 = (void *)*(uint64_t __seg_gs *)0x58;
                    a2 = (void *)local_80;
                    v41 = *(uint64_u *)v40 + 4976;
                    v42 = (uint32_t)*(uint16_u *)v41 - 1;
                    v43 = *(uint8_t *)(*(uint64_u *)(((char *)(v40)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint16_u *)v41 = v42;
                    if (v43 != 0) {
                        v44 = v42;
                    } else {
                        sub_1455db994();
                        v44 = *(uint16_u *)v41;
                        a2 = (void *)local_80;
                    }
                } else {
                    v45 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    v46 = (uint32_t)*(uint16_u *)v45 - 1;
                    *(uint16_u *)v45 = v46;
                    v44 = v46;
                }
                if (v44 != 0) {
                    return (uint64_t)a2;
                }
                v47 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v48 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v48->f0x1440_8 = 1;
                    v49 = sub_1400063f0();
                    a2 = (void *)local_80;
                    v48->f0x1438_64 = v49;
                } else {
                    v49 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v49 == v47) {
                    return (uint64_t)a2;
                }
                sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                a2 = (void *)local_80;
                return (uint64_t)a2;
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = (void *)local_80;
    }
    if (*(uint16_u *)v6 != 0) {
        *(uint128_t *)a2 = *(uint128_t *)v2;
        return (uint64_t)a2;
    }
    if ((int32_t)v9 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            a2 = (void *)local_80;
        }
        v50 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v9 << 4);
        v51 = (void *)(v50 + 4856);
        v52 = *(uint16_u *)v51;
        *(uint16_u *)v51 = v52 - 1;
        if (v52 == 1) {
            v53 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v50 + 4848)));
            v54 = v53->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v55 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v55->f0x1440_8 = 1;
                v56 = sub_1400063f0();
                a2 = (void *)local_80;
                v55->f0x1438_64 = v56;
            } else {
                v56 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v56 != v54) {
                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v53)) + 8)));
                a2 = (void *)local_80;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                a2 = (void *)local_80;
            }
            v57 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v57 = *(uint16_u *)v57 - 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v58 = (void *)*(uint64_t __seg_gs *)0x58;
        a2 = (void *)local_80;
        v59 = *(uint64_u *)v58 + 4976;
        v60 = (uint32_t)*(uint16_u *)v59 - 1;
        v61 = *(uint8_t *)(*(uint64_u *)(((char *)(v58)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint16_u *)v59 = v60;
        if (v61 != 0) {
            v62 = v60;
        } else {
            sub_1455db994();
            v62 = *(uint16_u *)v59;
            a2 = (void *)local_80;
        }
    } else {
        v63 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v64 = (uint32_t)*(uint16_u *)v63 - 1;
        *(uint16_u *)v63 = v64;
        v62 = v64;
    }
    if (v62 != 0) {
        *(uint128_t *)a2 = *(uint128_t *)v2;
        return (uint64_t)a2;
    }
    v65 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v66 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v66->f0x1440_8 = 1;
        v67 = sub_1400063f0();
        a2 = (void *)local_80;
        v66->f0x1438_64 = v67;
    } else {
        v67 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v67 != v65) {
        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
        a2 = (void *)local_80;
    }
    *(uint128_t *)a2 = *(uint128_t *)v2;
    return (uint64_t)a2;
}

int32_t sub_14033f050(struct s_14033f050_0 *a1, uint128_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct s_14033f050_33 *v1;
    struct s_14033f050_34 *v2, *v35;
    uint32_t v3, v5, v6, v7, v9, v42, v45, v61, v66, v81, v82, v91, v92, v95, v97, v99, v106, v114, v115,
        v116, v117, v119, v120, v128, v138, v139, v156, v159, v161;
    bool v4, v17, v68, v75, v80, v84, v93, v96, v101, v105, v118, v125, v129, v131, v134, v141, v146,
        v155;
    struct s_143bfb6f0_3 *v8;
    struct s_143bfb6f0_0 *v10;
    struct s_14033f050_35 *v11;
    struct s_1414a7ef0_0 *v12;
    struct s_14033f050_37 *v13;
    uint64_t v14, v19, v20, v21, v22, v25, v27, v28, v31, v32, v33, v50, v63, v65, v71, v72, v73, v74,
        v76, v77, v78, v79, v85, v87, v88, v89, v94, v107, v108, v110, v111, v112, v113, v123, v127, v130,
        v135, v142, v147, v150, v151, v152, v153, v154, v158, v165;
    struct s_1452e2b10_0 *v15;
    uint128_t v16, v47, v48, v49, v51, v52, v53, v54, v166, v167, v168, v169;
    struct s_14033f050_38 *v18;
    struct s_14033f050_39 *v23;
    struct s_14033f050_41 *v24, *v30;
    uint8_t v26, v40, v43, v56, v58, v60, v69, v109, v136, v137, v143, v144;
    uint16_t v29, v62, v64, v67, v70, v83, v86, v140, v145, v148, v149;
    struct class_1462b03e0 *v34;
    struct class_1462b03e0 *v36;
    v256_t v37, v38, v39;
    struct s_14033f050_42 *v41;
    struct s_14033f050_43 *v44;
    void *v46, *v90, *v121, *v126, *v163;
    struct s_14033f050_44 *v55, *v57;
    struct s_14033f050_47 *v59;
    int64_t v98, v100, v102, v103, v104, v122, v124, v132, v133;
    struct s_14033f050_49 *v157;
    struct s_14033f050_48 *v160;
    struct s_143ae9a70_0 *v162;
    struct s_145b31f70_0 *v164;
    struct s_143ae80c0_0 *v170;
    uint8_t local_2e2;
    uint8_t local_2e1[25];
    uint128_t local_2c8;
    uint8_t local_2b8[80];
    uint8_t local_218[136];
    uint8_t local_188[128];
    uint8_t local_108[24];
    uint8_t local_e8[24];
    uint8_t local_c8[24];
    uint8_t local_a8[24];
    uint8_t local_88[24];

    v1 = (struct s_14033f050_33 *)a6;
    v2 = (struct s_14033f050_34 *)a5;
    v3 = v1->f0x4_32;
    sub_140019da0(v3, local_2b8);
    v4 = v2 == NULL;
    if (v4 || *(uint32_u *)local_2b8 != 0 || v2->f0x30_8 != 2) {
        v5 = v3;
    } else {
        sub_14033d4d0(local_2b8);
        v1->f0x10_64 = *(uint64_u *)&local_2b8[16];
        *(uint128_u *)v1 = *(uint128_u *)local_2b8;
        v5 = v1->f0x4_32;
    }
    sub_140019da0(v5, local_2b8);
    if (*(uint32_u *)local_2b8 == 0) {
        return 0;
    }
    *(uint64_u *)&local_88[16] = v1->f0x10_64;
    *(uint128_t *)local_88 = *(uint128_u *)v1;
    if ((uint8_t)((struct class_1462e6510 *)((struct class_1462e6510 *)a1))->vf113(v2, ((struct s_140001830_35 *)(local_88)), 1, 0, 0) == 0) {
        return 0;
    }
    if (a1->f0xc0_16 == 15) {
        v6 = (uint32_t)sub_1452f70d0(v1->f0x0_32, v1->f0x4_32, 0, 0);
        if (v6 <= 8 && ((uint32_t)400 >> (v6 & 0x1f)) & 1) {
            sub_1459029e0(a1->f0xd0_32, a1->f0xd4_32);
        }
    }
    v7 = a1->f0x9c_32;
    v8 = (struct s_143bfb6f0_3 *)a8;
    if ((uint8_t)sub_144f9f020(v7) == 0) {
        v9 = v7;
    } else {
        v10 = (struct s_143bfb6f0_0 *)sub_1454bc500(v7);
        sub_143bfb6f0(v10, v1->f0x0_32, v1->f0x4_32, v8);
        v9 = a1->f0x9c_32;
    }
    v11 = (struct s_14033f050_35 *)sub_140fe30c0(v9);
    if (v11 == NULL) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 31, 1, 1, 1, 1, 5);
        v11 = (struct s_14033f050_35 *)sub_140fe30c0(a1->f0x9c_32);
        if (v11 == NULL) {
            return 0;
        }
    }
    if (!v4) {
        if (*(float_u *)(v11->f0x10_64 + 64) > 0.0f && (v2->f0x30_8 & 0xfe) == 2) {
            v12 = (struct s_1414a7ef0_0 *)sub_14111dbe0(a1);
            if (v12 != NULL) {
                v13 = (struct s_14033f050_37 *)a8;
                *(ptr_u *)&local_2e1[9] = a3;
                if (v13 == NULL) {
                    v14 = 0;
                } else {
                    v14 = v13->f0x1e0_64;
                }
                sub_1437fe840(((struct s_1424bc500_0 *)(local_2b8)), ((struct s_1400016d0_33 *)(a5)), v1, *(uint32_u *)&g_14abbef40, (uint32_t)a2, a7, 0, 0, 0);
                *(uint64_u *)&local_2b8[72] = v14;
                sub_1414a7ef0(v12, ((struct s_1414a7ef0_1 *)(local_2b8)), 0.0);
                v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2b8[8]));
                if (v15 != NULL) {
                    sub_1452e2b10(v15, *(uint16_u *)local_2b8);
                }
                a3 = *(ptr_u *)&local_2e1[9];
                v2 = (struct s_14033f050_34 *)a5;
            }
        }
    }
    v16 = a2 ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_1408dc3d0(((struct s_140161050_32 *)(v11->f0x10_64)), v16);
    v17 = f32_unordered(as_f32((uint32_t)a2), as_f32((uint32_t)v16));
    if (!f32_lessgreater(as_f32((uint32_t)a2), as_f32((uint32_t)v16)) && !v17) {
        if ((uint8_t)sub_14111dcc0(v1->f0x0_32, v1->f0x4_32, 0, 0) != 0) {
            *(uint8_t *)local_2e1 = 1;
            local_2e2 = 1;
            if ((uint8_t)sub_1408dcb10(a1, local_2e1, &local_2e2) != 0) {
                v18 = (struct s_14033f050_38 *)a8;
                if (v18 == NULL) {
                    v19 = 0;
                } else {
                    v19 = v18->f0x1e0_64;
                }
                v20 = a7;
                v21 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v20 << 4);
                if (*(uint16_u *)(v21 + 8) != (uint16_t)(v20 >> 16)) {
                    v22 = 0;
                } else {
                    v23 = ((struct s_14033f050_39 *)(*(ptr_u *)v21));
                    if (v23 == NULL) {
                        v22 = 0;
                    } else {
                        v24 = ((struct s_14033f050_41 *)(*(ptr_u *)(v23->f0x8_64 + 32)));
                        if (v24 == NULL) {
                            v22 = 0;
                        } else {
                            *(uint64_u *)&local_2e1[1] = v19;
                            v25 = v20 >> 32;
                            v26 = ((uint16_t)(v20 >> 32) == 0xfffe) | (v24->f0x10_8 != 6);
                            if (v26 != 0) {
                                v27 = (v19 & 0xffffffffffffff00) | v26;
                                v28 = v20 >> 48;
                                v22 = VCALL(v24, 9)(v24, v28 == 0xffff ? 0 : (uint32_t)v28, v27, v20);
                                v19 = *(uint64_u *)&local_2e1[1];
                            } else {
                                v29 = (uint16_t)sub_1403dc2f0(v23, v25);
                                if (v29 != 0xffff && v29 < v24->f0x9a_16) {
                                    v30 = ((struct s_14033f050_41 *)(*(ptr_u *)(v24->f0x70_64 + ((uint64_t)v29 << 3))));
                                    if (v30 != NULL) {
                                        v31 = a7;
                                        v32 = __clobbered_r8;
                                        v33 = v31 >> 48;
                                        v22 = VCALL(v30, 9)(v30, v33 == 0xffff ? 0 : (uint32_t)v33, v32, v31);
                                        v19 = *(uint64_u *)&local_2e1[1];
                                        goto L_b42;
                                    }
                                }
                                v22 = 0;
                                v19 = *(uint64_u *)&local_2e1[1];
                            }
                        }
                    }
                }
            L_b42:
                sub_14111f240(((struct s_14111f430_0 *)(local_188)), v1, 0.0f, v22, 0, 0, v19, 0);
                v34 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                ((struct class_1466e27b0 *)((struct class_1466e27b0 *)local_2b8))->ctor(a1, v2, *(uint8_t *)local_2e1, local_2e2, ((uint64_t)(local_188)));
                v34->vt->vf1(v34, local_2b8, 0);
                ((struct class_146209880 *)((struct class_146209880 *)local_2b8))->dtor();
                if (v2 == NULL) {
                    v35 = (struct s_14033f050_34 *)sub_140ef1de0(0, 0);
                } else {
                    if (v2->f0x30_8 == 3) {
                        v35 = v2;
                        goto L_b47;
                    }
                    v35 = (struct s_14033f050_34 *)sub_140ef1de0(v2, 0);
                }
                if (v35 == NULL) goto L_b49;
            L_b47:
                if ((uint8_t)sub_144e238f0(v35->f0x9c_32) != 0) {
                    v36 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                    *(ptr_u *)&local_2e1[9] = a3;
                    ((struct class_146209880 *)((struct class_146209880 *)local_2b8))->ctor();
                    v37 = *(v256_u *)&local_188[32];
                    v38 = *(v256_u *)&local_188[64];
                    v39 = *(v256_u *)&local_188[96];
                    *(v256_u *)local_218 = *(v256_u *)local_188;
                    *(v256_u *)&local_218[32] = v37;
                    *(v256_u *)&local_218[64] = v38;
                    *(v256_u *)&local_218[96] = v39;
                    *(uint32_u *)&local_2b8[16] = 698;
                    *(ptr_u *)local_2b8 = (void *)&g_1466e3090;
                    *(uint32_u *)&local_218[128] = 0x1ffff;
                    v40 = a1->f0x30_8;
                    v41 = ((struct s_14033f050_42 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v40 << 3))));
                    v42 = (uint32_t)(((uint64_t)a1 - v41->f0x0_64) / v41->f0x8_32) & 0x1ffff;
                    *(uint32_u *)&local_218[128] = (((uint32_t)v40 & 0x1f) << 17) | v42 | ((*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) << 5) & 0xffc00000);
                    *(uint32_u *)&local_218[132] = 0x1ffff;
                    v43 = v35->f0x30_8;
                    v44 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v43 << 3))));
                    v45 = (uint32_t)(((uint64_t)v35 - v44->f0x0_64) / v44->f0x8_32) & 0x1ffff;
                    *(uint32_u *)&local_218[132] = (((uint32_t)v43 & 0x1f) << 17) | v45 | ((*(uint32_u *)(v44->f0x28_64 + ((uint64_t)v45 << 2)) << 5) & 0xffc00000);
                    ((void (*)(FD_ANYARGS))sub_1410c8590)(local_218, a1, __noarg);
                    v2 = (struct s_14033f050_34 *)a5;
                    v36->vt->vf1(v36, local_2b8, 0);
                    a3 = *(ptr_u *)&local_2e1[9];
                    ((struct class_146209880 *)((struct class_146209880 *)local_2b8))->dtor();
                }
            }
        }
    }
L_b49:
    if (v2 != NULL) {
        v46 = (void *)a9;
        sub_14143e900(a1->f0x9c_32);
    } else {
        sub_140019da0(v1->f0x4_32, local_2b8);
        v46 = (void *)a9;
        if (*(uint32_u *)local_2b8 != 0x402a95e0) {
            sub_14143e900(a1->f0x9c_32);
        }
    }
    if (((v46 == NULL) | ((a4 == NULL) | (a3 == NULL))) == 0) {
        if (((uint32_t)sub_1452f70d0(v1->f0x0_32, v1->f0x4_32, 0, 0) & 0xfffffffd) == 4) {
            if ((uint8_t)sub_1407f25f0(a1) != 0) {
                v47 = *(uint128_t *)v46;
                v48 = *(uint128_t *)a3;
                v49 = *(uint128_t *)a4;
                v50 = a7;
                *(ptr_u *)local_2b8 = a1;
                *(ptr_u *)local_188 = local_2b8;
                *(ptr_u *)&local_188[8] = (void *)sub_142bf7870;
                *(ptr_u *)&local_188[16] = (void *)sub_1424eb140;
                *(ptr_u *)&local_188[24] = (void *)sub_140004380;
                *(uint128_t *)&local_2b8[16] = v48;
                *(uint128_t *)&local_2b8[32] = v49;
                v51 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                v54 = rsqrtps(v53);
                *(uint128_t *)&local_2b8[48] = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v53) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v47);
                *(uint64_u *)&local_2b8[64] = v50;
                *(uint32_u *)&local_2b8[72] = a2;
                *(uint32_u *)&local_2b8[76] = 0x3bf5c28f;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_188)));
            }
        }
    }
    v55 = (struct s_14033f050_44 *)sub_144de6230(a1->f0x9c_32);
    if (v55 != NULL) {
        v56 = v55->f0x30_8;
        do {
            v57 = v56 == 2 ? v55 : NULL;
            v55 = (struct s_14033f050_44 *)sub_144de6230(v55->f0x9c_32);
        } while (v55 != NULL && v57 == NULL);
        if (v57 != NULL) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v58 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
            v59 = (struct s_14033f050_47 *)sub_144f516d0(v57->f0x9c_32);
            v60 = (v59 != NULL) & v58;
            v61 = ((uint64_t)v57 & 0xffffffffffffff00) | v60;
            if (v60 == 1) {
                v62 = v59->f0x10_16;
                v63 = (uint64_t)v62 & 0xff;
                if (v63 != 255) {
                    if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v63 >> 6) << 3) + 5016) >> ((uint64_t)v62 & 0x3f)) & 1) {
                        v61 = 0;
                        goto L_b101;
                    }
                }
                v64 = ((uint32_t)v62 & 0xffffff00) + v63 + 256;
                v65 = v62;
                v66 = v62;
                for (;;) {
                    v67 = atomic_cas16((uint64_t)&v59->f0x10_8, (uint16_t)v65, v64);
                    v68 = (uint16_t)v65 == v67;
                    v65 = v68 ? v65 : (v65 & 0xffffffffffff0000) | v67;
                    if (v68) break;
                    v64 = (uint32_t)v65 + 256;
                    v66 = v65;
                }
                *(ptr_u *)&local_2e1[9] = a3;
                *(uint32_u *)&local_2e1[1] = v61;
                if ((uint16_t)v66 > 255) {
                    if ((uint8_t)v66 != 255) {
                        v69 = v66;
                    } else {
                        do {
                            v70 = v59->f0x10_16;
                        } while ((uint8_t)v70 == 255);
                        v69 = v70;
                    }
                } else {
                    for (;;) {
                    continue_14033f8d9:
                        v71 = *(uint64_u *)&g_14a9b3da8;
                        v69 = v71 >> 32;
                        if ((uint16_t)(v71 >> 32) == 64) continue;
                        v72 = v71 >> 48;
                        v73 = (uint32_t)(v71 + 1) | ((v72 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v72 << 1)) << 48));
                        v74 = atomic_cas64((uint64_t)&g_14a9b3da8, v71, v73);
                        v75 = v71 == v74;
                        if (!v75) {
                            v76 = v75 ? v71 : v74;
                            for (;;) {
                                v69 = v76 >> 32;
                                if ((uint16_t)(v76 >> 32) == 64) goto continue_14033f8d9;
                                v77 = v76 >> 48;
                                v78 = (uint32_t)(v76 + 1) | ((v77 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v77 << 1)) << 48));
                                v79 = atomic_cas64((uint64_t)&g_14a9b3da8, v76, v78);
                                v80 = v76 == v79;
                                if (v76 != v79) {
                                    v76 = v80 ? v76 : v79;
                                } else {
                                    break;
                                }
                            }
                        }
                        if (v69 <= 63) break;
                    }
                    v81 = v69;
                    v82 = v66 | 0x100;
                    v83 = atomic_cas16((uint64_t)&v59->f0x10_8, (uint16_t)v82, (uint16_t)(v81 | 0x100));
                    v84 = (uint16_t)v82 == v83;
                    v85 = v84 ? (uint64_t)v82 : ((uint64_t)v82 & 0xffffffffffff0000) | v83;
                    while (!v84) {
                        v86 = atomic_cas16((uint64_t)&v59->f0x10_8, (uint16_t)v85, (uint16_t)(((uint32_t)v85 & 0xffffff00) | v81));
                        v84 = (uint16_t)v85 == v86;
                        v85 = v84 ? v85 : (v85 & 0xffffffffffff0000) | v86;
                    }
                }
                v87 = v69;
                *(uint64_u *)&local_2e1[17] = v87;
                v88 = v87 * 24;
                v89 = v88 + (uint64_t)g_14a9b3708;
                v90 = ((char *)((void *)g_14a9b3710)) + v88;
                v91 = *(uint32_u *)v89;
                for (;;) {
                continue_b83:
                    if ((v91 & 0x1ff0000) == 0) {
                        v92 = atomic_cas32(v89, v91, v91 + 1);
                        v93 = v91 == v92;
                        if (v91 == v92) break;
                        v91 = v93 ? (uint64_t)v91 : (uint64_t)v92;
                    } else {
                        v94 = v91;
                        v95 = atomic_cas32(v89, v91, v91 + 256);
                        v96 = v91 == v95;
                        if (v91 != v95) {
                            v91 = v96 ? v94 : (uint64_t)v95;
                            continue;
                        }
                        v97 = ((uint32_t)*(uint64_u *)v90 >> 7) & 0xffffff;
                        v98 = *(uint64_u *)v90;
                        v99 = v97;
                        while (v99 != 0) {
                            if (v98 < 4294967296) {
                                pause();
                                v98 = *(uint64_u *)v90;
                            } else {
                                v100 = atomic_cas64((uint64_t)v90, (uint64_t)v98, (uint64_t)(v98 + -4294967296));
                                v101 = v98 == v100;
                                v102 = v101 ? v98 : v100;
                                if (v98 == v102) {
                                    v91 = v94;
                                    goto continue_b83;
                                }
                                v98 = v102;
                            }
                            v99 = v99 - 1;
                        }
                        v103 = *(uint64_u *)v90;
                        do {
                            *(uint64_u *)local_2b8 = v103;
                            for (; v103 <= 4294967295; v103 = *(uint64_u *)local_2b8) {
                                if ((uint8_t)sub_140006180(v90, 1, local_2b8) != 0) {
                                    v91 = v94;
                                    goto continue_b83;
                                }
                            }
                            v104 = atomic_cas64((uint64_t)v90, (uint64_t)v103, (uint64_t)(v103 + -4294967296));
                            v105 = v103 == v104;
                            v103 = v105 ? v103 : v104;
                        } while (*(uint64_u *)local_2b8 != (uint64_t)v103);
                        v91 = v94;
                    }
                }
                v106 = *(uint64_u *)&local_2e1[17];
                v2 = (struct s_14033f050_34 *)a5;
                a3 = *(ptr_u *)&local_2e1[9];
                v61 = *(uint32_u *)&local_2e1[1];
                v107 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(v106 >> 6) << 3) + 5016;
                *(uint64_u *)v107 = *(uint64_u *)v107 | ((uint64_t)1 << ((uint8_t)v106 & 0x3f));
            }
            if (v59 == NULL) goto L_b110;
        L_b101:
            if ((uint8_t)sub_143d4c920(v59, a7) != 0) {
                v108 = sub_1452f70d0(v1->f0x0_32, v1->f0x4_32, 0, 0);
                if (a3 == NULL) {
                    local_2c8 = 0;
                } else {
                    local_2c8 = *(uint128_t *)a3;
                }
                sub_145b91bd0(((struct s_140007210_32 *)(v59)), &local_2c8, a7, (uint32_t)v108, (uint32_t)a2);
            }
            if ((uint8_t)v61 != 0) {
                *(ptr_u *)&local_2e1[9] = a3;
                v109 = v59->f0x10_16;
                v110 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v109 >> 6) << 3) + 5016;
                *(uint64_u *)v110 = *(uint64_u *)v110 & rol64(0xfffffffffffffffe, v109 & 0x3f);
                v111 = (uint8_t)v59->f0x10_16;
                v112 = v111 * 24;
                v113 = v112 + (uint64_t)g_14a9b3708;
                v114 = atomic_add32(v113, 0xffffffff);
                v115 = v114 - 1;
                if ((uint8_t)v115 == 0) {
                    if ((v115 & 0xff0000) == 0) {
                        if ((v115 & 0xff00) != 0) {
                            v116 = *(uint32_u *)v113;
                            for (;;) {
                                v117 = atomic_cas32(v113, v116, v116 & 0xffff00ff);
                                v118 = v116 == v117;
                                v119 = v118 ? (uint64_t)v116 : (uint64_t)v117;
                                if (v116 != v117) {
                                    v116 = v119;
                                } else {
                                    break;
                                }
                            }
                            v120 = (v119 >> 8) & 0xff;
                            if (v120 != 0) {
                                v121 = ((char *)((void *)g_14a9b3710)) + v112;
                                v122 = *(uint64_u *)v121;
                                v123 = (uint64_t)v120 << 32;
                                *(uint64_u *)local_2b8 = v122;
                                for (;;) {
                                    if (v122 < 0) {
                                        if ((uint8_t)sub_1400062d0(v121, v120, local_2b8) != 0) break;
                                        v122 = *(uint64_u *)local_2b8;
                                    } else {
                                        v124 = atomic_cas64((uint64_t)v121, (uint64_t)v122, v122 + v123);
                                        v125 = v122 == v124;
                                        v122 = v125 ? v122 : v124;
                                        if (*(uint64_u *)local_2b8 == (uint64_t)v122) break;
                                        *(uint64_u *)local_2b8 = v122;
                                    }
                                }
                            }
                        }
                    } else {
                        v126 = ((char *)((void *)g_14a9b3718)) + v112;
                        *(uint64_u *)&local_2e1[1] = v111;
                        v127 = v115;
                        for (;;) {
                            if (((uint32_t)v127 & 0xff0000) == 0) break;
                            v128 = atomic_cas32(v113, (uint32_t)v127, (uint32_t)(v127 - 0x10000));
                            v129 = (uint32_t)v127 == v128;
                            v130 = v129 ? (uint64_t)(uint32_t)v127 : (uint64_t)v128;
                            v131 = (uint32_t)v127 != v128;
                            if (v131) {
                                v127 = v130;
                            } else {
                                v132 = *(uint64_u *)v126;
                                for (;;) {
                                    *(uint64_u *)local_2b8 = v132;
                                    for (;;) {
                                        if (v132 > -1) {
                                            v133 = atomic_cas64((uint64_t)v126, (uint64_t)v132, (uint64_t)(v132 + 4294967296));
                                            v134 = v132 == v133;
                                            v132 = v134 ? v132 : v133;
                                            if (*(uint64_u *)local_2b8 == (uint64_t)v132) goto break_b132;
                                            break;
                                        }
                                        v135 = sub_1400062d0(v126, 1, local_2b8);
                                        v111 = *(uint64_u *)&local_2e1[1];
                                        if ((uint8_t)v135 != 0) goto break_b132;
                                        v132 = *(uint64_u *)local_2b8;
                                    }
                                }
                            }
                        break_b132:
                            if (!v131) break;
                        }
                    }
                }
                v136 = v59->f0x11_8;
                v137 = v59->f0x10_8;
                v138 = (uint64_t)v136 - 1;
                v139 = ((uint32_t)v136 << 8) | v137;
                v140 = atomic_cas16((uint64_t)&v59->f0x10_8, (uint16_t)v139, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v138 == 0) | v137) | ((uint32_t)(uint8_t)v138 << 8)));
                v141 = (uint16_t)v139 == v140;
                v142 = v141 ? (uint64_t)v139 : ((uint64_t)v139 & 0xffffffffffff0000) | v140;
                if (v141) {
                    v143 = v138;
                } else {
                    for (;;) {
                        v144 = (uint8_t)(v142 >> 8) - 1;
                        v145 = atomic_cas16((uint64_t)&v59->f0x10_8, (uint16_t)v142, (uint16_t)(((uint8_t)(v142 >> 8) == 1 ? 255 : (uint32_t)v142 & 0xff) | ((uint32_t)v144 << 8)));
                        v146 = (uint16_t)v142 == v145;
                        if ((uint16_t)v142 != v145) {
                            v142 = v146 ? v142 : (v142 & 0xffffffffffff0000) | v145;
                        } else {
                            v143 = v144;
                            break;
                        }
                    }
                }
                v2 = (struct s_14033f050_34 *)a5;
                a3 = *(ptr_u *)&local_2e1[9];
                if (v143 == 0) {
                    v147 = v111 << 32;
                    v148 = *(uint16_u *)&g_14a9b3dac;
                    v149 = *(uint16_u *)&g_14a9b3dae;
                    v150 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v151 = v148;
                        *(uint16_u *)(g_14a9b3d20 + (v111 << 1)) = v148;
                        v152 = (uint32_t)v150;
                        v153 = (v151 << 32) | ((uint64_t)v149 << 48) | v152;
                        v154 = atomic_cas64((uint64_t)&g_14a9b3da8, v153, (v151 << 48) | v147 | v152);
                        v155 = v153 == v154;
                        v150 = v155 ? v153 : v154;
                        v148 = v150 >> 32;
                        v149 = v150 >> 48;
                    } while (v153 != v154);
                }
            }
        }
    }
L_b110:
    v156 = a1->f0x9c_32;
    if ((uint8_t)sub_144ff68e0(v156) != 0) {
        v157 = (struct s_14033f050_49 *)sub_1401b01d0(v156);
        v158 = a8;
        *(uint128_t *)local_a8 = *(uint128_u *)v1;
        *(uint64_u *)&local_a8[16] = v1->f0x10_64;
        ((void (*)(FD_ANYARGS))sub_145b64920)(v157->f0x10_64, local_a8, v2, v158);
    }
    v159 = a1->f0x9c_32;
    if ((a1->f0x103_8 & 2) != 0) {
        v160 = (struct s_14033f050_48 *)sub_144de6230(v159);
        v161 = ((uint64_t)v156 & 0xffffffffffffff00) | 1;
        if (v160 == NULL) {
            return v161;
        }
        v162 = (struct s_143ae9a70_0 *)sub_144fbbe70(v160->f0x9c_32);
        if (v162 == NULL) {
            return v161;
        }
        *(uint64_u *)&local_c8[16] = v1->f0x10_64;
        *(uint128_t *)local_c8 = *(uint128_u *)v1;
        sub_143ae9a70(v162, ((struct s_140001830_35 *)(local_c8)), v2);
        return v161;
    }
    if ((uint8_t)sub_144f51b50(v159) == 0) {
        return ((uint64_t)v156 & 0xffffffffffffff00) | 1;
    }
    v163 = (void *)a9;
    if (v163 == NULL) {
        v164 = (struct s_145b31f70_0 *)sub_144fbbe70(v159);
        *(uint128_t *)local_108 = *(uint128_u *)v1;
        *(uint64_u *)&local_108[16] = v1->f0x10_64;
        v165 = sub_145b31f70(v164, a2, a3, ((struct s_14003be70_32 *)(local_108)), ((uint64_t)(v2)));
    } else {
        v166 = *(uint128_t *)v163;
        v167 = v_shuffle32x4(v_fmul32x4(v166, v166), 0, 0, 1, 2, 7);
        v168 = (uint32_t)a2;
        v169 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
        *(uint128_t *)local_2b8 = v_fmul32x4(v_fmul32x4(v166, v_shuffle32x4(v168, v168, 0, 0, 0, 0)), rsqrtps(v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7))));
        v170 = (struct s_143ae80c0_0 *)sub_144fbbe70(v159);
        *(uint128_t *)local_e8 = *(uint128_u *)v1;
        *(uint64_u *)&local_e8[16] = v1->f0x10_64;
        v165 = sub_143ae80c0(v170, local_2b8, a3, ((struct s_14003be70_32 *)(local_e8)), ((uint64_t)(v2)));
    }
    return v165;
}

uint64_t sub_14033ff50(struct s_14033ff50_0 *a1, uint128_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t v1, v3, v8, v9, v10, v11, v12, v17;
    struct s_14033ff50_32 *v2;
    uint32_t v4, v6, v7;
    struct s_14033ff50_33 *v5;
    struct s_14033ff50_34 *v13;
    uint128_t v14;
    struct s_14033ff50_35 *v15;
    struct s_1403dd960_0 *v16;
    uint8_t local_e8[16];
    uint8_t local_d8[24];
    uint8_t local_b8[24];
    uint8_t local_98[32];
    uint8_t local_78[32];

    v1 = a7;
    v2 = (struct s_14033ff50_32 *)a6;
    v3 = a5;
    v4 = a1->f0xfc_32;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) == 0) {
            if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                v8 = v5->f0x0_64;
                if (v8 != 0) {
                    v9 = v8 + v6 * v5->f0x8_32;
                    *(uint64_u *)&local_b8[16] = v2->f0x10_64;
                    *(uint128_t *)local_b8 = *(uint128_u *)v2;
                    *(uint128_u *)local_e8 = 0;
                    v10 = ((struct class_1462e6510 *)((struct class_1462e6510 *)v9))->class_14633e180__vf125_off1(a2, a3, a4, v3, ((uint64_t)(local_b8)), v1, __noarg, *(uint64_u *)local_e8, __unset(stack_50));
                    return v10;
                }
            }
        }
    }
    v11 = a9;
    v12 = a8;
    v13 = (struct s_14033ff50_34 *)sub_145310cd0(a1->f0x8_64);
    if ((a1->f0x178_8 & 1) != 0) {
        if ((uint8_t)sub_144dd11b0(v13->f0x9c_32) != 0) {
            if ((uint32_t)sub_1452f70d0(v2->f0x0_32, v2->f0x4_32, 0, 0) == 4) {
                v14 = *(uint128_t *)(((char *)((void *)a1)) + 304);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v14, 0)) & 7) == 0) {
                    v14 = u128(0x3f800000, 0x0);
                }
                *(ptr_u *)local_78 = local_98;
                *(ptr_u *)&local_78[8] = (void *)sub_143b00aa0;
                *(ptr_u *)local_98 = v13;
                *(ptr_u *)&local_78[16] = (void *)sub_1403a85f0;
                *(uint128_t *)&local_98[16] = v14;
                *(ptr_u *)&local_78[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_78)));
                v15 = (struct s_14033ff50_35 *)a1->f0x18_64;
                if (v15 == NULL || (v15->f0x61_8 & 4) == 0) {
                    v16 = (struct s_1403dd960_0 *)sub_14157b710(v13);
                    if (v16 != NULL) {
                        sub_1403dd960(v16, 4, 1);
                    }
                }
            }
        }
    }
    *(uint64_u *)&local_d8[16] = v2->f0x10_64;
    v17 = a7;
    *(uint128_t *)local_d8 = *(uint128_u *)v2;
    v10 = sub_14033f050(v13, a2, a3, a4, v3, ((uint64_t)(local_d8)), v17, v12, v11);
    return v10;
}

int8_t sub_140340180(struct s_140340180_0 *a1, uint128_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_140340180_32 *v1;
    struct s_1403402f0_1 *v2;
    uint64_t v3, v4, v5, v12, v13;
    struct s_140340180_33 *v6;
    struct s_140340180_34 *v7;
    struct s_140340180_36 *v8;
    uint8_t v9, v11, v14;
    int8_t v10;
    uint128_t local_70;
    uint8_t local_58[24];

    v1 = (struct s_140340180_32 *)a6;
    v2 = (struct s_1403402f0_1 *)a5;
    if ((uint8_t)sub_1403402f0(a1, v2, v1->f0x0_32, v1->f0x4_32) != 0) {
        v3 = a1->f0x8_64;
        v4 = a7;
        *(uint64_u *)&local_58[16] = v1->f0x10_64;
        *(uint128_t *)local_58 = *(uint128_u *)v1;
        local_70 = 0;
        v5 = sub_14033f050(((struct s_1400016d0_33 *)(v3 & 0xfffffffffffffff0)), a2, a3, a4, ((uint64_t)(v2)), ((uint64_t)(local_58)), v4, __unset(stack_40), __unset(stack_48));
        if (!(as_f32((uint32_t)a2) >= 10.0f) || (uint8_t)v5 == 0) {
            return 0;
        }
        v6 = (struct s_140340180_33 *)sub_14041e240(a1->f0x2c_32);
        if (v6 != NULL) {
            v7 = (struct s_140340180_34 *)a1->f0x18_64;
            if (v7 != NULL) {
                if (*(int8_t *)(v7->f0x10_64 + 362) <= -1) {
                    v8 = (struct s_140340180_36 *)sub_1450ab0f0(v6->f0x9c_32);
                    if (v8 != NULL) {
                        v9 = atomic_add8((uint64_t)&v8->f0x49_8, 255);
                        v10 = v9 - 1;
                        if (v10 <= -1) {
                            v11 = atomic_add8((uint64_t)&v8->f0x49_8, 1);
                        }
                        a1->f0x22_8 = a1->f0x22_8 | 0x40;
                    }
                }
            }
        }
        if (v2 != NULL) {
            sub_141b97c00(a1, v2);
        }
        v12 = a1->f0x20_64;
        a1->f0x20_64 = v12 | 0x1000000002001;
        v13 = sub_1452f70d0(v1->f0x0_32, v1->f0x4_32, 0, 0);
        v14 = 1;
        if ((uint32_t)v13 == 4) {
            a1->f0x20_64 = v12 | 0x1000080002001;
        }
    } else {
        v14 = 0;
    }
    return v14;
}

int8_t sub_1403402f0(struct s_1403402f0_0 *a1, struct s_1403402f0_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_1403402f0_32 *v1;
    uint8_t v2, v3;
    struct s_1403402f0_33 *v4;
    bool v5;
    uint64_t v6;
    uint32_t v7;
    uint32_t local_38;
    uint32_t local_34;

    v1 = (struct s_1403402f0_32 *)sub_144de6230(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    v2 = 1;
    if (v1 != NULL && v1->f0x30_8 == 3) {
        v3 = (uint8_t)sub_144e238f0(v1->f0x9c_32);
        v2 = 0;
    } else {
        v3 = 0;
    }
    v4 = (struct s_1403402f0_33 *)a1->f0x18_64;
    v5 = v4 == NULL;
    if (v5) {
        v6 = 0;
    } else if (((a2 == NULL) | v3) != 0 || (*(uint32_u *)(v4->f0x10_64 + 360) & 0x40) == 0) {
        v6 = 0;
    } else if (a2->f0x30_8 != 3) {
        v6 = 0;
    } else {
        v6 = sub_144e238f0(a2->f0x9c_32);
    }
    if (((uint8_t)v6 | v2) != 1) {
        return 0;
    }
    if ((a1->f0x20_8 & 0x20) == 0 && (v5 || *(int8_t *)(v4->f0x10_64 + 360) < 0)) {
        sub_140019da0(a4, &local_34);
        if (local_34 != 0xcef2385b) {
            sub_140019da0(a4, &local_38);
            if (local_38 != 0x2335d2e1) {
                v7 = (uint32_t)sub_1452f70d0(a3, a4, 0, 0) - 4;
                return v7 < 0xfffffffe;
            }
        }
    }
    return 0;
}
