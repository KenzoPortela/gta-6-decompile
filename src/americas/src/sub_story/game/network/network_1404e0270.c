#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1404e0270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_1401a3430.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/stats/stats_14049fe10.h"
#include "americas/src/sub_story/game/network/network_1404dfaa0.h"
#include "americas/src/sub_story/game/camera/camera_141492ce0.h"
#include "americas/src/sub_story/game/stats/stats_1414d5240.h"
#include "americas/src/sub_story/game/script/script_141834870.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffb720.h"
#include "americas/src/sub_story/game/peds/peds_142b4db90.h"
#include "americas/src/sub_story/game/physics/physics_142e253c0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/audio/audio_1451e8820.h"
#include "americas/src/sub_story/game/system/system_1452e8eb0.h"

int32_t sub_1404e0270(struct s_1404e0270_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v15, v17, v18;
    uint16_t v3;
    struct s_1404e0270_32 *v4;
    struct s_1404e0270_33 *v5;
    uint32_t v6, v7, v8, v14, v16, v19, v21, v22, v23;
    int32_t v9;
    int64_t v10;
    struct s_1404e0270_35 *v11;
    struct s_14049fe10_0 *v12;
    struct s_1404e0270_36 *v13;
    struct s_1404e0270_37 *v20;
    uint16_t local_7e;
    uint32_t local_7c;
    uint8_t local_78[32];
    uint8_t local_54[10];
    uint8_t local_48[32];

    a1->f0x80_64 = 0;
    sub_1451e8820((void *)a1 + 136);
    a1->f0x98_64 = 0;
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    v3 = (uint32_t)v2 & 0x7fff;
    if (a1->f0x68_16 != v3) {
        a1->f0x68_16 = v3;
    }
    v4 = (struct s_1404e0270_32 *)a1->f0x30_64;
    if (v4 != NULL) {
        *(uint64_u *)local_78 = 0x3fffff;
        *(uint64_u *)&local_78[16] = a2;
        *(uint64_u *)&local_78[24] = a3;
        *(ptr_u *)&local_78[8] = (void *)a1 + 128;
        v5 = (struct s_1404e0270_33 *)sub_144f855e0(v4->f0x9c_32);
        if ((int32_t)v5->f0x28_32 >= 0) {
            sub_141492ce0(v4, a1->f0x38_32, local_78);
            a1->f0x98_64 = sub_1401a3430(*(uint32_u *)&local_78[4]);
            v6 = *(uint32_u *)local_78;
            if ((~v6 & 0x3fffff) != 0) {
                a1->f0x74_32 = v6;
                v7 = v6;
                goto L_b9;
            }
            v4 = (struct s_1404e0270_32 *)a1->f0x30_64;
        }
        sub_141834870(v4, a1->f0x38_32, 1, local_78);
        a1->f0x98_64 = sub_1401a3430(*(uint32_u *)&local_78[4]);
        v8 = *(uint32_u *)local_78;
        a1->f0x74_32 = v8;
        if ((~v8 & 0x3fffff) == 0) {
            return 0;
        }
        v7 = v8;
    L_b9:
        v9 = v5->f0x24_32;
        if (v9 < 0) {
            v10 = (uint32_t)v9;
            v11 = (struct s_1404e0270_35 *)a1->f0x80_64;
        } else {
            v12 = (struct s_14049fe10_0 *)sub_1418348f0((uint32_t)v9, *(uint32_u *)(*(uint64_u *)(a1->f0x30_64 + 32) + 92), v5->f0x28_32, a1->f0x38_32);
            if (v12 == NULL) {
                v10 = __clobbered_rcx;
                v11 = (struct s_1404e0270_35 *)a1->f0x80_64;
            } else {
                v11 = (struct s_1404e0270_35 *)sub_141ffb720(v12, v7);
                a1->f0x80_64 = (uint64_t)v11;
                v10 = __clobbered_rcx;
            }
        }
        if (v11 == NULL) {
            v13 = (struct s_1404e0270_36 *)a1->f0x98_64;
            if (v13 == NULL) {
                v11 = NULL;
            } else {
                v14 = v13->f0xfc_32;
                if ((int32_t)v14 < 1) {
                    v11 = NULL;
                } else {
                    sub_144e523e0(local_48, a1->f0x68_16);
                    v15 = *(uint64_u *)local_48;
                    v16 = (((uint32_t)(v15 >> 32) + (uint32_t)v15 * 0x5cdcfaa7) & 0x7fffffff) % v14;
                    v17 = sub_1452e8eb0(v14, v13->f0x100_64, v16);
                    if (v17 == 0) {
                        v10 = v14;
                        v11 = NULL;
                    } else {
                        v11 = *(ptr_u *)v17;
                        a1->f0x80_64 = (uint64_t)v11;
                        v10 = v14;
                    }
                }
            }
        }
        if (a1->f0x78_8 == 1) {
            if ((uint8_t)sub_1414d5240(a1, &local_7c, &local_7e) != 0) {
                v18 = a1->f0x30_64;
                if (v18 == 0) {
                    v19 = 0x1ffff;
                } else {
                    v20 = *(ptr_u *)&g_14abbe8c8;
                    v21 = (uint32_t)((v18 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
                    v19 = (*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) & 0xfffe0000) | v21;
                }
                v22 = local_7c;
                *(ptr_u *)local_48 = local_54;
                *(uint32_u *)local_54 = v22;
                *(uint32_u *)&local_54[4] = v19;
                *(uint16_u *)&local_54[8] = local_7e;
                *(ptr_u *)&local_48[8] = (void *)sub_142e27d00;
                *(ptr_u *)&local_48[16] = (void *)sub_142b4e1d0;
                *(ptr_u *)&local_48[24] = (void *)sub_140004380;
                sub_1402e5b80(4, local_48);
            }
            v10 = __clobbered_rcx;
            v11 = (struct s_1404e0270_35 *)a1->f0x80_64;
        }
        v23 = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
        if (v11 == NULL) {
            return v23;
        }
        a1->f0x70_32 = v11->f0xc_32;
        return v23;
    }
    a1->f0x74_32 = 0x3fffff;
    return 0;
}
