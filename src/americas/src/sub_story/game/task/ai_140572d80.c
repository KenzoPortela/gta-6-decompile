#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140572d80.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f60.h"
#include "americas/src/sub_story/game/network/network_1422b04c0.h"
#include "americas/src/sub_story/game/network/network_1422b13f0.h"

void sub_140572d80(struct s_140572d80_0 *a1)
{
    uint32_t v1, v2;
    uint8_t v3;
    int32_t v4, v5;
    float v6, v7;
    uint64_t v8;

    v1 = a1->f0x4bc_32;
    if (__builtin_expect(!!(v1 != 0 && v1 != a1->f0x4c0_32), 0)) {
        sub_1422b1320(a1);
    }
    v2 = a1->f0x4c8_32;
    v3 = 100;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v4 = a1->f0x4c4_32;
        v5 = *(uint32_u *)&g_14a943788 - v2;
        if (v5 >= v4) {
            a1->f0x4c8_32 = 0;
            if (a1->f0x4c0_32 == 2) {
                sub_1422b1280(a1);
            }
            a1->f0x4c0_32 = 0;
        } else {
            v6 = (float)v5 / (float)v4;
            v7 = as_f32((uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(1.0f, v6)));
            if (a1->f0x4c0_32 == 2) {
                v7 = 1.0f - v7;
            }
            v3 = f32_to_i32_trunc(v7 * 100.0f);
        }
    }
    sub_140572e70((void *)a1 + 1208, v3);
    if (a1->f0x38_8 != 0) {
        v8 = 100;
    } else {
        v8 = a1->f0x4b8_32;
    }
    sub_140572e70((void *)a1 + 1209, v8); return;
}

void sub_140572e70(void *a1, uint8_t a2)
{
    sub_140572e80(a1, a2); return;
}

void sub_140572e80(void *a1, uint8_t a2)
{
    struct s_141517f60_0 *v1;

    v1 = *(ptr_u *)&g_149e24da8;
    if (v1 != NULL) {
        sub_140572ea0(a1, a2, v1); return;
    }
    return;
}

int8_t sub_140572ea0(void *a1, uint64_t a2, struct s_141517f60_0 *a3)
{
    uint8_t v1;

    v1 = *(uint8_t *)a1;
    if (__builtin_expect(!!(v1 != (uint8_t)a2), 0)) {
        sub_1422b13f0(a1, (uint8_t)a2, a3);
        a2 = (uint32_t)a2;
    }
    return v1 != (uint8_t)a2;
}
