#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1404d57c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400317a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/audio/audio_140094360.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/audio/audio_140279e60.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cc460.h"
#include "americas/src/sub_story/game/renderer/renderer_143564c70.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/system/system_144dee510.h"
#include "americas/src/sub_story/game/physics/physics_144e30830.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/task/ai_144f942d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd29c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd29e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd2cf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/scene/scene_145148ce0.h"
#include "americas/src/sub_story/game/physics/physics_14525c1b0.h"
#include "americas/src/sub_story/game/network/network_1452d22b0.h"
#include "americas/src/sub_story/game/network/network_1452d22f0.h"
#include "americas/src/sub_story/game/network/network_1452d2310.h"
#include "americas/src/sub_story/game/renderer/renderer_1455bef00.h"
#include "americas/src/sub_story/game/renderer/renderer_1455befe0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1404d57c0(void)
{
    uint64_t v1;
    struct s_144fa8620_0 *v2;

    if (*(uint8_t *)&g_14876e10c != 1 || *(uint8_t *)&g_14876e1c0 != 1) {
        return;
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2464;
    if (*(uint32_u *)v1 == 1 && *(uint8_t *)&g_14876e1b0 != 1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    sub_1452d22b0(v2);
    if (*(uint32_u *)v1 == 0 || *(uint8_t *)&g_146b4e020 == 1) {
        sub_1404d6570();
        sub_1404d5ac0();
        sub_1404d5d90();
    }
    sub_144fa7ab0(v2); return;
}

uint64_t sub_1404d5880(struct s_144fa8620_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v6, v11, v12;
    struct s_1400317a0_0 *v3;
    void *v4;
    struct s_1404d5880_35 *v7;
    uint32_t v8;
    bool v9;
    uint16_t v10;
    struct s_1404d5880_42 *v13;
    uint32_t local_44;

    v1 = (int32_t)a2;
    v2 = v1 + (uint64_t)g_147651190;
    if ((*(uint8_t *)v2 & 1) == 0) {
        v3 = (struct s_1400317a0_0 *)sub_144fd29c0(a2);
        if (v3 != NULL) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v4 = (void *)*(uint64_t __seg_gs *)0x58;
            v5 = *(uint64_u *)v4 + 4776;
            *(uint8_t *)(*(uint64_u *)v5 + 0x1220c) = 0;
            v6 = ((fn_t)*(uint64_u *)(g_146202af0 + (v1 << 3)))();
            if (*(uint8_t *)(*(uint64_u *)(v4 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v7 = *(ptr_u *)v5;
            v7->f0x1220c_8 = 1;
            if ((uint8_t)v6 != 0) {
                v8 = ((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & *(uint32_u *)(*(uint64_u *)&g_147651178 + ((uint64_t)(a2 >> 5) << 2));
                local_44 = v8;
                v9 = v8 == 0;
                if (!v9) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v7 = *(ptr_u *)v5;
                    }
                    v10 = *(uint16_u *)&g_147651170;
                    if (v10 != 0) {
                        v11 = (uint32_t)v10 >> 2;
                        v12 = (uint64_t)v7 + (v11 << 3) + 64;
                        if (*(uint64_u *)v12 != 0) {
                            *(uint64_u *)v12 = 0;
                            v7->f0x20_64 = v7->f0x20_64 | ((uint64_t)1 << ((uint8_t)v10 & 3));
                            sub_144d9dcb0(v7, v10, 0);
                            *(uint16_u *)((void *)v7 + (v11 << 1) + 0x6200) = 0;
                        }
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                sub_144e31500(*(uint64_u *)v5);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                sub_144fd29e0(*(uint64_u *)v5, v3);
                if (!v9) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    sub_144e310f0(*(uint64_u *)v5, v3, 0);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    sub_144fd2cf0();
                }
            }
        }
        *(uint8_t *)v2 = 1;
    }
    sub_1450cebb0(0xffffffff);
    sub_144dee510();
    sub_144fd2cf0();
    v13 = (struct s_1404d5880_42 *)sub_144fd29c0(a2);
    return sub_144fa8620(a1, v13->f0x8_8 & 3, v13);
}

void sub_1404d5ac0(void)
{
    uint64_t v1, v2, v4, v5;
    struct s_1404d5ac0_35 *v3;
    struct s_1404d5ac0_36 *v6;
    struct s_1404d5ac0_37 *v7;
    struct s_1404d5ac0_38 *v8;
    struct s_1404d5ac0_41 *v9;
    struct s_1404d5ac0_42 *v10;
    struct s_1404d5ac0_43 *v11;
    struct s_1404d5ac0_44 *v12;
    struct s_1404d5ac0_45 *v13;
    struct s_1404d5ac0_46 *v14;
    struct s_1404d5ac0_47 *v15;
    struct s_1404d5ac0_48 *v16;
    struct s_1404d5ac0_49 *v17;
    uint8_t local_18[6];

    if (*(uint8_t *)&g_14876e10c != 1) {
        return;
    }
    if ((uint8_t)sub_1452d22f0() == 0) {
        return;
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2464;
    if (*(uint32_u *)v1 != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint32_u *)v1;
    } else {
        v2 = 0;
    }
    v3 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v4 = sub_145148ce0();
    v5 = v2 << 4;
    v6 = *(ptr_u *)(g_14876e920 + v5 + ((int64_t)(int32_t)v4 << 3));
    v7 = *(ptr_u *)(g_14876e8f0 + v5 + ((int64_t)(int32_t)(1 - (uint32_t)v4) << 3));
    if (v6 != NULL) {
        v8 = (struct s_1404d5ac0_38 *)v6->f0x8_64;
        if ((uint16_t)(v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_18[4] = v6->f0x16_16;
            *(uint32_u *)local_18 = v6->f0x12_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 0, v8, local_18, 259);
        }
    }
    v9 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(g_14876e960 + ((uint64_t)*(uint32_u *)&g_14876e19c << 3)) + 8) + 40);
    if (v9 != NULL) {
        v10 = (struct s_1404d5ac0_42 *)v9->f0x8_64;
        if ((uint16_t)((uint32_t)v10->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_18[4] = v9->f0x16_16;
            *(uint32_u *)local_18 = v9->f0x12_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 0, v10, local_18, 259);
        }
    }
    if (v7 != NULL) {
        v11 = (struct s_1404d5ac0_43 *)v7->f0x8_64;
        if ((uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_18[4] = v7->f0x16_16;
            *(uint32_u *)local_18 = v7->f0x12_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 0, v11, local_18, 261);
        }
    }
    v12 = *(ptr_u *)&g_14876e778;
    if (v12 != NULL) {
        if ((uint16_t)(v12->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v3->f0x121a4_8 = 1;
            *(uint32_u *)local_18 = 0xffffffff;
            *(uint16_u *)&local_18[4] = 0xffff;
            sub_144dbce00(v3, 0, v12, local_18, 262);
        }
    }
    v13 = *(ptr_u *)&g_14876e788;
    if (v13 != NULL) {
        if ((uint16_t)(v13->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v3->f0x121a4_8 = 1;
            *(uint32_u *)local_18 = 0xffffffff;
            *(uint16_u *)&local_18[4] = 0xffff;
            sub_144dbce00(v3, 0, v13, local_18, 259);
        }
    }
    v14 = (struct s_1404d5ac0_46 *)sub_1452d2310();
    if (v14 != NULL) {
        v15 = (struct s_1404d5ac0_47 *)v14->f0x8_64;
        if ((uint16_t)(v15->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_18[4] = v14->f0x16_16;
            *(uint32_u *)local_18 = v14->f0x12_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 0, v15, local_18, 259);
        }
    }
    v16 = *(ptr_u *)&g_148d41f58;
    if (v16 != NULL) {
        v17 = (struct s_1404d5ac0_49 *)v16->f0x8_64;
        if ((uint16_t)(v17->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_18[4] = v16->f0x1c_16;
            *(uint32_u *)local_18 = v16->f0x18_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 0, v17, local_18, 259);
        }
    }
    return;
}

__regs_t sub_1404d5d90(void)
{
    struct s_1404d5d90_33 *rax;
    uint128_t xmm0;
    uint64_t v1, v3, v4, v5, v6, v7, v9, v10, v11, v13, v14, v15, v17, v18, v19, v20, v22, v23, v25, v27,
        v29, v32, v34, v41, v45, v46, v47, v54, v55, v57, v59, v61, v64, v66, v73;
    struct s_1404d5d90_35 *v2;
    uint16_t v8, v12, v16, v21, v24, v26, v53, v56, v58;
    struct s_1404d5d90_39 *v28;
    struct s_1404d5d90_40 *v30, *v31, *v62, *v63;
    void *v33, *v35, *v36, *v37, *v38, *v39, *v40, *v42, *v44, *v65, *v67, *v68, *v69, *v70, *v71, *v72,
        *v74, *v76;
    struct s_14248ca90_1 *v43;
    struct s_1404d5d90_41 *v48;
    struct s_1404d5d90_42 *v49;
    struct s_1404d5d90_43 *v50;
    bool v51;
    struct s_1404d5d90_44 *v52, *v77;
    struct s_1404d5d90_45 *v60;
    struct s_14248ca90_1 *v75;
    uint8_t local_48[6];

    if (*(uint8_t *)&g_14876e10c != 1) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    rax = (struct s_1404d5d90_33 *)sub_1452d22f0();
    if ((uint8_t)(uint64_t)rax == 0) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    rax = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if (rax->f0x9a0_32 != 0) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v1 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_1455db994)(0);
        v1 = rax->f0x9a0_32;
    }
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v3 = sub_1455befe0(v1, 3);
    sub_14249d0f0(1, v2, (uint32_t)v3);
    v4 = rax->f0x9a0_32;
    v5 = sub_145148ce0();
    v6 = v4 << 4;
    v7 = *(uint64_u *)(g_14876e8f0 + v6 + ((int64_t)(int32_t)(1 - (uint32_t)v5) << 3));
    v8 = *(uint16_u *)&g_14876ea3c;
    if (v8 != 0) {
        v9 = *(uint64_u *)(g_14876e920 + v6 + ((int64_t)(int32_t)v5 << 3));
        v10 = (uint32_t)v8 >> 2;
        v11 = (uint64_t)v2 + (v10 << 3) + 64;
        if (*(uint64_u *)v11 != v9) {
            *(uint64_u *)v11 = v9;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v8 & 3));
            sub_144d9dcb0(v2, v8, 0);
            *(uint16_u *)((void *)v2 + (v10 << 1) + 0x6200) = 0;
        }
    }
    v12 = *(uint16_u *)&g_14876ea34;
    if (v12 != 0) {
        v13 = (uint32_t)v12 >> 2;
        v14 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(g_14876e960 + ((uint64_t)*(uint32_u *)&g_14876e19c << 3)) + 8) + 40);
        v15 = (uint64_t)v2 + (v13 << 3) + 64;
        if (*(uint64_u *)v15 != v14) {
            *(uint64_u *)v15 = v14;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v12 & 3));
            sub_144d9dcb0(v2, v12, 0);
            *(uint16_u *)((void *)v2 + (v13 << 1) + 0x6200) = 0;
        }
    }
    v16 = *(uint16_u *)&g_14876ea60;
    if (v16 != 0) {
        v17 = (uint32_t)v16 >> 2;
        v18 = *(uint64_u *)(*(uint64_u *)&g_14876e788 + 40);
        v19 = (uint64_t)v2 + (v17 << 3) + 64;
        if (*(uint64_u *)v19 != v18) {
            *(uint64_u *)v19 = v18;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v16 & 3));
            sub_144d9dcb0(v2, v16, 0);
            *(uint16_u *)((void *)v2 + (v17 << 1) + 0x6200) = 0;
        }
    }
    v20 = sub_14356fd00();
    v21 = *(uint16_u *)&g_14876ea68;
    if (v21 != 0) {
        v22 = (uint32_t)v21 >> 2;
        v23 = (uint64_t)v2 + (v22 << 3) + 64;
        if (*(uint64_u *)v23 != v20) {
            *(uint64_u *)v23 = v20;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v21 & 3));
            sub_144d9dcb0(v2, v21, 0);
            *(uint16_u *)((void *)v2 + (v22 << 1) + 0x6200) = 0;
        }
    }
    v24 = *(uint16_u *)&g_14876ea6a;
    if (v24 != 0) {
        v25 = (uint64_t)v2 + ((uint64_t)((uint32_t)v24 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v25 != v7) {
            *(uint64_u *)v25 = v7;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v24 & 3));
        }
    }
    v26 = *(uint16_u *)&g_14876ea72;
    if (v26 != 0) {
        v27 = (uint64_t)v2 + ((uint64_t)((uint32_t)v26 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v27 != v7) {
            *(uint64_u *)v27 = v7;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v26 & 3));
        }
    }
    v28 = *(ptr_u *)&g_14876e9d0;
    v29 = v28->f0xc70_64 + (uint64_t)((*(uint32_u *)(v28->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14876e9d9 << 2)) >> 15) & 0x1ff) * 24;
    v2->f0x12298_64 = v29 + 576;
    v30 = *(ptr_u *)(v28->f0xc60_64 + ((uint64_t)*(uint8_t *)(v29 + 581) << 3));
    v31 = (struct s_1404d5d90_40 *)v2->f0x10_64;
    if (v31 != v30) {
        if (v30 == NULL || v31 == NULL) {
            v32 = 0x700002f0ff;
        } else {
            v33 = (void *)v31->f0xe8_64;
            if (v33 == NULL) {
                v34 = 4113;
            } else {
                v35 = (void *)v30->f0xe8_64;
                if (v35 == NULL) {
                    v34 = 4113;
                } else if (*(uint64_u *)v33 != *(uint64_u *)v35) {
                    v34 = 4113;
                } else if (v30->f0x108_8 != v31->f0x108_8) {
                    v34 = 4113;
                } else {
                    v34 = 0;
                }
            }
            v36 = (void *)v31->f0xf0_64;
            if (v36 == NULL) {
                v34 = v34 | 0x2022;
            } else {
                v37 = (void *)v30->f0xf0_64;
                if (v37 == NULL) {
                    v34 = v34 | 0x2022;
                } else if (*(uint64_u *)v36 != *(uint64_u *)v37) {
                    v34 = v34 | 0x2022;
                } else if (v30->f0x109_8 != v31->f0x109_8) {
                    v34 = v34 | 0x2022;
                }
            }
            v38 = (void *)v31->f0xf8_64;
            if (v38 == NULL) {
                v34 = v34 | 0x4044;
            } else {
                v39 = (void *)v30->f0xf8_64;
                if (v39 == NULL) {
                    v34 = v34 | 0x4044;
                } else if (*(uint64_u *)v38 != *(uint64_u *)v39) {
                    v34 = v34 | 0x4044;
                } else if (v30->f0x10a_8 != v31->f0x10a_8) {
                    v34 = v34 | 0x4044;
                }
            }
            v40 = (void *)v31->f0x100_64;
            if (v40 == NULL) {
                v41 = v34 | 0x8088;
                v32 = v41 | 0x20000;
            } else {
                v42 = (void *)v30->f0x100_64;
                if (v42 == NULL) {
                    v34 = v34 | 0x8088;
                } else if (*(uint64_u *)v40 != *(uint64_u *)v42) {
                    v34 = v34 | 0x8088;
                } else if (v30->f0x10b_8 != v31->f0x10b_8) {
                    v34 = v34 | 0x8088;
                }
                v32 = v34 | 0x20000;
            }
        }
        v2->f0x10_64 = (uint64_t)v30;
        v2->f0x20_64 = v2->f0x20_64 | v32;
    }
    v43 = *(ptr_u *)&g_14876e778;
    v2->f0x121a4_8 = 1;
    sub_14248ca90(v2, v43, 0);
    if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v2) != 0) {
            v44 = (void *)v2->f0x12198_64;
            while ((*(uint32_u *)v44 & 0xe000000) != 0x2000000) {
                sub_140037a50(v44, 0, 1);
            }
            sub_140056cb0(v2, __noarg, __noarg);
        }
    }
    v45 = rax->f0x9a0_32;
    v46 = sub_145148ce0();
    v47 = v45 << 4;
    v48 = *(ptr_u *)(g_14876e8f0 + v47 + ((int64_t)(int32_t)v46 << 3));
    v49 = *(ptr_u *)(g_14876e920 + v47 + ((int64_t)(int32_t)(1 - (uint32_t)v46) << 3));
    if (v49 != NULL) {
        v50 = (struct s_1404d5d90_43 *)v49->f0x8_64;
        if ((uint16_t)(v50->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_48[4] = v49->f0x16_16;
            *(uint32_u *)local_48 = v49->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 1, v50, local_48, 259);
        }
    }
    v51 = v48 == NULL;
    if (!v51) {
        v52 = (struct s_1404d5d90_44 *)v48->f0x8_64;
        if ((uint16_t)(v52->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_48[4] = v48->f0x16_16;
            *(uint32_u *)local_48 = v48->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 1, v52, local_48, 261);
        }
    }
    v53 = *(uint16_u *)&g_14876ea3c;
    if (v53 != 0) {
        v54 = (uint32_t)v53 >> 2;
        v55 = (uint64_t)v2 + (v54 << 3) + 64;
        if (*(uint64_u *)v55 != (uint64_t)v49) {
            *(ptr_u *)v55 = v49;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v53 & 3));
            sub_144d9dcb0(v2, v53, 0);
            *(uint16_u *)((void *)v2 + (v54 << 1) + 0x6200) = 0;
        }
    }
    v56 = *(uint16_u *)&g_14876ea6a;
    if (v56 != 0) {
        v57 = (uint64_t)v2 + ((uint64_t)((uint32_t)v56 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v57 != (uint64_t)v48) {
            *(ptr_u *)v57 = v48;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v56 & 3));
        }
    }
    v58 = *(uint16_u *)&g_14876ea72;
    if (v58 != 0) {
        v59 = (uint64_t)v2 + ((uint64_t)((uint32_t)v58 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v59 != (uint64_t)v48) {
            *(ptr_u *)v59 = v48;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v58 & 3));
        }
    }
    v60 = *(ptr_u *)&g_14876e9d0;
    v61 = v60->f0xc70_64 + (uint64_t)((*(uint32_u *)(v60->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14876e9d9 << 2)) >> 15) & 0x1ff) * 24;
    v2->f0x12298_64 = v61 + 600;
    v62 = *(ptr_u *)(v60->f0xc60_64 + ((uint64_t)*(uint8_t *)(v61 + 605) << 3));
    v63 = (struct s_1404d5d90_40 *)v2->f0x10_64;
    if (v63 != v62) {
        if (v62 == NULL || v63 == NULL) {
            v64 = 0x700002f0ff;
        } else {
            v65 = (void *)v63->f0xe8_64;
            if (v65 == NULL) {
                v66 = 4113;
            } else {
                v67 = (void *)v62->f0xe8_64;
                if (v67 == NULL) {
                    v66 = 4113;
                } else if (*(uint64_u *)v65 != *(uint64_u *)v67) {
                    v66 = 4113;
                } else if (v62->f0x108_8 != v63->f0x108_8) {
                    v66 = 4113;
                } else {
                    v66 = 0;
                }
            }
            v68 = (void *)v63->f0xf0_64;
            if (v68 == NULL) {
                v66 = v66 | 0x2022;
            } else {
                v69 = (void *)v62->f0xf0_64;
                if (v69 == NULL) {
                    v66 = v66 | 0x2022;
                } else if (*(uint64_u *)v68 != *(uint64_u *)v69) {
                    v66 = v66 | 0x2022;
                } else if (v62->f0x109_8 != v63->f0x109_8) {
                    v66 = v66 | 0x2022;
                }
            }
            v70 = (void *)v63->f0xf8_64;
            if (v70 == NULL) {
                v66 = v66 | 0x4044;
            } else {
                v71 = (void *)v62->f0xf8_64;
                if (v71 == NULL) {
                    v66 = v66 | 0x4044;
                } else if (*(uint64_u *)v70 != *(uint64_u *)v71) {
                    v66 = v66 | 0x4044;
                } else if (v62->f0x10a_8 != v63->f0x10a_8) {
                    v66 = v66 | 0x4044;
                }
            }
            v72 = (void *)v63->f0x100_64;
            if (v72 == NULL) {
                v73 = v66 | 0x8088;
                v64 = v73 | 0x20000;
            } else {
                v74 = (void *)v62->f0x100_64;
                if (v74 == NULL) {
                    v66 = v66 | 0x8088;
                } else if (*(uint64_u *)v72 != *(uint64_u *)v74) {
                    v66 = v66 | 0x8088;
                } else if (v62->f0x10b_8 != v63->f0x10b_8) {
                    v66 = v66 | 0x8088;
                }
                v64 = v66 | 0x20000;
            }
        }
        v2->f0x10_64 = (uint64_t)v62;
        v2->f0x20_64 = v2->f0x20_64 | v64;
    }
    v75 = *(ptr_u *)&g_14876e778;
    v2->f0x121a4_8 = 1;
    sub_14248ca90(v2, v75, 0);
    if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v2) != 0) {
            v76 = (void *)v2->f0x12198_64;
            while ((*(uint32_u *)v76 & 0xe000000) != 0x2000000) {
                sub_140037a50(v76, 0, 1);
            }
            sub_140056cb0(v2, __noarg, __noarg);
        }
    }
    if (!v51) {
        v77 = (struct s_1404d5d90_44 *)v48->f0x8_64;
        if ((uint16_t)(v77->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_48[4] = v48->f0x16_16;
            *(uint32_u *)local_48 = v48->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 1, v77, local_48, 259);
        }
    }
    return __tailcall(sub_14249d1a0(v2, (uint32_t)v3));
}

