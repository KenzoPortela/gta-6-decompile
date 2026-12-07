#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1418cff50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/script/script_1400c69e0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/audio/audio_1407a9650.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89510.h"
#include "americas/src/sub_story/game/system/system_14193b390.h"
#include "americas/src/sub_story/game/network/network_141967a40.h"
#include "americas/src/sub_story/game/system/system_141967ab0.h"
#include "americas/src/sub_story/game/physics/physics_1420ad400.h"
#include "americas/src/sub_story/game/peds/peds_1440b0530.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/text/text_144fc04a0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/streaming/streaming_145000130.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1418cff50(struct s_1418d0340_1 *a1, struct s_1418cff50_1 *a2)
{
    uint64_t v1, v2, v4, v14, v15;
    struct s_1418cff50_33 *v3;
    uint32_t v5, v9, v10, v11, v12;
    uint8_t v6, v7, v8;
    struct s_1418cff50_36 *v13;
    uint8_t local_89;
    uint8_t local_88[38];
    uint8_t local_58[38];

    v1 = a2->f0x8_64;
    v2 = a2->f0x10_64;
    *(uint64_u *)local_88 = v1;
    *(uint64_u *)&local_88[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_1418cff50_33 *)sub_140350170(local_88);
    if (v3 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v4 == 0) {
        local_89 = 0;
    }
    sub_1418d0150(local_88, v3, &local_89);
    v5 = a2->f0x24_32;
    *(uint32_u *)&local_88[28] = v5;
    *(uint8_t *)&local_88[37] = (a2->f0x1c_8 & 0x3f) | 0x40;
    v6 = a2->f0x18_8;
    if (v6 == 0) {
        if (a1 != NULL) {
            sub_1440b0d00(&local_89, a1, v3);
            v7 = local_89;
            *(uint8_t *)&local_88[36] = v7;
        }
    } else {
        v8 = v6;
        *(uint8_t *)&local_88[36] = v8;
    }
    v9 = a2->f0x28_32;
    if (v9 != 0) {
        *(uint32_u *)&local_88[32] = v9;
    }
    v10 = a2->f0x30_32;
    if (v10 != 0) {
        *(uint32_u *)&local_88[20] = v10 * 60;
    }
    v11 = a2->f0x20_32;
    if (v11 != 0) {
        v12 = v11;
        *(uint32_u *)&local_88[24] = v12;
    } else if (v3->f0x30_8 == 3) {
        v13 = (struct s_1418cff50_36 *)sub_144e23c00(v3->f0x9c_32);
        if (v13 != NULL) {
            v14 = sub_140c89640(v13->f0x48_32);
            *(uint32_u *)&local_88[24] = v14;
        }
    }
    *(uint32_u *)&local_58[16] = 0x1ffff;
    *(uint32_u *)&local_58[32] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = *(uint64_u *)v4;
    if (v15 == 0) {
        *(uint8_t *)&local_58[36] = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = *(uint64_u *)v4;
    }
    if (v15 == 0) {
        *(uint8_t *)&local_58[37] = 0;
    }
    sub_14193b390(local_58, local_88);
    sub_1418d0340(local_58, a1);
    return;
}

struct s_1418d0150_0 *sub_1418d0150(struct s_1418d0150_0 *a1, struct s_1418d0150_1 *a2, void *a3)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_1418d0150_33 *v3;
    uint64_t v5, v6;
    uint32_t local_2c;
    uint128_t local_28;

    if (a2 == NULL) {
        *(uint128_t *)a1 = 0;
        v1 = 0x1ffff;
    } else {
        local_28 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_28, a1);
        a1->f0x10_32 = 0x1ffff;
        v2 = a2->f0x30_8;
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x10_32 = v1;
    a1->f0x1c_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v6 = *(uint64_u *)v5;
    if (v6 == 0) {
        a1->f0x24_8 = 0;
    }
    a1->f0x24_8 = *(uint8_t *)a3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(uint64_u *)v5;
    }
    if (v6 == 0) {
        a1->f0x25_8 = 0;
    }
    a1->f0x26_8 = 0;
    sub_1418d02b0(&local_2c, a2);
    a1->f0x20_32 = local_2c;
    a1->f0x18_32 = (uint32_t)sub_1418d02f0(a2);
    a1->f0x14_32 = (uint32_t)sub_145351dc0(&g_14ab5cdc0, 1970);
    return a1;
}

uint64_t sub_1418d02b0(void *a1, struct s_1418d02b0_1 *a2)
{
    struct s_1418d02b0_32 *rax;

    if (a2 != NULL) {
        rax = (struct s_1418d02b0_32 *)sub_144fc04a0(a2->f0x9c_32);
        if (rax != NULL) {
            return ((uint64_t (*)(FD_ANYARGS))sub_140019da0)(rax->f0x14_32, a1);
        }
    }
    *(uint32_u *)a1 = 0;
    return   (uint64_t)rax;
}

int32_t sub_1418d02f0(struct s_1418d02f0_0 *a1)
{
    struct s_1418d02f0_32 *v1;
    uint32_t v2;

    if (a1 != NULL && a1->f0x30_8 == 3) {
        v1 = (struct s_1418d02f0_32 *)sub_144e23c00(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = v1->f0x48_32;
            if ((uint8_t)sub_144e23d10(v2) != 0) {
                return sub_140c89640(v2);
            }
        }
    }
    return 0;
}

