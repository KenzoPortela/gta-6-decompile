#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144431fa0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/physics/physics_1401c01f0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/system/system_14390b4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

void sub_144431fa0(struct s_144431fa0_0 *a1, struct s_144431fa0_1 *a2, struct s_144fac420_3 *a3)
{
    struct s_144431fa0_32 *v1;
    uint32_t v2, v4;
    struct s_144431fa0_34 *v3;
    uint8_t local_20[8];

    if (*(uint64_u *)&g_149dd71d8 == 0) {
        return;
    }
    v1 = (struct s_144431fa0_32 *)a2->f0x40_64;
    if (v1 != NULL) {
        if (((uint32_t)2144 >> (v1->f0x10_32 & 0x1f)) & 1) {
            return;
        }
    }
    if ((a2->f0x2c_8 & 2) != 0) {
        sub_1451986d0(a1, local_20);
    } else {
        *(uint16_u *)&local_20[4] = (uint16_t)sub_1401c0010(a1, a2->f0xc_16);
        *(uint16_u *)&local_20[6] = 0xffff;
        v2 = a1->f0x10_32;
        if (v2 == 0) {
            *(uint32_u *)local_20 = 1;
        } else {
            *(uint32_u *)local_20 = v2;
        }
    }
    v3 = *(ptr_u *)(a1->f0x8_64 + 32);
    if (__builtin_expect(!!(v3->f0x10_8 != 6), 0)) {
        v4 = 0;
    } else {
        v4 = v3->f0x98_16;
    }
    a2->f0x3c_32 = (uint32_t)sub_144fac420(a1, local_20, -(int32_t)((a2->f0x2c_32 & 2) == 0) | (a2->f0xc_32 - v4), a3);
    return;
}