uint64_t sub_1404d6570(void)
{
    struct s_1404d6570_34 *v1;
    struct s_1404d6570_35 *v2;
    uint64_t v3, v7, v9, v12, v14, v21, v25, v26, v27, v30, v32, v33, v36, v38, v39, v40, v42, v43, v44,
        v47, v48, v50, v51, v52, v54, v55, v59, v60, v61, v65, v66, v67, v71, v72, v73, v77, v81, v85,
        v88, v90, v91, v94, v96, v97, v100, v103, v104, v105, v106, v110, v111, v112, v115, v117, v118,
        v120, v124, v125, v129, v130, v131, v133, v134, v135, v141, v142, v143, v148, v149, v150, v153,
        v154, v155, v159, v160, v161, v163, v166, v168, v175, v183, v186, v188, v195;
    struct s_1404d6570_36 *v4;
    struct s_1404d6570_37 *v5;
    uint16_t v6, v24, v31, v37, v41, v49, v53, v58, v64, v69, v76, v80, v84, v89, v95, v109, v116, v119,
        v123, v128, v132, v138, v140, v147, v152, v158;
    struct s_1404d6570_38 *v8;
    struct s_1404d6570_39 *v10, *v11, *v164, *v165, *v184, *v185;
    void *v13, *v15, *v16, *v17, *v18, *v19, *v20, *v22, *v23, *v167, *v169, *v170, *v171, *v172, *v173,
        *v174, *v176, *v179, *v187, *v189, *v190, *v191, *v192, *v193, *v194, *v196, *v198;
    struct s_1404d6570_40 *v28;
    struct s_1404d6570_41 *v29;
    struct s_1404d6570_43 *v34;
    struct s_1404d6570_44 *v35;
    struct s_1404d6570_46 *v45;
    struct s_1404d6570_47 *v46;
    struct s_1404d6570_48 *v56;
    struct s_1404d6570_49 *v57;
    struct s_1404d6570_54 *v62;
    struct s_1404d6570_55 *v63;
    uint32_t v68, v70, v157, v177;
    struct s_1404d6570_59 *v74;
    struct s_1404d6570_60 *v75;
    struct s_1404d6570_61 *v78;
    struct s_1404d6570_62 *v79;
    struct s_1404d6570_63 *v82;
    struct s_1404d6570_64 *v83;
    struct s_1404d6570_65 *v86;
    struct s_1404d6570_66 *v87;
    struct s_1404d6570_67 *v92;
    struct s_1404d6570_68 *v93;
    struct s_1404d6570_53 *v98;
    struct s_1404d6570_69 *v99;
    struct s_1404d6570_51 *v101;
    struct s_1404d6570_52 *v102;
    struct s_1404d6570_70 *v107;
    struct s_1404d6570_71 *v108;
    struct s_1404d6570_76 *v113;
    struct s_1404d6570_77 *v114;
    struct s_1404d6570_73 *v121;
    struct s_1404d6570_74 *v122;
    struct s_1404d6570_81 *v126;
    struct s_1404d6570_82 *v127;
    struct s_1404d6570_86 *v136;
    struct s_1404d6570_87 *v137;
    struct s_1404d6570_90 *v139;
    struct s_1404d6570_91 *v144;
    struct s_1404d6570_92 *v145;
    struct s_1404d6570_94 *v146;
    struct s_1404d6570_95 *v151;
    bool v156;
    struct s_1404d6570_97 *v162;
    struct s_14248ca90_1 *v178;
    uint8_t v180, v181;
    struct s_1404d6570_98 *v182;
    struct s_14248ca90_1 *v197;
    uint8_t local_40[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v2 = (struct s_1404d6570_35 *)v1->f0x12a8_64;
    v3 = sub_1455befe0(v1->f0x9a0_32, 4);
    sub_14249d0f0(1, v2, (uint32_t)v3);
    if (v1->f0x9a0_32 == 0) {
        if ((uint8_t)sub_1452d22f0() != 0) {
            v4 = *(ptr_u *)&g_14876e780;
            if (v4 != NULL) {
                v5 = (struct s_1404d6570_37 *)v4->f0x8_64;
                if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    *(uint16_u *)&local_40[4] = v4->f0x16_16;
                    *(uint32_u *)local_40 = v4->f0x12_32;
                    v2->f0x121a4_8 = 1;
                    sub_144dbce00(v2, 1, v5, local_40, 261);
                    v4 = *(ptr_u *)&g_14876e780;
                }
            }
            v6 = *(uint16_u *)&g_14876ea88;
            if (v6 != 0) {
                v7 = (uint64_t)v2 + ((uint64_t)((uint32_t)v6 >> 2) << 3) + 0x39c0;
                if (*(uint64_u *)v7 != (uint64_t)v4) {
                    *(ptr_u *)v7 = v4;
                    v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v6 & 3));
                }
            }
            v8 = *(ptr_u *)&g_14876e9d0;
            v9 = v8->f0xc70_64 + (uint64_t)((*(uint32_u *)(v8->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14876e9d9 << 2)) >> 15) & 0x1ff) * 24;
            v2->f0x12298_64 = v9 + 552;
            v10 = *(ptr_u *)(v8->f0xc60_64 + ((uint64_t)*(uint8_t *)(v9 + 557) << 3));
            v11 = (struct s_1404d6570_39 *)v2->f0x10_64;
            if (v11 != v10) {
                if (v10 == NULL || v11 == NULL) {
                    v12 = 0x700002f0ff;
                } else {
                    v13 = (void *)v11->f0xe8_64;
                    if (v13 == NULL) {
                        v14 = 4113;
                    } else {
                        v15 = (void *)v10->f0xe8_64;
                        if (v15 == NULL) {
                            v14 = 4113;
                        } else if (*(uint64_u *)v13 != *(uint64_u *)v15) {
                            v14 = 4113;
                        } else if (v10->f0x108_8 != v11->f0x108_8) {
                            v14 = 4113;
                        } else {
                            v14 = 0;
                        }
                    }
                    v16 = (void *)v11->f0xf0_64;
                    if (v16 == NULL) {
                        v14 = v14 | 0x2022;
                    } else {
                        v17 = (void *)v10->f0xf0_64;
                        if (v17 == NULL) {
                            v14 = v14 | 0x2022;
                        } else if (*(uint64_u *)v16 != *(uint64_u *)v17) {
                            v14 = v14 | 0x2022;
                        } else if (v10->f0x109_8 != v11->f0x109_8) {
                            v14 = v14 | 0x2022;
                        }
                    }
                    v18 = (void *)v11->f0xf8_64;
                    if (v18 == NULL) {
                        v14 = v14 | 0x4044;
                    } else {
                        v19 = (void *)v10->f0xf8_64;
                        if (v19 == NULL) {
                            v14 = v14 | 0x4044;
                        } else if (*(uint64_u *)v18 != *(uint64_u *)v19) {
                            v14 = v14 | 0x4044;
                        } else if (v10->f0x10a_8 != v11->f0x10a_8) {
                            v14 = v14 | 0x4044;
                        }
                    }
                    v20 = (void *)v11->f0x100_64;
                    if (v20 == NULL) {
                        v21 = v14 | 0x8088;
                        v12 = v21 | 0x20000;
                    } else {
                        v22 = (void *)v10->f0x100_64;
                        if (v22 == NULL) {
                            v14 = v14 | 0x8088;
                        } else if (*(uint64_u *)v20 != *(uint64_u *)v22) {
                            v14 = v14 | 0x8088;
                        } else if (v10->f0x10b_8 != v11->f0x10b_8) {
                            v14 = v14 | 0x8088;
                        }
                        v12 = v14 | 0x20000;
                    }
                }
                v2->f0x10_64 = (uint64_t)v10;
                v2->f0x20_64 = v2->f0x20_64 | v12;
            }
            v2->f0x121a4_8 = 1;
            sub_140056a20(v2, 1, 1, 1);
            if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) == 0) {
                if ((uint8_t)sub_144e88f60(v2) != 0) {
                    v23 = (void *)v2->f0x12198_64;
                    while ((*(uint32_u *)v23 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v23, 0, 1);
                    }
                    sub_140056cb0(v2, __noarg, __noarg);
                }
            }
        }
    }
    if (*(uint8_t *)&g_14876e1d0 != 1) {
        v24 = *(uint16_u *)&g_14876ea2e;
        if (v24 == 0) goto L_b49;
        v25 = v24;
        v26 = *(uint64_u *)(*(uint64_u *)&g_14a958670 + 40);
    } else {
        v27 = v1->f0x9a0_32;
        v28 = *(ptr_u *)(g_14876e920 + (v27 << 4) + ((int64_t)(int32_t)(1 - (uint32_t)sub_145148ce0()) << 3));
        if (v28 != NULL) {
            v29 = (struct s_1404d6570_41 *)v28->f0x8_64;
            if ((uint16_t)((uint32_t)v29->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_40[4] = v28->f0x16_16;
                *(uint32_u *)local_40 = v28->f0x12_32;
                v2->f0x121a4_8 = 1;
                sub_144dbce00(v2, 0, v29, local_40, 259);
                v27 = v1->f0x9a0_32;
            }
        }
        v30 = sub_145148ce0();
        v31 = *(uint16_u *)&g_14876ea2e;
        if (v31 == 0) goto L_b49;
        v25 = v31;
        v26 = *(uint64_u *)(g_14876e920 + (v27 << 4) + ((int64_t)(int32_t)(1 - (uint32_t)v30) << 3));
    }
    v32 = (uint32_t)v25 >> 2;
    v33 = (uint64_t)v2 + (v32 << 3) + 64;
    if (*(uint64_u *)v33 != v26) {
        *(uint64_u *)v33 = v26;
        v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v25 & 3));
        sub_144d9dcb0(v2, v25, 0);
        *(uint16_u *)((void *)v2 + (v32 << 1) + 0x6200) = 0;
    }
