#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14040a6b0.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/task/ai_1403b3c50.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_14546e580.h"

void sub_14040a6b0(struct class_146404bd0 *a1, uint64_t a2)
{
    struct s_14040a6b0_32 *v1;
    struct s_14040a6b0_33 *v2;

    a1->f0xb73_8 = (a1->f0xb73_8 & 0xf7) | (uint8_t)(a2 << 3);
    if ((uint8_t)a2 == 0) {
        return;
    }
    v1 = (struct s_14040a6b0_32 *)a1->f0x9f8_64;
    if (v1 == NULL) {
        v1 = (struct s_14040a6b0_32 *)sub_144f97130(112);
        if (v1 != NULL) {
            sub_1411e78c0(v1);
            v1->f0x4c_64 = 0;
            *(uint128_t *)((void *)v1 + 48) = 0;
            *(uint128_u *)((void *)v1 + 58) = 0;
            v1->f0x54_64 = 0x40400000bf800000;
            v1->f0x5c_64 = 0x1f400000000;
        }
        a1->f0x9f8_64 = (uint64_t)v1;
    }
    if (a1->f0xa00_64 == 0) {
        v2 = (struct s_14040a6b0_33 *)sub_144f97130(112);
        if (v2 != NULL) {
            sub_1411e78c0(v2);
            v2->f0x4c_64 = 0;
            *(uint128_t *)((void *)v2 + 48) = 0;
            *(uint128_u *)((void *)v2 + 58) = 0;
            v2->f0x54_64 = 0x404000003fe66666;
            v2->f0x5c_64 = 0x1f400000000;
        }
        a1->f0xa00_64 = (uint64_t)v2;
    }
    sub_14040a7d0(v1, -1.0f);
    sub_14040a7d0(a1->f0xa00_64, 1.8f); return;
}

void sub_14040a7d0(struct s_14040a7d0_0 *a1, float a2)
{
    a1->f0x4c_64 = 0;
    sub_14546e580(a1);
    a1->f0x48_8 = 0;
    a1->f0x5c_32 = 0;
    *(uint128_t *)((void *)a1 + 48) = 0;
    a1->f0x54_32 = as_u32(a2);
    return;
}
