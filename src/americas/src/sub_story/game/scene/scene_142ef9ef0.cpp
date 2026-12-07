#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142ef9ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140048710.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/audio/audio_1405e6330.h"
#include "americas/src/sub_story/game/scene/scene_1405e8b40.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/scene/scene_14133b3e0.h"
#include "americas/src/sub_story/game/scene/scene_14133b5e0.h"
#include "americas/src/sub_story/game/network/network_141d277a0.h"
#include "americas/src/sub_story/game/scene/scene_141fe7d50.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/vfx/vfx_145e73e70.h"

void class_1463a2e10::vf18(void *a2, struct s_1400016d0_33 *a3)
{
    struct class_1463a2e10 *self = this;
    bool v1;
    uint64_t v2, v6, v7, v10, v15;
    struct s_1451fcd90_0 *v3;
    uint32_t v4, v5, v8, v9, v11, v14;
    struct s_1404a7ed0_0 *v12;
    struct s_142ef9ef0_32 *v13;
    uint8_t local_468[12];
    uint32_t local_45c;
    uint8_t local_458[7];
    uint8_t local_450[20];
    uint128_t local_438;
    uint8_t local_428[64];
    uint8_t local_3e8[752];
    uint8_t local_6e[29];

    sub_1405e6610(((struct s_140163360_0 *)(*(uint64_u *)a2)), &local_45c, ((char *)((void *)self)) + 44, ((char *)((void *)self)) + 40);
    if (local_45c != 0 && ((uint32_t)28 >> (a3->f0x30_32 & 0x1f)) & 1) {
        if (VCALL(a3, 21)(a3)   == 0) {
            return;
        }
    }
    v1 = self->f0x48_32 != 0;
    v2 = self->vt->vf26(self, a2, v1 ? (uint64_t)&self->f0x48_32 : (uint64_t)&local_45c, v1);
    sub_14133b5e0(((struct s_140163360_0 *)(*(uint64_u *)a2)), ((struct s_140696c40_1 *)(local_3e8)), (uint32_t)v2, 0);
    if (sub_144da31b0(((struct s_140837590_37 *)(local_3e8))) != 0) {
        return;
    }
    *(uint64_u *)local_450 = 0;
    *(uint64_u *)&local_450[8] = 0xffffffff00000000;
    *(uint32_u *)&local_450[16] = 0;
    if ((uint8_t)sub_14132ad80(((struct s_14132ad80_0 *)(local_450)), self->f0x40_32) == 0) {
        return;
    }
    v3 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_450));
    v4 = self->f0x44_32;
    *(uint32_u *)&local_468[8] = v2;
    v5 = (uint32_t)sub_1451fcdb0(v3);
    if (v5 == 0) {
        *(uint64_u *)local_468 = 0xffffffffffffffff;
    } else if (v3 == NULL) {
        *(uint64_u *)local_468 = 0xffffffffffffffff;
    } else {
        v6 = 0;
        v7 = v5 - 1;
        do {
            v8 = (uint32_t)(v6 + v7) >> 1;
            v9 = (uint32_t)sub_1451fcd90(v3, v8);
            if (v9 < v4) {
                v6 = v8 + 1;
            } else {
                if (v9 <= v4) {
                    sub_145213f90(((struct s_140196350_32 *)(local_468)), v3, *(uint32_u *)&local_450[12], v8);
                    goto L_b15;
                }
                v7 = v8 - 1;
            }
        } while ((int32_t)v6 <= (int32_t)v7);
        *(uint64_u *)local_468 = 0xffffffffffffffff;
    }
L_b15:
    v10 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(((struct s_140196350_32 *)(local_468)), ((struct s_140196350_32 *)(local_3e8)));
    if (*(uint32_u *)local_3e8 - 1 > 0xfffffffc) {
        return;
    }
    *(uint64_u *)local_3e8 = v10 | 0xffffffff00000000;
    sub_145213ee0(((struct s_140196350_32 *)(local_3e8)), ((struct s_140196350_32 *)(local_428)));
    v11 = *(uint32_u *)local_428;
    sub_145213ee0(((struct s_140196350_32 *)(local_468)), ((struct s_140196350_32 *)(local_458)));
    if (v11 == *(uint32_u *)local_458) {
        return;
    }
    *(v256_u *)local_428 = v256(0, 0, 0, 0);
    *(v256_u *)&local_428[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_428 = 0x3f800000;
    *(uint32_u *)&local_428[20] = 0x3f800000;
    *(uint32_u *)&local_428[40] = 0x3f800000;
    sub_14133b4f0(self, a3, &local_45c, ((struct s_140066da0_32 *)(local_428)));
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3e8)));
    *(uint128_t *)local_3e8 = *(uint128_t *)&local_428[48];
    *(uint8_t *)&local_6e[28] = *(uint8_t *)&local_6e[28] | 8;
    *(ptr_u *)&local_3e8[696] = (void *)&g_14ab73a30;
    *(uint32_u *)&local_3e8[672] = 5000;
    v12 = (struct s_1404a7ed0_0 *)sub_1404cdb00(a3, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    v13 = ((struct s_140163360_0 *)(*(ptr_u *)a2));
    v14 = *(uint32_u *)&local_468[8];
    if (v12 == NULL) {
        v12 = (struct s_1404a7ed0_0 *)v13->f0xb0_64;
        if (v12 == NULL) {
            local_438 = *(uint128_t *)&local_428[48];
            v12 = (struct s_1404a7ed0_0 *)sub_145e73e70(a3, &local_438);
            if (v12 == NULL) goto L_142efa152;
            v13 = ((struct s_140163360_0 *)(*(ptr_u *)a2));
        }
    }
    sub_141fe7d50(v13, v12);
    *(ptr_u *)&local_3e8[744] = v12;
L_142efa152:
    v15 = *(uint64_u *)local_468;
    *(uint32_u *)local_458 = 0;
    *(uint16_u *)&local_458[4] = 0xffff;
    *(uint8_t *)&local_458[6] = 15;
    sub_1404a75b0(((struct class_1465fb480 *)(&g_14a9ecd60)), v15, ((struct s_1409d8bb0_32 *)(local_458)), ((uint64_t)(local_3e8)));
    if (sub_144da31b0(((struct s_140837590_37 *)(local_458))) != 0) {
        sub_141d277a0(((struct s_140163360_0 *)(*(uint64_u *)a2)), v14, local_458);
    }
    sub_144de1380(local_6e);
    return;
}
