#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14154d830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/scene/scene_140638fe0.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/audio/audio_1451e3e90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"

void sub_14154d830(struct s_14154d830_0 *a1)
{
    uint32_t v1, v9, v12, v13;
    struct s_14154d830_32 *v2;
    struct s_14154d830_33 *v3;
    float v4;
    struct s_14154d830_36 *v5;
    uint64_t v6, v10, v11;
    struct s_14154d830_37 *v7;
    struct s_1451fcd90_0 *v8;
    uint128_t v14;
    uint64_t local_3f8;
    uint8_t local_3f0[20];
    uint8_t local_3d8[772];
    uint8_t local_5e[31];

    if (a1->f0xaec_8 != 1) {
        return;
    }
    if ((a1->f0xa30_64 | a1->f0xa38_64) == 0) {
        return;
    }
    if (a1->f0xa40_64 == 0) {
        return;
    }
    if (*(uint32_u *)&g_14abbef40 - a1->f0xacc_32 < 100) {
        return;
    }
    v1 = *(uint32_u *)(sub_144da3240(*(uint64_u *)(a1->f0x8_64 + 64)) + 104);
    if ((uint8_t)sub_144f1bda0(v1) != 0) {
        return;
    }
    v2 = (struct s_14154d830_32 *)a1->f0x8_64;
    v3 = (struct s_14154d830_33 *)v2->f0x40_64;
    v4 = v3->f0x5d8_f32;
    if (0.1f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000))), v4)) {
        return;
    }
    if (0.0f >= a1->f0xabc_f32) {
        return;
    }
    v5 = (struct s_14154d830_36 *)sub_1404ee930(v3, *(uint64_u *)(v2->f0x48_64 + 16), a1->f0xa38_64);
    if (v5 == NULL) {
        return;
    }
    v6 = sub_14154da90(v5->f0x90_8);
    v7 = (struct s_14154d830_37 *)a1->f0xa40_64;
    if ((uint32_t)v6 == (uint32_t)sub_14154da90(v7->f0x90_8)) {
        return;
    }
    *(uint64_u *)local_3f0 = 0;
    *(uint64_u *)&local_3f0[8] = 0xffffffff00000000;
    *(uint32_u *)&local_3f0[16] = 0;
    if ((uint8_t)sub_1453c08a0(local_3f0, v7->f0x94_64) == 0) {
        return;
    }
    v8 = *(ptr_u *)local_3f0;
    v9 = (uint32_t)sub_1451fcdb0(v8);
    if (v9 != 0 && v8 != NULL) {
        v10 = 0;
        v11 = v9 - 1;
        do {
            v12 = (uint32_t)(v10 + v11) >> 1;
            v13 = (uint32_t)sub_1451fcd90(v8, v12);
            if (v13 < (uint32_t)v6) {
                v10 = v12 + 1;
            } else {
                if (v13 <= (uint32_t)v6) {
                    sub_145213f90(&local_3f8, v8, *(uint32_u *)&local_3f0[12], v12);
                    goto L_b21;
                }
                v11 = v12 - 1;
            }
        } while ((int32_t)v10 <= (int32_t)v11);
    }
    local_3f8 = 0xffffffffffffffff;
L_b21:
    sub_145213ee0(&local_3f8, local_3d8);
    if (*(uint32_u *)local_3d8 - 1 <= 0xfffffffc) {
        a1->f0xacc_32 = *(uint32_u *)&g_14abbef40;
        sub_1452b3070(local_3d8);
        *(uint32_u *)&local_3d8[768] = (uint32_t)sub_140638fe0((uint8_t)a1->f0xa28_32, 22, 1);
        *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 2;
        *(uint8_t *)&local_5e[22] = 0;
        ((void (*)(FD_ANYARGS))sub_1451e3e90)(0x9b32e42a, (*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 64) + 1664) & 0x10) >> 4,   &v14);
        *(uint32_u *)&local_5e[18] = v14;
        *(uint8_t *)&local_5e[30] = *(uint8_t *)&local_5e[30] | 2;
        sub_1404a7310(a1->f0x8_64, local_3f8, 0, local_3d8, 1);
        sub_144de1380(local_5e);
    }
    return;
}

int32_t sub_14154da90(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 10) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_1461dfa00 + ((uint64_t)a1 << 2));
    }
    return v1;
}
