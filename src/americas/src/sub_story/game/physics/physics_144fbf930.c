#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fbf930.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_140110880.h"
#include "americas/src/sub_story/game/physics/physics_144fbfad0.h"

void sub_144fbf930(struct class_1465f8b60 *a1, struct s_144fbfa70_1 *a2, uint32_t a3, void *a4, uint8_t a5)
{
    uint64_t v1, v5, v6, v8, v10, v12, v14;
    bool v2;
    float v3, v11, v13, v15;
    void *v4, *v7, *v9;

    v1 = a3;
    v2 = a5 == 0;
    if (v2) {
        v3 = 0.0f;
        v4 = a4 + 4;
        v5 = v1;
        do {
            v3 = v3 + *(float_u *)v4;
            v4 = v4 + 9;
            v5 = v5 - 1;
        } while (v5 != 0);
    } else {
        v6 = 0;
        v3 = 0.0f;
        v7 = a4 + 4;
        do {
            if ((uint8_t)sub_144fbfa70(a1, a2, (uint8_t)v6) == 0) {
                v3 = v3 + *(float_u *)v7;
            }
            v6 = v6 + 1;
            v7 = v7 + 9;
        } while (v1 != v6);
    }
    v8 = *(uint64_u *)&g_14ab7ef38;
    v9 = a4 + 4;
    v10 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v10;
    v11 = v3 * 1.1920929e-7f * (float)(int32_t)((uint32_t)v10 & 0x7fffff);
    if (v2) {
        v12 = 0;
        for (;;) {
            v13 = v11 - *(float_u *)v9;
            v11 = v13;
            if (0.0f >= v13) break;
            v12 = v12 + 1;
            if (v1 == v12) {
                return;
            }
            v9 = v9 + 9;
        }
    } else {
        v14 = 0;
        do {
            if ((uint8_t)sub_144fbfa70(a1, a2, (uint8_t)v14) == 0) {
                v15 = v11 - *(float_u *)v9;
                if (0.0f >= v15) {
                    return;
                }
                v11 = v15;
            }
            v14 = v14 + 1;
            v9 = v9 + 9;
        } while (v1 != v14);
    }
    return;
}

int8_t sub_144fbfa70(struct class_1465f8b60 *a1, struct s_144fbfa70_1 *a2, uint8_t a3)
{
    uint64_t v1, v4, v5, v6, v7;
    uint8_t v2;
    uint32_t v3;

    v1 = sub_144fbfad0(a1);
    if (__builtin_expect(!!((int8_t)v1 < 1), 0)) {
        v2 = 0;
    } else {
        v3 = a3;
        if (__builtin_expect(!!((uint32_t)(int8_t)a2->f0x7_8 == v3), 0)) {
            v2 = 1;
        } else {
            v4 = (uint8_t)v1;
            v5 = v4 - 1;
            v6 = 0;
            for (;;) {
                if (v5 == v6) {
                    v7 = v4;
                    break;
                }
                v7 = v6 + 1;
                if ((uint32_t)*(int8_t *)((void *)a2 + v6 + 8) == v3) break;
                v6 = v7;
            }
            v2 = v7 < v4;
        }
    }
    return v2;
}