L_b49:
    v34 = (struct s_1404d6570_43 *)sub_1455bef00(1);
    if (v34 != NULL) {
        v35 = (struct s_1404d6570_44 *)v34->f0x8_64;
        if ((uint16_t)((uint32_t)v35->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_40[4] = v34->f0x16_16;
            *(uint32_u *)local_40 = v34->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v35, local_40, 259);
        }
    }
    v36 = sub_1455bef00(1);
    v37 = *(uint16_u *)&g_14876ea44;
    if (v37 != 0) {
        v38 = (uint32_t)v37 >> 2;
        v39 = (uint64_t)v2 + (v38 << 3) + 64;
        if (*(uint64_u *)v39 != v36) {
            *(uint64_u *)v39 = v36;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v37 & 3));
            sub_144d9dcb0(v2, v37, 0);
            *(uint16_u *)((void *)v2 + (v38 << 1) + 0x6200) = 0;
        }
    }
    v40 = v1->f0x9a0_32;
    v41 = *(uint16_u *)&g_14876ea60;
    if (v41 != 0) {
        v42 = (uint32_t)v41 >> 2;
        v43 = *(uint64_u *)(*(uint64_u *)(g_14876e680 + (v40 << 3)) + 40);
        v44 = (uint64_t)v2 + (v42 << 3) + 64;
        if (*(uint64_u *)v44 != v43) {
            *(uint64_u *)v44 = v43;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v41 & 3));
            sub_144d9dcb0(v2, v41, 0);
            *(uint16_u *)((void *)v2 + (v42 << 1) + 0x6200) = 0;
            v40 = v1->f0x9a0_32;
        }
    }
    v45 = *(ptr_u *)(g_14876e8f0 + (v40 << 4) + ((int64_t)(int32_t)sub_145148ce0() << 3));
    if (v45 != NULL) {
        v46 = (struct s_1404d6570_47 *)v45->f0x8_64;
        if ((uint16_t)((uint32_t)v46->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_40[4] = v45->f0x16_16;
            *(uint32_u *)local_40 = v45->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 1, v46, local_40, 261);
            v40 = v1->f0x9a0_32;
        }
    }
    v47 = sub_145148ce0();
    v48 = (v40 << 4) + (uint64_t)g_14876e8f0;
    v49 = *(uint16_u *)&g_14876ea72;
    if (v49 != 0) {
        v50 = *(uint64_u *)(v48 + ((int64_t)(int32_t)v47 << 3));
        v51 = (uint64_t)v2 + ((uint64_t)((uint32_t)v49 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v51 != v50) {
            *(uint64_u *)v51 = v50;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v49 & 3));
        }
    }
    v52 = sub_145148ce0();
    v53 = *(uint16_u *)&g_14876ea6a;
    if (v53 != 0) {
        v54 = *(uint64_u *)(v48 + ((int64_t)(int32_t)v52 << 3));
        v55 = (uint64_t)v2 + ((uint64_t)((uint32_t)v53 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v55 != v54) {
            *(uint64_u *)v55 = v54;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v53 & 3));
        }
    }
    v56 = *(ptr_u *)(g_14876e2d0 + (v40 << 3));
    v57 = (struct s_1404d6570_49 *)v56->f0x8_64;
    if ((uint16_t)((uint32_t)v57->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_40[4] = v56->f0x1c_16;
        *(uint32_u *)local_40 = v56->f0x18_32;
        v2->f0x121a4_8 = 1;
        sub_144dbce00(v2, 0, v57, local_40, 259);
        v40 = v1->f0x9a0_32;
        v57 = *(ptr_u *)(*(uint64_u *)(g_14876e2d0 + (v40 << 3)) + 8);
    }
    v58 = *(uint16_u *)&g_14876ea42;
    if (v58 != 0) {
        v59 = v57->f0x28_64;
        v60 = (uint32_t)v58 >> 2;
        v61 = (uint64_t)v2 + (v60 << 3) + 64;
        if (*(uint64_u *)v61 != v59) {
            *(uint64_u *)v61 = v59;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v58 & 3));
            sub_144d9dcb0(v2, v58, 0);
            *(uint16_u *)((void *)v2 + (v60 << 1) + 0x6200) = 0;
            v40 = v1->f0x9a0_32;
        }
    }
    if ((uint32_t)v40 == 0) {
        if (*(uint8_t *)&g_146b4df28 == 1) {
            v62 = *(ptr_u *)&g_14876e950;
            v63 = (struct s_1404d6570_55 *)v62->f0x8_64;
            if ((uint16_t)(v63->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_40[4] = v62->f0x1c_16;
                *(uint32_u *)local_40 = v62->f0x18_32;
                v2->f0x121a4_8 = 1;
                sub_144dbce00(v2, 0, v63, local_40, 259);
                v63 = *(ptr_u *)(*(uint64_u *)&g_14876e950 + 8);
            }
            v64 = *(uint16_u *)&g_14876ea32;
            if (v64 != 0) {
                v65 = v63->f0x28_64;
                v66 = (uint32_t)v64 >> 2;
                v67 = (uint64_t)v2 + (v66 << 3) + 64;
                if (*(uint64_u *)v67 != v65) {
                    *(uint64_u *)v67 = v65;
                    v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v64 & 3));
                    sub_144d9dcb0(v2, v64, 0);
                    *(uint16_u *)((void *)v2 + (v66 << 1) + 0x6200) = 0;
                }
            }
            v68 = *(uint32_u *)&g_14876e19c;
            v69 = *(uint16_u *)&g_14876ea34;
            if (v69 == 0) {
                v70 = v68;
            } else {
                v71 = (uint32_t)v69 >> 2;
                v72 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(g_14876e960 + ((1 - v68) << 3)) + 8) + 40);
                v73 = (uint64_t)v2 + (v71 << 3) + 64;
                if (*(uint64_u *)v73 == v72) {
                    v70 = v68;
                } else {
                    *(uint64_u *)v73 = v72;
                    v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v69 & 3));
                    sub_144d9dcb0(v2, v69, 0);
                    *(uint16_u *)((void *)v2 + (v71 << 1) + 0x6200) = 0;
                    v70 = *(uint32_u *)&g_14876e19c;
                }
            }
            v74 = *(ptr_u *)(g_14876e970 + ((uint64_t)v70 << 3));
            if (v74 != NULL) {
                v75 = (struct s_1404d6570_60 *)v74->f0x8_64;
                if ((uint16_t)(v75->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    *(uint16_u *)&local_40[4] = v74->f0x16_16;
                    *(uint32_u *)local_40 = v74->f0x12_32;
                    v2->f0x121a4_8 = 1;
                    sub_144dbce00(v2, 0, v75, local_40, 261);
                    v74 = *(ptr_u *)(g_14876e970 + ((uint64_t)*(uint32_u *)&g_14876e19c << 3));
                }
            }
            v76 = *(uint16_u *)&g_14876ea70;
            if (v76 != 0) {
                v77 = (uint64_t)v2 + ((uint64_t)((uint32_t)v76 >> 2) << 3) + 0x39c0;
                if (*(uint64_u *)v77 != (uint64_t)v74) {
                    *(ptr_u *)v77 = v74;
                    v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v76 & 3));
                }
            }
        }
        if ((uint8_t)sub_1452d22f0() != 0) {
            v78 = *(ptr_u *)&g_14876e780;
            if (v78 != NULL) {
                v79 = (struct s_1404d6570_62 *)v78->f0x8_64;
                if ((uint16_t)(v79->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    *(uint16_u *)&local_40[4] = v78->f0x16_16;
                    *(uint32_u *)local_40 = v78->f0x12_32;
                    v2->f0x121a4_8 = 1;
                    sub_144dbce00(v2, 1, v79, local_40, 261);
                    v78 = *(ptr_u *)&g_14876e780;
                }
            }
            v80 = *(uint16_u *)&g_14876ea88;
            if (v80 != 0) {
                v81 = (uint64_t)v2 + ((uint64_t)((uint32_t)v80 >> 2) << 3) + 0x39c0;
                if (*(uint64_u *)v81 != (uint64_t)v78) {
                    *(ptr_u *)v81 = v78;
                    v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v80 & 3));
                }
            }
            v82 = *(ptr_u *)&g_14876e790;
            if (v82 != NULL) {
                v83 = (struct s_1404d6570_64 *)v82->f0x8_64;
                if ((uint16_t)(v83->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    *(uint16_u *)&local_40[4] = v82->f0x16_16;
                    *(uint32_u *)local_40 = v82->f0x12_32;
                    v2->f0x121a4_8 = 1;
                    sub_144dbce00(v2, 1, v83, local_40, 261);
                    v82 = *(ptr_u *)&g_14876e790;
                }
            }
            v84 = *(uint16_u *)&g_14876ea74;
            if (v84 != 0) {
                v85 = (uint64_t)v2 + ((uint64_t)((uint32_t)v84 >> 2) << 3) + 0x39c0;
                if (*(uint64_u *)v85 != (uint64_t)v82) {
                    *(ptr_u *)v85 = v82;
                    v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v84 & 3));
                }
            }
        }
        v86 = *(ptr_u *)&g_148d41f58;
        if (v86 != NULL) {
            v87 = (struct s_1404d6570_66 *)v86->f0x8_64;
            if ((uint16_t)((uint32_t)v87->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_40[4] = v86->f0x1c_16;
                *(uint32_u *)local_40 = v86->f0x18_32;
                v2->f0x121a4_8 = 1;
                sub_144dbce00(v2, 0, v87, local_40, 259);
            }
        }
        v88 = sub_14356fd00();
        v89 = *(uint16_u *)&g_14876ea68;
        if (v89 != 0) {
            v90 = (uint32_t)v89 >> 2;
            v91 = (uint64_t)v2 + (v90 << 3) + 64;
            if (*(uint64_u *)v91 != v88) {
                *(uint64_u *)v91 = v88;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v89 & 3));
                sub_144d9dcb0(v2, v89, 0);
                *(uint16_u *)((void *)v2 + (v90 << 1) + 0x6200) = 0;
            }
        }
        v92 = (struct s_1404d6570_67 *)sub_1452d2310();
        if (v92 != NULL) {
            v93 = (struct s_1404d6570_68 *)v92->f0x8_64;
            if ((uint16_t)((uint32_t)v93->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_40[4] = v92->f0x16_16;
                *(uint32_u *)local_40 = v92->f0x12_32;
                v2->f0x121a4_8 = 1;
                sub_144dbce00(v2, 0, v93, local_40, 259);
            }
        }
        v94 = sub_1452d2310();
        v95 = *(uint16_u *)&g_14876ea4a;
        if (v95 != 0) {
            v96 = (uint32_t)v95 >> 2;
            v97 = (uint64_t)v2 + (v96 << 3) + 64;
            if (*(uint64_u *)v97 != v94) {
                *(uint64_u *)v97 = v94;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v95 & 3));
                sub_144d9dcb0(v2, v95, 0);
                *(uint16_u *)((void *)v2 + (v96 << 1) + 0x6200) = 0;
            }
        }
        v98 = *(ptr_u *)(g_14876e980 + ((1 - (int64_t)*(int32_u *)&g_14876e190) << 3));
        v99 = (struct s_1404d6570_69 *)v98->f0x8_64;
        if ((uint16_t)(v99->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_40[4] = v98->f0x1c_16;
            *(uint32_u *)local_40 = v98->f0x18_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v99, local_40, 259);
            v98 = *(ptr_u *)(g_14876e980 + ((1 - (int64_t)*(int32_u *)&g_14876e190) << 3));
        }
        v100 = *(uint16_u *)&g_14876ea4c;
    } else {
        v101 = (struct s_1404d6570_51 *)sub_140279e60((uint32_t)v40);
        if (v101 != NULL) {
            v102 = (struct s_1404d6570_52 *)v101->f0x8_64;
            if ((uint16_t)(v102->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_40[4] = v101->f0x1c_16;
                *(uint32_u *)local_40 = v101->f0x18_32;
                v2->f0x121a4_8 = 1;
                sub_144dbce00(v2, 0, v102, local_40, 259);
                v40 = v1->f0x9a0_32;
            }
        }
        v98 = (struct s_1404d6570_53 *)sub_140279e60((uint32_t)v40);
        v100 = *(uint16_u *)&g_14876ea62;
    }
    if (v100 != 0) {
        v103 = (uint32_t)v100 >> 2;
        v104 = *(uint64_u *)(v98->f0x8_64 + 40);
        v105 = (uint64_t)v2 + (v103 << 3) + 64;
        if (*(uint64_u *)v105 != v104) {
            *(uint64_u *)v105 = v104;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v100 & 3));
            sub_144d9dcb0(v2, v100, 0);
            *(uint16_u *)((void *)v2 + (v103 << 1) + 0x6200) = 0;
        }
    }
    v106 = v1->f0x9a0_32;
    v107 = *(ptr_u *)(g_14876e310 + (v106 << 3));
    v108 = (struct s_1404d6570_71 *)v107->f0x8_64;
    if ((uint16_t)(v108->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_40[4] = v107->f0x1c_16;
        *(uint32_u *)local_40 = v107->f0x18_32;
        v2->f0x121a4_8 = 1;
        sub_144dbce00(v2, 0, v108, local_40, 259);
        v106 = v1->f0x9a0_32;
        v108 = *(ptr_u *)(*(uint64_u *)(g_14876e310 + (v106 << 3)) + 8);
    }
    v109 = *(uint16_u *)&g_14876ea3c;
    if (v109 != 0) {
        v110 = v108->f0x28_64;
        v111 = (uint32_t)v109 >> 2;
        v112 = (uint64_t)v2 + (v111 << 3) + 64;
        if (*(uint64_u *)v112 != v110) {
            *(uint64_u *)v112 = v110;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v109 & 3));
            sub_144d9dcb0(v2, v109, 0);
            *(uint16_u *)((void *)v2 + (v111 << 1) + 0x6200) = 0;
            v106 = v1->f0x9a0_32;
        }
    }
    if ((uint32_t)v106 == 0) {
        v113 = *(ptr_u *)g_14876e880;
        v114 = (struct s_1404d6570_77 *)v113->f0x8_64;
        if ((uint16_t)(v114->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            v106 = 0;
        } else {
            *(uint16_u *)&local_40[4] = v113->f0x1c_16;
            *(uint32_u *)local_40 = v113->f0x18_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v114, local_40, 259);
            v106 = v1->f0x9a0_32;
            v114 = *(ptr_u *)(*(uint64_u *)(g_14876e880 + (v106 << 3)) + 8);
        }
        v115 = v114->f0x28_64;
        v116 = *(uint16_u *)&g_14876ea2c;
        if (v116 != 0) {
            v117 = (uint32_t)v116 >> 2;
            v118 = (uint64_t)v2 + (v117 << 3) + 64;
            if (*(uint64_u *)v118 != v115) {
                *(uint64_u *)v118 = v115;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v116 & 3));
                sub_144d9dcb0(v2, v116, 0);
                *(uint16_u *)((void *)v2 + (v117 << 1) + 0x6200) = 0;
                v106 = v1->f0x9a0_32;
                v115 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(g_14876e880 + (v106 << 3)) + 8) + 40);
            }
        }
        v119 = *(uint16_u *)&g_14876ea46;
        if (v119 == 0) goto L_b144;
        v120 = v119;
    } else {
        v121 = *(ptr_u *)(g_14876e250 + ((uint64_t)(uint32_t)v106 << 3));
        v122 = (struct s_1404d6570_74 *)v121->f0x8_64;
        if ((uint16_t)(v122->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_40[4] = v121->f0x1c_16;
            *(uint32_u *)local_40 = v121->f0x18_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v122, local_40, 259);
            v106 = v1->f0x9a0_32;
            v122 = *(ptr_u *)(*(uint64_u *)(g_14876e250 + (v106 << 3)) + 8);
        }
        v123 = *(uint16_u *)&g_14876ea2c;
        if (v123 == 0) goto L_b144;
        v120 = v123;
        v115 = v122->f0x28_64;
    }
    v124 = (uint32_t)v120 >> 2;
    v125 = (uint64_t)v2 + (v124 << 3) + 64;
    if (*(uint64_u *)v125 != v115) {
        *(uint64_u *)v125 = v115;
        v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v120 & 3));
        sub_144d9dcb0(v2, v120, 0);
        *(uint16_u *)((void *)v2 + (v124 << 1) + 0x6200) = 0;
        v106 = v1->f0x9a0_32;
    }
