#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144889620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/camera/camera_1401a3430.h"
#include "americas/src/sub_story/game/peds/peds_140ddde00.h"
#include "americas/src/sub_story/game/renderer/renderer_140fb4030.h"
#include "americas/src/sub_story/game/audio/audio_14115b220.h"
#include "americas/src/sub_story/game/peds/peds_1427fb870.h"
#include "americas/src/sub_story/game/peds/peds_143998080.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"

void class_1466854c0::sub_144889620()
{
    struct class_1466854c0 *self = this;
    struct s_144889620_32 *v1;
    uint64_t v2, v11, v12, v13, v15;
    uint32_t v3, v5, v8, v14, v19;
    uint8_t v4, v9, v17;
    bool v6;
    struct s_144889620_33 *v7;
    void *v10;
    struct s_144889620_34 *v16;
    struct s_143998080_0 *v18;
    uint32_t local_bc;
    uint8_t local_b8[120];

    v1 = (struct s_144889620_32 *)self->f0x8_64;
    v2 = self->f0x118_64;
    v3 = self->f0x43c_32;
    if (v3 == 0) {
        v4 = v1->f0x94_32 == 0;
    } else {
        v4 = 0;
    }
    v5 = v1->f0x90_32;
    v6 = v2 != 0;
    if ((((v4 ^ 1) & v6) | (v5 == 0)) != 0) {
        return;
    }
    v7 = (struct s_144889620_33 *)sub_1401a3430(v5);
    if (v7 == NULL) {
        return;
    }
    if (!v6) {
        v2 = v7->f0x0_64;
        v8 = *(uint32_u *)(v3 != 0 ? (uint64_t)&self->f0x43c_32 : (uint64_t)&v1->f0x94_32);
        if (v8 == 0) {
            v9 = 1;
            v10 = ((char *)((void *)v1)) + 56;
            v11 = 0;
        } else {
            v12 = ((uint64_t)(sub_140dddf80(v2, v8)));
            v1 = (struct s_144889620_32 *)self->f0x8_64;
            v11 = self->f0x118_64;
            v9 = v12 != 0;
            v10 = (void *)(v11 != 0 ? (uint64_t)&self->f0x118_64 : (uint64_t)v1 + 56);
        }
        if (v9 == 0) {
            v2 = v11;
        } else if (v2 == *(uint64_u *)v10) {
            v2 = v11;
        } else {
            self->f0x118_64 = v2;
        }
    }
    if (v4 == 0) {
        return;
    }
    *(uint128_t *)local_b8 = 0;
    *(uint64_u *)&local_b8[16] = 0;
    *(uint32_u *)&local_b8[24] = 0xffffffff;
    *(uint64_u *)&local_b8[72] = 0;
    *(uint32_u *)&local_b8[80] = 0;
    *(v256_u *)&local_b8[28] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_b8[60] = 0;
    *(uint64_u *)&local_b8[88] = 0;
    *(uint8_t *)&local_b8[96] = 0;
    *(uint32_u *)&local_b8[97] = 1;
    *(uint128_u *)&local_b8[104] = 0;
    v13 = ((uint64_t)(sub_14115b220(((struct s_1402720a0_2 *)(v7)), *(uint64_u *)(v2 != 0 ? (uint64_t)&self->f0x118_64 : (uint64_t)v1 + 56), ((struct s_1401a35e0_2 *)(local_b8)))));
    if (v13 == 0) {
        return;
    }
    sub_140fb5800(((struct s_140006c10_32 *)(*(uint64_u *)v13)), local_b8);
    v14 = *(uint32_u *)local_b8;
    v15 = ((uint64_t)(sub_140dddf80(*(uint64_u *)(self->f0x118_64 == 0 ? self->f0x8_64 + 56 : (uint64_t)&self->f0x118_64), v14)));
    v16 = (struct s_144889620_34 *)sub_144eae890(self->f0x110_32);
    if (v16 == NULL) {
        v17 = 1;
    } else {
        v18 = (struct s_143998080_0 *)sub_1450a16e0(v16->f0x9c_32);
        if (v18 == NULL) {
            v19 = 0;
        } else {
            sub_143998080(v18, &local_bc);
            v19 = local_bc;
        }
        v17 = v19 != v14;
    }
    if (v15 != 0 && v17 != 0) {
        self->f0x43c_32 = v14;
    }
    return;
}
