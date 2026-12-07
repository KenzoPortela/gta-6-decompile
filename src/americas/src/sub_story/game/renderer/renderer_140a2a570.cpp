#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a570.h"
#include "americas/src/sub_story/game/physics/physics_140054280.h"
#include "americas/src/sub_story/game/peds/peds_1403050b0.h"

int64_t class_146681ab0::vf1()
{
    float v1, v2, v3, v5, v6, v9;
    uint32_t v4, v7;
    int64_t v8;

    v1 = this->f0x12854_f32;
    v2 = *(float_u *)&g_149ed84a4;
    v3 = this->f0x12850_f32;
    if (!(v1 >= v2)) {
        v4 = 0xffffffff;
    } else {
        v5 = *(float_u *)&g_149ed84b4;
        if (!(f32_fma(v5, (float)(int64_t)(uint64_t)*(uint32_u *)&g_149ed84ac, v2) > v1)) {
            v4 = 0xffffffff;
        } else {
            v4 = f32_to_i64_trunc(f32_fma(f32_round_floor(v1 * 100.0f), 0.01f, -v2) / v5);
        }
    }
    v6 = *(float_u *)&g_149ed84a0;
    v7 = *(uint32_u *)&g_149ed84a8;
    if (!(v3 >= v6)) {
        v8 = 0xffffffff;
    } else {
        v9 = *(float_u *)&g_149ed84b0;
        if (!(f32_fma(v9, (float)(int64_t)(uint64_t)v7, v6) > v3)) {
            v8 = 0xffffffff;
        } else {
            v8 = f32_to_i64_trunc(f32_fma(f32_round_floor(v3 * 100.0f), 0.01f, -v6) / v9);
        }
    }
    this->f0x12860_32 = v7 <= (uint32_t)v8 ? 0xffffffff : (*(uint32_u *)&g_149ed84ac <= v4 ? 0xffffffff : v7 * v4 + (uint32_t)v8);
    return v8;
}