L_b144:
    v126 = *(ptr_u *)(g_14876e3a0 + ((uint64_t)(uint32_t)v106 << 3));
    v127 = (struct s_1404d6570_82 *)v126->f0x8_64;
    if ((uint16_t)((uint32_t)v127->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_40[4] = v126->f0x1c_16;
        *(uint32_u *)local_40 = v126->f0x18_32;
        v2->f0x121a4_8 = 1;
        sub_144dbce00(v2, 0, v127, local_40, 259);
        v106 = v1->f0x9a0_32;
        v127 = *(ptr_u *)(*(uint64_u *)(g_14876e3a0 + (v106 << 3)) + 8);
    }
    v128 = *(uint16_u *)&g_14876ea56;
    if (v128 != 0) {
        v129 = v127->f0x28_64;
        v130 = (uint32_t)v128 >> 2;
        v131 = (uint64_t)v2 + (v130 << 3) + 64;
        if (*(uint64_u *)v131 != v129) {
            *(uint64_u *)v131 = v129;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v128 & 3));
            sub_144d9dcb0(v2, v128, 0);
            *(uint16_u *)((void *)v2 + (v130 << 1) + 0x6200) = 0;
            v106 = v1->f0x9a0_32;
        }
    }
    if ((uint32_t)v106 == 0) {
        if ((uint8_t)sub_144f942d0() != 0) {
            v132 = *(uint16_u *)&g_14876ea2a;
            if (v132 == 0) {
                v106 = 0;
                goto L_b197;
            }
            v133 = (uint32_t)v132 >> 2;
            v134 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)g_14876e310 + 8) + 40);
            if (*(uint64_u *)((void *)v2 + (v133 << 3) + 64) != v134) {
                v135 = v132;
                goto L_b158;
            }
            v106 = 0;
            goto L_b197;
        }
    }
    v136 = *(ptr_u *)(g_14876e210 + ((uint64_t)(uint32_t)v106 << 3));
    v137 = (struct s_1404d6570_87 *)v136->f0x8_64;
    if ((uint16_t)(v137->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_40[4] = v136->f0x1c_16;
        *(uint32_u *)local_40 = v136->f0x18_32;
        v2->f0x121a4_8 = 1;
        sub_144dbce00(v2, 0, v137, local_40, 259);
        v106 = v1->f0x9a0_32;
        v137 = *(ptr_u *)(*(uint64_u *)(g_14876e210 + (v106 << 3)) + 8);
    }
    v138 = *(uint16_u *)&g_14876ea2a;
    if (v138 != 0) {
        v134 = v137->f0x28_64;
        v133 = (uint32_t)v138 >> 2;
        if (*(uint64_u *)((void *)v2 + (v133 << 3) + 64) == v134) goto L_b159;
        v135 = v138;
    L_b158:
        *(uint64_u *)((void *)v2 + (v133 << 3) + 64) = v134;
        v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v135 & 3));
        sub_144d9dcb0(v2, v135, 0);
        *(uint16_u *)((void *)v2 + (v133 << 1) + 0x6200) = 0;
        v106 = v1->f0x9a0_32;
    }
