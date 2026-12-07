#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143d52200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/system/system_14034b9a0.h"
#include "americas/src/sub_story/game/audio/audio_140be6b60.h"
#include "americas/src/sub_story/game/frontend/frontend_140db6370.h"
#include "americas/src/sub_story/game/audio/audio_140fdc9e0.h"
#include "americas/src/sub_story/game/physics/physics_1419b4010.h"
#include "americas/src/sub_story/game/scene/UTILITY.h"
#include "americas/src/sub_story/game/scene/scene_144119f30.h"
#include "americas/src/sub_story/game/streaming/streaming_1457272b0.h"

void sub_143d52200(struct s_143d52200_0 *a1, uint8_t a2)
{
    struct s_143d52200_32 *v1;
    uint64_t v2, v3;
    struct s_143d52200_33 *v4;
    struct s_143d522e0_0 *v5;
    uint128_t v6;

    if (__builtin_expect(!!(a1->f0x298_8 == a2), 1)) {
        return;
    }
    a1->f0x298_8 = a2;
    a1->f0x279_8 = a2;
    if (*(uint8_t *)&g_1492e1567 == 1) {
        v1 = (struct s_143d52200_32 *)sub_1400f7490(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v1 != NULL) {
            v2 = v1->f0x8_64;
            if (a2 == 0) {
                v3 = 0;
            } else {
                sub_144119f30(v2);
                v2 = v1->f0x8_64;
                v3 = 1;
            }
            sub_140be6b60(v2, v3);
        }
    }
    v4 = (struct s_143d52200_33 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v5 = (struct s_143d522e0_0 *)sub_14034b9a0(v4->f0x9c_32);
    if (((a2 ^ 1) | (v5 == NULL)) == 0) {
        sub_143d522e0(v5);
        v4 = (struct s_143d52200_33 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    }
    sub_140db6370(v4);
    if (a2 != 0) {
        v6 = *(uint32_u *)&g_1492e1560;
    } else {
        v6 = 0x3f800000;
    }
    a1->f0x281_8 = a2;
    a1->f0x282_8 = a2;
    sub_1457272b0(a1, v6); return;
}

void sub_143d522e0(struct s_143d522e0_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8;

    v1 = a1->f0x84_32 & 0x3fffff;
    sub_1419b4010(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), 0, ((uint64_t)a1->f0x88_32 << 32) | (v1 == 0x3fffff ? 0xffffffff : v1));
    v2 = a1->f0xf4_32 & 0x3fffff;
    sub_1419b4010(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), 0, ((uint64_t)a1->f0xf8_32 << 32) | (v2 == 0x3fffff ? 0xffffffff : v2));
    v3 = a1->f0x164_32 & 0x3fffff;
    sub_1419b4010(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), 0, ((uint64_t)a1->f0x168_32 << 32) | (v3 == 0x3fffff ? 0xffffffff : v3));
    v4 = a1->f0x1d4_32 & 0x3fffff;
    sub_1419b4010(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), 0, ((uint64_t)a1->f0x1d8_32 << 32) | (v4 == 0x3fffff ? 0xffffffff : v4));
    v5 = a1->f0x244_32 & 0x3fffff;
    sub_1419b4010(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), 0, ((uint64_t)a1->f0x248_32 << 32) | (v5 == 0x3fffff ? 0xffffffff : v5));
    v6 = a1->f0x2b4_32 & 0x3fffff;
    sub_1419b4010(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), 0, ((uint64_t)a1->f0x2b8_32 << 32) | (v6 == 0x3fffff ? 0xffffffff : v6));
    v7 = a1->f0x324_32 & 0x3fffff;
    sub_1419b4010(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), 0, ((uint64_t)a1->f0x328_32 << 32) | (v7 == 0x3fffff ? 0xffffffff : v7));
    v8 = a1->f0x394_32 & 0x3fffff;
    sub_1419b4010(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), 0, ((uint64_t)a1->f0x398_32 << 32) | (v8 == 0x3fffff ? 0xffffffff : v8)); return;
}
