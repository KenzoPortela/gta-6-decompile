#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411cef10.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/camera/camera_1407ecf30.h"

void sub_1411cef10(struct s_1411cef70_0 *a1, struct s_1411cf030_0 *a2, uint32_t a3, uint8_t a4)
{
    if (a1 != NULL) {
        sub_1411cef70(a1, a3);
        if (a4 == 0) {
            sub_1411cf090(a1, a3);
        }
        sub_1411cefd0(a1, a3);
    }
    if (a2 == NULL) {
        return;
    }
    sub_1411cf030(a2, a3); return;
}

void sub_1411cef70(struct s_1411cef70_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2, v3;
    int64_t v4, v5, v6;

    v1 = a1->f0xc_32;
    if (v1 >= 0) {
        v2 = *(uint64_u *)&g_14ab7ef38;
        v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v3;
        v4 = (uint32_t)v3 & 0x7fffffff;
        v5 = (int32_t)(f32_to_i32_trunc((float)v1 * 1.25f) - v1 + 1);
        v6 = v4 / v5;
        if ((int32_t)v6 != v6) __trap("de");
        a1->f0x20_32 = a2 + v1 + (uint32_t)(v4 % v5);
    }
    return;
}

void sub_1411cefd0(struct s_1411cefd0_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2, v3;
    int64_t v4, v5, v6;

    v1 = a1->f0x18_32;
    if (v1 >= 0) {
        v2 = *(uint64_u *)&g_14ab7ef38;
        v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v3;
        v4 = (uint32_t)v3 & 0x7fffffff;
        v5 = (int32_t)(f32_to_i32_trunc((float)v1 * 1.25f) - v1 + 1);
        v6 = v4 / v5;
        if ((int32_t)v6 != v6) __trap("de");
        a1->f0x28_32 = a2 + v1 + (uint32_t)(v4 % v5);
    }
    return;
}

void sub_1411cf030(struct s_1411cf030_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2, v3;
    int64_t v4, v5, v6;

    v1 = a1->f0x1c_32;
    if (v1 >= 0) {
        v2 = *(uint64_u *)&g_14ab7ef38;
        v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v3;
        v4 = (uint32_t)v3 & 0x7fffffff;
        v5 = (int32_t)(f32_to_i32_trunc((float)v1 * 1.25f) - v1 + 1);
        v6 = v4 / v5;
        if ((int32_t)v6 != v6) __trap("de");
        a1->f0x28_32 = a2 + v1 + (uint32_t)(v4 % v5);
    }
    return;
}

void sub_1411cf090(struct s_1411cf090_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2, v3;
    int64_t v4, v5, v6;

    v1 = a1->f0x10_32;
    if (v1 >= 0) {
        v2 = *(uint64_u *)&g_14ab7ef38;
        v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v3;
        v4 = (uint32_t)v3 & 0x7fffffff;
        v5 = (int32_t)(f32_to_i32_trunc((float)v1 * 1.25f) - v1 + 1);
        v6 = v4 / v5;
        if ((int32_t)v6 != v6) __trap("de");
        a1->f0x24_32 = a2 + v1 + (uint32_t)(v4 % v5);
    }
    return;
}