L_b159:
    if ((uint32_t)v106 == 2) {
        v139 = *(ptr_u *)(sub_1425cf810(0) + 8);
        v140 = *(uint16_u *)&g_14876ea4e;
        if (v139 == NULL) {
            v141 = 0;
        } else {
            v141 = v139->f0x28_64;
        }
        if (v140 != 0) {
            v142 = (uint32_t)v140 >> 2;
            v143 = (uint64_t)v2 + (v142 << 3) + 64;
            if (*(uint64_u *)v143 != v141) {
                *(uint64_u *)v143 = v141;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v140 & 3));
                sub_144d9dcb0(v2, v140, 0);
                *(uint16_u *)((void *)v2 + (v142 << 1) + 0x6200) = 0;
            }
        }
        v144 = (struct s_1404d6570_91 *)sub_1425cf810(1);
        if (v144 != NULL) {
            v145 = (struct s_1404d6570_92 *)v144->f0x8_64;
            if ((uint16_t)((uint32_t)v145->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_40[4] = v144->f0x1c_16;
                *(uint32_u *)local_40 = v144->f0x18_32;
                v2->f0x121a4_8 = 1;
                sub_144dbce00(v2, 0, v145, local_40, 259);
            }
        }
        v146 = *(ptr_u *)(sub_1425cf810(1) + 8);
        v147 = *(uint16_u *)&g_14876ea4c;
        if (v146 == NULL) {
            v148 = 0;
        } else {
            v148 = v146->f0x28_64;
        }
        if (v147 != 0) {
            v149 = (uint32_t)v147 >> 2;
            v150 = (uint64_t)v2 + (v149 << 3) + 64;
            if (*(uint64_u *)v150 != v148) {
                *(uint64_u *)v150 = v148;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v147 & 3));
                sub_144d9dcb0(v2, v147, 0);
                *(uint16_u *)((void *)v2 + (v149 << 1) + 0x6200) = 0;
            }
        }
        v151 = (struct s_1404d6570_95 *)sub_14525c1b0();
        v152 = *(uint16_u *)&g_14876ea48;
        if (v151 == NULL) {
            v153 = 0;
        } else {
            v153 = v151->f0x28_64;
        }
        if (v152 != 0) {
            v154 = (uint32_t)v152 >> 2;
            v155 = (uint64_t)v2 + (v154 << 3) + 64;
            if (*(uint64_u *)v155 != v153) {
                *(uint64_u *)v155 = v153;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v152 & 3));
                sub_144d9dcb0(v2, v152, 0);
                *(uint16_u *)((void *)v2 + (v154 << 1) + 0x6200) = 0;
            }
        }
        v106 = v1->f0x9a0_32;
    }
    if ((uint32_t)v106 != 0) {
        v156 = (uint32_t)v106 == 1;
        if (v156) {
            v157 = 20;
        } else {
            if ((uint32_t)v106 == 2) {
                if (*(uint8_t *)&g_146b4df58 == 0) {
                    v157 = 22;
                    goto L_b203;
                }
                if (*(uint8_t *)&g_146b4df59 == 0) {
                    v157 = 15;
                    goto L_b203;
                }
                v158 = *(uint16_u *)&g_14876ea60;
                if (v158 != 0) {
                    v159 = (uint32_t)v158 >> 2;
                    v160 = *(uint64_u *)(*(uint64_u *)&g_14876e650 + 40);
                    v161 = (uint64_t)v2 + (v159 << 3) + 64;
                    if (*(uint64_u *)v161 != v160) {
                        *(uint64_u *)v161 = v160;
                        v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v158 & 3));
                        sub_144d9dcb0(v2, v158, 0);
                        *(uint16_u *)((void *)v2 + (v159 << 1) + 0x6200) = 0;
                    }
                }
                v162 = *(ptr_u *)&g_14876e9d0;
                v163 = v162->f0xc70_64 + (uint64_t)((*(uint32_u *)(v162->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14876e9d9 << 2)) >> 15) & 0x1ff) * 24;
                v2->f0x12298_64 = v163 + 408;
                v164 = *(ptr_u *)(v162->f0xc60_64 + ((uint64_t)*(uint8_t *)(v163 + 413) << 3));
                v165 = (struct s_1404d6570_39 *)v2->f0x10_64;
                if (v165 != v164) {
                    if (v164 == NULL || v165 == NULL) {
                        v166 = 0x700002f0ff;
                    } else {
                        v167 = (void *)v165->f0xe8_64;
                        if (v167 == NULL) {
                            v168 = 4113;
                        } else {
                            v169 = (void *)v164->f0xe8_64;
                            if (v169 == NULL) {
                                v168 = 4113;
                            } else if (*(uint64_u *)v167 != *(uint64_u *)v169) {
                                v168 = 4113;
                            } else if (v164->f0x108_8 != v165->f0x108_8) {
                                v168 = 4113;
                            } else {
                                v168 = 0;
                            }
                        }
                        v170 = (void *)v165->f0xf0_64;
                        if (v170 == NULL) {
                            v168 = v168 | 0x2022;
                        } else {
                            v171 = (void *)v164->f0xf0_64;
                            if (v171 == NULL) {
                                v168 = v168 | 0x2022;
                            } else if (*(uint64_u *)v170 != *(uint64_u *)v171) {
                                v168 = v168 | 0x2022;
                            } else if (v164->f0x109_8 != v165->f0x109_8) {
                                v168 = v168 | 0x2022;
                            }
                        }
                        v172 = (void *)v165->f0xf8_64;
                        if (v172 == NULL) {
                            v168 = v168 | 0x4044;
                        } else {
                            v173 = (void *)v164->f0xf8_64;
                            if (v173 == NULL) {
                                v168 = v168 | 0x4044;
                            } else if (*(uint64_u *)v172 != *(uint64_u *)v173) {
                                v168 = v168 | 0x4044;
                            } else if (v164->f0x10a_8 != v165->f0x10a_8) {
                                v168 = v168 | 0x4044;
                            }
                        }
                        v174 = (void *)v165->f0x100_64;
                        if (v174 == NULL) {
                            v175 = v168 | 0x8088;
                            v166 = v175 | 0x20000;
                        } else {
                            v176 = (void *)v164->f0x100_64;
                            if (v176 == NULL) {
                                v168 = v168 | 0x8088;
                            } else if (*(uint64_u *)v174 != *(uint64_u *)v176) {
                                v168 = v168 | 0x8088;
                            } else if (v164->f0x10b_8 != v165->f0x10b_8) {
                                v168 = v168 | 0x8088;
                            }
                            v166 = v168 | 0x20000;
                        }
                    }
                    v2->f0x10_64 = (uint64_t)v164;
                    v2->f0x20_64 = v2->f0x20_64 | v166;
                }
                v177 = v1->f0x9a0_32;
                *(uint32_u *)local_40 = v177;
                sub_144e89080(v2, local_40, 1, 0);
                v178 = *(ptr_u *)(g_14876e6c0 + ((uint64_t)v177 << 3));
                v2->f0x121a4_8 = 1;
                sub_14248ca90(v2, v178, 64);
                if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) != 0) {
                    return ((uint64_t (*)(FD_ANYARGS))sub_14249d1a0)(v2, (uint32_t)v3);
                }
                if ((uint8_t)sub_144e88f60(v2) == 0) {
                    return ((uint64_t (*)(FD_ANYARGS))sub_14249d1a0)(v2, (uint32_t)v3);
                }
                v179 = (void *)v2->f0x12198_64;
                for (;;) {
                    if ((*(uint32_u *)v179 & 0xe000000) == 0x2000000) {
                        sub_140056cb0(v2, __noarg, __noarg);
                        return ((uint64_t (*)(FD_ANYARGS))sub_14249d1a0)(v2, (uint32_t)v3);
                    }
                    sub_140037a50(v179, 0, 1);
                }
            }
            v157 = 0xffffffff;
        }
        if (*(uint8_t *)&g_146b4df58 == 0) goto L_b203;
        v157 = v156 ? 14 : v157;
        goto L_b203;
    }
