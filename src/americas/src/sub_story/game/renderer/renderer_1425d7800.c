#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d7800.h"
#include "americas/src/sub_story/game/physics/physics_140051bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/system/system_141661c00.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"

struct s_1425d7800_0 *sub_1425d7800(struct s_1425d7800_0 *a1, struct class_1463dd810 *a2, uint32_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1, v6;
    void *v2, *v3, *v4, *v5;

    v1 = a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = a4;
    a1->f0x10_32 = 0;
    a1->f0x18_64 = sub_1419ecd00();
    a1->f0x20_32 = 0;
    a1->f0x24_32 = 0;
    a1->f0x28_64 = sub_141662430(0);
    v4 = (void *)sub_144f97130(16);
    if (v4 != NULL) {
        sub_1407cc710(v4);
        sub_1407cc710(v4 + 8);
    }
    a1->f0x30_64 = (uint64_t)v4;
    *(uint128_u *)((void *)a1 + 168) = 0;
    a1->f0x130_64 = 127;
    a1->f0x128_64 = 0xffffffff00000000;
    a1->f0x138_32 = 0;
    a1->f0x144_32 = 1000;
    *(v256_u *)((void *)a1 + 328) = v256(0, 0, 0, 0);
    a1->f0x168_32 = 0;
    a1->f0x170_64 = 127;
    a1->f0x178_64 = 127;
    a1->f0x180_32 = a3;
    a1->f0x184_32 = v1;
    a1->f0x188_32 = (uint32_t)sub_1450e52e0(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312), a3);
    *(uint128_u *)((void *)a1 + 396) = 0;
    a1->f0x19c_32 = 0;
    v5 = (void *)a1->f0x30_64;
    v6 = *(uint32_u *)v3;
    sub_1415ddf70(v5, *(uint32_u *)v2, 1, 2);
    sub_1415ddf70(v5 + 8, v6, 2, 1);
    return a1;
}
