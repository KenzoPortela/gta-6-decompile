#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457db5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a0840.h"
#include "americas/src/sub_story/game/renderer/renderer_1419011b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c1b0.h"

uint64_t sub_1457db5e0(void)
{
    uint32_t v1;

    sub_1457db630();
    v1 = *(uint32_u *)(sub_14504c1b0() + 184);
    sub_1457db640(v1);
    sub_141ec4860(v1);
    *(uint128_u *)&g_1497df868 = 0;
    *(uint128_t *)&g_14877ded0 = 0;
    return sub_1419011b0(1);
}

void sub_1457db630(void)
{
    *(uint8_t *)&g_14877e498 = 0;
    return;
}

void sub_1457db640(uint32_t a1)
{
    float v1, v2, v3, v5;
    bool v4, v6;
    uint32_t local_18;
    uint32_t local_14;

    sub_1457db6b0(a1, &local_14, &local_18);
    v1 = as_f32(local_14);
    v2 = *(float_u *)&g_149188510;
    v3 = as_f32(local_18);
    v4 = f32_unordered(v1, v2);
    if (!f32_lessgreater(v1, v2) && !v4) {
        v5 = *(float_u *)&g_146be96e0;
        if (v3 == v5) {
            return;
        }
    }
    *(float_u *)&g_149188510 = v1;
    *(float_u *)&g_146be96e0 = v3;
    v6 = f32_unordered(v2, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v2, 0.0f) || v6), 0)) {
        sub_1419011e0(1); return;
    }
    return;
}

void sub_1457db6b0(uint32_t a1, void *a2, void *a3)
{
    uint32_t v1, v2;
    uint64_t v3;

    if (__builtin_expect(!!(a1 > 3), 0)) {
        v1 = 0x3f800000;
        v2 = 0x3f800000;
    } else {
        v3 = (uint64_t)a1 << 2;
        v1 = *(uint32_u *)(g_1465223c0 + v3);
        v2 = *(uint32_u *)(g_1465223d0 + v3);
    }
    *(uint32_u *)a2 = v1;
    *(uint32_u *)a3 = v2;
    return;
}
