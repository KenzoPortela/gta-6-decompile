#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142258ec0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"

void sub_142258ec0(uint32_t a1, void *a2)
{
    bool v1;
    float v2, v4, v5, v6, v8, v10, v11;
    uint128_t v3, v7, v9;

    if (a1 != 8) {
        v1 = a2 == NULL;
        if (v1) {
            v2 = 0.5f;
        } else {
            v2 = *(float_u *)a2;
        }
        if (((a1 == 0) | ((uint8_t)sub_14073c7c0() ^ 1)) != 0) {
            return;
        }
        if (a1 != 4) {
            ((void (*)(FD_ANYARGS))sub_14073c790)(  &v3);
            v4 = 1.3333334f / as_f32((uint32_t)v3);
            v5 = v4;
            v6 = 1.0f - v4;
            if (a1 == 3) goto L_b14;
            if (a1 == 2) goto L_b17;
            if (a1 != 1) {
                return;
            }
        } else {
            if (v2 > 0.5f) {
                ((void (*)(FD_ANYARGS))sub_14073c790)(  &v7);
                v8 = 1.3333334f / as_f32((uint32_t)v7);
                v5 = v8;
                v6 = 1.0f - v8;
                goto L_b14;
            }
            ((void (*)(FD_ANYARGS))sub_14073c790)(  &v9);
            v10 = 1.3333334f / as_f32((uint32_t)v9);
            v5 = v10;
            if (0.5f > v2) goto L_b17;
            v6 = 1.0f - v10;
        }
        if (v1) {
            return;
        }
        v6 = v6 * 0.5f;
        v11 = f32_fma(v5, *(float_u *)a2, v6);
        *(float_u *)a2 = v11;
        return;
    }
    if (((a2 == NULL) | (uint8_t)sub_14073c7c0()) != 0) {
        return;
    }
    v11 = *(float_u *)a2 + -0.16666669f;
    *(float_u *)a2 = v11;
    return;
L_b17:
    if (v1) {
        return;
    }
    v11 = v5 * *(float_u *)a2;
    *(float_u *)a2 = v11;
    return;
L_b14:
    if (a2 != NULL) {
        v11 = f32_fma(v5, *(float_u *)a2, v6);
        *(float_u *)a2 = v11;
        return;
    }
    return;
}
