#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419167b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b9be50.h"
#include "americas/src/sub_story/game/streaming/streaming_140c70250.h"
#include "americas/src/sub_story/game/audio/audio_1411d4910.h"
#include "americas/src/sub_story/game/network/network_1412e0f50.h"
#include "americas/src/sub_story/game/peds/peds_14143aaf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416b6b50.h"
#include "americas/src/sub_story/game/network/network_1416e0640.h"
#include "americas/src/sub_story/game/vfx/vfx_141f834c0.h"
#include "americas/src/sub_story/game/scene/scene_141fe6f10.h"
#include "americas/src/sub_story/game/peds/peds_14206a180.h"
#include "americas/src/sub_story/game/scene/scene_142524630.h"
#include "americas/src/sub_story/game/audio/audio_144ef3230.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1419167b0(uint64_t a1, struct s_1419167b0_1 *a2, uint64_t a3, uint8_t a4)
{
    uint64_t v1;

    v1 = a2->f0x8_64;
    if (v1 != 0) {
        sub_1419167e0(a1, a2, v1, a3, a4);
    }
    return;
}

void sub_1419167e0(void *a1, struct s_1419167e0_1 *a2, struct s_1419167e0_2 *a3, void *a4, uint8_t a5)
{
    struct s_1419167e0_2 *v1, *v23;
    uint32_t v2, v3, v5, v6, v8, v13, v15, v16, v20, v21, v24, v27, v28, v41, v42, v45, v46, v47;
    bool v4;
    struct s_1419167e0_34 *v7;
    struct s_1419167e0_37 *v9;
    struct s_1419167e0_33 *v10;
    uint8_t v11, v35;
    struct s_1419167e0_40 *v12;
    struct s_1419167e0_39 *v14;
    void *v17;
    struct s_1419167e0_38 *v18, *v29, *v32;
    struct s_1419167e0_41 *v19;
    uint64_t v22, v25, v31, v33, v34, v37, v38, v39, v40, v43;
    struct s_1419167e0_43 *v26;
    struct s_1419167e0_44 *v30;
    struct s_1419167e0_45 *v36;
    struct s_1419167e0_48 *v44;
    struct s_1419167e0_54 *v48;
    struct s_1419167e0_55 *v49;
    uint32_t local_10c;
    uint8_t local_108[44];
    uint32_t local_cc;
    uint8_t local_c8[44];
    uint8_t local_98[16];
    uint8_t local_88[20];
    uint8_t local_70[48];

    v1 = (struct s_1419167e0_2 *)a2->f0x0_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x30_32;
    }
    v3 = a2->f0x10_32;
    v4 = v2 == v3;
    if (((v3 == 0) | (((uint64_t)v1 == a2->f0x8_64) & v4)) != 0) {
        return;
    }
    a2->f0x0_64 = (uint64_t)a3;
    v5 = a2->f0x20_32;
    sub_140b9be50(a4 + 5136, v5);
    sub_1411d4910(a4, v5, a3);
    if (v4) {
        return;
    }
    v6 = a3->f0x18_32;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = *(ptr_u *)&g_14abbe2e8;
    v8 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
    if ((~v8 & v7->f0x30_32) != 0) {
        return;
    }
    if ((v8 & 0x7fe0000) != (v6 & 0xfffe0000) || v7->f0x0_64 == 0) {
        return;
    }
    if (a5 != 0) {
        local_10c = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            local_10c = 0;
        }
        v9 = *(ptr_u *)&g_14abbe2e8;
        sub_142525f60(*(uint64_u *)(*(uint64_u *)a1 + 8), (a3->f0x18_32 & 0x1ffff) * v9->f0x8_32 + v9->f0x0_64, v3, &local_10c);
    }
    v10 = (struct s_1419167e0_33 *)a2->f0x8_64;
    v11 = 1;
    if (v10 == NULL) {
        v12 = NULL;
    } else {
        v13 = v10->f0x18_32;
        if (v13 == 0x1ffff) {
            v12 = NULL;
        } else {
            v14 = *(ptr_u *)&g_14abbe2e8;
            v15 = v13 & 0x1ffff;
            v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
            if ((~v16 & v14->f0x30_32) != 0) {
                v12 = NULL;
            } else if ((v16 & 0x7fe0000) != (v13 & 0xfffe0000)) {
                v12 = NULL;
            } else {
                v17 = (void *)v14->f0x0_64;
                if (v17 == NULL) {
                    v12 = NULL;
                } else {
                    v12 = (struct s_1419167e0_40 *)sub_14523f870(*(uint32_u *)(v17 + v15 * v14->f0x8_32 + 156));
                    if (v12 != NULL) {
                        v18 = *(ptr_u *)a1;
                        if (v5 == 0) {
                            v19 = (struct s_1419167e0_41 *)sub_140830a50(v18->f0x8_64);
                            if ((uint8_t)sub_144ef3230(v19->f0x9c_32) != 0) {
                                v20 = v12->f0x11b4_32;
                                *(ptr_u *)local_c8 = v19;
                                *(ptr_u *)local_108 = local_c8;
                                *(ptr_u *)&local_108[8] = (void *)sub_142526000;
                                *(ptr_u *)&local_108[16] = (void *)sub_1408d04c0;
                                *(ptr_u *)&local_108[24] = (void *)sub_140004380;
                                *(uint32_u *)&local_c8[8] = v20;
                                sub_1402e5b80(4, local_108);
                                v18 = *(ptr_u *)a1;
                            }
                        }
                        v21 = *(uint32_u *)(sub_140830a50(v18->f0x8_64) + 156);
                        v22 = sub_1404dd470(v21);
                        if (v22 != 0 && v5 <= 17 && ((uint32_t)0x3c003 >> (v5 & 0x1f)) & 1) {
                            v23 = (struct s_1419167e0_2 *)a2->f0x0_64;
                            sub_141fe6f10(v22 + 400, v23 != NULL ? (uint64_t)v23 : (uint64_t)&g_14ab6c9c8);
                        }
                        sub_141f834c0(v12, v5);
                        v11 = 0;
                    }
                }
            }
        }
    }
    *(uint32_u *)local_98 = 0;
    *(uint64_u *)&local_98[8] = 0;
    sub_1450e1440(local_88, 0);
    *(uint32_u *)local_98 = 0;
    *(uint128_u *)local_88 = *(uint128_u *)a3;
    *(uint32_u *)&local_88[16] = a3->f0x30_32;
    v24 = a3->f0x18_32;
    if (v24 == 0x1ffff) {
        v25 = 0;
    } else {
        v26 = *(ptr_u *)&g_14abbe2e8;
        v27 = v24 & 0x1ffff;
        v28 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2));
        if ((~v28 & v26->f0x30_32) != 0 || (v28 & 0x7fe0000) != (v24 & 0xfffe0000)) {
            v25 = 0;
        } else {
            v25 = v27 * v26->f0x8_32 + v26->f0x0_64;
        }
    }
    *(uint64_u *)&local_98[8] = v25;
    v29 = *(ptr_u *)a1;
    v30 = (struct s_1419167e0_44 *)v29->f0x188_64;
    *(ptr_u *)&local_108[8] = v30;
    *(ptr_u *)&local_108[16] = (void *)v29 + 392;
    *(uint64_u *)&local_108[24] = 0;
    *(ptr_u *)&local_108[32] = (void *)v29 + 392;
    *(uint8_t *)&local_108[40] = 255;
    v31 = v29->f0x1a0_64;
    *(uint64_u *)local_108 = v31;
    v29->f0x1a0_64 = (uint64_t)local_108;
    if (v30 == NULL) {
        v32 = v29;
    } else {
        for (;;) {
            v33 = v30->f0x0_64;
            v34 = v30->f0x8_64;
            if (v33 == 0) {
                ((fn_t)v34)(local_98);
            } else {
                ((fn_t)v34)(v33, local_98);
            }
            v35 = *(uint8_t *)&local_108[40];
            if ((v35 & 1) == 0) {
                *(uint8_t *)&local_108[40] = v35 | 1;
                v30 = *(ptr_u *)&local_108[8];
            } else {
                v36 = *(ptr_u *)&local_108[8];
                if (v36 == NULL) {
                    v37 = *(uint64_u *)&local_108[16];
                    if (((((uint8_t)v37 & 1) == 0) | (v37 < 2)) != 0) {
                        v30 = NULL;
                    } else {
                        v38 = v37 & 0xfffffffffffffffe;
                        *(uint64_u *)&local_108[16] = v38;
                        v30 = *(ptr_u *)v38;
                        *(ptr_u *)&local_108[8] = v30;
                    }
                } else {
                    v30 = (struct s_1419167e0_44 *)v36->f0x10_64;
                    *(ptr_u *)&local_108[8] = v30;
                }
            }
            if ((uint64_t)v30 == *(uint64_u *)&local_108[24]) break;
        }
        v31 = *(uint64_u *)v29->f0x1a0_64;
        v32 = *(ptr_u *)a1;
    }
    v29->f0x1a0_64 = v31;
    sub_14206a180(v32, local_98);
    if (v5 <= 17 && ((uint32_t)0x3c003 >> (v5 & 0x1f)) & 1) {
        if (v11 == 0) {
            v39 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            sub_142526070(v12->f0x340_64, 1);
            sub_1416e0640(v12, v39);
            sub_140692510(v12, 1);
            sub_1412e17b0(v12);
        }
        sub_14099c020(a1, a3, v5, 1);
    }
    sub_144f3ef00(local_70, sub_140830a50(*(uint64_u *)(*(uint64_u *)a1 + 8)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_cc = 0xfffffffe;
    sub_1405487b0(local_70, local_c8, 0xac227af4, &local_cc, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v40 = *(uint64_u *)&local_c8[16];
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v41 = *(uint32_u *)&local_c8[24];
        } else {
            sub_1455db994();
            v41 = *(uint32_u *)&local_c8[24];
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    } else {
        v40 = *(uint64_u *)&local_c8[16];
        v41 = *(uint32_u *)&local_c8[24];
    }
    v42 = a3->f0x18_32;
    if (v42 == 0x1ffff) {
        v43 = 0;
    } else {
        v44 = *(ptr_u *)&g_14abbe2e8;
        v45 = v42 & 0x1ffff;
        v46 = *(uint32_u *)(v44->f0x28_64 + ((uint64_t)v45 << 2));
        if ((~v46 & v44->f0x30_32) != 0) {
            v43 = 0;
        } else if ((v46 & 0x7fe0000) != (v42 & 0xfffe0000)) {
            v43 = 0;
        } else {
            v43 = v45 * v44->f0x8_32 + v44->f0x0_64;
        }
    }
    v47 = *(uint32_u *)&local_c8[40];
    *(uint128_t *)local_108 = *(uint128_u *)local_c8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v48 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint64_u *)&local_108[16] = v40;
        if (v48->f0x8_8 != 0) {
            *(uint32_u *)&local_108[24] = v41;
        } else {
            sub_1455db994();
            v49 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            *(uint32_u *)&local_108[24] = v41;
            if (v49->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    } else {
        *(uint64_u *)&local_108[16] = v40;
        *(uint32_u *)&local_108[24] = v41;
    }
    *(uint32_u *)&local_108[28] = 32;
    *(uint64_u *)&local_108[32] = v43;
    *(uint32_u *)&local_108[40] = v47;
    if ((uint8_t)sub_140c70250(local_108) != 0) {
        sub_14143aaf0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 952), *(uint64_u *)a1);
    }
    return;
}