L_b197:
    v180 = *(uint8_t *)&g_146b4df28;
    v181 = *(uint8_t *)&g_146b4df58;
    if ((v181 & v180) != 1) {
        v157 = v181 == 0 ? (uint32_t)v180 | 0xa : 12;
    } else {
        v157 = (uint64_t)*(uint8_t *)&g_146b4df5a * 3 + 13;
    }
L_b203:
    v182 = *(ptr_u *)&g_14876e9d0;
    v183 = v182->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v182->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14876e9d9 << 2)) >> 15) & 0x1ff) + v157) * 24;
    v2->f0x12298_64 = v183;
    v184 = *(ptr_u *)(v182->f0xc60_64 + ((uint64_t)*(uint8_t *)(v183 + 5) << 3));
    v185 = (struct s_1404d6570_39 *)v2->f0x10_64;
    if (v185 != v184) {
        if (v184 == NULL || v185 == NULL) {
            v186 = 0x700002f0ff;
        } else {
            v187 = (void *)v185->f0xe8_64;
            if (v187 == NULL) {
                v188 = 4113;
            } else {
                v189 = (void *)v184->f0xe8_64;
                if (v189 == NULL) {
                    v188 = 4113;
                } else if (*(uint64_u *)v187 != *(uint64_u *)v189) {
                    v188 = 4113;
                } else if (v184->f0x108_8 != v185->f0x108_8) {
                    v188 = 4113;
                } else {
                    v188 = 0;
                }
            }
            v190 = (void *)v185->f0xf0_64;
            if (v190 == NULL) {
                v188 = v188 | 0x2022;
            } else {
                v191 = (void *)v184->f0xf0_64;
                if (v191 == NULL) {
                    v188 = v188 | 0x2022;
                } else if (*(uint64_u *)v190 != *(uint64_u *)v191) {
                    v188 = v188 | 0x2022;
                } else if (v184->f0x109_8 != v185->f0x109_8) {
                    v188 = v188 | 0x2022;
                }
            }
            v192 = (void *)v185->f0xf8_64;
            if (v192 == NULL) {
                v188 = v188 | 0x4044;
            } else {
                v193 = (void *)v184->f0xf8_64;
                if (v193 == NULL) {
                    v188 = v188 | 0x4044;
                } else if (*(uint64_u *)v192 != *(uint64_u *)v193) {
                    v188 = v188 | 0x4044;
                } else if (v184->f0x10a_8 != v185->f0x10a_8) {
                    v188 = v188 | 0x4044;
                }
            }
            v194 = (void *)v185->f0x100_64;
            if (v194 == NULL) {
                v195 = v188 | 0x8088;
                v186 = v195 | 0x20000;
            } else {
                v196 = (void *)v184->f0x100_64;
                if (v196 == NULL) {
                    v188 = v188 | 0x8088;
                } else if (*(uint64_u *)v194 != *(uint64_u *)v196) {
                    v188 = v188 | 0x8088;
                } else if (v184->f0x10b_8 != v185->f0x10b_8) {
                    v188 = v188 | 0x8088;
                }
                v186 = v188 | 0x20000;
            }
        }
        v2->f0x10_64 = (uint64_t)v184;
        v2->f0x20_64 = v2->f0x20_64 | v186;
    }
    *(uint32_u *)local_40 = v106;
    sub_144e89080(v2, local_40, 1, 0);
    v197 = *(ptr_u *)(g_14876e6c0 + ((uint64_t)(uint32_t)v106 << 3));
    v2->f0x121a4_8 = 1;
    sub_14248ca90(v2, v197, 0);
    if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) != 0) {
        return ((uint64_t (*)(FD_ANYARGS))sub_14249d1a0)(v2, (uint32_t)v3);
    }
    if ((uint8_t)sub_144e88f60(v2) == 0) {
        return ((uint64_t (*)(FD_ANYARGS))sub_14249d1a0)(v2, (uint32_t)v3);
    }
    v198 = (void *)v2->f0x12198_64;
    for (;;) {
        if ((*(uint32_u *)v198 & 0xe000000) == 0x2000000) {
            sub_140056cb0(v2, __noarg, __noarg);
            return ((uint64_t (*)(FD_ANYARGS))sub_14249d1a0)(v2, (uint32_t)v3);
        }
        sub_140037a50(v198, 0, 1);
    }
}
