#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140308f80.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_1403092b0.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/peds/peds_1439915d0.h"
#include "americas/src/sub_story/game/peds/peds_1439ad290.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/audio/audio_14513b880.h"
#include "americas/src/sub_story/game/camera/camera_1451cc460.h"
#include "americas/src/sub_story/game/renderer/renderer_1452174a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452174f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145546d60.h"

void sub_140308f80(struct s_140308f90_0 *a1)
{
    sub_140308f90(a1); return;
}

void sub_140308f90(struct s_140308f90_0 *a1)
{
    uint64_t v1, v8, v10, v11, v12, v13;
    uint32_t v2, v4;
    struct s_140308f90_32 *v3;
    struct s_140308f90_33 *v5;
    struct s_1439ad480_0 *v6;
    struct s_140309160_0 *v7;
    float v9;
    struct s_145546d60_0 *v14;

    v1 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_140308f90_32 *)sub_144ef6310(v2);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if ((uint8_t)sub_14513b880(v3->f0x14_32, v3->f0x30_8) == 0) {
            v4 = v2;
        } else {
            v5 = (struct s_140308f90_33 *)sub_144e591d0(v2);
            if (v5 == NULL) {
                v4 = v2;
            } else {
                v5->f0x14_8 = v5->f0x14_8 | 4;
                v4 = *(uint32_u *)v1;
            }
        }
    } else {
        v4 = v2;
    }
    v6 = (struct s_1439ad480_0 *)sub_140309110(v4);
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_1439ad480(v6, 1);
        v4 = *(uint32_u *)v1;
    }
    v7 = (struct s_140309160_0 *)sub_144f12500(v4);
    if (v7 != NULL) {
        sub_140309160(v7);
        v4 = *(uint32_u *)v1;
    }
    v8 = sub_144e371c0(v4);
    v9 = *(float_u *)(v8 != 0 ? v8 + 84 : (uint64_t)&g_14abbef4c);
    v10 = sub_144f3aef0(v4);
    if (v10 == 0) {
        v11 = a1->f0xe68_64;
        a1->f0xe68_64 = (v11 & 0xfffffffffffdffff) + ((uint64_t)((uint32_t)v11 & 0x10000) << 1);
        return;
    }
    v12 = sub_1450e52e0(v10 + 16, 40);
    v13 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v12, 40);
    v14 = (struct s_145546d60_0 *)sub_144da10f0(*(uint32_u *)v1);
    if ((uint32_t)v12 == 0) {
        a1->f0x15a8_32 = 0;
    } else if ((uint32_t)v13 < (uint32_t)f32_to_i64_trunc(f32_round_ceil(v9 * 1000.0f))) {
        if (v14 != NULL) {
            if ((uint8_t)sub_145546d60(v14, 142) != 0) {
                a1->f0x15a8_32 = 0;
                v11 = a1->f0xe68_64;
                a1->f0xe68_64 = (v11 & 0xfffffffffffdffff) + ((uint64_t)((uint32_t)v11 & 0x10000) << 1);
                return;
            }
        }
        a1->f0x15a8_f32 = v9 + a1->f0x15a8_f32;
    } else {
        a1->f0x15a8_32 = 0;
    }
    v11 = a1->f0xe68_64;
    a1->f0xe68_64 = (v11 & 0xfffffffffffdffff) + ((uint64_t)((uint32_t)v11 & 0x10000) << 1);
    return;
}

void *sub_140309110(uint32_t a1)
{
    uint16_t v1;
    struct s_140309110_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 23) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = *(ptr_u *)&g_14abbeee8;
            return (void *)(v1 * v2->f0x178_64 + v2->f0x170_64);
        }
    }
    return NULL;
}

void sub_140309160(struct s_140309160_0 *a1)
{
    struct s_140309160_32 *v1;
    uint8_t local_28[24];

    if (a1->f0x228_8 == 1) {
        v1 = (struct s_140309160_32 *)sub_1451cc460(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            *(uint64_u *)local_28 = 0;
            *(uint64_u *)&local_28[16] = 0;
            if ((uint8_t)sub_1403092b0(v1->f0xe0_64, local_28) != 0) {
                if ((*(uint8_t *)&local_28[16] != 0 || *(float_u *)local_28 > 0.0f) && *(uint8_t *)&local_28[18] == 0) {
                    sub_1452174a0(a1, 3, 4, 3, 3);
                    sub_1452174f0(a1, 3, 0, 3, 3);
                }
                if ((*(uint8_t *)&local_28[17] != 0 || *(float_u *)&local_28[4] > 0.0f) && *(uint8_t *)&local_28[19] == 0) {
                    sub_1452174a0(a1, 9, 4, 3, 3);
                    sub_1452174f0(a1, 9, 0, 3, 3);
                }
            }
        }
    }
    sub_140309270(a1, a1->f0x7f4_32, a1->f0x7f8_32);
    a1->f0x7f8_32 = a1->f0x7f4_32;
    return;
}

void sub_140309270(struct s_140309270_0 *a1, uint32_t a2, uint32_t a3)
{
    if (a2 != a3) {
        sub_1439915d0(a1->f0x8_64, a3, 0);
        sub_1439915d0(a1->f0x8_64, a2, 1); return;
    }
    return;
}
