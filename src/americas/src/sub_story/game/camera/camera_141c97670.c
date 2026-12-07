#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141c97670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/camera/camera_1407e0d30.h"
#include "americas/src/sub_story/game/script/script_140888c50.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a00.h"
#include "americas/src/sub_story/game/script/script_1409cb220.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/camera/camera_141c97ae0.h"
#include "americas/src/sub_story/game/camera/camera_141c97b40.h"
#include "americas/src/sub_story/game/camera/camera_141c98200.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/animation/animation_145220ed0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/scene/scene_1452ae3f0.h"
#include "americas/src/sub_story/game/peds/peds_145419180.h"
#include "americas/src/sub_story/game/peds/peds_145992d80.h"
#include "americas/src/sub_story/game/peds/peds_145992d90.h"
#include "americas/src/sub_story/game/peds/peds_145992db0.h"
#include "americas/src/sub_story/game/peds/peds_145992dd0.h"
#include "americas/src/sub_story/game/peds/peds_145992e00.h"

void sub_141c97670(struct s_141c97670_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    struct s_141c976c0_0 *v3;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_141c976c0_0 *)sub_14526e340(local_20);
    }
    sub_141c976c0(v3, a2, a3); return;
}

void sub_141c976c0(struct s_141c976c0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v6, v9, v14, v16, v17;
    struct s_141c976c0_32 *v2;
    struct s_141c976c0_33 *v4;
    struct s_141c976c0_34 *v5;
    uint128_t v7, v11, v25, v28;
    struct s_141c976c0_35 *v8;
    uint64_t v10, v18, v22, v23, v24;
    struct s_141c976c0_36 *v12;
    struct s_141c976c0_37 *v13;
    struct s_141c976c0_40 *v15;
    struct s_141c976c0_38 *v19;
    void *v20, *v26, *v27;
    struct s_141c98200_0 *v21;
    struct s_141c97ac0_0 *v29;
    struct s_141c97ae0_0 *v30;
    uint8_t local_108[8];
    uint8_t local_100;
    uint8_t local_e8[25];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_141c976c0_32 *)sub_144fa1860(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v2->f0xe61_8 = v2->f0xe61_8 | 1;
        v3 = a1->f0x9c_32;
    }
    v4 = (struct s_141c976c0_33 *)sub_144d9f7c0(v3);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_141c976c0_34 *)sub_145033e90(v4);
    v6 = v5->f0x10_32;
    local_98 = *(uint128_t *)v5;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v6, 1,   &v7);
    v8 = (struct s_141c976c0_35 *)sub_144ecfea0(v4);
    v9 = v8->f0x10_32;
    v10 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    local_a8 = *(uint128_t *)v8;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_a8, v9, 1,   &v11);
    v12 = (struct s_141c976c0_36 *)sub_144e63d10(v3);
    v13 = (struct s_141c976c0_37 *)sub_144dd7540(v3);
    if (v13 == NULL || ((uint32_t)v13->f0x10_16 & 0x820) == 0) {
        if ((uint8_t)sub_144ed25d0(v3) != 0) {
            v14 = *(uint32_u *)(sub_144f03110(v3) + 80);
            if (v14 != 0x1ffff) {
                v15 = *(ptr_u *)&g_14abb6918;
                v16 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)(v14 & 0x1ffff) << 2));
                if ((~v16 & v15->f0x30_32) == 0) {
                    v17 = v16 & 0x7fe0000;
                    if (v17 == (v14 & 0xfffe0000)) {
                        if (v15->f0x0_64 != 0) {
                            v18 = v17;
                            v10 = 0;
                            goto L_b7;
                        }
                    }
                }
            }
        }
        v19 = (struct s_141c976c0_38 *)sub_144f12500(v3);
        if (v19 != NULL) {
            v20 = (void *)v19->f0x30_64;
            if (v20 != NULL) {
                v21 = (struct s_141c98200_0 *)sub_144f124c0(v20, 0);
                sub_145992db0(v21);
                sub_145992dd0(v21);
                sub_145992e00(v21);
                sub_145992d80(v21);
                sub_145992d90(v21);
                local_78 = 0;
                local_88 = 0;
                sub_141c98200(v21, 0.0, 0.0, &local_88, &local_78);
                v3 = a1->f0x9c_32;
            }
        }
        sub_1452ae3f0(v3);
        v18 = __clobbered_rdx;
    } else {
        v18 = __clobbered_rdx;
        v10 = 0;
    }
L_b7:
    sub_141c97b40(a1, (v18 & 0xffffffffffffff00) | 1, v10, a2, 1, 1);
    if ((uint8_t)a3 == 0) {
        if ((uint8_t)sub_144f14c70(v4->f0x14_32, 1) != 0) {
            local_100 = 0;
            *(uint32_u *)local_108 = 0;
            v22 = (uint64_t)local_e8;
            v23 = 0x3f000000bf800000;
            v24 = 0x43fb099e;
            v25 = 0;
            goto L_b10;
        }
    } else {
        sub_1409c4a90(v4, (__clobbered_rdx & 0xffffffffffffff00) | 1, 0);
    }
    local_100 = 0;
    *(uint32_u *)local_108 = 0;
    v22 = (uint64_t)local_e8;
    v23 = 0x3f000000bf800000;
    v24 = 0x9072a713;
    v25 = 0;
L_b10:
    *(uint64_u *)(v22 + 8) = 2;
    *(uint64_u *)v22 = v23;
    sub_140e232d0(v4, v24, 0, v25, *(uint64_u *)local_108, local_100, v22);
    v26 = (void *)v4 + 5296;
    sub_1409c7a00(v26, 0.0);
    v27 = (void *)v4 + 5264;
    if ((uint64_t)v4 != 0x14aaf2b08) {
        *(uint64_u *)v27 = *(uint64_u *)&g_14aaf3f98;
        v4->f0x1498_64 = *(uint64_u *)&g_14aaf3fa0;
    }
    v4->f0x14a0_32 = 0;
    v4->f0x1280_32 = 0;
    sub_1406bd840(v4, 8);
    v28 = *(uint64_u *)&g_14aaf3f98;
    local_c8 = *(uint64_u *)&g_14aaf3fa0;
    local_b8 = v28;
    sub_145419180(v26, &local_b8, &local_c8);
    if (v12 != NULL) {
        v12->f0x226_8 = v12->f0x226_8 & 0xfd;
    }
    v29 = (struct s_141c97ac0_0 *)sub_144dd1230(a1->f0x9c_32);
    if (v29 != NULL) {
        sub_141c97ac0(v29);
    }
    v30 = (struct s_141c97ae0_0 *)sub_1409cb820(a1);
    if (v30 != NULL) {
        sub_141c97ae0(v30, 0xffffffff);
    }
    *(uint128_t *)local_e8 = 0;
    *(uint64_u *)&local_e8[16] = 0x3f00000000000000;
    *(uint8_t *)&local_e8[24] = 2;
    sub_144e2d0f0(local_e8, v7);
    sub_144e2c700(v4, local_e8);
    *(uint128_t *)local_e8 = 0;
    *(uint64_u *)&local_e8[16] = 0x3f00000000000000;
    *(uint8_t *)&local_e8[24] = 2;
    sub_144e2d0f0(local_e8, v11);
    sub_1452216f0(v4, local_e8);
    return;
}

void sub_141c97ac0(struct s_141c97ac0_0 *a1)
{
    a1->f0x108_32 = *(uint32_u *)&g_14abbef40 - 0xea60;
    return;
}
