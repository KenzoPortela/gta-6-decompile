#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ca6b60.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/scene/scene_140d81ab0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1450864b0.h"
#include "americas/src/sub_story/game/script/script_145171d80.h"
#include "americas/src/sub_story/game/script/script_145171e80.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_1452178c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145217a30.h"
#include "americas/src/sub_story/game/audio/audio_1452920f0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"
#include "americas/src/sub_story/game/audio/audio_1454bfbc0.h"
#include "americas/src/sub_story/game/animation/animation_145536d60.h"

void sub_140ca6b60(struct s_140ca6b60_0 *a1, struct s_1452178c0_0 *a2, uint32_t a3, struct s_140ca6b60_3 *a4)
{
    uint32_t v1, v6, v7, v8, v11, v15, v16, v21;
    void *v2;
    struct s_144dd33e0_1 *v3;
    int32_t v4, v13;
    struct s_140ca6b60_33 *v5;
    uint8_t v9, v10, v17, v18;
    struct s_1451fcd90_0 *v12;
    struct s_140ca6b60_32 *v14;
    uint64_t v19, v20;
    uint32_t local_40c;
    uint8_t local_408[8];
    uint64_t local_400;
    uint8_t local_3f8[16];
    uint32_t local_3e0;
    uint32_t local_3dc;
    uint8_t local_3d8[20];
    uint32_t local_388;
    uint8_t local_384[532];
    uint8_t local_5e[38];

    *(uint128_t *)local_3f8 = 0;
    sub_145171e80(sub_144ddb100(1), a3, local_3f8);
    v1 = a4->f0x164_32;
    v2 = *(ptr_u *)local_3f8;
    if (v1 < a4->f0xc_32) {
        if (v2 != NULL) {
            v3 = *(ptr_u *)&local_3f8[8];
            v4 = (uint32_t)sub_144dd3460(v2, v3);
            if (v4 > 63) {
                if (v4 == 64) {
                    memset(&local_388, 0, 532);
                    *(uint32_u *)&local_384[528] = 0xffffffff;
                    *(uint64_u *)&local_384[516] = (uint8_t)sub_144dd33e0(v2, v3, 64, 1) != 0 ? (uint64_t)v2 : 0;
                    sub_1452178c0(a2, local_384);
                    sub_145217a30(a1, *(uint64_u *)&local_384[516], local_3d8, local_388, local_384, *(uint32_u *)&local_384[512]);
                    return;
                }
                if (v4 != 75) goto L_b14;
                v5 = (struct s_140ca6b60_33 *)sub_144e7e0f0(sub_144ddb100(1), a3, 75);
                if (v5 == NULL) goto L_b14;
                v6 = a4->f0x164_32 + 1;
                a4->f0x164_32 = v6;
                if ((uint8_t)sub_1454bfbc0(a4, v6, &local_40c) == 0) goto L_b14;
                if (v5->f0x5_16 == 0) {
                    v7 = *(uint32_u *)&g_14ab4344c;
                    goto L_b22;
                }
                v8 = local_40c;
                v9 = 0;
                do {
                    *(uint64_u *)local_3d8 = 0;
                    *(uint64_u *)&local_3d8[8] = 0xffffffff00000000;
                    *(uint32_u *)&local_3d8[16] = 0;
                    sub_1453c08a0(local_3d8, (uint64_t)*(uint32_u *)((void *)v5 + ((uint64_t)v9 << 2) + 7) | 0xffffffff00000000);
                    sub_1451fcd00(*(uint64_u *)local_3d8, *(uint32_u *)&local_3d8[12], local_408, v8);
                    a1->f0x0_64 = *(uint64_u *)local_408;
                    sub_145213ee0(a1, local_408);
                    if (*(uint32_u *)local_408 - 1 < 0xfffffffd) {
                        return;
                    }
                    v10 = v9 + 1;
                    v9 = v10;
                } while (v5->f0x5_16 > (uint16_t)v9);
                v7 = *(uint32_u *)&g_14ab4344c;
                goto L_b22;
            }
            if (v4 == 49) {
                v11 = v1 + 1;
                a4->f0x164_32 = v11;
                if ((uint8_t)sub_1454bfbc0(a4, v11, &local_40c) == 0) goto L_b14;
                *(uint64_u *)local_3d8 = 0;
                *(uint64_u *)&local_3d8[8] = 0xffffffff00000000;
                *(uint32_u *)&local_3d8[16] = 0;
                sub_14132ad80(local_3d8, a3);
                v12 = *(ptr_u *)local_3d8;
                v13 = (uint32_t)sub_145536d60(v12, local_40c);
                if (v13 < 0) {
                    local_400 = 0xffffffffffffffff;
                } else {
                    sub_145213f90(&local_400, v12, 0xffffffff, (uint32_t)v13);
                }
                sub_140d81ab0(a1, a2, local_400, a4, 0xffffffff);
                return;
            }
            if (v4 != 51) goto L_b14;
            v14 = (struct s_140ca6b60_32 *)sub_144e7e0f0(sub_144ddb100(1), a3, 51);
            if (v14 == NULL) goto L_b14;
            v15 = a4->f0x164_32 + 1;
            a4->f0x164_32 = v15;
            if ((uint8_t)sub_1454bfbc0(a4, v15, &local_40c) == 0) goto L_b14;
            if (v14->f0x5_16 == 0) {
                v7 = *(uint32_u *)&g_14ab4344c;
                goto L_b22;
            }
            v16 = local_40c;
            v17 = 0;
            do {
                *(uint64_u *)local_3d8 = 0;
                *(uint64_u *)&local_3d8[8] = 0xffffffff00000000;
                *(uint32_u *)&local_3d8[16] = 0;
                sub_1453c08a0(local_3d8, (uint64_t)*(uint32_u *)((void *)v14 + ((uint64_t)v17 << 2) + 7) | 0xffffffff00000000);
                sub_1451fcd00(*(uint64_u *)local_3d8, *(uint32_u *)&local_3d8[12], local_408, v16);
                a1->f0x0_64 = *(uint64_u *)local_408;
                sub_145213ee0(a1, local_408);
                if (*(uint32_u *)local_408 - 1 < 0xfffffffd) {
                    return;
                }
                v18 = v17 + 1;
                v17 = v18;
            } while (v14->f0x5_16 > (uint16_t)v17);
            v7 = *(uint32_u *)&g_14ab4344c;
            goto L_b22;
        }
    }
    if (v2 == NULL) {
        v7 = *(uint32_u *)&g_14ab4344c;
        goto L_b22;
    }
L_b14:
    if ((uint32_t)sub_1450864b0(*(uint64_u *)&local_3f8[8]) == 1) {
        sub_145171d80(local_3f8, &local_3dc);
        v19 = local_3dc;
        sub_1452b3070(local_3d8);
        v20 = v19 | 0xffffffff00000000;
        sub_1452920f0(local_408, v20, local_3d8, a2);
        v21 = *(uint32_u *)local_408;
        if (v21 + 2 > 2 && v21 != *(uint32_u *)&g_14ab4344c) {
            a1->f0x0_32 = v21;
            a1->f0x4_32 = 0xffffffff;
        } else {
            a1->f0x0_64 = v20;
        }
        sub_144de1380(local_5e);
        return;
    }
    sub_145171d80(local_3f8, &local_3e0);
    v7 = local_3e0;
L_b22:
    a1->f0x0_32 = v7;
    a1->f0x4_32 = 0xffffffff;
    return;
}
