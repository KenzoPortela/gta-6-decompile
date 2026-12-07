#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1440e4300.h"
#include "americas/src/sub_story/game/network/network_145908ca0.h"

float sub_1440e4300(uint32_t a1)
{
    return sub_14590ddf0(a1, &g_149aa32e4);
}

float sub_1440e4310(float a1)
{
    float v1, v2, v3, v7, v8, v9, v10, v11;
    void *v4, *v5;
    uint32_t v6;

    v1 = *(float_u *)&g_149aa3298;
    v2 = as_f32(as_u32(a1) ^ 0x80000000);
    if (!(v1 > v2)) {
        v3 = *(float_u *)&g_149aa329c;
        if (!(v3 > v2)) {
            v4 = (void *)&g_149aa32ac;
            v5 = (void *)&g_149aa32b0;
            v1 = *(float_u *)&g_149aa32a0;
        } else {
            v4 = (void *)&g_149aa32a8;
            v5 = (void *)&g_149aa32ac;
            v6 = as_u32(v3);
            v3 = v1;
            v1 = as_f32(v6);
        }
    } else {
        v4 = (void *)&g_149aa32a4;
        v5 = (void *)&g_149aa32a8;
        v3 = *(float_u *)&g_149aa3294;
    }
    v7 = *(float_u *)v4;
    v8 = *(float_u *)v5;
    v9 = v1 - v3;
    if (1e-6f > v9) {
        v10 = 0.0f;
    } else {
        v11 = (v2 - v3) / v9;
        v10 = as_f32((uint32_t)~(int32_t)-(int32_t)(v11 < 0.0f) & as_u32(f32_min_x86(1.0f, v11)));
    }
    return f32_fma(v10, v8 - v7, v7);
}
