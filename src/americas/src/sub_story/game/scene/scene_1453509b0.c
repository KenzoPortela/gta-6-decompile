#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1453509b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_140345430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_1406353b0.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/scene/scene_14412ff90.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/scene/scene_145007090.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c180.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

void sub_1453509b0(struct class_1465a9c60 *a1)
{
    uint8_t v1;
    void *v2, *v12, *v13, *v14, *v15;
    uint32_t v3, v9, v19, v22, v23, v26;
    struct s_1453509b0_34 *v4;
    struct s_1409519a0_0 *v5;
    uint128_t v6, v11;
    struct s_1453509b0_32 *v7;
    float v8;
    struct s_1453509b0_36 *v10;
    uint64_t v16, v20, v21, v24, v25;
    struct s_1453509b0_37 *v17;
    struct s_1451fcd90_0 *v18;
    uint64_t local_410;
    uint32_t local_408;
    uint32_t local_400;
    uint8_t local_3f8[8];
    uint8_t local_7e[29];

    v1 = a1->f0x4a9_8;
    if ((v1 & 0x20) != 0) {
        v2 = (void *)a1 + 860;
        if (sub_144da31b0(v2) != 0) {
            a1->f0x4a9_8 = v1 & 0xdf;
            sub_1409519a0(sub_144da31b0(v2), 1, 0x7585d45d);
        }
    }
    v3 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    v4 = (struct s_1453509b0_34 *)sub_145007090(v3);
    if (v4 == NULL || v4->f0x660_32 == 8) {
        v5 = (struct s_1409519a0_0 *)sub_144da31b0((void *)a1 + 860);
        if (v5 != NULL) {
            sub_1409519a0(v5, 1, 0x7585d45d); return;
        }
    } else {
        v6 = ((uint128_t (*)(FD_ANYARGS))sub_144d9ff70)(&g_1499fac88, sub_14504c180(a1, 1, 0), 0);
        v7 = (struct s_1453509b0_32 *)a1->f0x40_64;
        v8 = f32_max_x86(v7->f0x4d4_f32 - as_f32((uint32_t)v6) + v7->f0x4d0_f32, 0.0f) * a1->f0x478_f32;
        v9 = *(uint32_u *)(sub_144da3240(v7) + 156);
        v10 = (struct s_1453509b0_36 *)sub_144e63d10(v9);
        if (v10 == NULL) {
            v11 = 0;
        } else {
            v11 = v10->f0x6cc_32;
        }
        v12 = (void *)a1 + 860;
        v13 = (void *)sub_144da31b0(v12);
        if (v13 != NULL) {
            v14 = *(ptr_u *)v13;
            VTCALL(v14, 3)(v13, 0xbca972d6, v14);
            v15 = (void *)sub_144da31b0(v12);
            v16 = *(uint64_u *)(*(uint64_u *)v15 + 24);
            ((fn_t)v16)(v15, 0x9c0e774c, v16); return;
        }
        v17 = (struct s_1453509b0_37 *)sub_1406366b0(a1->f0x40_64, 0);
        v18 = (struct s_1451fcd90_0 *)v17->f0x0_64;
        v19 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1451fcdb0)(v18, 0);
        if (v19 != 0 && v18 != NULL) {
            v20 = 0;
            v21 = v19 - 1;
            do {
                v22 = (uint32_t)(v20 + v21) >> 1;
                v23 = (uint32_t)sub_1451fcd90(v18, v22);
                if (v23 < 0x99f6fdb7) {
                    v20 = v22 + 1;
                } else {
                    if (v23 == 0x99f6fdb7) {
                        sub_145213f90(local_3f8, v18, v17->f0xc_32, v22);
                        goto L_b17;
                    }
                    v21 = v22 - 1;
                }
            } while ((int32_t)v20 <= (int32_t)v21);
        }
        *(uint64_u *)local_3f8 = 0xffffffffffffffff;
    L_b17:
        v24 = *(uint32_u *)&g_14ab4344c;
        v25 = *(uint64_u *)local_3f8;
        local_410 = v25;
        sub_145213ee0(&local_410, local_3f8);
        if (*(uint32_u *)local_3f8 - 1 <= 0xfffffffc) {
            *(uint64_u *)local_3f8 = v24 | 0xffffffff00000000;
            sub_145213ee0(local_3f8, &local_400);
            v26 = local_400;
            sub_145213ee0(&local_410, &local_408);
            if (v26 != local_408) {
                sub_1452b3070(local_3f8);
                *(uint8_t *)&local_7e[28] = *(uint8_t *)&local_7e[28] | 0x80;
                *(uint8_t *)&local_7e[22] = 0;
                sub_14544b920(local_3f8, 0xbca972d6, v11, 1);
                sub_14544b920(local_3f8, 0x9c0e774c, v8, 1);
                sub_1404a7310(a1, v25, v12, local_3f8, 1);
                sub_144de1380(local_7e);
            }
        }
    }
    return;
}