void sub_1418d0340(struct s_1418d0340_0 *a1, struct s_1418d0340_1 *a2)
{
    uint32_t v1, v4, v5, v14, v17, v19, v24, v28, v29;
    uint64_t v2, v12, v21, v31, v32;
    struct s_1418d0340_33 *v3;
    void *v6, *v8, *v22;
    uint8_t v7, v13, v15;
    bool v9;
    struct s_1418d0340_36 *v10;
    struct s_1418d0340_37 *v11;
    struct s_1418d0340_35 *v16;
    struct s_140651480_0 *v18;
    struct s_1418d0340_40 *v20;
    struct s_1440b05b0_0 *v23;
    struct s_1440b05b0_1 *v25, *v27;
    struct s_1418d0340_39 *v26;
    struct s_1418d0340_43 *v30;
    struct s_1407a9710_0 *v33;
    uint32_t local_a0;
    uint8_t local_9c[2];
    uint8_t local_98[38];
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = a1->f0x10_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        a1->f0x10_32 = 0x1ffff;
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        a1->f0x10_32 = 0x1ffff;
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        a1->f0x10_32 = 0x1ffff;
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        a1->f0x10_32 = 0x1ffff;
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        a1->f0x10_32 = 0x1ffff;
        return;
    }
    v7 = a1->f0x25_8;
    if (v7 != 0) {
        v8 = v6 + (uint32_t)v2 * v3->f0x8_32;
        v9 = a2 == NULL;
        if (v9) {
            v10 = (struct s_1418d0340_36 *)sub_144fc0920(*(uint32_u *)(v8 + 156));
            if (v10 != NULL) {
                v11 = (struct s_1418d0340_37 *)sub_144fc0990(v10->f0x24_32, v10->f0x28_64, v7);
                if (v11 != NULL) {
                    v12 = sub_141967a40(v11->f0x9c_32);
                    if (v12 != 0) {
                        *(uint64_u *)local_68 = v12;
                        *(ptr_u *)local_98 = local_68;
                        *(ptr_u *)&local_98[8] = (void *)sub_1440b0530;
                        *(ptr_u *)&local_68[8] = v8;
                        *(ptr_u *)&local_98[16] = (void *)sub_1408d04c0;
                        *(ptr_u *)&local_98[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, local_98);
                    }
                }
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v13 = a1->f0x25_8;
        if (v9) {
            v14 = 0x1ffff;
        } else {
            v15 = a2->f0x30_8;
            v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v15 << 3));
            v17 = (uint32_t)(((uint64_t)a2 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
            v14 = (((uint32_t)v15 & 0x1f) << 17) | v17 | ((*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) << 5) & 0xffc00000);
        }
        local_a0 = v14;
        v18 = *(ptr_u *)&g_14ab56e30;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint8_t *)local_9c = v13;
        *(uint8_t *)&local_9c[1] = 1;
        v19 = *(uint32_u *)(v8 + 156);
        if ((uint8_t)sub_145000130(v19) == 0) {
            v20 = (struct s_1418d0340_40 *)sub_140651480(v18, v8, 30, 0, 1, 5);
            if (v20 != NULL) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v21 = v20->f0x70_64;
                v22 = (void *)(((uint64_t)v20 + 31) & 0xfffffffffffffff0);
                if (v21 != 0) {
                    ((fn_t)v21)(v22);
                }
                if (v22 != NULL) {
                    *(uint32_u *)v22 = v14;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    *(uint8_t *)(v22 + 4) = v13;
                    *(uint8_t *)(v22 + 5) = 1;
                    *(ptr_u *)(v22 + 8) = v8;
                }
                v20->f0x60_64 = (uint64_t)sub_1440b0870;
                v20->f0x68_64 = (uint64_t)sub_1440b0920;
                v20->f0x70_64 = (uint64_t)sub_140004380;
            }
        } else {
            v23 = (struct s_1440b05b0_0 *)sub_141967a40(v19);
            v24 = v14 & 0x1ffff;
            if (v24 == 0x1ffff) {
                v25 = NULL;
                sub_1440b05b0(v23, v25, local_9c, 1);
            } else {
                v26 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3));
                if (v26 == NULL) {
                    v27 = NULL;
                } else {
                    v28 = v26->f0x30_32;
                    v29 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v24 << 2));
                    v27 = (struct s_1440b05b0_1 *)((((v14 >> 22) ^ ((v29 >> 17) & 0x3ff)) | ((v29 & v28) ^ v28)) == 0 ? v24 * v26->f0x8_32 + v26->f0x0_64 : 0);
                }
                sub_1440b05b0(v23, v27, local_9c, 1);
            }
        }
    }
    if (a2 == NULL) {
        a1->f0x10_32 = 0x1ffff;
        return;
    }
    v30 = (struct s_1418d0340_43 *)sub_141967a40(a2->f0x9c_32);
    if (v30 == NULL) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a2, a2->f0xc0_16, 30, 1, 1, 1, 1, 5);
        v30 = (struct s_1418d0340_43 *)sub_141967a40(a2->f0x9c_32);
        if (v30 == NULL) {
            a1->f0x10_32 = 0x1ffff;
            return;
        }
    }
    *(uint32_u *)&local_98[16] = 0x1ffff;
    *(uint32_u *)&local_98[32] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v31 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v32 = *(uint64_u *)v31;
    if (v32 == 0) {
        *(uint8_t *)&local_98[36] = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v32 = *(uint64_u *)v31;
    }
    if (v32 == 0) {
        *(uint8_t *)&local_98[37] = 0;
    }
    sub_14193b390(local_98, a1);
    local_58 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_58, local_98);
    sub_141967ab0(v30, local_98);
    if (a2->f0x30_8 == 3) {
        v33 = (struct s_1407a9710_0 *)sub_144e59150(a2->f0x9c_32);
        if (v33 != NULL) {
            sub_1440b1200(v30->f0x14_32, v30->f0x18_64, local_68);
            sub_1407a9710(v33, 0x4000, *(uint32_u *)local_68 != 0);
        }
    }
    a1->f0x10_32 = 0x1ffff;
    return;
}
