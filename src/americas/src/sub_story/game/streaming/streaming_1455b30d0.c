#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b30d0.h"
#include "americas/src/sub_story/game/peds/peds_1402dd990.h"

void sub_1455b30d0(struct s_1455b30d0_0 *a1, float a2, float a3, float a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    void *v1, *v3;
    float v2, v4, v6, v7, v8, v9;
    uint8_t v5;

    v1 = (void *)a7;
    v2 = as_f32(a6);
    v3 = (void *)a5;
    if (!(a2 >= (float)(int32_t)(int16_t)a1->f0x0_16)) {
        return;
    }
    if (!((float)(int32_t)(int16_t)a1->f0x4_16 >= a2)) {
        return;
    }
    if (!(a3 >= (float)(int32_t)(int16_t)a1->f0x2_16)) {
        return;
    }
    if (!((float)(int32_t)(int16_t)a1->f0x6_16 >= a3)) {
        return;
    }
    v4 = *(float_u *)&g_14a91d744 + a1->f0x18_f32;
    *(float_u *)v3 = v4;
    v5 = a1->f0x1c_8;
    if (v5 != 0) {
        v6 = a1->f0x10_f32;
        if (v6 != 0.0f) {
            v7 = a1->f0x14_f32;
            v8 = v6 * a2;
            if (v5 < 3) {
                if (0.0f > v6) goto L_1455b319a;
            } else if (!(0.0f > v6)) goto L_1455b319a;
            if (!(v8 + v7 > a3)) goto L_1455b313f;
            return;
        L_1455b319a:
            if (a3 > v7 + 0.001f + v8) {
                return;
            }
        }
    }
L_1455b313f:
    v9 = v4 + 200.0f;
    if (__builtin_expect(!!(v4 - v2 > a4), 0)) {
        if (a4 > v9) {
            return;
        }
        if ((a1->f0x29_8 & 2) != 0) {
            return;
        }
    } else if (a4 > v9) {
        return;
    }
    if (v1 == NULL) {
        return;
    }
    *(uint8_t *)v1 = (a1->f0x29_8 >> 2) & 1;
    return;
}
