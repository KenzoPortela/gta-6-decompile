#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140055b30.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/physics/physics_1400555d0.h"
#include "americas/src/sub_story/game/physics/physics_140055d70.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/frontend/frontend_14588b770.h"

__regs_t sub_140055b30(struct class_1461d96f0 *a1)
{
    uint64_t v1, v3;
    uint128_t v2;

    sub_140055c30(a1);
    v1 = a1->vt->vf4(a1,   &v2);
    if ((uint8_t)v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_14588b770)(*(uint64_u *)&g_14ab5cdf8, 0x77e9145, a1->f0x388_32,   &v2);
    }
    v3 = sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 824)));
    if (v3 != 0) {
        return __regs(  v3,   v2);
    }
    v3 = sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 832)));
    if (v3 != 0) {
        return __regs(  v3,   v2);
    }
    v3 = sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 840)));
    if (v3 != 0) {
        return __regs(  v3,   v2);
    }
    v3 = sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 848)));
    if (v3 != 0) {
        return __regs(  v3,   v2);
    }
    v3 = sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 856)));
    if (v3 != 0) {
        return __regs(  v3,   v2);
    }
    v3 = sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 864)));
    if (v3 != 0) {
        return __regs(  v3,   v2);
    }
    v3 = sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 872)));
    if (v3 == 0) {
        v3 = sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 880)));
        if (v3 == 0) {
            v3 = sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 888)));
            if (v3 == 0) {
                return __tailcall(sub_1400555d0(a1, 0));
            }
        }
    }
    return __regs(  v3,   v2);
}

void sub_140055c30(struct class_1461d96f0 *a1)
{
    struct s_1404a7680_0 *v1;
    struct s_140055c30_32 *v2;
    struct s_1451fcd90_0 *v3;
    uint32_t v4, v7, v8;
    uint64_t v5, v6;
    uint64_t local_3f0;
    uint128_t local_3e8;
    uint8_t local_3d8[780];
    uint8_t local_5e[38];

    v1 = (struct s_1404a7680_0 *)a1->vt->vf28__purecall(a1);
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x3d6_8 != 0) {
        a1->f0x3d6_8 = 0;
        return;
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
    *(uint32_u *)&local_3d8[676] = 0;
    *(uint32_u *)&local_3d8[776] = 2;
    *(uint32_u *)&local_3d8[332] = a1->f0x3a0_32;
    a1->vt->vf8(a1, &local_3e8);
    *(uint128_t *)local_3d8 = local_3e8;
    ((struct class_1461d8dd0 *)(a1))->sub_140055d70(((struct s_140055d70_1 *)(local_3d8)));
    v2 = ((struct s_140055c30_32 *)(*(ptr_u *)&g_14ab5cdf8));
    v3 = (struct s_1451fcd90_0 *)v2->f0xc70_64;
    v4 = (uint32_t)sub_1451fcdb0(v3);
    if (v4 != 0 && v3 != NULL) {
        v5 = 0;
        v6 = v4 - 1;
        do {
            v7 = (uint32_t)(v5 + v6) >> 1;
            v8 = (uint32_t)sub_1451fcd90(v3, v7);
            if (v8 < 0x73c5aa9) {
                v5 = v7 + 1;
            } else {
                if (v8 == 0x73c5aa9) {
                    sub_145213f90(((struct s_140196350_32 *)(&local_3f0)), v3, v2->f0xc7c_32, v7);
                    goto L_140055d35;
                }
                v6 = v7 - 1;
            }
        } while ((int32_t)v5 <= (int32_t)v6);
    }
    local_3f0 = 0xffffffffffffffff;
L_140055d35:
    sub_1404a75b0(v1, local_3f0, 0, ((uint64_t)(local_3d8)));
    sub_144de1380(local_5e);
    a1->f0x3d6_8 = 0;
    return;
}
