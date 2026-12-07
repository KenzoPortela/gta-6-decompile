#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14104bc70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/peds/peds_140250010.h"
#include "americas/src/sub_story/game/audio/audio_14076ad10.h"
#include "americas/src/sub_story/game/system/system_1408cec70.h"
#include "americas/src/sub_story/game/control/control_140bb83a0.h"
#include "americas/src/sub_story/game/peds/peds_140ca4970.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5900.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd5b0.h"
#include "americas/src/sub_story/game/stats/stats_140dc3f60.h"
#include "americas/src/sub_story/game/scene/scene_140ecece0.h"
#include "americas/src/sub_story/game/audio/audio_1413acce0.h"
#include "americas/src/sub_story/game/animation/animation_141fa18e0.h"
#include "americas/src/sub_story/game/peds/peds_1439a96c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f308b0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffea40.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/renderer/renderer_145461e90.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1456faca0.h"
#include "americas/src/sub_story/game/system/system_145ba6e30.h"

int8_t sub_14104bc70(struct s_14104bc70_0 *a1, struct s_14104bc70_1 *a2)
{
    uint64_t rbp;
    uint32_t v1, v7, v17, v19, v20, v25, v26, v27;
    struct s_14104bc70_33 *v2;
    uint8_t v3, v6, v8, v12, v21, v22, v31;
    struct s_14104bc70_34 *v4;
    uint64_t v5, v9, v11, v16, v30;
    void *v10, *v29;
    struct s_140ca4970_0 *v13;
    struct s_14104bc70_35 *v14;
    struct s_14104bc70_36 *v15;
    int32_t v18;
    struct s_14104bc70_37 *v23;
    struct class_1462b03e0 *v24;
    struct s_14104bc70_40 *v28;
    uint8_t local_f8[24];
    uint32_t local_e0;

    v1 = a1->f0x9c_32;
    v2 = (struct s_14104bc70_33 *)sub_144e59150(v1);
    v3 = v2->f0x158_8;
    if ((v3 & 1) == 0) {
        v4 = (struct s_14104bc70_34 *)sub_140bb8540(v1);
        v4->f0x158_8 = v4->f0x158_8 | 1;
        v5 = v4->f0x80_64;
        if (a1->f0xc2_16 != a1->f0xc0_16) {
            sub_145ba6e30(((struct s_140a7e7e0_0 *)(*(uint64_u *)&g_1499aad30)), a1, a2);
        }
        sub_140bb83a0(a1);
        v6 = a2->f0x60_8;
        v7 = (rbp & 0xffffffffffffff00) | v6;
        v8 = a2->f0x6f_8;
        *(uint16_u *)local_f8 = a2->f0x0_16;
        *(uint64_u *)&local_f8[4] = 0xffffffff00000000;
        *(uint16_u *)&local_f8[13] = 1;
        *(uint8_t *)&local_f8[16] = 0;
        *(uint8_t *)&local_f8[17] = v6;
        *(uint8_t *)&local_f8[19] = v8;
        *(uint32_u *)&local_f8[20] = 0x3fffff;
        *(uint8_t *)&local_f8[15] = a2->f0x74_32 != 0;
        *(uint8_t *)&local_f8[12] = a2->f0x164_32 != 0x1ffff;
        v9 = sub_14076ad10(((struct s_14076ad10_0 *)(a2)));
        v10 = (void *)(*(uint64_u *)&g_14ab56e30 + 5440);
        *(uint8_t *)&local_f8[18] = v9;
        ((int32_t (*)(FD_ANYARGS))sub_140ecece0)(v10, local_f8,   &v11);
        if (v5 != 0) {
            v12 = a2->f0x9_8;
            if (((((v12 & 2) == 0) | v12) & 1) == 0) {
                v13 = ((struct s_1400b6b80_33 *)(*(ptr_u *)&g_14ab56e38));
                if ((((void *)v13 == a1) | (v13 == NULL)) == 0) {
                    sub_140ca4970(v13, 0);
                }
                ((void (*)(FD_ANYARGS))sub_1456fad00)(a1,   &v11);
            } else {
                v11 = (v11 & 0xffffffffffffff00) | v12;
            }
        }
        if ((a2->f0x9_8 & 1) == 0) {
            v14 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
            v15 = ((struct s_14104bc70_36 *)(*(ptr_u *)&g_14a9b3db0));
            v11 = ((uint64_t)a1 - v14->f0x0_64) / v14->f0x8_32;
            v16 = v15->f0x8c8_64 + ((uint64_t)(((uint32_t)v11 >> 5) & 0x7ff) << 2);
            if (!((*(uint32_u *)v16 >> ((uint32_t)v11 & 0x1f)) & 1)) {
                v17 = atomic_add32((uint64_t)&v15->f0x8d8_32, 1);
                v18 = v17 + 1;
                if (v18 > (int32_t)v15->f0x8dc_32) {
                    v19 = atomic_add32((uint64_t)&v15->f0x8d8_32, 0xffffffff);
                } else {
                    v20 = atomic_or32(v16, (uint32_t)1 << ((uint8_t)v11 & 0x1f));
                    ((void (*)(FD_ANYARGS))sub_144e98dd0)(((char *)((void *)v15)) + 2232, (uint32_t)v11, 0, __noarg,   &v11);
                }
            }
        }
        v21 = a2->f0x73_8;
        v22 = a1->f0x94_8 & 0x3f;
        a1->f0x90_8 = ((v11 & 0xffffffffffffff00) | v21) - 1;
        a1->f0x94_8 = v21 != 0 ? (uint32_t)v22 : (uint32_t)(v22 | 0x80);
        if (v5 == 0) {
            v23 = (struct s_14104bc70_37 *)sub_144ed8740(a1->f0x9c_32);
            if (v23 == NULL) {
                sub_145461e90(a1, 1, 0);
            } else if ((uint8_t)sub_144ffea40(v23->f0x54_32) == 0) {
                sub_145461e90(a1, 1, 0);
            }
            ((struct class_1462296e0 *)((struct class_1462296e0 *)&local_e0))->ctor(a1);
            v24 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            v24->vt->vf1(v24, &local_e0, 0);
            ((struct class_146209880 *)((struct class_146209880 *)&local_e0))->dtor();
        }
        v25 = a2->f0x4_32;
        if (v25 != 0) {
            ((struct class_1462f7170 *)((struct class_1462f7170 *)a1))->vf98(v25);
        }
        sub_1439a96c0(((struct s_140120140_32 *)(v4)));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v4->f0x159_8 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240) != 0;
        *(uint128_t *)(((char *)((void *)v4)) + 384) = *(uint128_t *)(((char *)((void *)a2)) + 64);
        if (a2->f0x61_8 == 1 && a1->f0xc0_16 != 3) {
            sub_1413acce0(a1, a2->f0x6d_8);
        }
        v26 = a2->f0x154_32;
        if (v26 != 0) {
            sub_1454bfed0(&local_e0, v26);
            v27 = local_e0;
            if (v27 != 0) {
                v28 = (struct s_14104bc70_40 *)sub_144f61f30(v27);
                if (v28 != NULL && v28->f0x344_8 != 7) {
                    if (*(uint64_u *)(((char *)(sub_144f61f30(v27))) + 888) != 0) {
                        if (a2->f0x158_8 == 1) {
                            v29 = *(ptr_u *)(((char *)(sub_144f61f30(v27))) + 888);
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v29, 29))(v29)   == 0) goto L_b29;
                        }
                        v30 = *(uint64_u *)(((char *)(sub_144f61f30(v27))) + 888);
                        sub_140cb5900(a1, (__clobbered_rdx & 0xffffffffffffff00) | a2->f0x158_8, v7, 0, v30, 0);
                    }
                }
            }
        }
    L_b29:
        sub_143f30c20(((struct s_143f309e0_0 *)(*(uint64_u *)&g_1499aad30)), a1);
        v4->f0x158_8 = v4->f0x158_8 | 2;
        v31 = 1;
    } else {
        v31 = (v3 & 2) >> 1;
    }
    return v31;
}
